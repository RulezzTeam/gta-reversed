# Function: `alGenAuxiliaryEffectSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb9a8` |
| **Signature** | `ALvoid alGenAuxiliaryEffectSlots(ALsizei n, ALuint * effectslots)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 310 |
| **Body Range** | `0x3eb9a8` .. `0x3ebe7f` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:38
DWARF DIE: 200a1b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb9a8
 * Signature: ALvoid alGenAuxiliaryEffectSlots(ALsizei n, ALuint * effectslots)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: NewThunkEntry @ 0x3ec114 | (global)
 * CALLEE: InsertUIntMapEntry @ 0x3ec45c | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: alDeleteAuxiliaryEffectSlots @ 0x3ec85c | (global)
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: long | long
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALeffectslot * * | ALeffectslot
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:38
   DWARF DIE: 200a1b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alGenAuxiliaryEffectSlots(ALsizei n,ALuint *effectslots)

{
  ALenum *pAVar1;
  ALenum *pAVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  RefCount RVar7;
  ALenum AVar8;
  ALCcontext *context;
  char *pcVar9;
  undefined8 *puVar10;
  ALeffectslot **ppAVar11;
  ALeffectslot *pAVar12;
  ALenum AVar13;
  ALsizei n_00;
  long lVar14;
  char *__s;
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
LAB_003eba04:
  do {
    if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      goto LAB_003ebe3c;
    }
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALenum err@[???] */
    if (n < 1) {
      lVar14 = 0;
LAB_003ebcf8:
      n_00 = (ALsizei)lVar14;
                    /* Begin: inline ALenum AddEffectSlotArray(ALCcontext * Context, ALsizei count,
                       ALuint * slots)
                       Unresolved local var: ALsizei i@[???]
                       Begin: inline void LockContext(ALCcontext * context) */
      (*context->Device->Funcs->Lock)(context->Device);
      iVar3 = context->MaxActiveEffectSlots;
      if (iVar3 - context->ActiveEffectSlotCount < n) {
                    /* Begin: lexical_block_0_0_1_1 - Disjoint
                       Unresolved local var: ALsizei newcount@[???]
                       Unresolved local var: void * temp@[???] */
        uVar4 = iVar3 << 1;
        if (iVar3 == 0) {
          uVar4 = 1;
        }
        if (((int)uVar4 <= iVar3) ||
           (ppAVar11 = realloc(context->ActiveEffectSlots,
                               -(ulong)(uVar4 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar4 << 3),
           ppAVar11 == (ALeffectslot **)0x0)) {
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
          (*context->Device->Funcs->Unlock)(context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          goto LAB_003ebdfc;
        }
        context->ActiveEffectSlots = ppAVar11;
        context->MaxActiveEffectSlots = uVar4;
      }
      if (0 < n) {
        lVar14 = 0;
        do {
                    /* Begin: lexical_block_0_0_1_2 - Disjoint
                       Unresolved local var: ALeffectslot * slot@[???] */
          pAVar12 = LookupUIntMapKey(&context->EffectSlotMap,effectslots[lVar14]);
          if (pAVar12 == (ALeffectslot *)0x0) {
                    /* WARNING: Subroutine does not return */
            __assert2("C:/Projects/OSWrapper\\OAL/Soft/alAuxEffectSlot.c",0x1dc,
                      "ALenum AddEffectSlotArray(ALCcontext *, ALsizei, const ALuint *)",
                      "slot != NULL");
          }
          iVar3 = context->ActiveEffectSlotCount;
          lVar14 = lVar14 + 1;
          context->ActiveEffectSlotCount = iVar3 + 1;
          context->ActiveEffectSlots[iVar3] = pAVar12;
        } while (lVar14 < n);
      }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
      (*context->Device->Funcs->Unlock)(context->Device);
      goto LAB_003ebda4;
    }
    lVar14 = 0;
LAB_003eba14:
                    /* Begin: lexical_block_0_0_0 - Disjoint
                       Unresolved local var: ALeffectslot * slot@[???]
                       Begin: inline void * al_calloc(size_t alignment, size_t size)
                       Begin: inline void * al_malloc(size_t alignment, size_t size)
                       Unresolved local var: char * ret@[???] */
    pcVar9 = malloc(0x2120);
    if (pcVar9 == (char *)0x0) goto LAB_003ebca8;
    *pcVar9 = '\0';
    while (__s = pcVar9 + 1, ((ulong)__s & 0xf) != 0) {
      *__s = 'U';
      pcVar9 = __s;
    }
    memset(__s,0,0x2110);
                    /* Begin: inline ALenum InitEffectSlot(ALeffectslot * slot)
                       Unresolved local var: ALint i@[???]
                       Begin: inline ALeffectState * NoneCreate(void) */
    puVar10 = calloc(1,0x20);
    if (puVar10 == (undefined8 *)0x0) goto LAB_003ebc90;
    *puVar10 = NoneDestroy;
    puVar10[1] = NoneDeviceUpdate;
    puVar10[2] = NoneUpdate;
    puVar10[3] = NoneProcess;
    *(undefined8 **)(pcVar9 + 0xf1) = puVar10;
    pcVar9[0xe1] = '\0';
    pcVar9[0xe2] = '\0';
    pcVar9[0xe3] = -0x80;
    pcVar9[0xe4] = '?';
    pcVar9[0xe5] = '\x01';
    pcVar9[0xe9] = '\0';
    pcVar9[0xea] = '\0';
    pcVar9[0xeb] = '\0';
    pcVar9[0xec] = '\0';
    memset(pcVar9 + 0x101,0,0x200c);
    AVar8 = NewThunkEntry((ALuint *)(pcVar9 + 0x210d));
    key = *(ALuint *)(pcVar9 + 0x210d);
    if (AVar8 == 0) {
      AVar8 = InsertUIntMapEntry(&context->EffectSlotMap,key,__s);
      key = *(ALuint *)(pcVar9 + 0x210d);
      if (AVar8 == 0) goto code_r0x003ebae4;
    }
    do {
                    /* Begin: inline void FreeThunkEntry(ALuint index)
                       Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      AVar13 = ThunkLock.read_entry_lock;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
      if (bVar6) {
        ThunkLock.read_entry_lock = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    while (AVar13 == 1) {
      sched_yield();
      do {
        AVar13 = ThunkLock.read_entry_lock;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
        if (bVar6) {
          ThunkLock.read_entry_lock = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      AVar13 = ThunkLock.read_lock;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar6) {
        ThunkLock.read_lock = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    while (AVar13 == 1) {
      sched_yield();
      do {
        AVar13 = ThunkLock.read_lock;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
        if (bVar6) {
          ThunkLock.read_lock = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
      RVar7 = ThunkLock.read_count;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        ThunkLock.read_count = ThunkLock.read_count + 1;
      }
    } while (cVar5 != '\0');
    if (RVar7 == 0) {
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        AVar13 = ThunkLock.write_lock;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
        if (bVar6) {
          ThunkLock.write_lock = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      while (AVar13 == 1) {
        sched_yield();
        do {
          AVar13 = ThunkLock.write_lock;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
          if (bVar6) {
            ThunkLock.write_lock = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
    }
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
      if (bVar6) {
        ThunkLock.read_lock = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
      if (bVar6) {
        ThunkLock.read_entry_lock = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (key - 1 < ThunkArraySize) {
      pAVar1 = ThunkArray + (key - 1);
      do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar6) {
          *pAVar1 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
      RVar7 = ThunkLock.read_count - 1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
      if (bVar6) {
        cVar5 = ExclusiveMonitorsStatus();
        ThunkLock.read_count = RVar7;
      }
    } while (cVar5 != '\0');
    if (RVar7 == 0) {
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
        if (bVar6) {
          ThunkLock.write_lock = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    (*(code *)**(undefined8 **)(pcVar9 + 0xf1))();
    do {
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_0_0_0_5_0
                       Unresolved local var: char * finder@[???] */
      __s = __s + -1;
    } while (*__s == 'U');
    free(__s);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar2 != 0) {
        ClearExclusiveLocal();
        if (AVar8 != 0) goto LAB_003ebcdc;
        goto LAB_003eba04;
      }
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = AVar8;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  } while (AVar8 == 0);
  goto LAB_003ebcdc;
  while( true ) {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar6) {
      *pAVar2 = 0xa003;
      cVar5 = ExclusiveMonitorsStatus();
    }
    if (cVar5 == '\0') break;
LAB_003ebe3c:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar2 != 0) {
      ClearExclusiveLocal();
      break;
    }
  }
  goto LAB_003ebda4;
LAB_003ebc90:
  pcVar9[0xf1] = '\0';
  pcVar9[0xf2] = '\0';
  pcVar9[0xf3] = '\0';
  pcVar9[0xf4] = '\0';
  pcVar9[0xf5] = '\0';
  pcVar9[0xf6] = '\0';
  pcVar9[0xf7] = '\0';
  pcVar9[0xf8] = '\0';
  do {
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_0_0_0_2_0
                       Unresolved local var: char * finder@[???] */
    __s = __s + -1;
  } while (*__s == 'U');
  free(__s);
LAB_003ebca8:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
  while (*pAVar2 == 0) {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar6) {
      *pAVar2 = 0xa005;
      cVar5 = ExclusiveMonitorsStatus();
    }
    if (cVar5 == '\0') goto LAB_003ebcdc;
  }
  ClearExclusiveLocal();
  goto LAB_003ebcdc;
code_r0x003ebae4:
  effectslots[lVar14] = key;
  lVar14 = lVar14 + 1;
  if (n <= lVar14) goto LAB_003ebcf8;
  goto LAB_003eba14;
  while( true ) {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar6) {
      *pAVar2 = 0xa005;
      cVar5 = ExclusiveMonitorsStatus();
    }
    if (cVar5 == '\0') break;
LAB_003ebdfc:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar2 != 0) {
      ClearExclusiveLocal();
      if (n_00 < 1) goto LAB_003ebda4;
      goto LAB_003ebce4;
    }
  }
LAB_003ebcdc:
  n_00 = (ALsizei)lVar14;
  if (0 < n_00) {
LAB_003ebce4:
    alDeleteAuxiliaryEffectSlots(n_00,effectslots);
  }
LAB_003ebda4:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb9d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3eb9d0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3eb9d0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3eb9d0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3eb9d0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3eb9d0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3eb9d0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3eb9d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3eb9d8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3eb9d8` | **CBRANCH** | `` | `(ram, 0x3ebc70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3eb9e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3eb9e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3eb9f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 13 | `0x3eba04` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 14 | `0x3eba04` | **CBRANCH** | `` | `(ram, 0x3ebe20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3eba04` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3eba04` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3eba04` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3eba04` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3eba04` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3eba04` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3eba04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3eba0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 23 | `0x3eba0c` | **CBRANCH** | `` | `(ram, 0x3ebe50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3eba10` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x3eba14` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3eba14` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3eba14` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3eba14` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3eba14` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3eba14` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3eba14` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3eba14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x3eba18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2120, 8)` | Direct function call |
| 34 | `0x3eba18` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3eba18` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3eba18` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3eba18` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3eba18` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3eba18` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3eba18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3eba20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 42 | `0x3eba20` | **CBRANCH** | `` | `(ram, 0x3ebca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3eba24` | **PTRADD** | `(unique, 0x10000185, 8)` | `(unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3eba24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 45 | `0x3eba24` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3eba24` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3eba24` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3eba24` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3eba24` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3eba24` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3eba24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3eba28` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x1000037e, 8), (const, 0xf, 8)` | Bitwise AND |
| 53 | `0x3eba28` | **CAST** | `(unique, 0x1000037e, 8)` | `(unique, 0x10000185, 8)` | Type cast without changing bit representation |
| 54 | `0x3eba2c` | **INT_NOTEQUAL** | `(unique, 0x1000018d, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 55 | `0x3eba2c` | **CBRANCH** | `` | `(ram, 0x3eba3c, 1), (unique, 0x1000018d, 1)` | Conditional branch based on boolean condition |
| 56 | `0x3eba2c` | **MULTIEQUAL** | `(unique, 0x1000018e, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3eba2c` | **MULTIEQUAL** | `(unique, 0x10000192, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3eba2c` | **MULTIEQUAL** | `(unique, 0x10000196, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3eba2c` | **MULTIEQUAL** | `(unique, 0x1000019a, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3eba2c` | **MULTIEQUAL** | `(unique, 0x1000019e, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3eba2c` | **MULTIEQUAL** | `(unique, 0x100001a2, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3eba2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3eba2c` | **MULTIEQUAL** | `(unique, 0x100001aa, 8)` | `(unique, 0x1000036d, 8), (unique, 0x10000375, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3eba2c` | **COPY** | `(unique, 0x1000036d, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 65 | `0x3eba30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x55, 1)` | Store value to memory address |
| 66 | `0x3eba30` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000018e, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3eba30` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000192, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3eba30` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x10000196, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3eba30` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000019a, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3eba30` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x1000019e, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3eba30` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x100001a2, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3eba30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3eba38` | **COPY** | `(unique, 0x10000375, 8)` | `(unique, 0x10000185, 8)` | Direct copy/assignment of a value |
| 74 | `0x3eba48` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000185, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 75 | `0x3eba48` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000018e, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3eba48` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000192, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3eba48` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x10000196, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3eba48` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000019a, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3eba48` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x1000019e, 4), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3eba48` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x100001a2, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3eba48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3eba54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Direct function call |
| 83 | `0x3eba54` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3eba54` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3eba54` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x3eba54` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3eba54` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3eba54` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3eba54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3eba58` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 91 | `0x3eba58` | **CBRANCH** | `` | `(ram, 0x3ebc90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3eba64` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001b4, 8)` | Store value to memory address |
| 93 | `0x3eba64` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3eba64` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3eba64` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3eba64` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3eba64` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3eba64` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x3eba64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3eba64` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0x3edde0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x3eba70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001bc, 8)` | Store value to memory address |
| 102 | `0x3eba70` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3eba70` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3eba70` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3eba70` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3eba70` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3eba70` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x3eba70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x3eba70` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0x3edde4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3eba70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3eba7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c4, 8)` | Store value to memory address |
| 112 | `0x3eba7c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3eba7c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3eba7c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3eba7c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3eba7c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3eba7c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3eba7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3eba7c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0x3eddec, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3eba7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3eba88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001cc, 8)` | Store value to memory address |
| 122 | `0x3eba88` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3eba88` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3eba88` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3eba88` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3eba88` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3eba88` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3eba88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3eba88` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0x3eddf0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3eba88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x3eba8c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0xf1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x3eba8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000387, 8), (register, 0x4000, 8)` | Store value to memory address |
| 133 | `0x3eba8c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3eba8c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3eba8c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3eba8c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3eba8c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3eba8c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3eba8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3eba8c` | **CAST** | `(unique, 0x10000387, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 141 | `0x3eba94` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001aa, 8), (const, 0x101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x3ebaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 1)` | Store value to memory address |
| 143 | `0x3ebaa0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3ebaa0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3ebaa0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3ebaa0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ebaa0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ebaa0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3ebaa0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3ebaa0` | **PTRADD** | `(unique, 0x100002c1, 8)` | `(unique, 0x100001aa, 8), (const, 0xe1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x3ebaa0` | **PTRADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100001aa, 8), (const, 0xe2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x3ebaa0` | **PTRADD** | `(unique, 0x100002d1, 8)` | `(unique, 0x100001aa, 8), (const, 0xe3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x3ebaa0` | **PTRADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x100001aa, 8), (const, 0xe4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x3ebaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8), (const, 0x0, 1)` | Store value to memory address |
| 155 | `0x3ebaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x80, 1)` | Store value to memory address |
| 156 | `0x3ebaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x3f, 1)` | Store value to memory address |
| 157 | `0x3ebaa4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001aa, 8), (const, 0xe5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x3ebaa4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 159 | `0x3ebaa4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3ebaa4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3ebaa4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3ebaa4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3ebaa4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3ebaa4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3ebaa4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ebaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x0, 1)` | Store value to memory address |
| 167 | `0x3ebaa8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3ebaa8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3ebaa8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3ebaa8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ebaa8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ebaa8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3ebaa8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3ebaa8` | **PTRADD** | `(unique, 0x100002e1, 8)` | `(unique, 0x100001aa, 8), (const, 0xe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x3ebaa8` | **PTRADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x100001aa, 8), (const, 0xea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x3ebaa8` | **PTRADD** | `(unique, 0x100002f1, 8)` | `(unique, 0x100001aa, 8), (const, 0xeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x3ebaa8` | **PTRADD** | `(unique, 0x100002f9, 8)` | `(unique, 0x100001aa, 8), (const, 0xec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x3ebaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 179 | `0x3ebaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 1)` | Store value to memory address |
| 180 | `0x3ebaa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 181 | `0x3ebaac` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 182 | `0x3ebaac` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3ebaac` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3ebaac` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3ebaac` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3ebaac` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3ebaac` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3ebaac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3ebab4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x3ebab8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ec114, 8), (unique, 0x1000038f, 8)` | Direct function call |
| 191 | `0x3ebab8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3ebab8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3ebab8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3ebab8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3ebab8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3ebab8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3ebab8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3ebab8` | **CAST** | `(unique, 0x1000038f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 199 | `0x3ebabc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3ebabc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000397, 8)` | Load value from memory address |
| 201 | `0x3ebabc` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 202 | `0x3ebac4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x3ebac4` | **CBRANCH** | `` | `(ram, 0x3ebb00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3ebad4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (uniq...` | Direct function call |
| 205 | `0x3ebad4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3ebad4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3ebad4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3ebad4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3ebad4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3ebad4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3ebad4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3ebad8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x3ebad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 214 | `0x3ebad8` | **CAST** | `(unique, 0x1000039f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 215 | `0x3ebae0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 216 | `0x3ebae0` | **CBRANCH** | `` | `(ram, 0x3ebb00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3ebae8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 218 | `0x3ebae8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3ebae8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3ebae8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3ebae8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3ebae8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3ebae8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3ebae8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3ebae8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x3ebaf0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 227 | `0x3ebaf8` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 228 | `0x3ebaf8` | **CBRANCH** | `` | `(ram, 0x3eba14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 229 | `0x3ebb00` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3ebb00` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3ebb00` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3ebb00` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3ebb00` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3ebb00` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3ebb00` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3ebb00` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3ebb00` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3ebb00` | **COPY** | `(unique, 0x1000034d, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 239 | `0x3ebb04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 240 | `0x3ebb04` | **CALLOTHER** | `(unique, 0x100003ac, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 241 | `0x3ebb04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3ebb04` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 243 | `0x3ebb04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 244 | `0x3ebb04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3ebb04` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3ebb04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003ac, 1)` | Type cast without changing bit representation |
| 247 | `0x3ebb08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x3ebb08` | **CBRANCH** | `` | `(ram, 0x3ebb00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3ebb10` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 250 | `0x3ebb10` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3ebb10` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3ebb10` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3ebb10` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3ebb10` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3ebb10` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3ebb10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3ebb14` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3ebb14` | **COPY** | `(unique, 0x10000351, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 259 | `0x3ebb1c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 260 | `0x3ebb1c` | **CALLOTHER** | `(unique, 0x100003ad, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 261 | `0x3ebb1c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3ebb1c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 263 | `0x3ebb1c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 264 | `0x3ebb1c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3ebb1c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3ebb1c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003ad, 1)` | Type cast without changing bit representation |
| 267 | `0x3ebb20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 268 | `0x3ebb20` | **CBRANCH** | `` | `(ram, 0x3ebb14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3ebb24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 270 | `0x3ebb24` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000351, 4), (unique, 0x1000034d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3ebb24` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3ebb24` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3ebb24` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3ebb24` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3ebb24` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3ebb24` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3ebb24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3ebb28` | **CBRANCH** | `` | `(ram, 0x3ebb10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3ebb2c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3ebb2c` | **COPY** | `(unique, 0x10000345, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 281 | `0x3ebb34` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 282 | `0x3ebb34` | **CALLOTHER** | `(unique, 0x100003ae, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 283 | `0x3ebb34` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3ebb34` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 285 | `0x3ebb34` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 286 | `0x3ebb34` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3ebb34` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3ebb34` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003ae, 1)` | Type cast without changing bit representation |
| 289 | `0x3ebb38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x3ebb38` | **CBRANCH** | `` | `(ram, 0x3ebb2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3ebb40` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 292 | `0x3ebb40` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3ebb40` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3ebb40` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3ebb40` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3ebb40` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3ebb40` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3ebb40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3ebb44` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x3ebb44` | **COPY** | `(unique, 0x10000349, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 301 | `0x3ebb4c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 302 | `0x3ebb4c` | **CALLOTHER** | `(unique, 0x100003af, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 303 | `0x3ebb4c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 304 | `0x3ebb4c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 305 | `0x3ebb4c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 306 | `0x3ebb4c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3ebb4c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3ebb4c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003af, 1)` | Type cast without changing bit representation |
| 309 | `0x3ebb50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 310 | `0x3ebb50` | **CBRANCH** | `` | `(ram, 0x3ebb44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3ebb54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 312 | `0x3ebb54` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000349, 4), (unique, 0x10000345, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3ebb54` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3ebb54` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3ebb54` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3ebb54` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3ebb54` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3ebb54` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3ebb54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3ebb58` | **CBRANCH** | `` | `(ram, 0x3ebb40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3ebb5c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3ebb5c` | **COPY** | `(unique, 0x10000341, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 323 | `0x3ebb60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 324 | `0x3ebb64` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 325 | `0x3ebb64` | **CALLOTHER** | `(unique, 0x100003b0, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 326 | `0x3ebb64` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3ebb64` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 328 | `0x3ebb64` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3ebb64` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000365, 4), (unique, 0x10000369, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3ebb64` | **COPY** | `(unique, 0x10000365, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 331 | `0x3ebb64` | **COPY** | `(unique, 0x10000369, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 332 | `0x3ebb64` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003b0, 1)` | Type cast without changing bit representation |
| 333 | `0x3ebb68` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 334 | `0x3ebb68` | **CBRANCH** | `` | `(ram, 0x3ebb5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 335 | `0x3ebb6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000341, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x3ebb6c` | **CBRANCH** | `` | `(ram, 0x3ebba0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 337 | `0x3ebb70` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3ebb70` | **COPY** | `(unique, 0x10000355, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 339 | `0x3ebb78` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 340 | `0x3ebb78` | **CALLOTHER** | `(unique, 0x100003b1, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 341 | `0x3ebb78` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 342 | `0x3ebb78` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 343 | `0x3ebb78` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 344 | `0x3ebb78` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3ebb78` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3ebb78` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003b1, 1)` | Type cast without changing bit representation |
| 347 | `0x3ebb7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 348 | `0x3ebb7c` | **CBRANCH** | `` | `(ram, 0x3ebb70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 349 | `0x3ebb84` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 350 | `0x3ebb84` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3ebb84` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3ebb84` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3ebb84` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3ebb84` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3ebb84` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3ebb84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3ebb88` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3ebb88` | **COPY** | `(unique, 0x10000359, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 359 | `0x3ebb90` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 360 | `0x3ebb90` | **CALLOTHER** | `(unique, 0x100003b2, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 361 | `0x3ebb90` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 362 | `0x3ebb90` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 363 | `0x3ebb90` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 364 | `0x3ebb90` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3ebb90` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3ebb90` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003b2, 1)` | Type cast without changing bit representation |
| 367 | `0x3ebb94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 368 | `0x3ebb94` | **CBRANCH** | `` | `(ram, 0x3ebb88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 369 | `0x3ebb98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 370 | `0x3ebb98` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000359, 4), (unique, 0x10000355, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3ebb98` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3ebb98` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3ebb98` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3ebb98` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3ebb98` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3ebb98` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3ebb98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3ebb9c` | **CBRANCH** | `` | `(ram, 0x3ebb84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 379 | `0x3ebba0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3ebba0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3ebba0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3ebba0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3ebba0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3ebba0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3ebba0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3ebba8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 387 | `0x3ebba8` | **CALLOTHER** | `(unique, 0x100003b3, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 388 | `0x3ebba8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 389 | `0x3ebba8` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 390 | `0x3ebba8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 391 | `0x3ebba8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3ebba8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3ebba8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003b3, 1)` | Type cast without changing bit representation |
| 394 | `0x3ebbac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 395 | `0x3ebbac` | **CBRANCH** | `` | `(ram, 0x3ebba0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3ebbb0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3ebbb8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 398 | `0x3ebbb8` | **CALLOTHER** | `(unique, 0x100003b4, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 399 | `0x3ebbb8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 400 | `0x3ebbb8` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x3ebbb8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 402 | `0x3ebbb8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x3ebbb8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3ebbb8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003b4, 1)` | Type cast without changing bit representation |
| 405 | `0x3ebbbc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 406 | `0x3ebbbc` | **CBRANCH** | `` | `(ram, 0x3ebbb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 407 | `0x3ebbc8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 408 | `0x3ebbcc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 409 | `0x3ebbd0` | **CBRANCH** | `` | `(ram, 0x3ebbec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 410 | `0x3ebbdc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 411 | `0x3ebbdc` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x3ebbe0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3ebbe0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3ebbe0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3ebbe0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3ebbe0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3ebbe0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3ebbe0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3ebbe4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 420 | `0x3ebbe4` | **CALLOTHER** | `(unique, 0x100003b5, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 421 | `0x3ebbe4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3ebbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 423 | `0x3ebbe4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 424 | `0x3ebbe4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3ebbe4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3ebbe4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3ebbe4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3ebbe4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3ebbe4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3ebbe4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3ebbe4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3ebbe4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3ebbe4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3ebbe4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3ebbe4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3ebbe4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3ebbe4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x3ebbe4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3ebbe4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003b5, 1)` | Type cast without changing bit representation |
| 440 | `0x3ebbe8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 441 | `0x3ebbe8` | **CBRANCH** | `` | `(ram, 0x3ebbe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3ebbec` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3ebbec` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3ebbec` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3ebbec` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3ebbec` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3ebbec` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3ebbec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3ebbf0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 450 | `0x3ebbf0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 451 | `0x3ebbf4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 452 | `0x3ebbf4` | **CALLOTHER** | `(unique, 0x100003b6, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 453 | `0x3ebbf4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3ebbf4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 455 | `0x3ebbf4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3ebbf4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000035d, 4), (unique, 0x10000361, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3ebbf4` | **COPY** | `(unique, 0x1000035d, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 458 | `0x3ebbf4` | **COPY** | `(unique, 0x10000361, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 459 | `0x3ebbf4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003b6, 1)` | Type cast without changing bit representation |
| 460 | `0x3ebbf8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 461 | `0x3ebbf8` | **CBRANCH** | `` | `(ram, 0x3ebbec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 462 | `0x3ebbfc` | **CBRANCH** | `` | `(ram, 0x3ebc10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x3ebc00` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3ebc08` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 465 | `0x3ebc08` | **CALLOTHER** | `(unique, 0x100003b7, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 466 | `0x3ebc08` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 467 | `0x3ebc08` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 468 | `0x3ebc08` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 469 | `0x3ebc08` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3ebc08` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3ebc08` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003b7, 1)` | Type cast without changing bit representation |
| 472 | `0x3ebc0c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 473 | `0x3ebc0c` | **CBRANCH** | `` | `(ram, 0x3ebc00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 474 | `0x3ebc10` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001aa, 8), (const, 0xf1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x3ebc10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b8, 8)` | Load value from memory address |
| 476 | `0x3ebc10` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3ebc10` | **CAST** | `(unique, 0x100003b8, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 478 | `0x3ebc14` | **LOAD** | `(unique, 0x100003c0, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 479 | `0x3ebc14` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100003c0, 8)` | Type cast without changing bit representation |
| 480 | `0x3ebc18` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 481 | `0x3ebc18` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3ebc18` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3ebc18` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3ebc18` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3ebc18` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3ebc18` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3ebc18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3ebc1c` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x3ebc1c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 490 | `0x3ebc1c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000185, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3ebc20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 492 | `0x3ebc24` | **CBRANCH** | `` | `(ram, 0x3ebc1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 493 | `0x3ebc2c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c0, 8)` | Direct function call |
| 494 | `0x3ebc2c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3ebc2c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3ebc2c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3ebc2c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x3ebc2c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3ebc2c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x3ebc2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3ebc40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 502 | `0x3ebc40` | **CBRANCH** | `` | `(ram, 0x3ebc4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 503 | `0x3ebc48` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 504 | `0x3ebc48` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3ebc48` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3ebc48` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3ebc48` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3ebc48` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3ebc48` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3ebc48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3ebc4c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 512 | `0x3ebc4c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3ebc4c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3ebc4c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x3ebc4c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3ebc4c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3ebc4c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3ebc4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3ebc50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 520 | `0x3ebc50` | **CBRANCH** | `` | `(ram, 0x3ebc64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 521 | `0x3ebc54` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 522 | `0x3ebc54` | **CALLOTHER** | `(unique, 0x100003c8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 523 | `0x3ebc54` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 524 | `0x3ebc54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 525 | `0x3ebc54` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 526 | `0x3ebc54` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3ebc54` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3ebc54` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x3ebc54` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3ebc54` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3ebc54` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3ebc54` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3ebc54` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3ebc54` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x3ebc54` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3ebc54` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3ebc54` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3ebc54` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3ebc54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3ebc54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x3ebc54` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003c8, 1)` | Type cast without changing bit representation |
| 542 | `0x3ebc58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 543 | `0x3ebc58` | **CBRANCH** | `` | `(ram, 0x3ebc4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 544 | `0x3ebc5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 545 | `0x3ebc5c` | **CBRANCH** | `` | `(ram, 0x3eba04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 546 | `0x3ebc64` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 547 | `0x3ebc68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 548 | `0x3ebc68` | **CBRANCH** | `` | `(ram, 0x3eba04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 549 | `0x3ebc8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 550 | `0x3ebc8c` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 551 | `0x3ebc8c` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 552 | `0x3ebc8c` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 553 | `0x3ebc8c` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 554 | `0x3ebc8c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 555 | `0x3ebc8c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 556 | `0x3ebc8c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 557 | `0x3ebc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000301, 8), (const, 0x0, 1)` | Store value to memory address |
| 558 | `0x3ebc90` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3ebc90` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3ebc90` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3ebc90` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3ebc90` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3ebc90` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3ebc90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3ebc90` | **PTRADD** | `(unique, 0x10000301, 8)` | `(unique, 0x100001aa, 8), (const, 0xf1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x3ebc90` | **PTRADD** | `(unique, 0x10000309, 8)` | `(unique, 0x100001aa, 8), (const, 0xf2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x3ebc90` | **PTRADD** | `(unique, 0x10000311, 8)` | `(unique, 0x100001aa, 8), (const, 0xf3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 568 | `0x3ebc90` | **PTRADD** | `(unique, 0x10000319, 8)` | `(unique, 0x100001aa, 8), (const, 0xf4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x3ebc90` | **PTRADD** | `(unique, 0x10000321, 8)` | `(unique, 0x100001aa, 8), (const, 0xf5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 570 | `0x3ebc90` | **PTRADD** | `(unique, 0x10000329, 8)` | `(unique, 0x100001aa, 8), (const, 0xf6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x3ebc90` | **PTRADD** | `(unique, 0x10000331, 8)` | `(unique, 0x100001aa, 8), (const, 0xf7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x3ebc90` | **PTRADD** | `(unique, 0x10000339, 8)` | `(unique, 0x100001aa, 8), (const, 0xf8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x3ebc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000309, 8), (const, 0x0, 1)` | Store value to memory address |
| 574 | `0x3ebc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000311, 8), (const, 0x0, 1)` | Store value to memory address |
| 575 | `0x3ebc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000319, 8), (const, 0x0, 1)` | Store value to memory address |
| 576 | `0x3ebc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000321, 8), (const, 0x0, 1)` | Store value to memory address |
| 577 | `0x3ebc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000329, 8), (const, 0x0, 1)` | Store value to memory address |
| 578 | `0x3ebc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000331, 8), (const, 0x0, 1)` | Store value to memory address |
| 579 | `0x3ebc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (const, 0x0, 1)` | Store value to memory address |
| 580 | `0x3ebc94` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x3ebc94` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 582 | `0x3ebc94` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000185, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3ebc98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 584 | `0x3ebc9c` | **CBRANCH** | `` | `(ram, 0x3ebc94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 585 | `0x3ebca4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c0, 8)` | Direct function call |
| 586 | `0x3ebca4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3ebca4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3ebca4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3ebca4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x3ebca4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3ebca4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3ebca4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3ebca8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3ebca8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3ebca8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3ebca8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3ebca8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3ebca8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3ebca8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3ebcb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 601 | `0x3ebcb4` | **CBRANCH** | `` | `(ram, 0x3ebcc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 602 | `0x3ebcbc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 603 | `0x3ebcbc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x3ebcbc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x3ebcbc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x3ebcbc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x3ebcbc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x3ebcbc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x3ebcbc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3ebcc4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 611 | `0x3ebcc4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3ebcc4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3ebcc4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3ebcc4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x3ebcc4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x3ebcc4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x3ebcc4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3ebcc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 619 | `0x3ebcc8` | **CBRANCH** | `` | `(ram, 0x3ebcd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 620 | `0x3ebccc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 621 | `0x3ebccc` | **CALLOTHER** | `(unique, 0x10000386, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 622 | `0x3ebccc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 623 | `0x3ebccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4)` | Store value to memory address |
| 624 | `0x3ebccc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 625 | `0x3ebccc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x3ebccc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3ebccc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x3ebccc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3ebccc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x3ebccc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3ebccc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x3ebccc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3ebccc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x3ebccc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3ebccc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x3ebccc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3ebccc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x3ebccc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3ebccc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x3ebccc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000386, 1)` | Type cast without changing bit representation |
| 641 | `0x3ebcd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 642 | `0x3ebcd0` | **CBRANCH** | `` | `(ram, 0x3ebcc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 643 | `0x3ebcd8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 644 | `0x3ebcdc` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 645 | `0x3ebcdc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x3ebcdc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3ebcdc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3ebcdc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3ebcdc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x3ebcdc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3ebcdc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3ebcdc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3ebce0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x40a8, 4)` | Signed integer less-than (<) |
| 654 | `0x3ebce0` | **CBRANCH** | `` | `(ram, 0x3ebda4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 655 | `0x3ebce4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3ebce4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3ebce4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3ebce4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3ebce4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3ebce4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3ebce4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3ebce4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3ebcec` | **CALL** | `` | `(ram, 0x3ec85c, 8), (register, 0x40a8, 4), (register, 0x4008, 8)` | Direct function call |
| 664 | `0x3ebcec` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x3ebcec` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x3ebcec` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x3ebcec` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x3ebcec` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x3ebcec` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3ebcec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3ebcf0` | **BRANCH** | `` | `(ram, 0x3ebda4, 1)` | Unconditional jump to target address |
| 672 | `0x3ebcf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 673 | `0x3ebcf8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3ebcf8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 675 | `0x3ebcf8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3ebcf8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x3ebcf8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x3ebcf8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x3ebcf8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x3ebcf8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x3ebcf8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x3ebcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x3ebd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 684 | `0x3ebd04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x3ebd08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 686 | `0x3ebd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x3ebd0c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 688 | `0x3ebd0c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3ebd0c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3ebd0c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3ebd0c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3ebd0c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3ebd0c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3ebd0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3ebd10` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 696 | `0x3ebd10` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 697 | `0x3ebd10` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x3ebd10` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x3ebd14` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer subtraction |
| 700 | `0x3ebd1c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x79a00, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 701 | `0x3ebd1c` | **CBRANCH** | `` | `(ram, 0x3ebd4c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 702 | `0x3ebd20` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48000, 4), (const, 0x1, 4)` | Left bit shift |
| 703 | `0x3ebd24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 704 | `0x3ebd28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 705 | `0x3ebd28` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 706 | `0x3ebd28` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(unique, 0x3c500, 4)` | Zero-extend integer to a larger bit-width |
| 707 | `0x3ebd28` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x4fd00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x3ebd30` | **INT_SLESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x100003a7, 4), (unique, 0x48000, 4)` | Signed integer less-than-or-equal (<=) |
| 709 | `0x3ebd30` | **CBRANCH** | `` | `(ram, 0x3ebdc8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x3ebd30` | **CAST** | `(unique, 0x100003a7, 4)` | `(unique, 0x3c500, 4)` | Type cast without changing bit representation |
| 711 | `0x3ebd34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 712 | `0x3ebd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x3ebd38` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Left bit shift |
| 714 | `0x3ebd38` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x10000139, 4)` | Zero-extend integer to a larger bit-width |
| 715 | `0x3ebd38` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 716 | `0x3ebd38` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 717 | `0x3ebd38` | **INT_OR** | `(register, 0x4008, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 718 | `0x3ebd38` | **INT_RIGHT** | `(unique, 0x10000139, 4)` | `(unique, 0x3c500, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 719 | `0x3ebd3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 720 | `0x3ebd3c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x3ebd3c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x3ebd3c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x3ebd3c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x3ebd3c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x3ebd3c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x3ebd3c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x3ebd40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 728 | `0x3ebd40` | **CBRANCH** | `` | `(ram, 0x3ebdc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 729 | `0x3ebd44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 730 | `0x3ebd44` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x3ebd44` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x3ebd44` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3ebd44` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3ebd44` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3ebd44` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3ebd44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x3ebd44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x3ebd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3c500, 4)` | Store value to memory address |
| 739 | `0x3ebd48` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x3ebd48` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x3ebd48` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x3ebd48` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x3ebd48` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3ebd48` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3ebd48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3ebd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x3ebd4c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x3ebd4c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x3ebd4c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x3ebd4c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x3ebd4c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x3ebd4c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x3ebd4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3ebd50` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 755 | `0x3ebd50` | **CBRANCH** | `` | `(ram, 0x3ebd8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 756 | `0x3ebd54` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 757 | `0x3ebd58` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x3ebd58` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x3ebd58` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x3ebd58` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x3ebd58` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3ebd58` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3ebd58` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3ebd58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3ebd5c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 766 | `0x3ebd5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40a0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 767 | `0x3ebd60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 768 | `0x3ebd60` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x3ebd60` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x3ebd60` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x3ebd60` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3ebd60` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x3ebd60` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3ebd60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3ebd64` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 776 | `0x3ebd64` | **CBRANCH** | `` | `(ram, 0x3ebe60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 777 | `0x3ebd68` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 778 | `0x3ebd68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 779 | `0x3ebd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x3ebd70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 781 | `0x3ebd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x3ebd74` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 783 | `0x3ebd7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer addition |
| 784 | `0x3ebd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 785 | `0x3ebd80` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x3ebd80` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x3ebd80` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3ebd80` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x3ebd80` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x3ebd80` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x3ebd80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x3ebd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x3ebd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 794 | `0x3ebd84` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3ebd84` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x3ebd84` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3ebd84` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3ebd84` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3ebd84` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3ebd84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3ebd84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x3ebd88` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 803 | `0x3ebd88` | **CBRANCH** | `` | `(ram, 0x3ebd58, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 804 | `0x3ebd8c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 805 | `0x3ebd8c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x3ebd8c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x3ebd8c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x3ebd8c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x3ebd8c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x3ebd8c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x3ebd8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x3ebd8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x3ebd98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 814 | `0x3ebd98` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x3ebd9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 816 | `0x3ebd9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x3ebda0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 818 | `0x3ebda0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x3ebda0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x3ebda0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3ebda0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x3ebda0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3ebda0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3ebda0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3ebda4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x3ebda4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x3ebda4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x3ebda4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x3ebda4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x3ebda4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x3ebda4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x3ebdc4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 833 | `0x3ebdc4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 834 | `0x3ebdc4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3ebdc4` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 836 | `0x3ebdc4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3ebdc4` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 838 | `0x3ebdc4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3ebdc4` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 840 | `0x3ebdc4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3ebdc4` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 842 | `0x3ebdc4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3ebdc4` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 844 | `0x3ebdc4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3ebdc4` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 846 | `0x3ebdc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3ebdc4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 848 | `0x3ebdc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 849 | `0x3ebdc8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x3ebdc8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x3ebdc8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x3ebdc8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x3ebdc8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x3ebdc8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x3ebdc8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x3ebdc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x3ebdd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 858 | `0x3ebdd4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x3ebdd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 860 | `0x3ebdd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x3ebddc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 862 | `0x3ebddc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3ebddc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x3ebddc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3ebddc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3ebddc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3ebddc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3ebddc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x3ebdec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 870 | `0x3ebdec` | **CBRANCH** | `` | `(ram, 0x3ebdf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 871 | `0x3ebdf4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 872 | `0x3ebdf4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3ebdf4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3ebdf4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x3ebdf4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3ebdf4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3ebdf4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x3ebdf4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x3ebdfc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 880 | `0x3ebdfc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x3ebdfc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x3ebdfc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x3ebdfc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x3ebdfc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x3ebdfc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x3ebdfc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x3ebe00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 888 | `0x3ebe00` | **CBRANCH** | `` | `(ram, 0x3ebe10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 889 | `0x3ebe04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 890 | `0x3ebe04` | **CALLOTHER** | `(unique, 0x100003ab, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 891 | `0x3ebe04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 892 | `0x3ebe04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa005, 4)` | Store value to memory address |
| 893 | `0x3ebe04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 894 | `0x3ebe04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3ebe04` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3ebe04` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x3ebe04` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3ebe04` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x3ebe04` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3ebe04` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x3ebe04` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3ebe04` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x3ebe04` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x3ebe04` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x3ebe04` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x3ebe04` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x3ebe04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x3ebe04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x3ebe04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003ab, 1)` | Type cast without changing bit representation |
| 910 | `0x3ebe08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 911 | `0x3ebe08` | **CBRANCH** | `` | `(ram, 0x3ebdfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 912 | `0x3ebe10` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 913 | `0x3ebe18` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 914 | `0x3ebe18` | **CBRANCH** | `` | `(ram, 0x3ebce4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 915 | `0x3ebe2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 916 | `0x3ebe2c` | **CBRANCH** | `` | `(ram, 0x3ebe38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 917 | `0x3ebe34` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 918 | `0x3ebe34` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3ebe34` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x3ebe34` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x3ebe34` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x3ebe34` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x3ebe34` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x3ebe34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x3ebe3c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 926 | `0x3ebe3c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x3ebe3c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x3ebe3c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x3ebe3c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x3ebe3c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x3ebe3c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x3ebe3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x3ebe40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 934 | `0x3ebe40` | **CBRANCH** | `` | `(ram, 0x3ebe58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 935 | `0x3ebe44` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 936 | `0x3ebe44` | **CALLOTHER** | `(unique, 0x1000037d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 937 | `0x3ebe44` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 938 | `0x3ebe44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 939 | `0x3ebe44` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 940 | `0x3ebe44` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x3ebe44` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x3ebe44` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x3ebe44` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x3ebe44` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x3ebe44` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x3ebe44` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x3ebe44` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x3ebe44` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x3ebe44` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x3ebe44` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3ebe44` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x3ebe44` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3ebe44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x3ebe44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x3ebe44` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000037d, 1)` | Type cast without changing bit representation |
| 956 | `0x3ebe48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 957 | `0x3ebe48` | **CBRANCH** | `` | `(ram, 0x3ebe3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 958 | `0x3ebe50` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 959 | `0x3ebe54` | **BRANCH** | `` | `(ram, 0x3ebcf8, 1)` | Unconditional jump to target address |
| 960 | `0x3ebe58` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 961 | `0x3ebe5c` | **BRANCH** | `` | `(ram, 0x3ebda4, 1)` | Unconditional jump to target address |
| 962 | `0x3ebe7c` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100001d4, 8), (const, 0x1dc, 8), (uniq...` | Direct function call |
| 963 | `0x3ebe7c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 964 | `0x3ebe7c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3ebe7c` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 966 | `0x3ebe7c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3ebe7c` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 968 | `0x3ebe7c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x3ebe7c` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 970 | `0x3ebe7c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x3ebe7c` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 972 | `0x3ebe7c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x3ebe7c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 974 | `0x3ebe7c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x3ebe7c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 976 | `0x3ebe7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3ebe7c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 978 | `0x3ebe7c` | **COPY** | `(unique, 0x100001d4, 8)` | `(const, 0x833a80, 8)` | Direct copy/assignment of a value |
| 979 | `0x3ebe7c` | **COPY** | `(unique, 0x100001dc, 8)` | `(const, 0x83434b, 8)` | Direct copy/assignment of a value |
| 980 | `0x3ebe7c` | **COPY** | `(unique, 0x100001e4, 8)` | `(const, 0x83438c, 8)` | Direct copy/assignment of a value |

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
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 321 | 4276 | 3955 |
| uVar4 | (unique, 0x3c500, 4) | ? | — | 320 | 1444 | 1124 |
| uVar4 | (unique, 0x4fd00, 4) | ? | — | 304 | 1444 | 1140 |
| iVar3 | (unique, 0x48000, 4) | ? | — | 287 | 332 | 45 |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 389 | 414 | 25 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 1012 | 4269 | 3257 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 982 | 4271 | 3289 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 554 | 4277 | 3723 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 598 | 4278 | 3680 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 937 | 4279 | 3342 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 628 | 4280 | 3652 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 917 | 4281 | 3364 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 658 | 4282 | 3624 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 678 | 4283 | 3605 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 897 | 4284 | 3387 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 711 | 4285 | 3574 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 732 | 4286 | 3554 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 775 | 4287 | 3512 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 797 | 4288 | 3491 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 820 | 4289 | 3469 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 870 | 4292 | 3422 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 1016 | 1642 | 626 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 1009 | 1642 | 633 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 1014 | 1642 | 628 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 986 | 1636 | 650 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 979 | 1636 | 657 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 984 | 1636 | 652 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 558 | 1634 | 1076 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 551 | 1634 | 1083 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 556 | 1634 | 1078 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 602 | 1638 | 1036 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 595 | 1638 | 1043 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 600 | 1638 | 1038 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 941 | 1629 | 688 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 934 | 1629 | 695 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 939 | 1629 | 690 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 632 | 1632 | 1000 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 625 | 1632 | 1007 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 630 | 1632 | 1002 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 921 | 1624 | 703 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 914 | 1624 | 710 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 919 | 1624 | 705 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 662 | 1627 | 965 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 655 | 1627 | 972 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 660 | 1627 | 967 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 682 | 1622 | 940 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 675 | 1622 | 947 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 680 | 1622 | 942 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 901 | 1615 | 714 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 894 | 1615 | 721 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 899 | 1615 | 716 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 715 | 1621 | 906 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 708 | 1621 | 913 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 713 | 1621 | 908 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 736 | 1619 | 883 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 729 | 1619 | 890 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 734 | 1619 | 885 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 779 | 1611 | 832 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 772 | 1611 | 839 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 777 | 1611 | 834 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 801 | 1614 | 813 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 794 | 1614 | 820 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 799 | 1614 | 815 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 824 | 1608 | 784 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 817 | 1608 | 791 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 822 | 1608 | 786 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 874 | 1604 | 730 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 867 | 1604 | 737 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 872 | 1604 | 732 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 547 | 4197 | 3650 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 773 | 4202 | 3429 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 249 | 2681 | 2432 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 398 | 2668 | 2270 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 398 | 4211 | 3813 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 371 | 2668 | 2297 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2674 | 2683 | 9 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 2681 | 2805 | 124 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 991 | 2681 | 1690 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 249 | 4201 | 3952 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 109 | 2680 | 2571 |
| n_00 | (register, 0x40a8, 4) | ? | — | 577 | 2806 | 2229 |
| n_00 | (register, 0x40a8, 4) | ? | — | 571 | 2806 | 2235 |
| n_00 | (register, 0x40a8, 4) | ? | — | 590 | 2806 | 2216 |
| key | (unique, 0x48f00, 4) | ? | — | 219 | 2772 | 2553 |
| key | (unique, 0x48f00, 4) | ? | — | 231 | 2772 | 2541 |
| key | (register, 0x40d0, 4) | ? | — | 742 | 2772 | 2030 |
| __s | (unique, 0x10000185, 8) | ? | — | 119 | 4270 | 4151 |
| __s | (register, 0x40c0, 8) | ? | — | 946 | 2709 | 1763 |
| __s | (register, 0x40c0, 8) | ? | — | 833 | 2707 | 1874 |
| __s | (register, 0x40c0, 8) | ? | — | 833 | 2707 | 1874 |
| __s | (register, 0x40c0, 8) | ? | — | 946 | 2709 | 1763 |
| ppAVar11 | (register, 0x4000, 8) | ? | — | 352 | 356 | 4 |
| puVar10 | (register, 0x4000, 8) | ? | — | 140 | 4200 | 4060 |
| AVar13 | (unique, 0x10000345, 4) | ? | — | 2782 | 4257 | 1475 |
| AVar13 | (unique, 0x10000349, 4) | ? | — | 2782 | 4258 | 1476 |
| AVar13 | (unique, 0x1000034d, 4) | ? | — | 2778 | 4259 | 1481 |
| AVar13 | (unique, 0x10000351, 4) | ? | — | 2778 | 4260 | 1482 |
| AVar13 | (unique, 0x10000355, 4) | ? | — | 2788 | 4261 | 1473 |
| AVar13 | (unique, 0x10000359, 4) | ? | — | 2788 | 4262 | 1474 |
| AVar13 | (register, 0x4040, 4) | ? | — | 610 | 2778 | 2168 |
| AVar13 | (register, 0x4040, 4) | ? | — | 640 | 2782 | 2142 |
| AVar13 | (register, 0x4040, 4) | ? | — | 690 | 2788 | 2098 |
| pAVar12 | (register, 0x4000, 8) | ? | — | 385 | 425 | 40 |
| AVar8 | (register, 0x4000, 4) | ? | — | 217 | 2831 | 2614 |
| AVar8 | (register, 0x4000, 4) | ? | — | 229 | 2831 | 2602 |
| AVar8 | (register, 0x40c8, 4) | ? | — | 871 | 2831 | 1960 |
| RVar7 | (unique, 0x7a800, 4) | ? | — | 786 | 4264 | 3478 |
| RVar7 | (unique, 0x10000341, 4) | ? | — | 664 | 4256 | 3592 |
| n | (register, 0x4000, 4) | ? | — | 76 | 369 | 293 |
| pcVar9 | (unique, 0x100001aa, 8) | ? | — | 119 | 4248 | 4129 |
| pcVar9 | (unique, 0x1000036d, 8) | ? | — | 4186 | 4267 | 81 |
| pcVar9 | (unique, 0x10000375, 8) | ? | — | 4186 | 4268 | 82 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 112 | 4267 | 4155 |
| context | (register, 0x4000, 8) | ? | — | 48 | 4219 | 4171 |
| effectslots | (register, 0x4008, 8) | ? | — | 577 | 4211 | 3634 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| effectslots | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3c500, 4) | 0x3ebd28 | INT_ZEXT@0x3ebd28, CAST@0x3ebd30, INT_RIGHT@0x3ebd38, STORE@0x3ebd48 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebe44 | INT_EQUAL@0x3ebe48 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebccc | INT_EQUAL@0x3ebcd0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebe04 | INT_EQUAL@0x3ebe08 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebb04 | INT_NOTEQUAL@0x3ebb08 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebb1c | INT_NOTEQUAL@0x3ebb20 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebb34 | INT_NOTEQUAL@0x3ebb38 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebb4c | INT_NOTEQUAL@0x3ebb50 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebb64 | INT_NOTEQUAL@0x3ebb68 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebb78 | INT_NOTEQUAL@0x3ebb7c |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebb90 | INT_NOTEQUAL@0x3ebb94 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebba8 | INT_NOTEQUAL@0x3ebbac |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebbb8 | INT_NOTEQUAL@0x3ebbbc |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebbe4 | INT_NOTEQUAL@0x3ebbe8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebbf4 | INT_NOTEQUAL@0x3ebbf8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebc08 | INT_NOTEQUAL@0x3ebc0c |
| cVar5 | (unique, 0x71f00, 1) | 0x3ebc54 | INT_NOTEQUAL@0x3ebc58 |
| lVar14 | (register, 0x40a0, 8) | 0x3ebd58 | PTRADD@0x3ebd5c, INT_ADD@0x3ebd74 |
| lVar14 | (register, 0x40a8, 8) | 0x3ebcdc | SUBPIECE@0x3ebcdc |
| lVar14 | (register, 0x40a8, 8) | 0x3ebcf8 | SUBPIECE@0x3ebcf8, MULTIEQUAL@0x3ebcdc |
| lVar14 | (register, 0x40a8, 8) | 0x3eba14 | PTRADD@0x3ebae8, INT_ADD@0x3ebaf0, MULTIEQUAL@0x3ebcdc, MULTIEQUAL@0x3ebcdc, MULTIEQUAL... |
| n_00 | (register, 0x40a8, 4) | 0x3ebce4 | CALL@0x3ebcec |
| key | (register, 0x40d0, 4) | 0x3ebb00 | MULTIEQUAL@0x3ebb00, INT_SUB@0x3ebbc8 |
| __s | (register, 0x40c0, 8) | 0x3ebc94 | PTRADD@0x3ebc94 |
| __s | (register, 0x40c0, 8) | 0x3ebc1c | PTRADD@0x3ebc1c |
| AVar13 | (register, 0x4040, 4) | 0x3ebb24 | INT_EQUAL@0x3ebb24 |
| AVar13 | (register, 0x4040, 4) | 0x3ebb54 | INT_EQUAL@0x3ebb54 |
| AVar13 | (register, 0x4040, 4) | 0x3ebb98 | INT_EQUAL@0x3ebb98 |
| AVar8 | (register, 0x40c8, 4) | 0x3ebb00 | MULTIEQUAL@0x3ebb00, INT_NOTEQUAL@0x3ebc68, STORE@0x3ebc54, INT_EQUAL@0x3ebc5c |
| pcVar9 | (unique, 0x100001aa, 8) | 0x3eba2c | PTRADD@0x3eba24, PTRADD@0x3ebc90, PTRADD@0x3ebc90, PTRADD@0x3ebc90, PTRADD@0x3ebc90, PT... |

### SSA Def-Use Graph

Nodes: 115 | Edges: 330

## Decompiler AST

Nodes: 2073 | Edges: 2072

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb9a8 | — |
| block_1 | BlockNode | B1 | 0x3ebc70 | — |
| block_2 | BlockNode | B2 | 0x3eb9dc | — |
| block_3 | BlockNode | B3 | 0x3eba04 | — |
| block_4 | BlockNode | B4 | 0x3ebe20 | — |
| block_5 | BlockNode | B5 | 0x3ebe30 | — |
| block_6 | BlockNode | B6 | 0x3ebe3c | — |
| block_7 | BlockNode | B7 | 0x3ebe58 | — |
| block_8 | BlockNode | B8 | 0x3ebe44 | — |
| block_9 | BlockNode | B9 | 0x3ebe44 | — |
| block_10 | BlockNode | B10 | 0x3ebe44 | — |
| block_11 | BlockNode | B11 | 0x3eba08 | — |
| block_12 | BlockNode | B12 | 0x3ebe50 | — |
| block_13 | BlockNode | B13 | 0x3eba10 | — |
| block_14 | BlockNode | B14 | 0x3eba14 | — |
| block_15 | BlockNode | B15 | 0x3eba24 | — |
| block_16 | BlockNode | B16 | 0x3eba2c | — |
| block_17 | BlockNode | B17 | 0x3eba30 | — |
| block_18 | BlockNode | B18 | 0x3eba3c | — |
| block_19 | BlockNode | B19 | 0x3ebc90 | — |
| block_20 | BlockNode | B20 | 0x3ebc94 | — |
| block_21 | BlockNode | B21 | 0x3ebca0 | — |
| block_22 | BlockNode | B22 | 0x3ebca8 | — |
| block_23 | BlockNode | B23 | 0x3ebcb8 | — |
| block_24 | BlockNode | B24 | 0x3ebcc4 | — |
| block_25 | BlockNode | B25 | 0x3ebcd8 | — |
| block_26 | BlockNode | B26 | 0x3ebccc | — |
| block_27 | BlockNode | B27 | 0x3ebccc | — |
| block_28 | BlockNode | B28 | 0x3ebccc | — |
| block_29 | BlockNode | B29 | 0x3eba5c | — |
| block_30 | BlockNode | B30 | 0x3ebac8 | — |
| block_31 | BlockNode | B31 | 0x3ebae4 | — |
| block_32 | BlockNode | B32 | 0x3ebcf8 | — |
| block_33 | BlockNode | B33 | 0x3ebd20 | — |
| block_34 | BlockNode | B34 | 0x3ebd28 | — |
| block_35 | BlockNode | B35 | 0x3ebd28 | — |
| block_36 | BlockNode | B36 | 0x3ebd34 | — |
| block_37 | BlockNode | B37 | 0x3ebdc8 | — |
| block_38 | BlockNode | B38 | 0x3ebdf0 | — |
| block_39 | BlockNode | B39 | 0x3ebdfc | — |
| block_40 | BlockNode | B40 | 0x3ebe10 | — |
| block_41 | BlockNode | B41 | 0x3ebe04 | — |
| block_42 | BlockNode | B42 | 0x3ebe04 | — |
| block_43 | BlockNode | B43 | 0x3ebe04 | — |
| block_44 | BlockNode | B44 | 0x3ebd44 | — |
| block_45 | BlockNode | B45 | 0x3ebd4c | — |
| block_46 | BlockNode | B46 | 0x3ebd54 | — |
| block_47 | BlockNode | B47 | 0x3ebd58 | — |
| block_48 | BlockNode | B48 | 0x3ebe60 | — |
| block_49 | BlockNode | B49 | 0x3ebd68 | — |
| block_50 | BlockNode | B50 | 0x3ebd8c | — |
| block_51 | BlockNode | B51 | 0x3ebb00 | — |
| block_52 | BlockNode | B52 | 0x3ebb04 | — |
| block_53 | BlockNode | B53 | 0x3ebb04 | — |
| block_54 | BlockNode | B54 | 0x3ebb24 | — |
| block_55 | BlockNode | B55 | 0x3ebb10 | — |
| block_56 | BlockNode | B56 | 0x3ebb14 | — |
| block_57 | BlockNode | B57 | 0x3ebb1c | — |
| block_58 | BlockNode | B58 | 0x3ebb1c | — |
| block_59 | BlockNode | B59 | 0x3ebb2c | — |
| block_60 | BlockNode | B60 | 0x3ebb34 | — |
| block_61 | BlockNode | B61 | 0x3ebb34 | — |
| block_62 | BlockNode | B62 | 0x3ebb54 | — |
| block_63 | BlockNode | B63 | 0x3ebb40 | — |
| block_64 | BlockNode | B64 | 0x3ebb44 | — |
| block_65 | BlockNode | B65 | 0x3ebb4c | — |
| block_66 | BlockNode | B66 | 0x3ebb4c | — |
| block_67 | BlockNode | B67 | 0x3ebb5c | — |
| block_68 | BlockNode | B68 | 0x3ebb64 | — |
| block_69 | BlockNode | B69 | 0x3ebb64 | — |
| block_70 | BlockNode | B70 | 0x3ebb6c | — |
| block_71 | BlockNode | B71 | 0x3ebb70 | — |
| block_72 | BlockNode | B72 | 0x3ebb78 | — |
| block_73 | BlockNode | B73 | 0x3ebb78 | — |
| block_74 | BlockNode | B74 | 0x3ebb98 | — |
| block_75 | BlockNode | B75 | 0x3ebb84 | — |
| block_76 | BlockNode | B76 | 0x3ebb88 | — |
| block_77 | BlockNode | B77 | 0x3ebb90 | — |
| block_78 | BlockNode | B78 | 0x3ebb90 | — |
| block_79 | BlockNode | B79 | 0x3ebba0 | — |
| block_80 | BlockNode | B80 | 0x3ebba8 | — |
| block_81 | BlockNode | B81 | 0x3ebba8 | — |
| block_82 | BlockNode | B82 | 0x3ebbb0 | — |
| block_83 | BlockNode | B83 | 0x3ebbb8 | — |
| block_84 | BlockNode | B84 | 0x3ebbb8 | — |
| block_85 | BlockNode | B85 | 0x3ebbc0 | — |
| block_86 | BlockNode | B86 | 0x3ebbd4 | — |
| block_87 | BlockNode | B87 | 0x3ebbe0 | — |
| block_88 | BlockNode | B88 | 0x3ebbe4 | — |
| block_89 | BlockNode | B89 | 0x3ebbe4 | — |
| block_90 | BlockNode | B90 | 0x3ebbec | — |
| block_91 | BlockNode | B91 | 0x3ebbf4 | — |
| block_92 | BlockNode | B92 | 0x3ebbf4 | — |
| block_93 | BlockNode | B93 | 0x3ebbfc | — |
| block_94 | BlockNode | B94 | 0x3ebc00 | — |
| block_95 | BlockNode | B95 | 0x3ebc08 | — |
| block_96 | BlockNode | B96 | 0x3ebc08 | — |
| block_97 | BlockNode | B97 | 0x3ebc10 | — |
| block_98 | BlockNode | B98 | 0x3ebc1c | — |
| block_99 | BlockNode | B99 | 0x3ebc28 | — |
| block_100 | BlockNode | B100 | 0x3ebc44 | — |
| block_101 | BlockNode | B101 | 0x3ebc4c | — |
| block_102 | BlockNode | B102 | 0x3ebc64 | — |
| block_103 | BlockNode | B103 | 0x3ebc54 | — |
| block_104 | BlockNode | B104 | 0x3ebc54 | — |
| block_105 | BlockNode | B105 | 0x3ebc54 | — |
| block_106 | BlockNode | B106 | 0x3ebc5c | — |
| block_107 | BlockNode | B107 | 0x3ebcdc | — |
| block_108 | BlockNode | B108 | 0x3ebce4 | — |
| block_109 | BlockNode | B109 | 0x3ebda4 | — |
| stmt_0 | StmtNode | call | 0x3eb9d0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eb9d0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3eb9d0 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eb9d0 | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eb9d0 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eb9d0 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eb9d0 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eb9d0 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eb9d8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3eb9d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ebc70, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3eb9e0 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eb9e8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eb9f0 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eba04 | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3eba04 | 14 |
| expr_29 | ExprNode | None (ram, 0x3ebe20, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eba04 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3eba04 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eba04 | 17 |
| expr_35 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eba04 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eba04 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eba04 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eba04 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eba0c | 22 |
| expr_45 | ExprNode | (unique, 0x2400, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x3eba0c | 23 |
| expr_47 | ExprNode | None (ram, 0x3ebe50, 1), (unique, 0x2400, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eba10 | 24 |
| expr_49 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eba14 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eba14 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eba14 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3eba14 | 28 |
| expr_57 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3eba14 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3eba14 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eba14 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eba14 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | call | 0x3eba18 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2120, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3eba18 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x70, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3eba18 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x70, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3eba18 | 36 |
| expr_73 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x70, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3eba18 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eba18 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x70, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3eba18 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x70, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3eba18 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x70, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3eba20 | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3eba20 | 42 |
| expr_85 | ExprNode | None (ram, 0x3ebca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3eba24 | 43 |
| expr_87 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | store | 0x3eba24 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3eba24 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x78, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3eba24 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x78, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3eba24 | 47 |
| expr_95 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x78, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3eba24 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x78, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3eba24 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x78, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3eba24 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x78, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3eba24 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3eba28 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x1000037e, 8), (const, 0xf, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3eba28 | 53 |
| expr_107 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x10000185, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3eba2c | 54 |
| expr_109 | ExprNode | (unique, 0x1000018d, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x3eba2c | 55 |
| expr_111 | ExprNode | None (ram, 0x3eba3c, 1), (unique, 0x1000018d, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x3eba2c | 56 |
| expr_113 | ExprNode | (unique, 0x1000018e, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3eba2c | 57 |
| expr_115 | ExprNode | (unique, 0x10000192, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3eba2c | 58 |
| expr_117 | ExprNode | (unique, 0x10000196, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3eba2c | 59 |
| expr_119 | ExprNode | (unique, 0x1000019a, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3eba2c | 60 |
| expr_121 | ExprNode | (unique, 0x1000019e, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3eba2c | 61 |
| expr_123 | ExprNode | (unique, 0x100001a2, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3eba2c | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eba2c | 63 |
| expr_127 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x1000036d, 8), (unique, 0x10000375, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3eba2c | 64 |
| expr_129 | ExprNode | (unique, 0x1000036d, 8) (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | store | 0x3eba30 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x55, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3eba30 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x1000018e, 4), (const, 0x7f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eba30 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x10000192, 4), (const, 0x7f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3eba30 | 68 |
| expr_137 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x10000196, 4), (const, 0x7f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3eba30 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x1000019a, 4), (const, 0x7f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3eba30 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x1000019e, 4), (const, 0x7f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3eba30 | 71 |
| expr_143 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x100001a2, 8), (const, 0x7f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3eba30 | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3eba38 | 73 |
| expr_147 | ExprNode | (unique, 0x10000375, 8) (unique, 0x10000185, 8) | — | — |
| stmt_148 | StmtNode | call | 0x3eba48 | 74 |
| expr_149 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000185, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x3eba48 | 75 |
| expr_151 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x1000018e, 4), (const, 0x88, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3eba48 | 76 |
| expr_153 | ExprNode | (ram, 0x9b4608, 4) (unique, 0x10000192, 4), (const, 0x88, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3eba48 | 77 |
| expr_155 | ExprNode | (ram, 0x9b460c, 4) (unique, 0x10000196, 4), (const, 0x88, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3eba48 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4610, 4) (unique, 0x1000019a, 4), (const, 0x88, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3eba48 | 79 |
| expr_159 | ExprNode | (ram, 0x9b4614, 4) (unique, 0x1000019e, 4), (const, 0x88, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3eba48 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4618, 8) (unique, 0x100001a2, 8), (const, 0x88, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3eba48 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x88, 4) | — | — |
| stmt_164 | StmtNode | call | 0x3eba54 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3eba54 | 83 |
| expr_167 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x8c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3eba54 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x8c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3eba54 | 85 |
| expr_171 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x8c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3eba54 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x8c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3eba54 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x8c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3eba54 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x8c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3eba54 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3eba58 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x3eba58 | 91 |
| expr_183 | ExprNode | None (ram, 0x3ebc90, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | store | 0x3eba64 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001b4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3eba64 | 93 |
| expr_187 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x98, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3eba64 | 94 |
| expr_189 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x98, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3eba64 | 95 |
| expr_191 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x98, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3eba64 | 96 |
| expr_193 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x98, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3eba64 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x98, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3eba64 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3eba64 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3eba64 | 100 |
| expr_201 | ExprNode | (unique, 0x100001b4, 8) (const, 0x0, 8), (const, 0x3edde0, 8) | — | — |
| stmt_202 | StmtNode | store | 0x3eba70 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001bc, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3eba70 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xa2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3eba70 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xa2, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3eba70 | 104 |
| expr_209 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xa2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3eba70 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xa2, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3eba70 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xa2, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3eba70 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xa2, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3eba70 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa2, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3eba70 | 109 |
| expr_219 | ExprNode | (unique, 0x100001bc, 8) (const, 0x0, 8), (const, 0x3edde4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3eba70 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | store | 0x3eba7c | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3eba7c | 112 |
| expr_225 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xac, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3eba7c | 113 |
| expr_227 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xac, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3eba7c | 114 |
| expr_229 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xac, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3eba7c | 115 |
| expr_231 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xac, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3eba7c | 116 |
| expr_233 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xac, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3eba7c | 117 |
| expr_235 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xac, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3eba7c | 118 |
| expr_237 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xac, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3eba7c | 119 |
| expr_239 | ExprNode | (unique, 0x100001c4, 8) (const, 0x0, 8), (const, 0x3eddec, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3eba7c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | store | 0x3eba88 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001cc, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x3eba88 | 122 |
| expr_245 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xb6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3eba88 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xb6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3eba88 | 124 |
| expr_249 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xb6, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3eba88 | 125 |
| expr_251 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xb6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3eba88 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xb6, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3eba88 | 127 |
| expr_255 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xb6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3eba88 | 128 |
| expr_257 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb6, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3eba88 | 129 |
| expr_259 | ExprNode | (unique, 0x100001cc, 8) (const, 0x0, 8), (const, 0x3eddf0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3eba88 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3eba8c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001aa, 8), (const, 0xf1, 8), (const, 0x1, 8) | — | — |
| stmt_264 | StmtNode | store | 0x3eba8c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000387, 8), (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3eba8c | 133 |
| expr_267 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xb8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3eba8c | 134 |
| expr_269 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xb8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3eba8c | 135 |
| expr_271 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xb8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3eba8c | 136 |
| expr_273 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xb8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3eba8c | 137 |
| expr_275 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xb8, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3eba8c | 138 |
| expr_277 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xb8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3eba8c | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3eba8c | 140 |
| expr_281 | ExprNode | (unique, 0x10000387, 8) (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3eba94 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001aa, 8), (const, 0x101, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | store | 0x3ebaa0 | 142 |
| expr_285 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ebaa0 | 143 |
| expr_287 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xc7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ebaa0 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xc7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ebaa0 | 145 |
| expr_291 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xc7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ebaa0 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xc7, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ebaa0 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xc7, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ebaa0 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xc7, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ebaa0 | 149 |
| expr_299 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc7, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ebaa0 | 150 |
| expr_301 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x100001aa, 8), (const, 0xe1, 8), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x3ebaa0 | 151 |
| expr_303 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x100001aa, 8), (const, 0xe2, 8), (const, 0x... | — | — |
| stmt_304 | StmtNode | assignment | 0x3ebaa0 | 152 |
| expr_305 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100001aa, 8), (const, 0xe3, 8), (const, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x3ebaa0 | 153 |
| expr_307 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x100001aa, 8), (const, 0xe4, 8), (const, 0x... | — | — |
| stmt_308 | StmtNode | store | 0x3ebaa0 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c9, 8), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | store | 0x3ebaa0 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x80, 1) | — | — |
| stmt_312 | StmtNode | store | 0x3ebaa0 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x3f, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ebaa4 | 157 |
| expr_315 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001aa, 8), (const, 0xe5, 8), (const, 0x1, 8) | — | — |
| stmt_316 | StmtNode | store | 0x3ebaa4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ebaa4 | 159 |
| expr_319 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xca, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ebaa4 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xca, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ebaa4 | 161 |
| expr_323 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xca, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ebaa4 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xca, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ebaa4 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xca, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ebaa4 | 164 |
| expr_329 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xca, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ebaa4 | 165 |
| expr_331 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xca, 4) | — | — |
| stmt_332 | StmtNode | store | 0x3ebaa8 | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ebaa8 | 167 |
| expr_335 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xcd, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ebaa8 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xcd, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ebaa8 | 169 |
| expr_339 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xcd, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ebaa8 | 170 |
| expr_341 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xcd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ebaa8 | 171 |
| expr_343 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xcd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ebaa8 | 172 |
| expr_345 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xcd, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ebaa8 | 173 |
| expr_347 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xcd, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ebaa8 | 174 |
| expr_349 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100001aa, 8), (const, 0xe9, 8), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x3ebaa8 | 175 |
| expr_351 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100001aa, 8), (const, 0xea, 8), (const, 0x... | — | — |
| stmt_352 | StmtNode | assignment | 0x3ebaa8 | 176 |
| expr_353 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x100001aa, 8), (const, 0xeb, 8), (const, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x3ebaa8 | 177 |
| expr_355 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x100001aa, 8), (const, 0xec, 8), (const, 0x... | — | — |
| stmt_356 | StmtNode | store | 0x3ebaa8 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002e9, 8), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | store | 0x3ebaa8 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | store | 0x3ebaa8 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | call | 0x3ebaac | 181 |
| expr_363 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x200... | — | — |
| stmt_364 | StmtNode | assignment | 0x3ebaac | 182 |
| expr_365 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xcf, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ebaac | 183 |
| expr_367 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xcf, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ebaac | 184 |
| expr_369 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xcf, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ebaac | 185 |
| expr_371 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0xcf, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ebaac | 186 |
| expr_373 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0xcf, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ebaac | 187 |
| expr_375 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0xcf, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ebaac | 188 |
| expr_377 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xcf, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ebab4 | 189 |
| expr_379 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1... | — | — |
| stmt_380 | StmtNode | call | 0x3ebab8 | 190 |
| expr_381 | ExprNode | (register, 0x4000, 4) (ram, 0x3ec114, 8), (unique, 0x1000038f, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ebab8 | 191 |
| expr_383 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0xd9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ebab8 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0xd9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ebab8 | 193 |
| expr_387 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0xd9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ebab8 | 194 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb9d0 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3eb9d0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x30, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x30, 4) | inferred |
| 2 | 0x3eb9d0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x30, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x30, 4) | inferred |
| 3 | 0x3eb9d0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x30, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x30, 4) | inferred |
| 4 | 0x3eb9d0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x30, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x30, 4) | inferred |
| 5 | 0x3eb9d0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x30, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x30, 4) | inferred |
| 6 | 0x3eb9d0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x30, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x30, 4) | inferred |
| 7 | 0x3eb9d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x30, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x30, 4) | inferred |
| 8 | 0x3eb9d8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3eb9d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ebc70, 1) |  | (ram, 0x3ebc70, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3eb9e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x3eb9e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 12 | 0x3eb9f0 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 13 | 0x3eba04 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3eba04 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ebe20, 1) |  | (ram, 0x3ebe20, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x3eba04 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 16 | 0x3eba04 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 17 | 0x3eba04 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 18 | 0x3eba04 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 19 | 0x3eba04 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 20 | 0x3eba04 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 21 | 0x3eba04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 22 | 0x3eba0c | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 23 | 0x3eba0c | if ((unique, 0x2400, 1)) goto (ram, 0x3ebe50, 1) |  | (ram, 0x3ebe50, 1), (unique, 0x2400, 1) | inferred |
| 24 | 0x3eba10 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x3eba14 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x3eba14 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 27 | 0x3eba14 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 28 | 0x3eba14 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 29 | 0x3eba14 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 30 | 0x3eba14 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 31 | 0x3eba14 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 32 | 0x3eba14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x3eba18 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2120, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2120, 8) | inferred |
| 34 | 0x3eba18 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x70, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x70, 4) | inferred |
| 35 | 0x3eba18 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x70, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x70, 4) | inferred |
| 36 | 0x3eba18 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x70, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x70, 4) | inferred |
| 37 | 0x3eba18 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x70, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x70, 4) | inferred |
| 38 | 0x3eba18 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x70, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x70, 4) | inferred |
| 39 | 0x3eba18 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x70, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x70, 4) | inferred |
| 40 | 0x3eba18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x70, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x70, 4) | inferred |
| 41 | 0x3eba20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x3eba20 | if ((unique, 0x31600, 1)) goto (ram, 0x3ebca8, 1) |  | (ram, 0x3ebca8, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x3eba24 | (unique, 0x10000185, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000185, 8) | (unique, 0x100001aa, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 44 | 0x3eba24 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 45 | 0x3eba24 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x78, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x78, 4) | inferred |
| 46 | 0x3eba24 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x78, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x78, 4) | inferred |
| 47 | 0x3eba24 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x78, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x78, 4) | inferred |
| 48 | 0x3eba24 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x78, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x78, 4) | inferred |
| 49 | 0x3eba24 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x78, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x78, 4) | inferred |
| 50 | 0x3eba24 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x78, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x78, 4) | inferred |
| 51 | 0x3eba24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x78, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x78, 4) | inferred |
| 52 | 0x3eba28 | (register, 0x4040, 8) = int_and((unique, 0x1000037e, 8), (const, 0xf, 8)) | (register, 0x4040, 8) | (unique, 0x1000037e, 8), (const, 0xf, 8) | inferred |
| 53 | 0x3eba28 | (unique, 0x1000037e, 8) = cast((unique, 0x10000185, 8)) | (unique, 0x1000037e, 8) | (unique, 0x10000185, 8) | inferred |
| 54 | 0x3eba2c | (unique, 0x1000018d, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x3eba2c | if ((unique, 0x1000018d, 1)) goto (ram, 0x3eba3c, 1) |  | (ram, 0x3eba3c, 1), (unique, 0x1000018d, 1) | inferred |
| 56 | 0x3eba2c | (unique, 0x1000018e, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x1000018e, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 57 | 0x3eba2c | (unique, 0x10000192, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x10000192, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 58 | 0x3eba2c | (unique, 0x10000196, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (unique, 0x10000196, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 59 | 0x3eba2c | (unique, 0x1000019a, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x1000019a, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 60 | 0x3eba2c | (unique, 0x1000019e, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (unique, 0x1000019e, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 61 | 0x3eba2c | (unique, 0x100001a2, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (unique, 0x100001a2, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 62 | 0x3eba2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x3eba2c | (unique, 0x100001aa, 8) = phi((unique, 0x1000036d, 8), (unique, 0x10000375, 8)) | (unique, 0x100001aa, 8) | (unique, 0x1000036d, 8), (unique, 0x10000375, 8) | inferred |
| 64 | 0x3eba2c | (unique, 0x1000036d, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000036d, 8) | (register, 0x4000, 8) | inferred |
| 65 | 0x3eba30 | *((unique, 0x10000185, 8)) = (const, 0x55, 1) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x55, 1) | exact |
| 66 | 0x3eba30 | (ram, 0x9b4600, 4) = indirect((unique, 0x1000018e, 4), (const, 0x7f, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000018e, 4), (const, 0x7f, 4) | inferred |
| 67 | 0x3eba30 | (ram, 0x9b4608, 4) = indirect((unique, 0x10000192, 4), (const, 0x7f, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000192, 4), (const, 0x7f, 4) | inferred |
| 68 | 0x3eba30 | (ram, 0x9b460c, 4) = indirect((unique, 0x10000196, 4), (const, 0x7f, 4)) | (ram, 0x9b460c, 4) | (unique, 0x10000196, 4), (const, 0x7f, 4) | inferred |
| 69 | 0x3eba30 | (ram, 0x9b4610, 4) = indirect((unique, 0x1000019a, 4), (const, 0x7f, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000019a, 4), (const, 0x7f, 4) | inferred |
| 70 | 0x3eba30 | (ram, 0x9b4614, 4) = indirect((unique, 0x1000019e, 4), (const, 0x7f, 4)) | (ram, 0x9b4614, 4) | (unique, 0x1000019e, 4), (const, 0x7f, 4) | inferred |
| 71 | 0x3eba30 | (ram, 0x9b4618, 8) = indirect((unique, 0x100001a2, 8), (const, 0x7f, 4)) | (ram, 0x9b4618, 8) | (unique, 0x100001a2, 8), (const, 0x7f, 4) | inferred |
| 72 | 0x3eba30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7f, 4) | inferred |
| 73 | 0x3eba38 | (unique, 0x10000375, 8) = copy((unique, 0x10000185, 8)) | (unique, 0x10000375, 8) | (unique, 0x10000185, 8) | inferred |
| 74 | 0x3eba48 | (ram, 0x31fff0, 8)((unique, 0x10000185, 8), (const, 0x0, 4), (const, 0x2110, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000185, 8), (const, 0x0, 4), (cons... | inferred |
| 75 | 0x3eba48 | (ram, 0x9b4600, 4) = indirect((unique, 0x1000018e, 4), (const, 0x88, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000018e, 4), (const, 0x88, 4) | inferred |
| 76 | 0x3eba48 | (ram, 0x9b4608, 4) = indirect((unique, 0x10000192, 4), (const, 0x88, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000192, 4), (const, 0x88, 4) | inferred |
| 77 | 0x3eba48 | (ram, 0x9b460c, 4) = indirect((unique, 0x10000196, 4), (const, 0x88, 4)) | (ram, 0x9b460c, 4) | (unique, 0x10000196, 4), (const, 0x88, 4) | inferred |
| 78 | 0x3eba48 | (ram, 0x9b4610, 4) = indirect((unique, 0x1000019a, 4), (const, 0x88, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000019a, 4), (const, 0x88, 4) | inferred |
| 79 | 0x3eba48 | (ram, 0x9b4614, 4) = indirect((unique, 0x1000019e, 4), (const, 0x88, 4)) | (ram, 0x9b4614, 4) | (unique, 0x1000019e, 4), (const, 0x88, 4) | inferred |
| 80 | 0x3eba48 | (ram, 0x9b4618, 8) = indirect((unique, 0x100001a2, 8), (const, 0x88, 4)) | (ram, 0x9b4618, 8) | (unique, 0x100001a2, 8), (const, 0x88, 4) | inferred |
| 81 | 0x3eba48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x88, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x88, 4) | inferred |
| 82 | 0x3eba54 | (register, 0x4000, 8) = (ram, 0x3296f0, 8)((const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 83 | 0x3eba54 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x8c, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x8c, 4) | inferred |
| 84 | 0x3eba54 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x8c, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x8c, 4) | inferred |
| 85 | 0x3eba54 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x8c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x8c, 4) | inferred |
| 86 | 0x3eba54 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x8c, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x8c, 4) | inferred |
| 87 | 0x3eba54 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x8c, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x8c, 4) | inferred |
| 88 | 0x3eba54 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x8c, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x8c, 4) | inferred |
| 89 | 0x3eba54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 90 | 0x3eba58 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x3eba58 | if ((unique, 0x31600, 1)) goto (ram, 0x3ebc90, 1) |  | (ram, 0x3ebc90, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x3eba64 | *((register, 0x4000, 8)) = (unique, 0x100001b4, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x100001b4, 8) | exact |
| 93 | 0x3eba64 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x98, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x98, 4) | inferred |
| 94 | 0x3eba64 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x98, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x98, 4) | inferred |
| 95 | 0x3eba64 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x98, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x98, 4) | inferred |
| 96 | 0x3eba64 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x98, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x98, 4) | inferred |
| 97 | 0x3eba64 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x98, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x98, 4) | inferred |
| 98 | 0x3eba64 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x98, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x98, 4) | inferred |
| 99 | 0x3eba64 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x98, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x98, 4) | inferred |
| 100 | 0x3eba64 | (unique, 0x100001b4, 8) = ptrsub((const, 0x0, 8), (const, 0x3edde0, 8)) | (unique, 0x100001b4, 8) | (const, 0x0, 8), (const, 0x3edde0, 8) | inferred |
| 101 | 0x3eba70 | *((unique, 0xc200, 8)) = (unique, 0x100001bc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001bc, 8) | exact |
| 102 | 0x3eba70 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xa2, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xa2, 4) | inferred |
| 103 | 0x3eba70 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xa2, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xa2, 4) | inferred |
| 104 | 0x3eba70 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xa2, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xa2, 4) | inferred |
| 105 | 0x3eba70 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xa2, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xa2, 4) | inferred |
| 106 | 0x3eba70 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xa2, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xa2, 4) | inferred |
| 107 | 0x3eba70 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xa2, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xa2, 4) | inferred |
| 108 | 0x3eba70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa2, 4) | inferred |
| 109 | 0x3eba70 | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0x3edde4, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0x3edde4, 8) | inferred |
| 110 | 0x3eba70 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3eba7c | *((unique, 0xc200, 8)) = (unique, 0x100001c4, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001c4, 8) | exact |
| 112 | 0x3eba7c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xac, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xac, 4) | inferred |
| 113 | 0x3eba7c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xac, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xac, 4) | inferred |
| 114 | 0x3eba7c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xac, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xac, 4) | inferred |
| 115 | 0x3eba7c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xac, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xac, 4) | inferred |
| 116 | 0x3eba7c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xac, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xac, 4) | inferred |
| 117 | 0x3eba7c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xac, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xac, 4) | inferred |
| 118 | 0x3eba7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xac, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xac, 4) | inferred |
| 119 | 0x3eba7c | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0x3eddec, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0x3eddec, 8) | inferred |
| 120 | 0x3eba7c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 121 | 0x3eba88 | *((unique, 0xc200, 8)) = (unique, 0x100001cc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001cc, 8) | exact |
| 122 | 0x3eba88 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xb6, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xb6, 4) | inferred |
| 123 | 0x3eba88 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xb6, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xb6, 4) | inferred |
| 124 | 0x3eba88 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xb6, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xb6, 4) | inferred |
| 125 | 0x3eba88 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xb6, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xb6, 4) | inferred |
| 126 | 0x3eba88 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xb6, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xb6, 4) | inferred |
| 127 | 0x3eba88 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xb6, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xb6, 4) | inferred |
| 128 | 0x3eba88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb6, 4) | inferred |
| 129 | 0x3eba88 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0x3eddf0, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0x3eddf0, 8) | inferred |
| 130 | 0x3eba88 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 131 | 0x3eba8c | (unique, 0xc200, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xf1, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0xf1, 8), (const, 0x1, 8) | inferred |
| 132 | 0x3eba8c | *((unique, 0x10000387, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000387, 8), (register, 0x4000, 8) | exact |
| 133 | 0x3eba8c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xb8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xb8, 4) | inferred |
| 134 | 0x3eba8c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xb8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xb8, 4) | inferred |
| 135 | 0x3eba8c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xb8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xb8, 4) | inferred |
| 136 | 0x3eba8c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xb8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xb8, 4) | inferred |
| 137 | 0x3eba8c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xb8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xb8, 4) | inferred |
| 138 | 0x3eba8c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xb8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xb8, 4) | inferred |
| 139 | 0x3eba8c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb8, 4) | inferred |
| 140 | 0x3eba8c | (unique, 0x10000387, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000387, 8) | (unique, 0xc200, 8) | inferred |
| 141 | 0x3eba94 | (unique, 0x23700, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x101, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001aa, 8), (const, 0x101, 8), (const, 0x1, 8) | inferred |
| 142 | 0x3ebaa0 | *((unique, 0x100002c1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c1, 8), (const, 0x0, 1) | exact |
| 143 | 0x3ebaa0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xc7, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xc7, 4) | inferred |
| 144 | 0x3ebaa0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xc7, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xc7, 4) | inferred |
| 145 | 0x3ebaa0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xc7, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xc7, 4) | inferred |
| 146 | 0x3ebaa0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xc7, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xc7, 4) | inferred |
| 147 | 0x3ebaa0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xc7, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xc7, 4) | inferred |
| 148 | 0x3ebaa0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xc7, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xc7, 4) | inferred |
| 149 | 0x3ebaa0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc7, 4) | inferred |
| 150 | 0x3ebaa0 | (unique, 0x100002c1, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xe1, 8), (const, 0x1, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100001aa, 8), (const, 0xe1, 8), (const, 0x1, 8) | inferred |
| 151 | 0x3ebaa0 | (unique, 0x100002c9, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xe2, 8), (const, 0x1, 8)) | (unique, 0x100002c9, 8) | (unique, 0x100001aa, 8), (const, 0xe2, 8), (const, 0x1, 8) | inferred |
| 152 | 0x3ebaa0 | (unique, 0x100002d1, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xe3, 8), (const, 0x1, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100001aa, 8), (const, 0xe3, 8), (const, 0x1, 8) | inferred |
| 153 | 0x3ebaa0 | (unique, 0x100002d9, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xe4, 8), (const, 0x1, 8)) | (unique, 0x100002d9, 8) | (unique, 0x100001aa, 8), (const, 0xe4, 8), (const, 0x1, 8) | inferred |
| 154 | 0x3ebaa0 | *((unique, 0x100002c9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002c9, 8), (const, 0x0, 1) | exact |
| 155 | 0x3ebaa0 | *((unique, 0x100002d1, 8)) = (const, 0x80, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (const, 0x80, 1) | exact |
| 156 | 0x3ebaa0 | *((unique, 0x100002d9, 8)) = (const, 0x3f, 1) |  | (const, 0x1b1, 4), (unique, 0x100002d9, 8), (const, 0x3f, 1) | exact |
| 157 | 0x3ebaa4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xe5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001aa, 8), (const, 0xe5, 8), (const, 0x1, 8) | inferred |
| 158 | 0x3ebaa4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 159 | 0x3ebaa4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xca, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xca, 4) | inferred |
| 160 | 0x3ebaa4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xca, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xca, 4) | inferred |
| 161 | 0x3ebaa4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xca, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xca, 4) | inferred |
| 162 | 0x3ebaa4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xca, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xca, 4) | inferred |
| 163 | 0x3ebaa4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xca, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xca, 4) | inferred |
| 164 | 0x3ebaa4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xca, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xca, 4) | inferred |
| 165 | 0x3ebaa4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xca, 4) | inferred |
| 166 | 0x3ebaa8 | *((unique, 0x100002e1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e1, 8), (const, 0x0, 1) | exact |
| 167 | 0x3ebaa8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xcd, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xcd, 4) | inferred |
| 168 | 0x3ebaa8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xcd, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xcd, 4) | inferred |
| 169 | 0x3ebaa8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xcd, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xcd, 4) | inferred |
| 170 | 0x3ebaa8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xcd, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xcd, 4) | inferred |
| 171 | 0x3ebaa8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xcd, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xcd, 4) | inferred |
| 172 | 0x3ebaa8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xcd, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xcd, 4) | inferred |
| 173 | 0x3ebaa8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcd, 4) | inferred |
| 174 | 0x3ebaa8 | (unique, 0x100002e1, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xe9, 8), (const, 0x1, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100001aa, 8), (const, 0xe9, 8), (const, 0x1, 8) | inferred |
| 175 | 0x3ebaa8 | (unique, 0x100002e9, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xea, 8), (const, 0x1, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100001aa, 8), (const, 0xea, 8), (const, 0x1, 8) | inferred |
| 176 | 0x3ebaa8 | (unique, 0x100002f1, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xeb, 8), (const, 0x1, 8)) | (unique, 0x100002f1, 8) | (unique, 0x100001aa, 8), (const, 0xeb, 8), (const, 0x1, 8) | inferred |
| 177 | 0x3ebaa8 | (unique, 0x100002f9, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xec, 8), (const, 0x1, 8)) | (unique, 0x100002f9, 8) | (unique, 0x100001aa, 8), (const, 0xec, 8), (const, 0x1, 8) | inferred |
| 178 | 0x3ebaa8 | *((unique, 0x100002e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002e9, 8), (const, 0x0, 1) | exact |
| 179 | 0x3ebaa8 | *((unique, 0x100002f1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f1, 8), (const, 0x0, 1) | exact |
| 180 | 0x3ebaa8 | *((unique, 0x100002f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100002f9, 8), (const, 0x0, 1) | exact |
| 181 | 0x3ebaac | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x200c, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 182 | 0x3ebaac | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xcf, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xcf, 4) | inferred |
| 183 | 0x3ebaac | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xcf, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xcf, 4) | inferred |
| 184 | 0x3ebaac | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xcf, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xcf, 4) | inferred |
| 185 | 0x3ebaac | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xcf, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xcf, 4) | inferred |
| 186 | 0x3ebaac | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xcf, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xcf, 4) | inferred |
| 187 | 0x3ebaac | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xcf, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xcf, 4) | inferred |
| 188 | 0x3ebaac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcf, 4) | inferred |
| 189 | 0x3ebab4 | (unique, 0x24100, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8) | inferred |
| 190 | 0x3ebab8 | (register, 0x4000, 4) = (ram, 0x3ec114, 8)((unique, 0x1000038f, 8)) | (register, 0x4000, 4) | (ram, 0x3ec114, 8), (unique, 0x1000038f, 8) | inferred |
| 191 | 0x3ebab8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xd9, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xd9, 4) | inferred |
| 192 | 0x3ebab8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xd9, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xd9, 4) | inferred |
| 193 | 0x3ebab8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xd9, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xd9, 4) | inferred |
| 194 | 0x3ebab8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xd9, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xd9, 4) | inferred |
| 195 | 0x3ebab8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xd9, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xd9, 4) | inferred |
| 196 | 0x3ebab8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xd9, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xd9, 4) | inferred |
| 197 | 0x3ebab8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd9, 4) | inferred |
| 198 | 0x3ebab8 | (unique, 0x1000038f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000038f, 8) | (unique, 0x24100, 8) | inferred |
| 199 | 0x3ebabc | (unique, 0xc000, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8) | inferred |
| 200 | 0x3ebabc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000397, 8) | exact |
| 201 | 0x3ebabc | (unique, 0x10000397, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000397, 8) | (unique, 0xc000, 8) | inferred |
| 202 | 0x3ebac4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 203 | 0x3ebac4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb00, 1) |  | (ram, 0x3ebb00, 1), (unique, 0x31300, 1) | inferred |
| 204 | 0x3ebad4 | (register, 0x4000, 4) = (ram, 0x3ec45c, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4), (unique, 0x10000185, 8)) | (register, 0x4000, 4) | (ram, 0x3ec45c, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4), (un... | inferred |
| 205 | 0x3ebad4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xe5, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xe5, 4) | inferred |
| 206 | 0x3ebad4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xe5, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xe5, 4) | inferred |
| 207 | 0x3ebad4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xe5, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xe5, 4) | inferred |
| 208 | 0x3ebad4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xe5, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xe5, 4) | inferred |
| 209 | 0x3ebad4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xe5, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xe5, 4) | inferred |
| 210 | 0x3ebad4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xe5, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xe5, 4) | inferred |
| 211 | 0x3ebad4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe5, 4) | inferred |
| 212 | 0x3ebad8 | (unique, 0xc000, 8) = ptradd((unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x210d, 8), (const, 0x1, 8) | inferred |
| 213 | 0x3ebad8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 214 | 0x3ebad8 | (unique, 0x1000039f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000039f, 8) | (unique, 0xc000, 8) | inferred |
| 215 | 0x3ebae0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 216 | 0x3ebae0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb00, 1) |  | (ram, 0x3ebb00, 1), (unique, 0x31300, 1) | inferred |
| 217 | 0x3ebae8 | *((unique, 0xe300, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4) | exact |
| 218 | 0x3ebae8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0xf3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0xf3, 4) | inferred |
| 219 | 0x3ebae8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0xf3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0xf3, 4) | inferred |
| 220 | 0x3ebae8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0xf3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0xf3, 4) | inferred |
| 221 | 0x3ebae8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0xf3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0xf3, 4) | inferred |
| 222 | 0x3ebae8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0xf3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0xf3, 4) | inferred |
| 223 | 0x3ebae8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0xf3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0xf3, 4) | inferred |
| 224 | 0x3ebae8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf3, 4) | inferred |
| 225 | 0x3ebae8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40a8, 8), (const, 0x4, 8) | inferred |
| 226 | 0x3ebaf0 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 227 | 0x3ebaf8 | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 228 | 0x3ebaf8 | if ((unique, 0x2400, 1)) goto (ram, 0x3eba14, 1) |  | (ram, 0x3eba14, 1), (unique, 0x2400, 1) | inferred |
| 229 | 0x3ebb00 | (register, 0x40d0, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x40d0, 4) | inferred |
| 230 | 0x3ebb00 | (register, 0x40c8, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x40c8, 4) | inferred |
| 231 | 0x3ebb00 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 232 | 0x3ebb00 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 233 | 0x3ebb00 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 234 | 0x3ebb00 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 235 | 0x3ebb00 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 236 | 0x3ebb00 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 237 | 0x3ebb00 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 238 | 0x3ebb00 | (unique, 0x1000034d, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x1000034d, 4) | (ram, 0x9b460c, 4) | inferred |
| 239 | 0x3ebb04 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 240 | 0x3ebb04 | (unique, 0x100003ac, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100003ac, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 241 | 0x3ebb04 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 242 | 0x3ebb04 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 243 | 0x3ebb04 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 244 | 0x3ebb04 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 245 | 0x3ebb04 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 246 | 0x3ebb04 | (unique, 0x72200, 1) = cast((unique, 0x100003ac, 1)) | (unique, 0x72200, 1) | (unique, 0x100003ac, 1) | inferred |
| 247 | 0x3ebb08 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 248 | 0x3ebb08 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb00, 1) |  | (ram, 0x3ebb00, 1), (unique, 0x31300, 1) | inferred |
| 249 | 0x3ebb10 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 250 | 0x3ebb10 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x39c, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x39c, 4) | inferred |
| 251 | 0x3ebb10 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x39c, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x39c, 4) | inferred |
| 252 | 0x3ebb10 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x39c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x39c, 4) | inferred |
| 253 | 0x3ebb10 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x39c, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x39c, 4) | inferred |
| 254 | 0x3ebb10 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x39c, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x39c, 4) | inferred |
| 255 | 0x3ebb10 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x39c, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x39c, 4) | inferred |
| 256 | 0x3ebb10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x39c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x39c, 4) | inferred |
| 257 | 0x3ebb14 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 258 | 0x3ebb14 | (unique, 0x10000351, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x10000351, 4) | (ram, 0x9b460c, 4) | inferred |
| 259 | 0x3ebb1c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 260 | 0x3ebb1c | (unique, 0x100003ad, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100003ad, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 261 | 0x3ebb1c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 262 | 0x3ebb1c | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 263 | 0x3ebb1c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 264 | 0x3ebb1c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 265 | 0x3ebb1c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 266 | 0x3ebb1c | (unique, 0x72200, 1) = cast((unique, 0x100003ad, 1)) | (unique, 0x72200, 1) | (unique, 0x100003ad, 1) | inferred |
| 267 | 0x3ebb20 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 268 | 0x3ebb20 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb14, 1) |  | (ram, 0x3ebb14, 1), (unique, 0x31300, 1) | inferred |
| 269 | 0x3ebb24 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 270 | 0x3ebb24 | (register, 0x4040, 4) = phi((unique, 0x10000351, 4), (unique, 0x1000034d, 4)) | (register, 0x4040, 4) | (unique, 0x10000351, 4), (unique, 0x1000034d, 4) | inferred |
| 271 | 0x3ebb24 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 272 | 0x3ebb24 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 273 | 0x3ebb24 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 274 | 0x3ebb24 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 275 | 0x3ebb24 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 276 | 0x3ebb24 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 277 | 0x3ebb24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 278 | 0x3ebb28 | if ((register, 0x108, 1)) goto (ram, 0x3ebb10, 1) |  | (ram, 0x3ebb10, 1), (register, 0x108, 1) | inferred |
| 279 | 0x3ebb2c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 280 | 0x3ebb2c | (unique, 0x10000345, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x10000345, 4) | (ram, 0x9b4608, 4) | inferred |
| 281 | 0x3ebb34 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 282 | 0x3ebb34 | (unique, 0x100003ae, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100003ae, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 283 | 0x3ebb34 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 284 | 0x3ebb34 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 285 | 0x3ebb34 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 286 | 0x3ebb34 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 287 | 0x3ebb34 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 288 | 0x3ebb34 | (unique, 0x72200, 1) = cast((unique, 0x100003ae, 1)) | (unique, 0x72200, 1) | (unique, 0x100003ae, 1) | inferred |
| 289 | 0x3ebb38 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 290 | 0x3ebb38 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb2c, 1) |  | (ram, 0x3ebb2c, 1), (unique, 0x31300, 1) | inferred |
| 291 | 0x3ebb40 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 292 | 0x3ebb40 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x388, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x388, 4) | inferred |
| 293 | 0x3ebb40 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x388, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x388, 4) | inferred |
| 294 | 0x3ebb40 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x388, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x388, 4) | inferred |
| 295 | 0x3ebb40 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x388, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x388, 4) | inferred |
| 296 | 0x3ebb40 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x388, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x388, 4) | inferred |
| 297 | 0x3ebb40 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x388, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x388, 4) | inferred |
| 298 | 0x3ebb40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x388, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x388, 4) | inferred |
| 299 | 0x3ebb44 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 300 | 0x3ebb44 | (unique, 0x10000349, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x10000349, 4) | (ram, 0x9b4608, 4) | inferred |
| 301 | 0x3ebb4c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 302 | 0x3ebb4c | (unique, 0x100003af, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100003af, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 303 | 0x3ebb4c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 304 | 0x3ebb4c | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 305 | 0x3ebb4c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 306 | 0x3ebb4c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 307 | 0x3ebb4c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 308 | 0x3ebb4c | (unique, 0x72200, 1) = cast((unique, 0x100003af, 1)) | (unique, 0x72200, 1) | (unique, 0x100003af, 1) | inferred |
| 309 | 0x3ebb50 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 310 | 0x3ebb50 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb44, 1) |  | (ram, 0x3ebb44, 1), (unique, 0x31300, 1) | inferred |
| 311 | 0x3ebb54 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 312 | 0x3ebb54 | (register, 0x4040, 4) = phi((unique, 0x10000349, 4), (unique, 0x10000345, 4)) | (register, 0x4040, 4) | (unique, 0x10000349, 4), (unique, 0x10000345, 4) | inferred |
| 313 | 0x3ebb54 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 314 | 0x3ebb54 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 315 | 0x3ebb54 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 316 | 0x3ebb54 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 317 | 0x3ebb54 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 318 | 0x3ebb54 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 319 | 0x3ebb54 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 320 | 0x3ebb58 | if ((register, 0x108, 1)) goto (ram, 0x3ebb40, 1) |  | (ram, 0x3ebb40, 1), (register, 0x108, 1) | inferred |
| 321 | 0x3ebb5c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 322 | 0x3ebb5c | (unique, 0x10000341, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000341, 4) | (ram, 0x9b4600, 4) | inferred |
| 323 | 0x3ebb60 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 324 | 0x3ebb64 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 325 | 0x3ebb64 | (unique, 0x100003b0, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x100003b0, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 326 | 0x3ebb64 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 327 | 0x3ebb64 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 328 | 0x3ebb64 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 329 | 0x3ebb64 | (ram, 0x9b4600, 4) = phi((unique, 0x10000365, 4), (unique, 0x10000369, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000365, 4), (unique, 0x10000369, 4) | inferred |
| 330 | 0x3ebb64 | (unique, 0x10000365, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000365, 4) | (ram, 0x9b4600, 4) | inferred |
| 331 | 0x3ebb64 | (unique, 0x10000369, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000369, 4) | (unique, 0x22f00, 4) | inferred |
| 332 | 0x3ebb64 | (unique, 0x72200, 1) = cast((unique, 0x100003b0, 1)) | (unique, 0x72200, 1) | (unique, 0x100003b0, 1) | inferred |
| 333 | 0x3ebb68 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 334 | 0x3ebb68 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb5c, 1) |  | (ram, 0x3ebb5c, 1), (unique, 0x31300, 1) | inferred |
| 335 | 0x3ebb6c | (unique, 0x31300, 1) = int_equal((unique, 0x10000341, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000341, 4), (const, 0x0, 4) | inferred |
| 336 | 0x3ebb6c | if ((unique, 0x31300, 1)) goto (ram, 0x3ebba0, 1) |  | (ram, 0x3ebba0, 1), (unique, 0x31300, 1) | inferred |
| 337 | 0x3ebb70 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 338 | 0x3ebb70 | (unique, 0x10000355, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x10000355, 4) | (ram, 0x9b4610, 4) | inferred |
| 339 | 0x3ebb78 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 340 | 0x3ebb78 | (unique, 0x100003b1, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100003b1, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 341 | 0x3ebb78 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 342 | 0x3ebb78 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 343 | 0x3ebb78 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 344 | 0x3ebb78 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 345 | 0x3ebb78 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 346 | 0x3ebb78 | (unique, 0x72200, 1) = cast((unique, 0x100003b1, 1)) | (unique, 0x72200, 1) | (unique, 0x100003b1, 1) | inferred |
| 347 | 0x3ebb7c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 348 | 0x3ebb7c | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb70, 1) |  | (ram, 0x3ebb70, 1), (unique, 0x31300, 1) | inferred |
| 349 | 0x3ebb84 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 350 | 0x3ebb84 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x374, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x374, 4) | inferred |
| 351 | 0x3ebb84 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x374, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x374, 4) | inferred |
| 352 | 0x3ebb84 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x374, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x374, 4) | inferred |
| 353 | 0x3ebb84 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x374, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x374, 4) | inferred |
| 354 | 0x3ebb84 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x374, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x374, 4) | inferred |
| 355 | 0x3ebb84 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x374, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x374, 4) | inferred |
| 356 | 0x3ebb84 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x374, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x374, 4) | inferred |
| 357 | 0x3ebb88 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 358 | 0x3ebb88 | (unique, 0x10000359, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x10000359, 4) | (ram, 0x9b4610, 4) | inferred |
| 359 | 0x3ebb90 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 360 | 0x3ebb90 | (unique, 0x100003b2, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100003b2, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 361 | 0x3ebb90 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 362 | 0x3ebb90 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 363 | 0x3ebb90 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 364 | 0x3ebb90 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 365 | 0x3ebb90 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 366 | 0x3ebb90 | (unique, 0x72200, 1) = cast((unique, 0x100003b2, 1)) | (unique, 0x72200, 1) | (unique, 0x100003b2, 1) | inferred |
| 367 | 0x3ebb94 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 368 | 0x3ebb94 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebb88, 1) |  | (ram, 0x3ebb88, 1), (unique, 0x31300, 1) | inferred |
| 369 | 0x3ebb98 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 370 | 0x3ebb98 | (register, 0x4040, 4) = phi((unique, 0x10000359, 4), (unique, 0x10000355, 4)) | (register, 0x4040, 4) | (unique, 0x10000359, 4), (unique, 0x10000355, 4) | inferred |
| 371 | 0x3ebb98 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 372 | 0x3ebb98 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 373 | 0x3ebb98 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 374 | 0x3ebb98 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 375 | 0x3ebb98 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 376 | 0x3ebb98 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 377 | 0x3ebb98 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 378 | 0x3ebb9c | if ((register, 0x108, 1)) goto (ram, 0x3ebb84, 1) |  | (ram, 0x3ebb84, 1), (register, 0x108, 1) | inferred |
| 379 | 0x3ebba0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 380 | 0x3ebba0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 381 | 0x3ebba0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 382 | 0x3ebba0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 383 | 0x3ebba0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 384 | 0x3ebba0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 385 | 0x3ebba0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 386 | 0x3ebba8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 387 | 0x3ebba8 | (unique, 0x100003b3, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x100003b3, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 388 | 0x3ebba8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 389 | 0x3ebba8 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 390 | 0x3ebba8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 391 | 0x3ebba8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 392 | 0x3ebba8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 393 | 0x3ebba8 | (unique, 0x72200, 1) = cast((unique, 0x100003b3, 1)) | (unique, 0x72200, 1) | (unique, 0x100003b3, 1) | inferred |
| 394 | 0x3ebbac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 395 | 0x3ebbac | if ((unique, 0x31300, 1)) goto (ram, 0x3ebba0, 1) |  | (ram, 0x3ebba0, 1), (unique, 0x31300, 1) | inferred |
| 396 | 0x3ebbb0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 397 | 0x3ebbb8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 398 | 0x3ebbb8 | (unique, 0x100003b4, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x100003b4, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 399 | 0x3ebbb8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 400 | 0x3ebbb8 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 401 | 0x3ebbb8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 402 | 0x3ebbb8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 403 | 0x3ebbb8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 404 | 0x3ebbb8 | (unique, 0x72200, 1) = cast((unique, 0x100003b4, 1)) | (unique, 0x72200, 1) | (unique, 0x100003b4, 1) | inferred |
| 405 | 0x3ebbbc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 406 | 0x3ebbbc | if ((unique, 0x31300, 1)) goto (ram, 0x3ebbb0, 1) |  | (ram, 0x3ebbb0, 1), (unique, 0x31300, 1) | inferred |
| 407 | 0x3ebbc8 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 408 | 0x3ebbcc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 409 | 0x3ebbd0 | if ((register, 0x105, 1)) goto (ram, 0x3ebbec, 1) |  | (ram, 0x3ebbec, 1), (register, 0x105, 1) | inferred |
| 410 | 0x3ebbdc | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 411 | 0x3ebbdc | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 412 | 0x3ebbe0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 413 | 0x3ebbe0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 414 | 0x3ebbe0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 415 | 0x3ebbe0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 416 | 0x3ebbe0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 417 | 0x3ebbe0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 418 | 0x3ebbe0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 419 | 0x3ebbe4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 420 | 0x3ebbe4 | (unique, 0x100003b5, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x100003b5, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 421 | 0x3ebbe4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 422 | 0x3ebbe4 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 423 | 0x3ebbe4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 424 | 0x3ebbe4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 425 | 0x3ebbe4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x308, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x308, 4) | inferred |
| 426 | 0x3ebbe4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 427 | 0x3ebbe4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x308, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x308, 4) | inferred |
| 428 | 0x3ebbe4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 429 | 0x3ebbe4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x308, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x308, 4) | inferred |
| 430 | 0x3ebbe4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 431 | 0x3ebbe4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x308, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x308, 4) | inferred |
| 432 | 0x3ebbe4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 433 | 0x3ebbe4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x308, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x308, 4) | inferred |
| 434 | 0x3ebbe4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 435 | 0x3ebbe4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x308, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x308, 4) | inferred |
| 436 | 0x3ebbe4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 437 | 0x3ebbe4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x308, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x308, 4) | inferred |
| 438 | 0x3ebbe4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 439 | 0x3ebbe4 | (unique, 0x72200, 1) = cast((unique, 0x100003b5, 1)) | (unique, 0x72200, 1) | (unique, 0x100003b5, 1) | inferred |
| 440 | 0x3ebbe8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 441 | 0x3ebbe8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebbe0, 1) |  | (ram, 0x3ebbe0, 1), (unique, 0x31300, 1) | inferred |
| 442 | 0x3ebbec | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 443 | 0x3ebbec | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 444 | 0x3ebbec | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 445 | 0x3ebbec | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 446 | 0x3ebbec | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 447 | 0x3ebbec | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 448 | 0x3ebbec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 449 | 0x3ebbf0 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 450 | 0x3ebbf0 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 451 | 0x3ebbf4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 452 | 0x3ebbf4 | (unique, 0x100003b6, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x100003b6, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 453 | 0x3ebbf4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 454 | 0x3ebbf4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 455 | 0x3ebbf4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 456 | 0x3ebbf4 | (ram, 0x9b4600, 4) = phi((unique, 0x1000035d, 4), (unique, 0x10000361, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000035d, 4), (unique, 0x10000361, 4) | inferred |
| 457 | 0x3ebbf4 | (unique, 0x1000035d, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x1000035d, 4) | (ram, 0x9b4600, 4) | inferred |
| 458 | 0x3ebbf4 | (unique, 0x10000361, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000361, 4) | (unique, 0x7a800, 4) | inferred |
| 459 | 0x3ebbf4 | (unique, 0x72200, 1) = cast((unique, 0x100003b6, 1)) | (unique, 0x72200, 1) | (unique, 0x100003b6, 1) | inferred |
| 460 | 0x3ebbf8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 461 | 0x3ebbf8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ebbec, 1) |  | (ram, 0x3ebbec, 1), (unique, 0x31300, 1) | inferred |
| 462 | 0x3ebbfc | if ((register, 0x108, 1)) goto (ram, 0x3ebc10, 1) |  | (ram, 0x3ebc10, 1), (register, 0x108, 1) | inferred |
| 463 | 0x3ebc00 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 464 | 0x3ebc08 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 465 | 0x3ebc08 | (unique, 0x100003b7, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x100003b7, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 466 | 0x3ebc08 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 467 | 0x3ebc08 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 468 | 0x3ebc08 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 469 | 0x3ebc08 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 470 | 0x3ebc08 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 471 | 0x3ebc08 | (unique, 0x72200, 1) = cast((unique, 0x100003b7, 1)) | (unique, 0x72200, 1) | (unique, 0x100003b7, 1) | inferred |
| 472 | 0x3ebc0c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 473 | 0x3ebc0c | if ((unique, 0x31300, 1)) goto (ram, 0x3ebc00, 1) |  | (ram, 0x3ebc00, 1), (unique, 0x31300, 1) | inferred |
| 474 | 0x3ebc10 | (unique, 0xc200, 8) = ptradd((unique, 0x100001aa, 8), (const, 0xf1, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001aa, 8), (const, 0xf1, 8), (const, 0x1, 8) | inferred |
| 475 | 0x3ebc10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003b8, 8) | exact |
| 476 | 0x3ebc10 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 477 | 0x3ebc10 | (unique, 0x100003b8, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100003b8, 8) | (unique, 0xc200, 8) | inferred |
| 478 | 0x3ebc14 | (unique, 0x100003c0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100003c0, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 479 | 0x3ebc14 | (register, 0x4040, 8) = cast((unique, 0x100003c0, 8)) | (register, 0x4040, 8) | (unique, 0x100003c0, 8) | inferred |
| 480 | 0x3ebc18 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 481 | 0x3ebc18 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x340, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x340, 4) | inferred |
| 482 | 0x3ebc18 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x340, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x340, 4) | inferred |
| 483 | 0x3ebc18 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x340, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x340, 4) | inferred |
| 484 | 0x3ebc18 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x340, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x340, 4) | inferred |
| 485 | 0x3ebc18 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x340, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x340, 4) | inferred |
| 486 | 0x3ebc18 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x340, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x340, 4) | inferred |
| 487 | 0x3ebc18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x340, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x340, 4) | inferred |
| 488 | 0x3ebc1c | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 489 | 0x3ebc1c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 490 | 0x3ebc1c | (register, 0x40c0, 8) = phi((unique, 0x10000185, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (unique, 0x10000185, 8), (register, 0x40c0, 8) | inferred |
| 491 | 0x3ebc20 | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x55, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x55, 1) | inferred |
| 492 | 0x3ebc24 | if ((register, 0x108, 1)) goto (ram, 0x3ebc1c, 1) |  | (ram, 0x3ebc1c, 1), (register, 0x108, 1) | inferred |
| 493 | 0x3ebc2c | (ram, 0x32dd10, 8)((register, 0x40c0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40c0, 8) | inferred |
| 494 | 0x3ebc2c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x351, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x351, 4) | inferred |
| 495 | 0x3ebc2c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x351, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x351, 4) | inferred |
| 496 | 0x3ebc2c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x351, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x351, 4) | inferred |
| 497 | 0x3ebc2c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x351, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x351, 4) | inferred |
| 498 | 0x3ebc2c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x351, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x351, 4) | inferred |
| 499 | 0x3ebc2c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x351, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x351, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 110 | **Edges:** 175

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb9a8\n0x3eb9d8"]
    BB1["Block 1\n0x3ebc70\n0x3ebc8c"]
    BB2["Block 2\n0x3eb9dc\n0x3eba00"]
    BB3["Block 3\n0x3eba04\n0x3eba04"]
    BB4["Block 4\n0x3ebe20\n0x3ebe2c"]
    BB5["Block 5\n0x3ebe30\n0x3ebe34"]
    BB6["Block 6\n0x3ebe3c\n0x3ebe40"]
    BB7["Block 7\n0x3ebe58\n0x3ebe5c"]
    BB8["Block 8\n0x3ebe44\n0x3ebe44"]
    BB9["Block 9\n0x3ebe44\n0x3ebe44"]
    BB10["Block 10\n0x3ebe44\n0x3ebe48"]
    BB11["Block 11\n0x3eba08\n0x3eba0c"]
    BB12["Block 12\n0x3ebe50\n0x3ebe54"]
    BB13["Block 13\n0x3eba10\n0x3eba10"]
    BB14["Block 14\n0x3eba14\n0x3eba20"]
    BB15["Block 15\n0x3eba24\n0x3eba2c"]
    BB16["Block 16\n0x3eba2c\n0x3eba2c"]
    BB17["Block 17\n0x3eba30\n0x3eba38"]
    BB18["Block 18\n0x3eba3c\n0x3eba58"]
    BB19["Block 19\n0x3ebc90\n0x3ebc90"]
    BB20["Block 20\n0x3ebc94\n0x3ebc9c"]
    BB21["Block 21\n0x3ebca0\n0x3ebca4"]
    BB22["Block 22\n0x3ebca8\n0x3ebcb4"]
    BB23["Block 23\n0x3ebcb8\n0x3ebcbc"]
    BB24["Block 24\n0x3ebcc4\n0x3ebcc8"]
    BB25["Block 25\n0x3ebcd8\n0x3ebcd8"]
    BB26["Block 26\n0x3ebccc\n0x3ebccc"]
    BB27["Block 27\n0x3ebccc\n0x3ebccc"]
    BB28["Block 28\n0x3ebccc\n0x3ebcd0"]
    BB29["Block 29\n0x3eba5c\n0x3ebac4"]
    BB30["Block 30\n0x3ebac8\n0x3ebae0"]
    BB31["Block 31\n0x3ebae4\n0x3ebaf8"]
    BB32["Block 32\n0x3ebcf8\n0x3ebd1c"]
    BB33["Block 33\n0x3ebd20\n0x3ebd28"]
    BB34["Block 34\n0x3ebd28\n0x3ebd28"]
    BB35["Block 35\n0x3ebd28\n0x3ebd30"]
    BB36["Block 36\n0x3ebd34\n0x3ebd40"]
    BB37["Block 37\n0x3ebdc8\n0x3ebdec"]
    BB38["Block 38\n0x3ebdf0\n0x3ebdf4"]
    BB39["Block 39\n0x3ebdfc\n0x3ebe00"]
    BB40["Block 40\n0x3ebe10\n0x3ebe18"]
    BB41["Block 41\n0x3ebe04\n0x3ebe04"]
    BB42["Block 42\n0x3ebe04\n0x3ebe04"]
    BB43["Block 43\n0x3ebe04\n0x3ebe08"]
    BB44["Block 44\n0x3ebd44\n0x3ebd48"]
    BB45["Block 45\n0x3ebd4c\n0x3ebd50"]
    BB46["Block 46\n0x3ebd54\n0x3ebd54"]
    BB47["Block 47\n0x3ebd58\n0x3ebd64"]
    BB48["Block 48\n0x3ebe60\n0x3ebe7c"]
    BB49["Block 49\n0x3ebd68\n0x3ebd88"]
    BB50["Block 50\n0x3ebd8c\n0x3ebda0"]
    BB51["Block 51\n0x3ebb00\n0x3ebb04"]
    BB52["Block 52\n0x3ebb04\n0x3ebb04"]
    BB53["Block 53\n0x3ebb04\n0x3ebb08"]
    BB54["Block 54\n0x3ebb24\n0x3ebb28"]
    BB55["Block 55\n0x3ebb10\n0x3ebb10"]
    BB56["Block 56\n0x3ebb14\n0x3ebb1c"]
    BB57["Block 57\n0x3ebb1c\n0x3ebb1c"]
    BB58["Block 58\n0x3ebb1c\n0x3ebb20"]
    BB59["Block 59\n0x3ebb2c\n0x3ebb34"]
    BB60["Block 60\n0x3ebb34\n0x3ebb34"]
    BB61["Block 61\n0x3ebb34\n0x3ebb38"]
    BB62["Block 62\n0x3ebb54\n0x3ebb58"]
    BB63["Block 63\n0x3ebb40\n0x3ebb40"]
    BB64["Block 64\n0x3ebb44\n0x3ebb4c"]
    BB65["Block 65\n0x3ebb4c\n0x3ebb4c"]
    BB66["Block 66\n0x3ebb4c\n0x3ebb50"]
    BB67["Block 67\n0x3ebb5c\n0x3ebb64"]
    BB68["Block 68\n0x3ebb64\n0x3ebb64"]
    BB69["Block 69\n0x3ebb64\n0x3ebb68"]
    BB70["Block 70\n0x3ebb6c\n0x3ebb6c"]
    BB71["Block 71\n0x3ebb70\n0x3ebb78"]
    BB72["Block 72\n0x3ebb78\n0x3ebb78"]
    BB73["Block 73\n0x3ebb78\n0x3ebb7c"]
    BB74["Block 74\n0x3ebb98\n0x3ebb9c"]
    BB75["Block 75\n0x3ebb84\n0x3ebb84"]
    BB76["Block 76\n0x3ebb88\n0x3ebb90"]
    BB77["Block 77\n0x3ebb90\n0x3ebb90"]
    BB78["Block 78\n0x3ebb90\n0x3ebb94"]
    BB79["Block 79\n0x3ebba0\n0x3ebba8"]
    BB80["Block 80\n0x3ebba8\n0x3ebba8"]
    BB81["Block 81\n0x3ebba8\n0x3ebbac"]
    BB82["Block 82\n0x3ebbb0\n0x3ebbb8"]
    BB83["Block 83\n0x3ebbb8\n0x3ebbb8"]
    BB84["Block 84\n0x3ebbb8\n0x3ebbbc"]
    BB85["Block 85\n0x3ebbc0\n0x3ebbd0"]
    BB86["Block 86\n0x3ebbd4\n0x3ebbdc"]
    BB87["Block 87\n0x3ebbe0\n0x3ebbe4"]
    BB88["Block 88\n0x3ebbe4\n0x3ebbe4"]
    BB89["Block 89\n0x3ebbe4\n0x3ebbe8"]
    BB90["Block 90\n0x3ebbec\n0x3ebbf4"]
    BB91["Block 91\n0x3ebbf4\n0x3ebbf4"]
    BB92["Block 92\n0x3ebbf4\n0x3ebbf8"]
    BB93["Block 93\n0x3ebbfc\n0x3ebbfc"]
    BB94["Block 94\n0x3ebc00\n0x3ebc08"]
    BB95["Block 95\n0x3ebc08\n0x3ebc08"]
    BB96["Block 96\n0x3ebc08\n0x3ebc0c"]
    BB97["Block 97\n0x3ebc10\n0x3ebc18"]
    BB98["Block 98\n0x3ebc1c\n0x3ebc24"]
    BB99["Block 99\n0x3ebc28\n0x3ebc40"]
    BB100["Block 100\n0x3ebc44\n0x3ebc48"]
    BB101["Block 101\n0x3ebc4c\n0x3ebc50"]
    BB102["Block 102\n0x3ebc64\n0x3ebc68"]
    BB103["Block 103\n0x3ebc54\n0x3ebc54"]
    BB104["Block 104\n0x3ebc54\n0x3ebc54"]
    BB105["Block 105\n0x3ebc54\n0x3ebc58"]
    BB106["Block 106\n0x3ebc5c\n0x3ebc5c"]
    BB107["Block 107\n0x3ebcdc\n0x3ebce0"]
    BB108["Block 108\n0x3ebce4\n0x3ebcf0"]
    BB109["Block 109\n0x3ebda4\n0x3ebdc4"]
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
    BB7 -->|"fallthrough"| BB109
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB6
    BB10 -->|"branch true"| BB109
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB32
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB22
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB29
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"fallthrough"| BB107
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB24
    BB28 -->|"branch true"| BB107
    BB29 -->|"branch false"| BB51
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB51
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB14
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB45
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB108
    BB40 -->|"branch true"| BB109
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB39
    BB43 -->|"branch true"| BB107
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB47
    BB50 -->|"fallthrough"| BB109
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB59
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB54
    BB58 -->|"branch true"| BB56
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB59
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB62
    BB66 -->|"branch true"| BB64
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB67
    BB70 -->|"branch false"| BB79
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB71
    BB74 -->|"branch false"| BB79
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB74
    BB78 -->|"branch true"| BB76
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
    BB85 -->|"branch false"| BB90
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB87
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB90
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB94
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB98
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB105
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB3
    BB102 -->|"branch true"| BB107
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB101
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB3
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb9a8 | 0x3eb9d8 | 0 | 2 |
| 1 | 0x3ebc70 | 0x3ebc8c | 1 | 0 |
| 2 | 0x3eb9dc | 0x3eba00 | 1 | 1 |
| 3 | 0x3eba04 | 0x3eba04 | 3 | 2 |
| 4 | 0x3ebe20 | 0x3ebe2c | 1 | 2 |
| 5 | 0x3ebe30 | 0x3ebe34 | 1 | 1 |
| 6 | 0x3ebe3c | 0x3ebe40 | 3 | 2 |
| 7 | 0x3ebe58 | 0x3ebe5c | 1 | 1 |
| 8 | 0x3ebe44 | 0x3ebe44 | 1 | 2 |
| 9 | 0x3ebe44 | 0x3ebe44 | 1 | 1 |
| 10 | 0x3ebe44 | 0x3ebe48 | 2 | 2 |
| 11 | 0x3eba08 | 0x3eba0c | 1 | 2 |
| 12 | 0x3ebe50 | 0x3ebe54 | 1 | 1 |
| 13 | 0x3eba10 | 0x3eba10 | 1 | 1 |
| 14 | 0x3eba14 | 0x3eba20 | 2 | 2 |
| 15 | 0x3eba24 | 0x3eba2c | 1 | 1 |
| 16 | 0x3eba2c | 0x3eba2c | 2 | 2 |
| 17 | 0x3eba30 | 0x3eba38 | 1 | 1 |
| 18 | 0x3eba3c | 0x3eba58 | 1 | 2 |
| 19 | 0x3ebc90 | 0x3ebc90 | 1 | 1 |
| 20 | 0x3ebc94 | 0x3ebc9c | 2 | 2 |
| 21 | 0x3ebca0 | 0x3ebca4 | 1 | 1 |
| 22 | 0x3ebca8 | 0x3ebcb4 | 2 | 2 |
| 23 | 0x3ebcb8 | 0x3ebcbc | 1 | 1 |
| 24 | 0x3ebcc4 | 0x3ebcc8 | 3 | 2 |
| 25 | 0x3ebcd8 | 0x3ebcd8 | 1 | 1 |
| 26 | 0x3ebccc | 0x3ebccc | 1 | 2 |
| 27 | 0x3ebccc | 0x3ebccc | 1 | 1 |
| 28 | 0x3ebccc | 0x3ebcd0 | 2 | 2 |
| 29 | 0x3eba5c | 0x3ebac4 | 1 | 2 |
| 30 | 0x3ebac8 | 0x3ebae0 | 1 | 2 |
| 31 | 0x3ebae4 | 0x3ebaf8 | 1 | 2 |
| 32 | 0x3ebcf8 | 0x3ebd1c | 2 | 2 |
| 33 | 0x3ebd20 | 0x3ebd28 | 1 | 2 |
| 34 | 0x3ebd28 | 0x3ebd28 | 1 | 1 |
| 35 | 0x3ebd28 | 0x3ebd30 | 2 | 2 |
| 36 | 0x3ebd34 | 0x3ebd40 | 1 | 2 |
| 37 | 0x3ebdc8 | 0x3ebdec | 2 | 2 |
| 38 | 0x3ebdf0 | 0x3ebdf4 | 1 | 1 |
| 39 | 0x3ebdfc | 0x3ebe00 | 3 | 2 |
| 40 | 0x3ebe10 | 0x3ebe18 | 1 | 2 |
| 41 | 0x3ebe04 | 0x3ebe04 | 1 | 2 |
| 42 | 0x3ebe04 | 0x3ebe04 | 1 | 1 |
| 43 | 0x3ebe04 | 0x3ebe08 | 2 | 2 |
| 44 | 0x3ebd44 | 0x3ebd48 | 1 | 1 |
| 45 | 0x3ebd4c | 0x3ebd50 | 2 | 2 |
| 46 | 0x3ebd54 | 0x3ebd54 | 1 | 1 |
| 47 | 0x3ebd58 | 0x3ebd64 | 2 | 2 |
| 48 | 0x3ebe60 | 0x3ebe7c | 1 | 0 |
| 49 | 0x3ebd68 | 0x3ebd88 | 1 | 2 |
| 50 | 0x3ebd8c | 0x3ebda0 | 2 | 1 |
| 51 | 0x3ebb00 | 0x3ebb04 | 3 | 2 |
| 52 | 0x3ebb04 | 0x3ebb04 | 1 | 1 |
| 53 | 0x3ebb04 | 0x3ebb08 | 2 | 2 |
| 54 | 0x3ebb24 | 0x3ebb28 | 2 | 2 |
| 55 | 0x3ebb10 | 0x3ebb10 | 1 | 1 |
| 56 | 0x3ebb14 | 0x3ebb1c | 2 | 2 |
| 57 | 0x3ebb1c | 0x3ebb1c | 1 | 1 |
| 58 | 0x3ebb1c | 0x3ebb20 | 2 | 2 |
| 59 | 0x3ebb2c | 0x3ebb34 | 2 | 2 |
| 60 | 0x3ebb34 | 0x3ebb34 | 1 | 1 |
| 61 | 0x3ebb34 | 0x3ebb38 | 2 | 2 |
| 62 | 0x3ebb54 | 0x3ebb58 | 2 | 2 |
| 63 | 0x3ebb40 | 0x3ebb40 | 1 | 1 |
| 64 | 0x3ebb44 | 0x3ebb4c | 2 | 2 |
| 65 | 0x3ebb4c | 0x3ebb4c | 1 | 1 |
| 66 | 0x3ebb4c | 0x3ebb50 | 2 | 2 |
| 67 | 0x3ebb5c | 0x3ebb64 | 2 | 2 |
| 68 | 0x3ebb64 | 0x3ebb64 | 1 | 1 |
| 69 | 0x3ebb64 | 0x3ebb68 | 2 | 2 |
| 70 | 0x3ebb6c | 0x3ebb6c | 1 | 2 |
| 71 | 0x3ebb70 | 0x3ebb78 | 2 | 2 |
| 72 | 0x3ebb78 | 0x3ebb78 | 1 | 1 |
| 73 | 0x3ebb78 | 0x3ebb7c | 2 | 2 |
| 74 | 0x3ebb98 | 0x3ebb9c | 2 | 2 |
| 75 | 0x3ebb84 | 0x3ebb84 | 1 | 1 |
| 76 | 0x3ebb88 | 0x3ebb90 | 2 | 2 |
| 77 | 0x3ebb90 | 0x3ebb90 | 1 | 1 |
| 78 | 0x3ebb90 | 0x3ebb94 | 2 | 2 |
| 79 | 0x3ebba0 | 0x3ebba8 | 3 | 2 |
| 80 | 0x3ebba8 | 0x3ebba8 | 1 | 1 |
| 81 | 0x3ebba8 | 0x3ebbac | 2 | 2 |
| 82 | 0x3ebbb0 | 0x3ebbb8 | 2 | 2 |
| 83 | 0x3ebbb8 | 0x3ebbb8 | 1 | 1 |
| 84 | 0x3ebbb8 | 0x3ebbbc | 2 | 2 |
| 85 | 0x3ebbc0 | 0x3ebbd0 | 1 | 2 |
| 86 | 0x3ebbd4 | 0x3ebbdc | 1 | 1 |
| 87 | 0x3ebbe0 | 0x3ebbe4 | 2 | 2 |
| 88 | 0x3ebbe4 | 0x3ebbe4 | 1 | 1 |
| 89 | 0x3ebbe4 | 0x3ebbe8 | 2 | 2 |
| 90 | 0x3ebbec | 0x3ebbf4 | 3 | 2 |
| 91 | 0x3ebbf4 | 0x3ebbf4 | 1 | 1 |
| 92 | 0x3ebbf4 | 0x3ebbf8 | 2 | 2 |
| 93 | 0x3ebbfc | 0x3ebbfc | 1 | 2 |
| 94 | 0x3ebc00 | 0x3ebc08 | 2 | 2 |
| 95 | 0x3ebc08 | 0x3ebc08 | 1 | 1 |
| 96 | 0x3ebc08 | 0x3ebc0c | 2 | 2 |
| 97 | 0x3ebc10 | 0x3ebc18 | 2 | 1 |
| 98 | 0x3ebc1c | 0x3ebc24 | 2 | 2 |
| 99 | 0x3ebc28 | 0x3ebc40 | 1 | 2 |
| 100 | 0x3ebc44 | 0x3ebc48 | 1 | 1 |
| 101 | 0x3ebc4c | 0x3ebc50 | 3 | 2 |
| 102 | 0x3ebc64 | 0x3ebc68 | 1 | 2 |
| 103 | 0x3ebc54 | 0x3ebc54 | 1 | 2 |
| 104 | 0x3ebc54 | 0x3ebc54 | 1 | 1 |
| 105 | 0x3ebc54 | 0x3ebc58 | 2 | 2 |
| 106 | 0x3ebc5c | 0x3ebc5c | 1 | 2 |
| 107 | 0x3ebcdc | 0x3ebce0 | 5 | 2 |
| 108 | 0x3ebce4 | 0x3ebcf0 | 2 | 1 |
| 109 | 0x3ebda4 | 0x3ebdc4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 89 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb9a8\n0x3eb9db"]
    BB1["Block 1\n0x3eb9dc\n0x3eba03"]
    BB2["Block 2\n0x3eba04\n0x3eba07"]
    BB3["Block 3\n0x3eba08\n0x3eba0f"]
    BB4["Block 4\n0x3eba10\n0x3eba13"]
    BB5["Block 5\n0x3eba14\n0x3eba23"]
    BB6["Block 6\n0x3eba24\n0x3eba2f"]
    BB7["Block 7\n0x3eba30\n0x3eba3b"]
    BB8["Block 8\n0x3eba3c\n0x3eba5b"]
    BB9["Block 9\n0x3eba5c\n0x3ebac7"]
    BB10["Block 10\n0x3ebac8\n0x3ebae3"]
    BB11["Block 11\n0x3ebae4\n0x3ebafb"]
    BB12["Block 12\n0x3ebafc\n0x3ebaff"]
    BB13["Block 13\n0x3ebb00\n0x3ebb0b"]
    BB14["Block 14\n0x3ebb0c\n0x3ebb0f"]
    BB15["Block 15\n0x3ebb10\n0x3ebb13"]
    BB16["Block 16\n0x3ebb14\n0x3ebb23"]
    BB17["Block 17\n0x3ebb24\n0x3ebb2b"]
    BB18["Block 18\n0x3ebb2c\n0x3ebb3b"]
    BB19["Block 19\n0x3ebb3c\n0x3ebb3f"]
    BB20["Block 20\n0x3ebb40\n0x3ebb43"]
    BB21["Block 21\n0x3ebb44\n0x3ebb53"]
    BB22["Block 22\n0x3ebb54\n0x3ebb5b"]
    BB23["Block 23\n0x3ebb5c\n0x3ebb6b"]
    BB24["Block 24\n0x3ebb6c\n0x3ebb6f"]
    BB25["Block 25\n0x3ebb70\n0x3ebb7f"]
    BB26["Block 26\n0x3ebb80\n0x3ebb83"]
    BB27["Block 27\n0x3ebb84\n0x3ebb87"]
    BB28["Block 28\n0x3ebb88\n0x3ebb97"]
    BB29["Block 29\n0x3ebb98\n0x3ebb9f"]
    BB30["Block 30\n0x3ebba0\n0x3ebbaf"]
    BB31["Block 31\n0x3ebbb0\n0x3ebbbf"]
    BB32["Block 32\n0x3ebbc0\n0x3ebbd3"]
    BB33["Block 33\n0x3ebbd4\n0x3ebbdf"]
    BB34["Block 34\n0x3ebbe0\n0x3ebbeb"]
    BB35["Block 35\n0x3ebbec\n0x3ebbfb"]
    BB36["Block 36\n0x3ebbfc\n0x3ebbff"]
    BB37["Block 37\n0x3ebc00\n0x3ebc0f"]
    BB38["Block 38\n0x3ebc10\n0x3ebc1b"]
    BB39["Block 39\n0x3ebc1c\n0x3ebc27"]
    BB40["Block 40\n0x3ebc28\n0x3ebc43"]
    BB41["Block 41\n0x3ebc44\n0x3ebc4b"]
    BB42["Block 42\n0x3ebc4c\n0x3ebc53"]
    BB43["Block 43\n0x3ebc54\n0x3ebc5b"]
    BB44["Block 44\n0x3ebc5c\n0x3ebc5f"]
    BB45["Block 45\n0x3ebc60\n0x3ebc63"]
    BB46["Block 46\n0x3ebc64\n0x3ebc6b"]
    BB47["Block 47\n0x3ebc6c\n0x3ebc6f"]
    BB48["Block 48\n0x3ebc70\n0x3ebc8f"]
    BB49["Block 49\n0x3ebc90\n0x3ebc93"]
    BB50["Block 50\n0x3ebc94\n0x3ebc9f"]
    BB51["Block 51\n0x3ebca0\n0x3ebca7"]
    BB52["Block 52\n0x3ebca8\n0x3ebcb7"]
    BB53["Block 53\n0x3ebcb8\n0x3ebcbf"]
    BB54["Block 54\n0x3ebcc0\n0x3ebcc3"]
    BB55["Block 55\n0x3ebcc4\n0x3ebccb"]
    BB56["Block 56\n0x3ebccc\n0x3ebcd3"]
    BB57["Block 57\n0x3ebcd4\n0x3ebcd7"]
    BB58["Block 58\n0x3ebcd8\n0x3ebcdb"]
    BB59["Block 59\n0x3ebcdc\n0x3ebce3"]
    BB60["Block 60\n0x3ebce4\n0x3ebcf3"]
    BB61["Block 61\n0x3ebcf4\n0x3ebcf7"]
    BB62["Block 62\n0x3ebcf8\n0x3ebd1f"]
    BB63["Block 63\n0x3ebd20\n0x3ebd33"]
    BB64["Block 64\n0x3ebd34\n0x3ebd43"]
    BB65["Block 65\n0x3ebd44\n0x3ebd4b"]
    BB66["Block 66\n0x3ebd4c\n0x3ebd53"]
    BB67["Block 67\n0x3ebd54\n0x3ebd57"]
    BB68["Block 68\n0x3ebd58\n0x3ebd67"]
    BB69["Block 69\n0x3ebd68\n0x3ebd8b"]
    BB70["Block 70\n0x3ebd8c\n0x3ebda3"]
    BB71["Block 71\n0x3ebda4\n0x3ebdc7"]
    BB72["Block 72\n0x3ebdc8\n0x3ebdef"]
    BB73["Block 73\n0x3ebdf0\n0x3ebdf7"]
    BB74["Block 74\n0x3ebdf8\n0x3ebdfb"]
    BB75["Block 75\n0x3ebdfc\n0x3ebe03"]
    BB76["Block 76\n0x3ebe04\n0x3ebe0b"]
    BB77["Block 77\n0x3ebe0c\n0x3ebe0f"]
    BB78["Block 78\n0x3ebe10\n0x3ebe1b"]
    BB79["Block 79\n0x3ebe1c\n0x3ebe1f"]
    BB80["Block 80\n0x3ebe20\n0x3ebe2f"]
    BB81["Block 81\n0x3ebe30\n0x3ebe37"]
    BB82["Block 82\n0x3ebe38\n0x3ebe3b"]
    BB83["Block 83\n0x3ebe3c\n0x3ebe43"]
    BB84["Block 84\n0x3ebe44\n0x3ebe4b"]
    BB85["Block 85\n0x3ebe4c\n0x3ebe4f"]
    BB86["Block 86\n0x3ebe50\n0x3ebe57"]
    BB87["Block 87\n0x3ebe58\n0x3ebe5f"]
    BB88["Block 88\n0x3ebe60\n0x3ebe7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB80
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB86
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB52
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB49
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB5
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB61
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB2
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB59
    BB46 -->|"CONDITIONAL JUMP"| BB2
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB55
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB59
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB71
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB71
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB72
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB72
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB88
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB75
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB59
    BB78 -->|"CONDITIONAL JUMP"| BB60
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB71
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB87
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB83
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB71
    BB86 -->|"UNCONDITIONAL JUMP"| BB62
    BB87 -->|"UNCONDITIONAL JUMP"| BB71
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb9a8 | 0x3eb9db | 13 |
| 1 | 0x3eb9dc | 0x3eba03 | 10 |
| 2 | 0x3eba04 | 0x3eba07 | 1 |
| 3 | 0x3eba08 | 0x3eba0f | 2 |
| 4 | 0x3eba10 | 0x3eba13 | 1 |
| 5 | 0x3eba14 | 0x3eba23 | 4 |
| 6 | 0x3eba24 | 0x3eba2f | 3 |
| 7 | 0x3eba30 | 0x3eba3b | 3 |
| 8 | 0x3eba3c | 0x3eba5b | 8 |
| 9 | 0x3eba5c | 0x3ebac7 | 27 |
| 10 | 0x3ebac8 | 0x3ebae3 | 7 |
| 11 | 0x3ebae4 | 0x3ebafb | 6 |
| 12 | 0x3ebafc | 0x3ebaff | 1 |
| 13 | 0x3ebb00 | 0x3ebb0b | 3 |
| 14 | 0x3ebb0c | 0x3ebb0f | 1 |
| 15 | 0x3ebb10 | 0x3ebb13 | 1 |
| 16 | 0x3ebb14 | 0x3ebb23 | 4 |
| 17 | 0x3ebb24 | 0x3ebb2b | 2 |
| 18 | 0x3ebb2c | 0x3ebb3b | 4 |
| 19 | 0x3ebb3c | 0x3ebb3f | 1 |
| 20 | 0x3ebb40 | 0x3ebb43 | 1 |
| 21 | 0x3ebb44 | 0x3ebb53 | 4 |
| 22 | 0x3ebb54 | 0x3ebb5b | 2 |
| 23 | 0x3ebb5c | 0x3ebb6b | 4 |
| 24 | 0x3ebb6c | 0x3ebb6f | 1 |
| 25 | 0x3ebb70 | 0x3ebb7f | 4 |
| 26 | 0x3ebb80 | 0x3ebb83 | 1 |
| 27 | 0x3ebb84 | 0x3ebb87 | 1 |
| 28 | 0x3ebb88 | 0x3ebb97 | 4 |
| 29 | 0x3ebb98 | 0x3ebb9f | 2 |
| 30 | 0x3ebba0 | 0x3ebbaf | 4 |
| 31 | 0x3ebbb0 | 0x3ebbbf | 4 |
| 32 | 0x3ebbc0 | 0x3ebbd3 | 5 |
| 33 | 0x3ebbd4 | 0x3ebbdf | 3 |
| 34 | 0x3ebbe0 | 0x3ebbeb | 3 |
| 35 | 0x3ebbec | 0x3ebbfb | 4 |
| 36 | 0x3ebbfc | 0x3ebbff | 1 |
| 37 | 0x3ebc00 | 0x3ebc0f | 4 |
| 38 | 0x3ebc10 | 0x3ebc1b | 3 |
| 39 | 0x3ebc1c | 0x3ebc27 | 3 |
| 40 | 0x3ebc28 | 0x3ebc43 | 7 |
| 41 | 0x3ebc44 | 0x3ebc4b | 2 |
| 42 | 0x3ebc4c | 0x3ebc53 | 2 |
| 43 | 0x3ebc54 | 0x3ebc5b | 2 |
| 44 | 0x3ebc5c | 0x3ebc5f | 1 |
| 45 | 0x3ebc60 | 0x3ebc63 | 1 |
| 46 | 0x3ebc64 | 0x3ebc6b | 2 |
| 47 | 0x3ebc6c | 0x3ebc6f | 1 |
| 48 | 0x3ebc70 | 0x3ebc8f | 8 |
| 49 | 0x3ebc90 | 0x3ebc93 | 1 |
| 50 | 0x3ebc94 | 0x3ebc9f | 3 |
| 51 | 0x3ebca0 | 0x3ebca7 | 2 |
| 52 | 0x3ebca8 | 0x3ebcb7 | 4 |
| 53 | 0x3ebcb8 | 0x3ebcbf | 2 |
| 54 | 0x3ebcc0 | 0x3ebcc3 | 1 |
| 55 | 0x3ebcc4 | 0x3ebccb | 2 |
| 56 | 0x3ebccc | 0x3ebcd3 | 2 |
| 57 | 0x3ebcd4 | 0x3ebcd7 | 1 |
| 58 | 0x3ebcd8 | 0x3ebcdb | 1 |
| 59 | 0x3ebcdc | 0x3ebce3 | 2 |
| 60 | 0x3ebce4 | 0x3ebcf3 | 4 |
| 61 | 0x3ebcf4 | 0x3ebcf7 | 1 |
| 62 | 0x3ebcf8 | 0x3ebd1f | 10 |
| 63 | 0x3ebd20 | 0x3ebd33 | 5 |
| 64 | 0x3ebd34 | 0x3ebd43 | 4 |
| 65 | 0x3ebd44 | 0x3ebd4b | 2 |
| 66 | 0x3ebd4c | 0x3ebd53 | 2 |
| 67 | 0x3ebd54 | 0x3ebd57 | 1 |
| 68 | 0x3ebd58 | 0x3ebd67 | 4 |
| 69 | 0x3ebd68 | 0x3ebd8b | 9 |
| 70 | 0x3ebd8c | 0x3ebda3 | 6 |
| 71 | 0x3ebda4 | 0x3ebdc7 | 9 |
| 72 | 0x3ebdc8 | 0x3ebdef | 10 |
| 73 | 0x3ebdf0 | 0x3ebdf7 | 2 |
| 74 | 0x3ebdf8 | 0x3ebdfb | 1 |
| 75 | 0x3ebdfc | 0x3ebe03 | 2 |
| 76 | 0x3ebe04 | 0x3ebe0b | 2 |
| 77 | 0x3ebe0c | 0x3ebe0f | 1 |
| 78 | 0x3ebe10 | 0x3ebe1b | 3 |
| 79 | 0x3ebe1c | 0x3ebe1f | 1 |
| 80 | 0x3ebe20 | 0x3ebe2f | 4 |
| 81 | 0x3ebe30 | 0x3ebe37 | 2 |
| 82 | 0x3ebe38 | 0x3ebe3b | 1 |
| 83 | 0x3ebe3c | 0x3ebe43 | 2 |
| 84 | 0x3ebe44 | 0x3ebe4b | 2 |
| 85 | 0x3ebe4c | 0x3ebe4f | 1 |
| 86 | 0x3ebe50 | 0x3ebe57 | 2 |
| 87 | 0x3ebe58 | 0x3ebe5f | 2 |
| 88 | 0x3ebe60 | 0x3ebe7f | 8 |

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
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 14 | 22 |
| 22 | 23 |
| 24 | 25 |
| 18 | 29 |
| 29 | 30 |
| 30 | 31 |
| 11 | 32 |
| 32 | 33 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 39 | 40 |
| 36 | 44 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 45 | 50 |
| 54 | 55 |
| 62 | 63 |
| 69 | 70 |
| 74 | 75 |
| 84 | 85 |
| 85 | 86 |
| 92 | 93 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 101 | 102 |
| 105 | 106 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | typedef ALsizei int |
| parameter | effectslots | ALuint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3296f0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000387, 8) |
| global_write | addr: (unique, 0x100002c1, 8) |
| global_write | addr: (unique, 0x100002c9, 8) |
| global_write | addr: (unique, 0x100002d1, 8) |
| global_write | addr: (unique, 0x100002d9, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100002e1, 8) |
| global_write | addr: (unique, 0x100002e9, 8) |
| global_write | addr: (unique, 0x100002f1, 8) |
| global_write | addr: (unique, 0x100002f9, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x3ec114, 8) |
| call_arg | callee: (ram, 0x3ec45c, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |

## Call Graph

```mermaid
flowchart LR
    alGenAuxiliaryEffectSlots["alGenAuxiliaryEffectSlots"]
    GetContextRef_callee["GetContextRef"]
    alGenAuxiliaryEffectSlots -->|"call"| GetContextRef_callee
    malloc_callee["malloc"]
    alGenAuxiliaryEffectSlots -->|"call"| malloc_callee
    memset_callee["memset"]
    alGenAuxiliaryEffectSlots -->|"call"| memset_callee
    calloc_callee["calloc"]
    alGenAuxiliaryEffectSlots -->|"call"| calloc_callee
    memset_callee["memset"]
    alGenAuxiliaryEffectSlots -->|"call"| memset_callee
    NewThunkEntry_callee["NewThunkEntry"]
    alGenAuxiliaryEffectSlots -->|"call"| NewThunkEntry_callee
    InsertUIntMapEntry_callee["InsertUIntMapEntry"]
    alGenAuxiliaryEffectSlots -->|"call"| InsertUIntMapEntry_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGenAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots --->|"indirect"| None_callee
    free_callee["free"]
    alGenAuxiliaryEffectSlots -->|"call"| free_callee
    raise_callee["raise"]
    alGenAuxiliaryEffectSlots -->|"call"| raise_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    free_callee["free"]
    alGenAuxiliaryEffectSlots -->|"call"| free_callee
    raise_callee["raise"]
    alGenAuxiliaryEffectSlots -->|"call"| raise_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    alDeleteAuxiliaryEffectSlots_callee["alDeleteAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots -->|"call"| alDeleteAuxiliaryEffectSlots_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots --->|"indirect"| None_callee
    realloc_callee["realloc"]
    alGenAuxiliaryEffectSlots -->|"call"| realloc_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGenAuxiliaryEffectSlots -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots --->|"indirect"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGenAuxiliaryEffectSlots -->|"call"| ALCcontext_DecRef_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots --->|"indirect"| None_callee
    raise_callee["raise"]
    alGenAuxiliaryEffectSlots -->|"call"| raise_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    raise_callee["raise"]
    alGenAuxiliaryEffectSlots -->|"call"| raise_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alGenAuxiliaryEffectSlots -->|"call"| None_callee
    __assert2_callee["__assert2"]
    alGenAuxiliaryEffectSlots -->|"call"| __assert2_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3eb9d0` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3eba18` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3eba48` | No | Yes | memset |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3eba54` | No | Yes | calloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3ebaac` | No | Yes | memset |
| `NewThunkEntry` | `—` | `0x3ec114` | `0x3ebab8` | No | No |  |
| `InsertUIntMapEntry` | `—` | `0x3ec45c` | `0x3ebad4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebb04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebb04` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ebb10` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebb1c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebb1c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebb34` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebb34` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ebb40` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebb4c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebb4c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebb64` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebb64` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebb78` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebb78` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ebb84` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebb90` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebb90` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebba8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebba8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebbb8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebbb8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebbe4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebbe4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebbf4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebbf4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebc08` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebc08` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ebc18` | Yes | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ebc2c` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ebc48` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebc54` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebc54` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ebc64` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ebca4` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ebcbc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebccc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebccc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ebcd8` | No | No |  |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` | `0x3ebcec` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ebd0c` | Yes | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3ebd3c` | No | Yes | realloc |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ebd60` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ebda0` | Yes | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ebdc4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ebddc` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ebdf4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebe04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebe04` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ebe10` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ebe34` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ebe44` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ebe44` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ebe58` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3ebe7c` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923408` | — | — | DATA | No | Yes |
| `0x86c0e8` | — | — | INDIRECTION | No | Yes |
| `0x89cf08` | — | — | DATA | No | Yes |
