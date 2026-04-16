# Function: `alDeleteAuxiliaryEffectSlots`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ec85c` |
| **Signature** | `ALvoid alDeleteAuxiliaryEffectSlots(ALsizei n, ALuint * effectslots)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 207 |
| **Body Range** | `0x3ec85c` .. `0x3ecb97` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:90
DWARF DIE: 201a14
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ec85c
 * Signature: ALvoid alDeleteAuxiliaryEffectSlots(ALsizei n, ALuint * effectslots)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: RemoveUIntMapKey @ 0x3ed044 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: long | long
 * TYPE: ulong | ulong
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alAuxEffectSlot.c:90
   DWARF DIE: 201a14
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alDeleteAuxiliaryEffectSlots(ALsizei n,ALuint *effectslots)

{
  ALenum *pAVar1;
  ALuint AVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  RefCount RVar7;
  ALCcontext *context;
  ALvoid *pAVar8;
  ALeffectslot *__s;
  ALenum AVar9;
  ALeffectslot **ppAVar10;
  long lVar11;
  ulong uVar12;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALsizei i@[???]
                       Unresolved local var: ALeffectslot * slot@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???] */
  if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003ecb74;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar5) {
        *pAVar1 = 0xa003;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  else if (n != 0) {
    lVar11 = 0;
    do {
      pAVar8 = LookupUIntMapKey(&context->EffectSlotMap,effectslots[lVar11]);
      if (pAVar8 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        goto LAB_003ecb2c;
      }
      if (*(int *)((long)pAVar8 + 0x2108) != 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        goto LAB_003ecb60;
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 < n);
    if (0 < n) {
      uVar12 = 0;
      do {
        __s = RemoveUIntMapKey(&context->EffectSlotMap,effectslots[uVar12]);
        if (__s != (ALeffectslot *)0x0) {
          AVar2 = __s->id;
          do {
                    /* Begin: inline void FreeThunkEntry(ALuint index)
                       Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            AVar9 = ThunkLock.read_entry_lock;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
            if (bVar5) {
              ThunkLock.read_entry_lock = 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          while (AVar9 == 1) {
            sched_yield();
            do {
              AVar9 = ThunkLock.read_entry_lock;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
              if (bVar5) {
                ThunkLock.read_entry_lock = 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            AVar9 = ThunkLock.read_lock;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
            if (bVar5) {
              ThunkLock.read_lock = 1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          while (AVar9 == 1) {
            sched_yield();
            do {
              AVar9 = ThunkLock.read_lock;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
              if (bVar5) {
                ThunkLock.read_lock = 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
            RVar7 = ThunkLock.read_count;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
            if (bVar5) {
              cVar4 = ExclusiveMonitorsStatus();
              ThunkLock.read_count = ThunkLock.read_count + 1;
            }
          } while (cVar4 != '\0');
          if (RVar7 == 0) {
            do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              AVar9 = ThunkLock.write_lock;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
              if (bVar5) {
                ThunkLock.write_lock = 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            while (AVar9 == 1) {
              sched_yield();
              do {
                AVar9 = ThunkLock.write_lock;
                cVar4 = '\x01';
                bVar5 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
                if (bVar5) {
                  ThunkLock.write_lock = 1;
                  cVar4 = ExclusiveMonitorsStatus();
                }
              } while (cVar4 != '\0');
            }
          }
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
            if (bVar5) {
              ThunkLock.read_lock = 0;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
            if (bVar5) {
              ThunkLock.read_entry_lock = 0;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          uVar6 = AVar2 - 1;
          if (uVar6 < ThunkArraySize) {
            pAVar1 = ThunkArray + uVar6;
            do {
                    /* Begin: inline int ExchangeInt(int * ptr, int newval) */
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
              if (bVar5) {
                *pAVar1 = 0;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
          do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
            RVar7 = ThunkLock.read_count - 1;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
            if (bVar5) {
              cVar4 = ExclusiveMonitorsStatus();
              ThunkLock.read_count = RVar7;
            }
          } while (cVar4 != '\0');
          if (RVar7 == 0) {
            do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
              if (bVar5) {
                ThunkLock.write_lock = 0;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
          }
                    /* Begin: inline ALvoid RemoveEffectSlotArray(ALCcontext * Context, ALeffectslot
                       * slot)
                       Unresolved local var: ALeffectslot * * slotlist@[???]
                       Unresolved local var: ALeffectslot * * slotlistend@[???]
                       Begin: inline void LockContext(ALCcontext * context) */
          (*context->Device->Funcs->Lock)(context->Device);
          iVar3 = context->ActiveEffectSlotCount;
          if (iVar3 != 0) {
            lVar11 = (long)iVar3 << 3;
            ppAVar10 = context->ActiveEffectSlots;
            do {
              if (*ppAVar10 == __s) {
                *ppAVar10 = context->ActiveEffectSlots[(long)iVar3 + -1];
                context->ActiveEffectSlotCount = context->ActiveEffectSlotCount + -1;
                break;
              }
              lVar11 = lVar11 + -8;
              ppAVar10 = ppAVar10 + 1;
            } while (lVar11 != 0);
          }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
          (*context->Device->Funcs->Unlock)(context->Device);
          (*__s->EffectState->Destroy)(__s->EffectState);
          memset(__s,0,0x2110);
          do {
            __s = (ALeffectslot *)((long)&__s[-1].id + 3);
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_0_5_0
                       Unresolved local var: char * finder@[???] */
          } while ((char)(__s->effect).type == 'U');
          free(__s);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 != (uint)n);
    }
  }
  goto LAB_003ecb78;
  while( true ) {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar5) {
      *pAVar1 = 0xa001;
      cVar4 = ExclusiveMonitorsStatus();
    }
    if (cVar4 == '\0') break;
LAB_003ecb2c:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003ecb74;
  }
  goto LAB_003ecb78;
LAB_003ecb74:
  ClearExclusiveLocal();
  goto LAB_003ecb78;
  while( true ) {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar5) {
      *pAVar1 = 0xa004;
      cVar4 = ExclusiveMonitorsStatus();
    }
    if (cVar4 == '\0') break;
LAB_003ecb60:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003ecb74;
  }
LAB_003ecb78:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ec880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ec880` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ec880` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ec880` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ec880` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ec880` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ec880` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ec880` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3ec888` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3ec888` | **CBRANCH** | `` | `(ram, 0x3ecabc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ec88c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x3ec88c` | **CBRANCH** | `` | `(ram, 0x3ecad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ec890` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3ec890` | **CBRANCH** | `` | `(ram, 0x3ecb78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ec894` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3ec898` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ec89c` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x3ec8a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x3ec8a0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3ec8a0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3ec8a0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3ec8a0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ec8a0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ec8a0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ec8a0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3ec8a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3ec8a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x3ec8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 28 | `0x3ec8a8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3ec8a8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3ec8a8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3ec8a8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3ec8a8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ec8a8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3ec8a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ec8ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x3ec8ac` | **CBRANCH** | `` | `(ram, 0x3ecb0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3ec8b0` | **INT_ADD** | `(unique, 0x10000218, 8)` | `(unique, 0x10000210, 8), (const, 0x2108, 8)` | Integer addition |
| 38 | `0x3ec8b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x3ec8b0` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x3ec8b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000218, 8)` | Type cast without changing bit representation |
| 41 | `0x3ec8b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x3ec8b4` | **CBRANCH** | `` | `(ram, 0x3ecb40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3ec8b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 44 | `0x3ec8c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 45 | `0x3ec8c0` | **CBRANCH** | `` | `(ram, 0x3ec8a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3ec8c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 47 | `0x3ec8c8` | **CBRANCH** | `` | `(ram, 0x3ecb78, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3ec8d4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x3ec8d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3ec8dc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000221, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x3ec8dc` | **CAST** | `(unique, 0x10000221, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 52 | `0x3ec8e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 53 | `0x3ec8e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ec8e8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ec8e8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3ec8e8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3ec8e8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3ec8e8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3ec8e8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3ec8e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3ec8e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x3ec8f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 63 | `0x3ec8f0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3ec8f0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ec8f0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3ec8f0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ec8f0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3ec8f0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3ec8f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3ec8f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x3ec8f8` | **CBRANCH** | `` | `(ram, 0x3ecaac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3ec8fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x3ec8fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x210c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ec900` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3ec900` | **COPY** | `(unique, 0x100001e6, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 76 | `0x3ec904` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x3ec904` | **CALLOTHER** | `(unique, 0x10000225, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x3ec904` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 79 | `0x3ec904` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 80 | `0x3ec904` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 81 | `0x3ec904` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3ec904` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3ec904` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000225, 1)` | Type cast without changing bit representation |
| 84 | `0x3ec908` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x3ec908` | **CBRANCH** | `` | `(ram, 0x3ec900, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3ec910` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 87 | `0x3ec910` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3ec910` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ec910` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x3ec910` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3ec910` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3ec910` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x3ec910` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3ec914` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3ec914` | **COPY** | `(unique, 0x100001ea, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 96 | `0x3ec91c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x3ec91c` | **CALLOTHER** | `(unique, 0x10000226, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x3ec91c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3ec91c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 100 | `0x3ec91c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x3ec91c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3ec91c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3ec91c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000226, 1)` | Type cast without changing bit representation |
| 104 | `0x3ec920` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x3ec920` | **CBRANCH** | `` | `(ram, 0x3ec914, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3ec924` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 107 | `0x3ec924` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001ea, 4), (unique, 0x100001e6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3ec924` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3ec924` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3ec924` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x3ec924` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3ec924` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3ec924` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3ec924` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3ec928` | **CBRANCH** | `` | `(ram, 0x3ec910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3ec92c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3ec92c` | **COPY** | `(unique, 0x100001de, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 118 | `0x3ec934` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 119 | `0x3ec934` | **CALLOTHER** | `(unique, 0x10000227, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 120 | `0x3ec934` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 121 | `0x3ec934` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 122 | `0x3ec934` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 123 | `0x3ec934` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3ec934` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3ec934` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000227, 1)` | Type cast without changing bit representation |
| 126 | `0x3ec938` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 127 | `0x3ec938` | **CBRANCH** | `` | `(ram, 0x3ec92c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3ec940` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 129 | `0x3ec940` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3ec940` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3ec940` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ec940` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3ec940` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3ec940` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3ec940` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ec944` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3ec944` | **COPY** | `(unique, 0x100001e2, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 138 | `0x3ec94c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x3ec94c` | **CALLOTHER** | `(unique, 0x10000228, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x3ec94c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3ec94c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 142 | `0x3ec94c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x3ec94c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3ec94c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3ec94c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000228, 1)` | Type cast without changing bit representation |
| 146 | `0x3ec950` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x3ec950` | **CBRANCH** | `` | `(ram, 0x3ec944, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3ec954` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 149 | `0x3ec954` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001e2, 4), (unique, 0x100001de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3ec954` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3ec954` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3ec954` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3ec954` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3ec954` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3ec954` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3ec954` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3ec958` | **CBRANCH** | `` | `(ram, 0x3ec940, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3ec95c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3ec95c` | **COPY** | `(unique, 0x100001da, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 160 | `0x3ec960` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 161 | `0x3ec964` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 162 | `0x3ec964` | **CALLOTHER** | `(unique, 0x10000229, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 163 | `0x3ec964` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3ec964` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 165 | `0x3ec964` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3ec964` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000206, 4), (unique, 0x1000020a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3ec964` | **COPY** | `(unique, 0x10000206, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 168 | `0x3ec964` | **COPY** | `(unique, 0x1000020a, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 169 | `0x3ec964` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000229, 1)` | Type cast without changing bit representation |
| 170 | `0x3ec968` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 171 | `0x3ec968` | **CBRANCH** | `` | `(ram, 0x3ec95c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3ec96c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100001da, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x3ec96c` | **CBRANCH** | `` | `(ram, 0x3ec9a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 174 | `0x3ec970` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3ec970` | **COPY** | `(unique, 0x100001ee, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 176 | `0x3ec978` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 177 | `0x3ec978` | **CALLOTHER** | `(unique, 0x1000022a, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 178 | `0x3ec978` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3ec978` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 180 | `0x3ec978` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 181 | `0x3ec978` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ec978` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3ec978` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022a, 1)` | Type cast without changing bit representation |
| 184 | `0x3ec97c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 185 | `0x3ec97c` | **CBRANCH** | `` | `(ram, 0x3ec970, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3ec984` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 187 | `0x3ec984` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3ec984` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3ec984` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3ec984` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3ec984` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3ec984` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3ec984` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3ec988` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3ec988` | **COPY** | `(unique, 0x100001f2, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 196 | `0x3ec990` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 197 | `0x3ec990` | **CALLOTHER** | `(unique, 0x1000022b, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x3ec990` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3ec990` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 200 | `0x3ec990` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 201 | `0x3ec990` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3ec990` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3ec990` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022b, 1)` | Type cast without changing bit representation |
| 204 | `0x3ec994` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 205 | `0x3ec994` | **CBRANCH** | `` | `(ram, 0x3ec988, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3ec998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 207 | `0x3ec998` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001f2, 4), (unique, 0x100001ee, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3ec998` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3ec998` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3ec998` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3ec998` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3ec998` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3ec998` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3ec998` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3ec99c` | **CBRANCH** | `` | `(ram, 0x3ec984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3ec9a0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3ec9a0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3ec9a0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3ec9a0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3ec9a0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3ec9a0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3ec9a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3ec9a8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 224 | `0x3ec9a8` | **CALLOTHER** | `(unique, 0x1000022c, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 225 | `0x3ec9a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 226 | `0x3ec9a8` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 227 | `0x3ec9a8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 228 | `0x3ec9a8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3ec9a8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3ec9a8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022c, 1)` | Type cast without changing bit representation |
| 231 | `0x3ec9ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 232 | `0x3ec9ac` | **CBRANCH** | `` | `(ram, 0x3ec9a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 233 | `0x3ec9b0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3ec9b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 235 | `0x3ec9b8` | **CALLOTHER** | `(unique, 0x1000022d, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 236 | `0x3ec9b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 237 | `0x3ec9b8` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x3ec9b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 239 | `0x3ec9b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3ec9b8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3ec9b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022d, 1)` | Type cast without changing bit representation |
| 242 | `0x3ec9bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 243 | `0x3ec9bc` | **CBRANCH** | `` | `(ram, 0x3ec9b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3ec9c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 245 | `0x3ec9cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 246 | `0x3ec9d0` | **CBRANCH** | `` | `(ram, 0x3ec9ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3ec9dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 248 | `0x3ec9dc` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3ec9e0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3ec9e0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3ec9e0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3ec9e0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3ec9e0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3ec9e0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3ec9e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3ec9e4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 257 | `0x3ec9e4` | **CALLOTHER** | `(unique, 0x1000022e, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 258 | `0x3ec9e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 259 | `0x3ec9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 260 | `0x3ec9e4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 261 | `0x3ec9e4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3ec9e4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3ec9e4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3ec9e4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3ec9e4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3ec9e4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3ec9e4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3ec9e4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3ec9e4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3ec9e4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3ec9e4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3ec9e4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3ec9e4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3ec9e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3ec9e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3ec9e4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022e, 1)` | Type cast without changing bit representation |
| 277 | `0x3ec9e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 278 | `0x3ec9e8` | **CBRANCH** | `` | `(ram, 0x3ec9e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 279 | `0x3ec9f4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3ec9f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3ec9f4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3ec9f4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x3ec9f4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3ec9f4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3ec9f4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3ec9f8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 287 | `0x3ec9f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 288 | `0x3ec9fc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 289 | `0x3ec9fc` | **CALLOTHER** | `(unique, 0x1000022f, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 290 | `0x3ec9fc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3ec9fc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 292 | `0x3ec9fc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3ec9fc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100001fe, 4), (unique, 0x10000202, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3ec9fc` | **COPY** | `(unique, 0x100001fe, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 295 | `0x3ec9fc` | **COPY** | `(unique, 0x10000202, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 296 | `0x3ec9fc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000022f, 1)` | Type cast without changing bit representation |
| 297 | `0x3eca00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 298 | `0x3eca00` | **CBRANCH** | `` | `(ram, 0x3ec9f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 299 | `0x3eca04` | **CBRANCH** | `` | `(ram, 0x3eca18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3eca08` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3eca10` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 302 | `0x3eca10` | **CALLOTHER** | `(unique, 0x10000230, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 303 | `0x3eca10` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 304 | `0x3eca10` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 305 | `0x3eca10` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 306 | `0x3eca10` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x3eca10` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3eca10` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000230, 1)` | Type cast without changing bit representation |
| 309 | `0x3eca14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 310 | `0x3eca14` | **CBRANCH** | `` | `(ram, 0x3eca08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3eca18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x3eca18` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3eca18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3eca1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 315 | `0x3eca1c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3eca20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x3eca20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3eca24` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 319 | `0x3eca24` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3eca24` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3eca24` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3eca24` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3eca24` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3eca24` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3eca24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3eca28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 327 | `0x3eca28` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 328 | `0x3eca28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3eca2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x3eca2c` | **CBRANCH** | `` | `(ram, 0x3eca6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3eca30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x3eca30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x3eca38` | **INT_LEFT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Left bit shift |
| 334 | `0x3eca38` | **COPY** | `(unique, 0x100001f6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 335 | `0x3eca3c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 336 | `0x3eca3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001f6, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3eca3c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3eca40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 339 | `0x3eca44` | **CBRANCH** | `` | `(ram, 0x3eca58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 340 | `0x3eca48` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 341 | `0x3eca4c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x3eca50` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 343 | `0x3eca50` | **CBRANCH** | `` | `(ram, 0x3eca3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 344 | `0x3eca58` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 345 | `0x3eca58` | **INT_ADD** | `(unique, 0x1000014e, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 346 | `0x3eca58` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x3eca5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8)` | Store value to memory address |
| 348 | `0x3eca5c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3eca5c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3eca5c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3eca5c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3eca5c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3eca5c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3eca5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3eca60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 356 | `0x3eca60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x3eca64` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 358 | `0x3eca68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 359 | `0x3eca68` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3eca68` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3eca68` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3eca68` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x3eca68` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3eca68` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3eca68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3eca68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3eca6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 368 | `0x3eca6c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3eca6c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3eca6c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3eca6c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3eca6c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3eca6c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3eca6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3eca6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3eca70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 377 | `0x3eca70` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3eca74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x3eca74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3eca78` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 381 | `0x3eca78` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3eca78` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3eca78` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3eca78` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3eca78` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3eca78` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3eca78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3eca7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x3eca7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3eca80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 391 | `0x3eca80` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3eca84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 393 | `0x3eca84` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3eca84` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3eca84` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3eca84` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3eca84` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3eca84` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3eca84` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3eca94` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 401 | `0x3eca94` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3eca94` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3eca94` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3eca94` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3eca94` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3eca94` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3eca94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3eca98` | **LOAD** | `(unique, 0x100001d6, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 409 | `0x3eca98` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3eca98` | **PTRADD** | `(unique, 0x10000196, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2110...` | Pointer arithmetic with element-size scaling |
| 411 | `0x3eca98` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x210c, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x3eca98` | **INT_ADD** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x3, 8)` | Integer addition |
| 413 | `0x3eca98` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3eca98` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3eca98` | **SUBPIECE** | `(unique, 0x49f00, 1)` | `(unique, 0x100001d6, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 416 | `0x3eca98` | **CAST** | `(unique, 0x10000231, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 417 | `0x3eca98` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000239, 8)` | Type cast without changing bit representation |
| 418 | `0x3eca9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 419 | `0x3ecaa0` | **CBRANCH** | `` | `(ram, 0x3eca98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 420 | `0x3ecaa8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 421 | `0x3ecaa8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3ecaa8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3ecaa8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3ecaa8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3ecaa8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3ecaa8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x3ecaa8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x3ecaac` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 429 | `0x3ecaac` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3ecaac` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3ecaac` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3ecaac` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3ecaac` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3ecaac` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3ecaac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3ecab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 437 | `0x3ecab4` | **CBRANCH** | `` | `(ram, 0x3ec8e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 438 | `0x3ecad4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 439 | `0x3ecad4` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 440 | `0x3ecad4` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 441 | `0x3ecad4` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 442 | `0x3ecad4` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 443 | `0x3ecad4` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 444 | `0x3ecad4` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 445 | `0x3ecad4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 446 | `0x3ecae4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 447 | `0x3ecae4` | **CBRANCH** | `` | `(ram, 0x3ecaf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 448 | `0x3ecaec` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 449 | `0x3ecaec` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3ecaec` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3ecaec` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3ecaec` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3ecaec` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3ecaec` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3ecaec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3ecaf0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3ecaf0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3ecaf0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3ecaf0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x3ecaf0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3ecaf0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3ecaf0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x3ecaf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x3ecaf8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 465 | `0x3ecaf8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x3ecaf8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x3ecaf8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3ecaf8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x3ecaf8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x3ecaf8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x3ecaf8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3ecafc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 473 | `0x3ecafc` | **CBRANCH** | `` | `(ram, 0x3ecb74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 474 | `0x3ecb00` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 475 | `0x3ecb00` | **CALLOTHER** | `(unique, 0x1000020e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 476 | `0x3ecb00` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 477 | `0x3ecb00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 478 | `0x3ecb00` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 479 | `0x3ecb00` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x3ecb00` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3ecb00` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3ecb00` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3ecb00` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3ecb00` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3ecb00` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3ecb00` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3ecb00` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3ecb00` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x3ecb00` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x3ecb00` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3ecb00` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3ecb00` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3ecb00` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3ecb00` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000020e, 1)` | Type cast without changing bit representation |
| 495 | `0x3ecb04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 496 | `0x3ecb04` | **CBRANCH** | `` | `(ram, 0x3ecaf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 497 | `0x3ecb18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 498 | `0x3ecb18` | **CBRANCH** | `` | `(ram, 0x3ecb24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 499 | `0x3ecb20` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 500 | `0x3ecb20` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3ecb20` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3ecb20` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3ecb20` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3ecb20` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3ecb20` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3ecb20` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3ecb24` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3ecb24` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3ecb24` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3ecb24` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3ecb24` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3ecb24` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3ecb24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3ecb24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x3ecb2c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 516 | `0x3ecb2c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3ecb2c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3ecb2c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3ecb2c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3ecb2c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3ecb2c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3ecb2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3ecb30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 524 | `0x3ecb30` | **CBRANCH** | `` | `(ram, 0x3ecb74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 525 | `0x3ecb34` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 526 | `0x3ecb34` | **CALLOTHER** | `(unique, 0x1000020f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 527 | `0x3ecb34` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 528 | `0x3ecb34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 529 | `0x3ecb34` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 530 | `0x3ecb34` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3ecb34` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3ecb34` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x3ecb34` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x3ecb34` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x3ecb34` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x3ecb34` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x3ecb34` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x3ecb34` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3ecb34` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3ecb34` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x3ecb34` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3ecb34` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x3ecb34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3ecb34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x3ecb34` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000020f, 1)` | Type cast without changing bit representation |
| 546 | `0x3ecb38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 547 | `0x3ecb38` | **CBRANCH** | `` | `(ram, 0x3ecb2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 548 | `0x3ecb4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 549 | `0x3ecb4c` | **CBRANCH** | `` | `(ram, 0x3ecb58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 550 | `0x3ecb54` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 551 | `0x3ecb54` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3ecb54` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3ecb54` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3ecb54` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3ecb54` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3ecb54` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3ecb54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3ecb58` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x3ecb58` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x3ecb58` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x3ecb58` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3ecb58` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x3ecb58` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x3ecb58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x3ecb58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3ecb60` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 567 | `0x3ecb60` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x3ecb60` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3ecb60` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x3ecb60` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3ecb60` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x3ecb60` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3ecb60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x3ecb64` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 575 | `0x3ecb64` | **CBRANCH** | `` | `(ram, 0x3ecb74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 576 | `0x3ecb68` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 577 | `0x3ecb68` | **CALLOTHER** | `(unique, 0x10000220, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 578 | `0x3ecb68` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 579 | `0x3ecb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 580 | `0x3ecb68` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 581 | `0x3ecb68` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3ecb68` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3ecb68` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3ecb68` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3ecb68` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3ecb68` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3ecb68` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3ecb68` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x3ecb68` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3ecb68` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x3ecb68` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x3ecb68` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3ecb68` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3ecb68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x27f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3ecb68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3ecb68` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000220, 1)` | Type cast without changing bit representation |
| 597 | `0x3ecb6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 598 | `0x3ecb6c` | **CBRANCH** | `` | `(ram, 0x3ecb60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 599 | `0x3ecb74` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 600 | `0x3ecb74` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3ecb74` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3ecb74` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3ecb74` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3ecb74` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3ecb74` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3ecb74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3ecb78` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3ecb78` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3ecb78` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3ecb78` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3ecb78` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3ecb78` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x3ecb78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x3ecb94` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 615 | `0x3ecb94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 616 | `0x3ecb94` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x3ecb94` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 618 | `0x3ecb94` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3ecb94` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 620 | `0x3ecb94` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3ecb94` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 622 | `0x3ecb94` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3ecb94` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 624 | `0x3ecb94` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3ecb94` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 626 | `0x3ecb94` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3ecb94` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 628 | `0x3ecb94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3ecb94` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x4cd00, 4) | ? | — | 402 | 404 | 2 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 709 | 1065 | 356 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 702 | 1065 | 363 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 707 | 1065 | 358 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 676 | 1062 | 386 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 669 | 1062 | 393 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 674 | 1062 | 388 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 642 | 1060 | 418 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 635 | 1060 | 425 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 640 | 1060 | 420 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 161 | 1056 | 895 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 154 | 1056 | 902 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 159 | 1056 | 897 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 610 | 1051 | 441 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 603 | 1051 | 448 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 608 | 1051 | 443 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 191 | 1054 | 863 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 184 | 1054 | 870 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 189 | 1054 | 865 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 590 | 1046 | 456 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 583 | 1046 | 463 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 588 | 1046 | 458 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 221 | 1049 | 828 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 214 | 1049 | 835 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 219 | 1049 | 830 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 241 | 1044 | 803 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 234 | 1044 | 810 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 239 | 1044 | 805 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 570 | 1037 | 467 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 563 | 1037 | 474 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 568 | 1037 | 469 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 274 | 1043 | 769 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 267 | 1043 | 776 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 272 | 1043 | 771 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 295 | 1041 | 746 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 288 | 1041 | 753 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 293 | 1041 | 748 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 338 | 1034 | 696 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 331 | 1034 | 703 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 336 | 1034 | 698 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 364 | 1032 | 668 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 357 | 1032 | 675 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 362 | 1032 | 670 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 387 | 1028 | 641 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 380 | 1028 | 648 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 385 | 1028 | 643 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 705 | 2575 | 1870 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 672 | 2576 | 1904 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 638 | 2579 | 1941 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 157 | 2581 | 2424 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 606 | 2582 | 1976 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 187 | 2583 | 2396 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 586 | 2584 | 1998 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 217 | 2585 | 2368 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 237 | 2586 | 2349 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 566 | 2587 | 2021 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 270 | 2588 | 2318 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 291 | 2589 | 2298 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 334 | 2590 | 2256 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 360 | 2591 | 2231 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 383 | 2592 | 2209 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 301 | 316 | 15 |
| RVar7 | (unique, 0x7a800, 4) | ? | — | 349 | 2572 | 2223 |
| RVar7 | (unique, 0x100001da, 4) | ? | — | 223 | 2563 | 2340 |
| context | (register, 0x4000, 8) | ? | — | 46 | 2560 | 2514 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 74 | 2577 | 2503 |
| __s | (register, 0x4000, 8) | ? | — | 145 | 2552 | 2407 |
| __s | (register, 0x40b0, 8) | ? | — | 1760 | 2554 | 794 |
| __s | (register, 0x40b0, 8) | ? | — | 481 | 2594 | 2113 |
| n | (register, 0x4000, 4) | ? | — | 52 | 2580 | 2528 |
| effectslots | (register, 0x4008, 8) | ? | — | 2533 | 2535 | 2 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 332 | 2537 | 2205 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 698 | 2558 | 1860 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 665 | 2559 | 1894 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 631 | 2560 | 1929 |
| AVar2 | (unique, 0x48f00, 4) | ? | — | 150 | 301 | 151 |
| AVar9 | (unique, 0x100001de, 4) | ? | — | 1811 | 2564 | 753 |
| AVar9 | (unique, 0x100001e2, 4) | ? | — | 1811 | 2565 | 754 |
| AVar9 | (unique, 0x100001e6, 4) | ? | — | 1804 | 2566 | 762 |
| AVar9 | (unique, 0x100001ea, 4) | ? | — | 1804 | 2567 | 763 |
| AVar9 | (unique, 0x100001ee, 4) | ? | — | 1817 | 2568 | 751 |
| AVar9 | (unique, 0x100001f2, 4) | ? | — | 1817 | 2569 | 752 |
| AVar9 | (register, 0x4040, 4) | ? | — | 169 | 1804 | 1635 |
| AVar9 | (register, 0x4040, 4) | ? | — | 199 | 1811 | 1612 |
| AVar9 | (register, 0x4040, 4) | ? | — | 249 | 1817 | 1568 |
| ppAVar10 | (unique, 0x23700, 8) | ? | — | 1592 | 2544 | 952 |
| ppAVar10 | (unique, 0x100001f6, 8) | ? | — | 1592 | 2570 | 978 |
| ppAVar10 | (register, 0x4040, 8) | ? | — | 418 | 2544 | 2126 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 85 | 1766 | 1681 |
| lVar11 | (register, 0x4050, 8) | ? | — | 429 | 1700 | 1271 |
| lVar11 | (register, 0x4050, 8) | ? | — | 416 | 1700 | 1284 |
| lVar11 | (register, 0x4050, 8) | ? | — | 429 | 1700 | 1271 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 85 | 2533 | 2448 |
| lVar11 | (register, 0x40b8, 8) | ? | — | 57 | 1766 | 1709 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 485 | 1764 | 1279 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 485 | 2535 | 2050 |
| uVar12 | (register, 0x40b8, 8) | ? | — | 120 | 1764 | 1644 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| effectslots | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar4 | (unique, 0x71f00, 1) | 0x3ecb00 | INT_NOTEQUAL@0x3ecb04 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ecb34 | INT_EQUAL@0x3ecb38 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ecb68 | INT_EQUAL@0x3ecb6c |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec904 | INT_NOTEQUAL@0x3ec908 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec91c | INT_NOTEQUAL@0x3ec920 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec934 | INT_NOTEQUAL@0x3ec938 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec94c | INT_NOTEQUAL@0x3ec950 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec964 | INT_NOTEQUAL@0x3ec968 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec978 | INT_NOTEQUAL@0x3ec97c |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec990 | INT_NOTEQUAL@0x3ec994 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec9a8 | INT_NOTEQUAL@0x3ec9ac |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec9b8 | INT_NOTEQUAL@0x3ec9bc |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec9e4 | INT_NOTEQUAL@0x3ec9e8 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ec9fc | INT_NOTEQUAL@0x3eca00 |
| cVar4 | (unique, 0x71f00, 1) | 0x3eca10 | INT_NOTEQUAL@0x3eca14 |
| __s | (register, 0x40b0, 8) | 0x3eca98 | PTRADD@0x3eca98 |
| AVar9 | (register, 0x4040, 4) | 0x3ec924 | INT_EQUAL@0x3ec924 |
| AVar9 | (register, 0x4040, 4) | 0x3ec954 | INT_EQUAL@0x3ec954 |
| AVar9 | (register, 0x4040, 4) | 0x3ec998 | INT_EQUAL@0x3ec998 |
| ppAVar10 | (register, 0x4040, 8) | 0x3eca3c | LOAD@0x3eca3c, STORE@0x3eca5c, PTRADD@0x3eca4c |
| lVar11 | (register, 0x4050, 8) | 0x3eca3c | INT_ADD@0x3eca48 |
| lVar11 | (register, 0x40b8, 8) | 0x3ec8a0 | PTRADD@0x3ec8a0, INT_ADD@0x3ec8b8 |
| uVar12 | (register, 0x40b8, 8) | 0x3ec8e8 | PTRADD@0x3ec8e8, INT_ADD@0x3ecaac |

### SSA Def-Use Graph

Nodes: 97 | Edges: 234

## Decompiler AST

Nodes: 1351 | Edges: 1350

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ec85c | — |
| block_1 | BlockNode | B1 | 0x3ecabc | — |
| block_2 | BlockNode | B2 | 0x3ec88c | — |
| block_3 | BlockNode | B3 | 0x3ecad8 | — |
| block_4 | BlockNode | B4 | 0x3ecae8 | — |
| block_5 | BlockNode | B5 | 0x3ecaf0 | — |
| block_6 | BlockNode | B6 | 0x3ecaf8 | — |
| block_7 | BlockNode | B7 | 0x3ecb00 | — |
| block_8 | BlockNode | B8 | 0x3ecb00 | — |
| block_9 | BlockNode | B9 | 0x3ecb00 | — |
| block_10 | BlockNode | B10 | 0x3ec890 | — |
| block_11 | BlockNode | B11 | 0x3ec894 | — |
| block_12 | BlockNode | B12 | 0x3ec8a0 | — |
| block_13 | BlockNode | B13 | 0x3ecb0c | — |
| block_14 | BlockNode | B14 | 0x3ecb1c | — |
| block_15 | BlockNode | B15 | 0x3ecb24 | — |
| block_16 | BlockNode | B16 | 0x3ecb2c | — |
| block_17 | BlockNode | B17 | 0x3ecb34 | — |
| block_18 | BlockNode | B18 | 0x3ecb34 | — |
| block_19 | BlockNode | B19 | 0x3ecb34 | — |
| block_20 | BlockNode | B20 | 0x3ec8b0 | — |
| block_21 | BlockNode | B21 | 0x3ecb40 | — |
| block_22 | BlockNode | B22 | 0x3ecb50 | — |
| block_23 | BlockNode | B23 | 0x3ecb58 | — |
| block_24 | BlockNode | B24 | 0x3ecb60 | — |
| block_25 | BlockNode | B25 | 0x3ecb74 | — |
| block_26 | BlockNode | B26 | 0x3ecb68 | — |
| block_27 | BlockNode | B27 | 0x3ecb68 | — |
| block_28 | BlockNode | B28 | 0x3ecb68 | — |
| block_29 | BlockNode | B29 | 0x3ec8b8 | — |
| block_30 | BlockNode | B30 | 0x3ec8c4 | — |
| block_31 | BlockNode | B31 | 0x3ec8cc | — |
| block_32 | BlockNode | B32 | 0x3ec8e8 | — |
| block_33 | BlockNode | B33 | 0x3ec8fc | — |
| block_34 | BlockNode | B34 | 0x3ec900 | — |
| block_35 | BlockNode | B35 | 0x3ec904 | — |
| block_36 | BlockNode | B36 | 0x3ec904 | — |
| block_37 | BlockNode | B37 | 0x3ec924 | — |
| block_38 | BlockNode | B38 | 0x3ec910 | — |
| block_39 | BlockNode | B39 | 0x3ec914 | — |
| block_40 | BlockNode | B40 | 0x3ec91c | — |
| block_41 | BlockNode | B41 | 0x3ec91c | — |
| block_42 | BlockNode | B42 | 0x3ec92c | — |
| block_43 | BlockNode | B43 | 0x3ec934 | — |
| block_44 | BlockNode | B44 | 0x3ec934 | — |
| block_45 | BlockNode | B45 | 0x3ec954 | — |
| block_46 | BlockNode | B46 | 0x3ec940 | — |
| block_47 | BlockNode | B47 | 0x3ec944 | — |
| block_48 | BlockNode | B48 | 0x3ec94c | — |
| block_49 | BlockNode | B49 | 0x3ec94c | — |
| block_50 | BlockNode | B50 | 0x3ec95c | — |
| block_51 | BlockNode | B51 | 0x3ec964 | — |
| block_52 | BlockNode | B52 | 0x3ec964 | — |
| block_53 | BlockNode | B53 | 0x3ec96c | — |
| block_54 | BlockNode | B54 | 0x3ec970 | — |
| block_55 | BlockNode | B55 | 0x3ec978 | — |
| block_56 | BlockNode | B56 | 0x3ec978 | — |
| block_57 | BlockNode | B57 | 0x3ec998 | — |
| block_58 | BlockNode | B58 | 0x3ec984 | — |
| block_59 | BlockNode | B59 | 0x3ec988 | — |
| block_60 | BlockNode | B60 | 0x3ec990 | — |
| block_61 | BlockNode | B61 | 0x3ec990 | — |
| block_62 | BlockNode | B62 | 0x3ec9a0 | — |
| block_63 | BlockNode | B63 | 0x3ec9a8 | — |
| block_64 | BlockNode | B64 | 0x3ec9a8 | — |
| block_65 | BlockNode | B65 | 0x3ec9b0 | — |
| block_66 | BlockNode | B66 | 0x3ec9b8 | — |
| block_67 | BlockNode | B67 | 0x3ec9b8 | — |
| block_68 | BlockNode | B68 | 0x3ec9c0 | — |
| block_69 | BlockNode | B69 | 0x3ec9d4 | — |
| block_70 | BlockNode | B70 | 0x3ec9e0 | — |
| block_71 | BlockNode | B71 | 0x3ec9e4 | — |
| block_72 | BlockNode | B72 | 0x3ec9e4 | — |
| block_73 | BlockNode | B73 | 0x3ec9f4 | — |
| block_74 | BlockNode | B74 | 0x3ec9fc | — |
| block_75 | BlockNode | B75 | 0x3ec9fc | — |
| block_76 | BlockNode | B76 | 0x3eca04 | — |
| block_77 | BlockNode | B77 | 0x3eca08 | — |
| block_78 | BlockNode | B78 | 0x3eca10 | — |
| block_79 | BlockNode | B79 | 0x3eca10 | — |
| block_80 | BlockNode | B80 | 0x3eca18 | — |
| block_81 | BlockNode | B81 | 0x3eca30 | — |
| block_82 | BlockNode | B82 | 0x3eca3c | — |
| block_83 | BlockNode | B83 | 0x3eca58 | — |
| block_84 | BlockNode | B84 | 0x3eca48 | — |
| block_85 | BlockNode | B85 | 0x3eca6c | — |
| block_86 | BlockNode | B86 | 0x3eca98 | — |
| block_87 | BlockNode | B87 | 0x3ecaa4 | — |
| block_88 | BlockNode | B88 | 0x3ecaac | — |
| block_89 | BlockNode | B89 | 0x3ecb78 | — |
| stmt_0 | StmtNode | call | 0x3ec880 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ec880 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ec880 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ec880 | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ec880 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ec880 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ec880 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ec880 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ec888 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ec888 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ecabc, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ec88c | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3ec88c | 11 |
| expr_23 | ExprNode | None (ram, 0x3ecad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ec890 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ec890 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ecb78, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ec894 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ec898 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ec89c | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | load | 0x3ec8a0 | 17 |
| expr_35 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ec8a0 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ec8a0 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ec8a0 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ec8a0 | 21 |
| expr_43 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ec8a0 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ec8a0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ec8a0 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ec8a0 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ec8a0 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | call | 0x3ec8a8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_56 | StmtNode | assignment | 0x3ec8a8 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ec8a8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ec8a8 | 30 |
| expr_61 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ec8a8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ec8a8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ec8a8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ec8a8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ec8ac | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3ec8ac | 36 |
| expr_73 | ExprNode | None (ram, 0x3ecb0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ec8b0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000218, 8) (unique, 0x10000210, 8), (const, 0x2108, 8) | — | — |
| stmt_76 | StmtNode | load | 0x3ec8b0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ec8b0 | 39 |
| expr_79 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ec8b0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000218, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ec8b4 | 41 |
| expr_83 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3ec8b4 | 42 |
| expr_85 | ExprNode | None (ram, 0x3ecb40, 1), (unique, 0x31300, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ec8b8 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ec8c0 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3ec8c0 | 45 |
| expr_91 | ExprNode | None (ram, 0x3ec8a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ec8c8 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3ec8c8 | 47 |
| expr_95 | ExprNode | None (ram, 0x3ecb78, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ec8d4 | 48 |
| expr_97 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ec8d8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ec8dc | 50 |
| expr_101 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000221, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ec8dc | 51 |
| expr_103 | ExprNode | (unique, 0x10000221, 4) (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | load | 0x3ec8e8 | 52 |
| expr_105 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ec8e8 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ec8e8 | 54 |
| expr_109 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ec8e8 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ec8e8 | 56 |
| expr_113 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ec8e8 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ec8e8 | 58 |
| expr_117 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ec8e8 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ec8e8 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ec8e8 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_124 | StmtNode | call | 0x3ec8f0 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_126 | StmtNode | assignment | 0x3ec8f0 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x91, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ec8f0 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x91, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ec8f0 | 65 |
| expr_131 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x91, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ec8f0 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x91, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ec8f0 | 67 |
| expr_135 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x91, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ec8f0 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x91, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ec8f0 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x91, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ec8f8 | 70 |
| expr_141 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x3ec8f8 | 71 |
| expr_143 | ExprNode | None (ram, 0x3ecaac, 1), (unique, 0x31600, 1) | — | — |
| stmt_144 | StmtNode | load | 0x3ec8fc | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ec8fc | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x210c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ec900 | 74 |
| expr_149 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ec900 | 75 |
| expr_151 | ExprNode | (unique, 0x100001e6, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ec904 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | call | 0x3ec904 | 77 |
| expr_155 | ExprNode | (unique, 0x10000225, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x3ec904 | 78 |
| expr_157 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ec904 | 79 |
| expr_159 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_160 | StmtNode | call | 0x3ec904 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ec904 | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ec904 | 82 |
| expr_165 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ec904 | 83 |
| expr_167 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000225, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ec908 | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x3ec908 | 85 |
| expr_171 | ExprNode | None (ram, 0x3ec900, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | call | 0x3ec910 | 86 |
| expr_173 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ec910 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x251, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ec910 | 88 |
| expr_177 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x251, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ec910 | 89 |
| expr_179 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x251, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ec910 | 90 |
| expr_181 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x251, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ec910 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x251, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ec910 | 92 |
| expr_185 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x251, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ec910 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x251, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ec914 | 94 |
| expr_189 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ec914 | 95 |
| expr_191 | ExprNode | (unique, 0x100001ea, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ec91c | 96 |
| expr_193 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | call | 0x3ec91c | 97 |
| expr_195 | ExprNode | (unique, 0x10000226, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x3ec91c | 98 |
| expr_197 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ec91c | 99 |
| expr_199 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | call | 0x3ec91c | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ec91c | 101 |
| expr_203 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ec91c | 102 |
| expr_205 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ec91c | 103 |
| expr_207 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000226, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ec920 | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x3ec920 | 105 |
| expr_211 | ExprNode | None (ram, 0x3ec914, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ec924 | 106 |
| expr_213 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ec924 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (unique, 0x100001ea, 4), (unique, 0x100001e6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ec924 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ec924 | 109 |
| expr_219 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ec924 | 110 |
| expr_221 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ec924 | 111 |
| expr_223 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ec924 | 112 |
| expr_225 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ec924 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ec924 | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x3ec928 | 115 |
| expr_231 | ExprNode | None (ram, 0x3ec910, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ec92c | 116 |
| expr_233 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ec92c | 117 |
| expr_235 | ExprNode | (unique, 0x100001de, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ec934 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | call | 0x3ec934 | 119 |
| expr_239 | ExprNode | (unique, 0x10000227, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x3ec934 | 120 |
| expr_241 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ec934 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | call | 0x3ec934 | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ec934 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ec934 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ec934 | 125 |
| expr_251 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000227, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ec938 | 126 |
| expr_253 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x3ec938 | 127 |
| expr_255 | ExprNode | None (ram, 0x3ec92c, 1), (unique, 0x31300, 1) | — | — |
| stmt_256 | StmtNode | call | 0x3ec940 | 128 |
| expr_257 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ec940 | 129 |
| expr_259 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x23d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ec940 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x23d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ec940 | 131 |
| expr_263 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x23d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ec940 | 132 |
| expr_265 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x23d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ec940 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x23d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3ec940 | 134 |
| expr_269 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x23d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ec940 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x23d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ec944 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ec944 | 137 |
| expr_275 | ExprNode | (unique, 0x100001e2, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ec94c | 138 |
| expr_277 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | call | 0x3ec94c | 139 |
| expr_279 | ExprNode | (unique, 0x10000228, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x3ec94c | 140 |
| expr_281 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ec94c | 141 |
| expr_283 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | call | 0x3ec94c | 142 |
| expr_285 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ec94c | 143 |
| expr_287 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ec94c | 144 |
| expr_289 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ec94c | 145 |
| expr_291 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000228, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ec950 | 146 |
| expr_293 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x3ec950 | 147 |
| expr_295 | ExprNode | None (ram, 0x3ec944, 1), (unique, 0x31300, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ec954 | 148 |
| expr_297 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ec954 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 4) (unique, 0x100001e2, 4), (unique, 0x100001de, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ec954 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ec954 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ec954 | 152 |
| expr_305 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ec954 | 153 |
| expr_307 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ec954 | 154 |
| expr_309 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ec954 | 155 |
| expr_311 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ec954 | 156 |
| expr_313 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x3ec958 | 157 |
| expr_315 | ExprNode | None (ram, 0x3ec940, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ec95c | 158 |
| expr_317 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ec95c | 159 |
| expr_319 | ExprNode | (unique, 0x100001da, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ec960 | 160 |
| expr_321 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ec964 | 161 |
| expr_323 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_324 | StmtNode | call | 0x3ec964 | 162 |
| expr_325 | ExprNode | (unique, 0x10000229, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x3ec964 | 163 |
| expr_327 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_328 | StmtNode | call | 0x3ec964 | 164 |
| expr_329 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ec964 | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ec964 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000206, 4), (unique, 0x1000020a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ec964 | 167 |
| expr_335 | ExprNode | (unique, 0x10000206, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ec964 | 168 |
| expr_337 | ExprNode | (unique, 0x1000020a, 4) (unique, 0x22f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ec964 | 169 |
| expr_339 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000229, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ec968 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x3ec968 | 171 |
| expr_343 | ExprNode | None (ram, 0x3ec95c, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ec96c | 172 |
| expr_345 | ExprNode | (unique, 0x31300, 1) (unique, 0x100001da, 4), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x3ec96c | 173 |
| expr_347 | ExprNode | None (ram, 0x3ec9a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ec970 | 174 |
| expr_349 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ec970 | 175 |
| expr_351 | ExprNode | (unique, 0x100001ee, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3ec978 | 176 |
| expr_353 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_354 | StmtNode | call | 0x3ec978 | 177 |
| expr_355 | ExprNode | (unique, 0x1000022a, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x3ec978 | 178 |
| expr_357 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ec978 | 179 |
| expr_359 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_360 | StmtNode | call | 0x3ec978 | 180 |
| expr_361 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ec978 | 181 |
| expr_363 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ec978 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ec978 | 183 |
| expr_367 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000022a, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ec97c | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x3ec97c | 185 |
| expr_371 | ExprNode | None (ram, 0x3ec970, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | call | 0x3ec984 | 186 |
| expr_373 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ec984 | 187 |
| expr_375 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x229, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ec984 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x229, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ec984 | 189 |
| expr_379 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x229, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ec984 | 190 |
| expr_381 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x229, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ec984 | 191 |
| expr_383 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x229, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3ec984 | 192 |
| expr_385 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x229, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ec984 | 193 |
| expr_387 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x229, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ec988 | 194 |
| expr_389 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ec988 | 195 |
| expr_391 | ExprNode | (unique, 0x100001f2, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ec990 | 196 |
| expr_393 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | call | 0x3ec990 | 197 |
| expr_395 | ExprNode | (unique, 0x1000022b, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x3ec990 | 198 |
| expr_397 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ec990 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | call | 0x3ec990 | 200 |
| expr_401 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ec990 | 201 |
| expr_403 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ec990 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ec990 | 203 |
| expr_407 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000022b, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ec994 | 204 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ec880 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ec880 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x3ec880 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x3ec880 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x3ec880 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x3ec880 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x3ec880 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x3ec880 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e, 4) | inferred |
| 8 | 0x3ec888 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ec888 | if ((unique, 0x31600, 1)) goto (ram, 0x3ecabc, 1) |  | (ram, 0x3ecabc, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3ec88c | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3ec88c | if ((unique, 0x30c00, 1)) goto (ram, 0x3ecad8, 1) |  | (ram, 0x3ecad8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3ec890 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3ec890 | if ((unique, 0x31500, 1)) goto (ram, 0x3ecb78, 1) |  | (ram, 0x3ecb78, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x3ec894 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3ec898 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 16 | 0x3ec89c | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x3ec8a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x3ec8a0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x3ec8a0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 20 | 0x3ec8a0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 21 | 0x3ec8a0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 22 | 0x3ec8a0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 23 | 0x3ec8a0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 24 | 0x3ec8a0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 25 | 0x3ec8a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x3ec8a0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 27 | 0x3ec8a8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 28 | 0x3ec8a8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x4a, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x3ec8a8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x4a, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x3ec8a8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x4a, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x3ec8a8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x4a, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x3ec8a8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x4a, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x4a, 4) | inferred |
| 33 | 0x3ec8a8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x4a, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x3ec8a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4a, 4) | inferred |
| 35 | 0x3ec8ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3ec8ac | if ((unique, 0x31600, 1)) goto (ram, 0x3ecb0c, 1) |  | (ram, 0x3ecb0c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x3ec8b0 | (unique, 0x10000218, 8) = (unique, 0x10000210, 8) + (const, 0x2108, 8) | (unique, 0x10000218, 8) | (unique, 0x10000210, 8), (const, 0x2108, 8) | exact |
| 38 | 0x3ec8b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x3ec8b0 | (unique, 0x10000210, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x3ec8b0 | (unique, 0xc000, 8) = cast((unique, 0x10000218, 8)) | (unique, 0xc000, 8) | (unique, 0x10000218, 8) | inferred |
| 41 | 0x3ec8b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x3ec8b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecb40, 1) |  | (ram, 0x3ecb40, 1), (unique, 0x31300, 1) | inferred |
| 43 | 0x3ec8b8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 44 | 0x3ec8c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 45 | 0x3ec8c0 | if ((unique, 0x2400, 1)) goto (ram, 0x3ec8a0, 1) |  | (ram, 0x3ec8a0, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x3ec8c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 47 | 0x3ec8c8 | if ((unique, 0x2400, 1)) goto (ram, 0x3ecb78, 1) |  | (ram, 0x3ecb78, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x3ec8d4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x3ec8d8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 50 | 0x3ec8dc | (register, 0x40c0, 8) = int_zext((unique, 0x10000221, 4)) | (register, 0x40c0, 8) | (unique, 0x10000221, 4) | inferred |
| 51 | 0x3ec8dc | (unique, 0x10000221, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000221, 4) | (register, 0x4000, 4) | inferred |
| 52 | 0x3ec8e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 53 | 0x3ec8e8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 54 | 0x3ec8e8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 55 | 0x3ec8e8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 56 | 0x3ec8e8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 57 | 0x3ec8e8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 58 | 0x3ec8e8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 59 | 0x3ec8e8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 60 | 0x3ec8e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 61 | 0x3ec8e8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 62 | 0x3ec8f0 | (register, 0x4000, 8) = (ram, 0x3ed044, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 63 | 0x3ec8f0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x91, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x91, 4) | inferred |
| 64 | 0x3ec8f0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x91, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x91, 4) | inferred |
| 65 | 0x3ec8f0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x91, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x91, 4) | inferred |
| 66 | 0x3ec8f0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x91, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x91, 4) | inferred |
| 67 | 0x3ec8f0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x91, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x91, 4) | inferred |
| 68 | 0x3ec8f0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x91, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x91, 4) | inferred |
| 69 | 0x3ec8f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x91, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x91, 4) | inferred |
| 70 | 0x3ec8f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x3ec8f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ecaac, 1) |  | (ram, 0x3ecaac, 1), (unique, 0x31600, 1) | inferred |
| 72 | 0x3ec8fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x3ec8fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x210c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x210c, 8) | inferred |
| 74 | 0x3ec900 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 75 | 0x3ec900 | (unique, 0x100001e6, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100001e6, 4) | (ram, 0x9b460c, 4) | inferred |
| 76 | 0x3ec904 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x3ec904 | (unique, 0x10000225, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000225, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 78 | 0x3ec904 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 79 | 0x3ec904 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 80 | 0x3ec904 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 81 | 0x3ec904 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 82 | 0x3ec904 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 83 | 0x3ec904 | (unique, 0x72200, 1) = cast((unique, 0x10000225, 1)) | (unique, 0x72200, 1) | (unique, 0x10000225, 1) | inferred |
| 84 | 0x3ec908 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 85 | 0x3ec908 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec900, 1) |  | (ram, 0x3ec900, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x3ec910 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 87 | 0x3ec910 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x251, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x251, 4) | inferred |
| 88 | 0x3ec910 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x251, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x251, 4) | inferred |
| 89 | 0x3ec910 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x251, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x251, 4) | inferred |
| 90 | 0x3ec910 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x251, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x251, 4) | inferred |
| 91 | 0x3ec910 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x251, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x251, 4) | inferred |
| 92 | 0x3ec910 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x251, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x251, 4) | inferred |
| 93 | 0x3ec910 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x251, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x251, 4) | inferred |
| 94 | 0x3ec914 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 95 | 0x3ec914 | (unique, 0x100001ea, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100001ea, 4) | (ram, 0x9b460c, 4) | inferred |
| 96 | 0x3ec91c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x3ec91c | (unique, 0x10000226, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000226, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 98 | 0x3ec91c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 99 | 0x3ec91c | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 100 | 0x3ec91c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 101 | 0x3ec91c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 102 | 0x3ec91c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 103 | 0x3ec91c | (unique, 0x72200, 1) = cast((unique, 0x10000226, 1)) | (unique, 0x72200, 1) | (unique, 0x10000226, 1) | inferred |
| 104 | 0x3ec920 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 105 | 0x3ec920 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec914, 1) |  | (ram, 0x3ec914, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x3ec924 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 107 | 0x3ec924 | (register, 0x4040, 4) = phi((unique, 0x100001ea, 4), (unique, 0x100001e6, 4)) | (register, 0x4040, 4) | (unique, 0x100001ea, 4), (unique, 0x100001e6, 4) | inferred |
| 108 | 0x3ec924 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 109 | 0x3ec924 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 110 | 0x3ec924 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 111 | 0x3ec924 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 112 | 0x3ec924 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 113 | 0x3ec924 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 114 | 0x3ec924 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 115 | 0x3ec928 | if ((register, 0x108, 1)) goto (ram, 0x3ec910, 1) |  | (ram, 0x3ec910, 1), (register, 0x108, 1) | inferred |
| 116 | 0x3ec92c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 117 | 0x3ec92c | (unique, 0x100001de, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100001de, 4) | (ram, 0x9b4608, 4) | inferred |
| 118 | 0x3ec934 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 119 | 0x3ec934 | (unique, 0x10000227, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000227, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 120 | 0x3ec934 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 121 | 0x3ec934 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 122 | 0x3ec934 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 123 | 0x3ec934 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 124 | 0x3ec934 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 125 | 0x3ec934 | (unique, 0x72200, 1) = cast((unique, 0x10000227, 1)) | (unique, 0x72200, 1) | (unique, 0x10000227, 1) | inferred |
| 126 | 0x3ec938 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 127 | 0x3ec938 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec92c, 1) |  | (ram, 0x3ec92c, 1), (unique, 0x31300, 1) | inferred |
| 128 | 0x3ec940 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 129 | 0x3ec940 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x23d, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x23d, 4) | inferred |
| 130 | 0x3ec940 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x23d, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x23d, 4) | inferred |
| 131 | 0x3ec940 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x23d, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x23d, 4) | inferred |
| 132 | 0x3ec940 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x23d, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x23d, 4) | inferred |
| 133 | 0x3ec940 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x23d, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x23d, 4) | inferred |
| 134 | 0x3ec940 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x23d, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x23d, 4) | inferred |
| 135 | 0x3ec940 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x23d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x23d, 4) | inferred |
| 136 | 0x3ec944 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 137 | 0x3ec944 | (unique, 0x100001e2, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100001e2, 4) | (ram, 0x9b4608, 4) | inferred |
| 138 | 0x3ec94c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x3ec94c | (unique, 0x10000228, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000228, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 140 | 0x3ec94c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 141 | 0x3ec94c | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 142 | 0x3ec94c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 143 | 0x3ec94c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 144 | 0x3ec94c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 145 | 0x3ec94c | (unique, 0x72200, 1) = cast((unique, 0x10000228, 1)) | (unique, 0x72200, 1) | (unique, 0x10000228, 1) | inferred |
| 146 | 0x3ec950 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 147 | 0x3ec950 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec944, 1) |  | (ram, 0x3ec944, 1), (unique, 0x31300, 1) | inferred |
| 148 | 0x3ec954 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 149 | 0x3ec954 | (register, 0x4040, 4) = phi((unique, 0x100001e2, 4), (unique, 0x100001de, 4)) | (register, 0x4040, 4) | (unique, 0x100001e2, 4), (unique, 0x100001de, 4) | inferred |
| 150 | 0x3ec954 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 151 | 0x3ec954 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 152 | 0x3ec954 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 153 | 0x3ec954 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 154 | 0x3ec954 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 155 | 0x3ec954 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 156 | 0x3ec954 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 157 | 0x3ec958 | if ((register, 0x108, 1)) goto (ram, 0x3ec940, 1) |  | (ram, 0x3ec940, 1), (register, 0x108, 1) | inferred |
| 158 | 0x3ec95c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 159 | 0x3ec95c | (unique, 0x100001da, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100001da, 4) | (ram, 0x9b4600, 4) | inferred |
| 160 | 0x3ec960 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 161 | 0x3ec964 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 162 | 0x3ec964 | (unique, 0x10000229, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000229, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 163 | 0x3ec964 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 164 | 0x3ec964 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 165 | 0x3ec964 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 166 | 0x3ec964 | (ram, 0x9b4600, 4) = phi((unique, 0x10000206, 4), (unique, 0x1000020a, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000206, 4), (unique, 0x1000020a, 4) | inferred |
| 167 | 0x3ec964 | (unique, 0x10000206, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000206, 4) | (ram, 0x9b4600, 4) | inferred |
| 168 | 0x3ec964 | (unique, 0x1000020a, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000020a, 4) | (unique, 0x22f00, 4) | inferred |
| 169 | 0x3ec964 | (unique, 0x72200, 1) = cast((unique, 0x10000229, 1)) | (unique, 0x72200, 1) | (unique, 0x10000229, 1) | inferred |
| 170 | 0x3ec968 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 171 | 0x3ec968 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec95c, 1) |  | (ram, 0x3ec95c, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x3ec96c | (unique, 0x31300, 1) = int_equal((unique, 0x100001da, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100001da, 4), (const, 0x0, 4) | inferred |
| 173 | 0x3ec96c | if ((unique, 0x31300, 1)) goto (ram, 0x3ec9a0, 1) |  | (ram, 0x3ec9a0, 1), (unique, 0x31300, 1) | inferred |
| 174 | 0x3ec970 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 175 | 0x3ec970 | (unique, 0x100001ee, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100001ee, 4) | (ram, 0x9b4610, 4) | inferred |
| 176 | 0x3ec978 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 177 | 0x3ec978 | (unique, 0x1000022a, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000022a, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 178 | 0x3ec978 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 179 | 0x3ec978 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 180 | 0x3ec978 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 181 | 0x3ec978 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 182 | 0x3ec978 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 183 | 0x3ec978 | (unique, 0x72200, 1) = cast((unique, 0x1000022a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022a, 1) | inferred |
| 184 | 0x3ec97c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 185 | 0x3ec97c | if ((unique, 0x31300, 1)) goto (ram, 0x3ec970, 1) |  | (ram, 0x3ec970, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x3ec984 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 187 | 0x3ec984 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x229, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x229, 4) | inferred |
| 188 | 0x3ec984 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x229, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x229, 4) | inferred |
| 189 | 0x3ec984 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x229, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x229, 4) | inferred |
| 190 | 0x3ec984 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x229, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x229, 4) | inferred |
| 191 | 0x3ec984 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x229, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x229, 4) | inferred |
| 192 | 0x3ec984 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x229, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x229, 4) | inferred |
| 193 | 0x3ec984 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x229, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x229, 4) | inferred |
| 194 | 0x3ec988 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 195 | 0x3ec988 | (unique, 0x100001f2, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100001f2, 4) | (ram, 0x9b4610, 4) | inferred |
| 196 | 0x3ec990 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 197 | 0x3ec990 | (unique, 0x1000022b, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000022b, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 198 | 0x3ec990 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 199 | 0x3ec990 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 200 | 0x3ec990 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 201 | 0x3ec990 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 202 | 0x3ec990 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 203 | 0x3ec990 | (unique, 0x72200, 1) = cast((unique, 0x1000022b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022b, 1) | inferred |
| 204 | 0x3ec994 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 205 | 0x3ec994 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec988, 1) |  | (ram, 0x3ec988, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x3ec998 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 207 | 0x3ec998 | (register, 0x4040, 4) = phi((unique, 0x100001f2, 4), (unique, 0x100001ee, 4)) | (register, 0x4040, 4) | (unique, 0x100001f2, 4), (unique, 0x100001ee, 4) | inferred |
| 208 | 0x3ec998 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 209 | 0x3ec998 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 210 | 0x3ec998 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 211 | 0x3ec998 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 212 | 0x3ec998 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 213 | 0x3ec998 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 214 | 0x3ec998 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 215 | 0x3ec99c | if ((register, 0x108, 1)) goto (ram, 0x3ec984, 1) |  | (ram, 0x3ec984, 1), (register, 0x108, 1) | inferred |
| 216 | 0x3ec9a0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 217 | 0x3ec9a0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 218 | 0x3ec9a0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 219 | 0x3ec9a0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 220 | 0x3ec9a0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 221 | 0x3ec9a0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 222 | 0x3ec9a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 223 | 0x3ec9a8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 224 | 0x3ec9a8 | (unique, 0x1000022c, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000022c, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 225 | 0x3ec9a8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 226 | 0x3ec9a8 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 227 | 0x3ec9a8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 228 | 0x3ec9a8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 229 | 0x3ec9a8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 230 | 0x3ec9a8 | (unique, 0x72200, 1) = cast((unique, 0x1000022c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022c, 1) | inferred |
| 231 | 0x3ec9ac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 232 | 0x3ec9ac | if ((unique, 0x31300, 1)) goto (ram, 0x3ec9a0, 1) |  | (ram, 0x3ec9a0, 1), (unique, 0x31300, 1) | inferred |
| 233 | 0x3ec9b0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 234 | 0x3ec9b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 235 | 0x3ec9b8 | (unique, 0x1000022d, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x1000022d, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 236 | 0x3ec9b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 237 | 0x3ec9b8 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x3ec9b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 239 | 0x3ec9b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 240 | 0x3ec9b8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 241 | 0x3ec9b8 | (unique, 0x72200, 1) = cast((unique, 0x1000022d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022d, 1) | inferred |
| 242 | 0x3ec9bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 243 | 0x3ec9bc | if ((unique, 0x31300, 1)) goto (ram, 0x3ec9b0, 1) |  | (ram, 0x3ec9b0, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x3ec9c8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 245 | 0x3ec9cc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 246 | 0x3ec9d0 | if ((register, 0x105, 1)) goto (ram, 0x3ec9ec, 1) |  | (ram, 0x3ec9ec, 1), (register, 0x105, 1) | inferred |
| 247 | 0x3ec9dc | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 248 | 0x3ec9dc | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 249 | 0x3ec9e0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 250 | 0x3ec9e0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 251 | 0x3ec9e0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 252 | 0x3ec9e0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 253 | 0x3ec9e0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 254 | 0x3ec9e0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 255 | 0x3ec9e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 256 | 0x3ec9e4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 257 | 0x3ec9e4 | (unique, 0x1000022e, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x1000022e, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 258 | 0x3ec9e4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 259 | 0x3ec9e4 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 260 | 0x3ec9e4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 261 | 0x3ec9e4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 262 | 0x3ec9e4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x14f, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x14f, 4) | inferred |
| 263 | 0x3ec9e4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 264 | 0x3ec9e4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x14f, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x14f, 4) | inferred |
| 265 | 0x3ec9e4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 266 | 0x3ec9e4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x14f, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x14f, 4) | inferred |
| 267 | 0x3ec9e4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 268 | 0x3ec9e4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x14f, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x14f, 4) | inferred |
| 269 | 0x3ec9e4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 270 | 0x3ec9e4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x14f, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x14f, 4) | inferred |
| 271 | 0x3ec9e4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 272 | 0x3ec9e4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x14f, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x14f, 4) | inferred |
| 273 | 0x3ec9e4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 274 | 0x3ec9e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14f, 4) | inferred |
| 275 | 0x3ec9e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 276 | 0x3ec9e4 | (unique, 0x72200, 1) = cast((unique, 0x1000022e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022e, 1) | inferred |
| 277 | 0x3ec9e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 278 | 0x3ec9e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec9e0, 1) |  | (ram, 0x3ec9e0, 1), (unique, 0x31300, 1) | inferred |
| 279 | 0x3ec9f4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 280 | 0x3ec9f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 281 | 0x3ec9f4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 282 | 0x3ec9f4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 283 | 0x3ec9f4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 284 | 0x3ec9f4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 285 | 0x3ec9f4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 286 | 0x3ec9f8 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 287 | 0x3ec9f8 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 288 | 0x3ec9fc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 289 | 0x3ec9fc | (unique, 0x1000022f, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000022f, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 290 | 0x3ec9fc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 291 | 0x3ec9fc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 292 | 0x3ec9fc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 293 | 0x3ec9fc | (ram, 0x9b4600, 4) = phi((unique, 0x100001fe, 4), (unique, 0x10000202, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100001fe, 4), (unique, 0x10000202, 4) | inferred |
| 294 | 0x3ec9fc | (unique, 0x100001fe, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100001fe, 4) | (ram, 0x9b4600, 4) | inferred |
| 295 | 0x3ec9fc | (unique, 0x10000202, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000202, 4) | (unique, 0x7a800, 4) | inferred |
| 296 | 0x3ec9fc | (unique, 0x72200, 1) = cast((unique, 0x1000022f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000022f, 1) | inferred |
| 297 | 0x3eca00 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 298 | 0x3eca00 | if ((unique, 0x31300, 1)) goto (ram, 0x3ec9f4, 1) |  | (ram, 0x3ec9f4, 1), (unique, 0x31300, 1) | inferred |
| 299 | 0x3eca04 | if ((register, 0x108, 1)) goto (ram, 0x3eca18, 1) |  | (ram, 0x3eca18, 1), (register, 0x108, 1) | inferred |
| 300 | 0x3eca08 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 301 | 0x3eca10 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 302 | 0x3eca10 | (unique, 0x10000230, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000230, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 303 | 0x3eca10 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 304 | 0x3eca10 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 305 | 0x3eca10 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 306 | 0x3eca10 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 307 | 0x3eca10 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 308 | 0x3eca10 | (unique, 0x72200, 1) = cast((unique, 0x10000230, 1)) | (unique, 0x72200, 1) | (unique, 0x10000230, 1) | inferred |
| 309 | 0x3eca14 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 310 | 0x3eca14 | if ((unique, 0x31300, 1)) goto (ram, 0x3eca08, 1) |  | (ram, 0x3eca08, 1), (unique, 0x31300, 1) | inferred |
| 311 | 0x3eca18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x3eca18 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 313 | 0x3eca18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 314 | 0x3eca1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 315 | 0x3eca1c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 316 | 0x3eca20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x3eca20 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 318 | 0x3eca24 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 319 | 0x3eca24 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x190, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x190, 4) | inferred |
| 320 | 0x3eca24 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x190, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x190, 4) | inferred |
| 321 | 0x3eca24 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x190, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x190, 4) | inferred |
| 322 | 0x3eca24 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x190, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x190, 4) | inferred |
| 323 | 0x3eca24 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x190, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x190, 4) | inferred |
| 324 | 0x3eca24 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x190, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x190, 4) | inferred |
| 325 | 0x3eca24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x190, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x190, 4) | inferred |
| 326 | 0x3eca28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 327 | 0x3eca28 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 328 | 0x3eca28 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 329 | 0x3eca2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 330 | 0x3eca2c | if ((unique, 0x31500, 1)) goto (ram, 0x3eca6c, 1) |  | (ram, 0x3eca6c, 1), (unique, 0x31500, 1) | inferred |
| 331 | 0x3eca30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x3eca30 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 333 | 0x3eca38 | (register, 0x4050, 8) = int_left((register, 0x4050, 8), (const, 0x3, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x3, 8) | inferred |
| 334 | 0x3eca38 | (unique, 0x100001f6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001f6, 8) | (register, 0x4040, 8) | inferred |
| 335 | 0x3eca3c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 336 | 0x3eca3c | (register, 0x4040, 8) = phi((unique, 0x100001f6, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x100001f6, 8), (unique, 0x23700, 8) | inferred |
| 337 | 0x3eca3c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 338 | 0x3eca40 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4000, 8) | inferred |
| 339 | 0x3eca44 | if ((register, 0x108, 1)) goto (ram, 0x3eca58, 1) |  | (ram, 0x3eca58, 1), (register, 0x108, 1) | inferred |
| 340 | 0x3eca48 | (register, 0x4050, 8) = (register, 0x4050, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 341 | 0x3eca4c | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 342 | 0x3eca50 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 343 | 0x3eca50 | if ((unique, 0x31400, 1)) goto (ram, 0x3eca3c, 1) |  | (ram, 0x3eca3c, 1), (unique, 0x31400, 1) | inferred |
| 344 | 0x3eca58 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 345 | 0x3eca58 | (unique, 0x1000014e, 8) = (register, 0x4050, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000014e, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8) | exact |
| 346 | 0x3eca58 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 347 | 0x3eca5c | *((register, 0x4040, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4048, 8) | exact |
| 348 | 0x3eca5c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x220, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x220, 4) | inferred |
| 349 | 0x3eca5c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x220, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x220, 4) | inferred |
| 350 | 0x3eca5c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x220, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x220, 4) | inferred |
| 351 | 0x3eca5c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x220, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x220, 4) | inferred |
| 352 | 0x3eca5c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x220, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x220, 4) | inferred |
| 353 | 0x3eca5c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x220, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x220, 4) | inferred |
| 354 | 0x3eca5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x220, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x220, 4) | inferred |
| 355 | 0x3eca60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 356 | 0x3eca60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 357 | 0x3eca64 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | exact |
| 358 | 0x3eca68 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 359 | 0x3eca68 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x227, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x227, 4) | inferred |
| 360 | 0x3eca68 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x227, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x227, 4) | inferred |
| 361 | 0x3eca68 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x227, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x227, 4) | inferred |
| 362 | 0x3eca68 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x227, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x227, 4) | inferred |
| 363 | 0x3eca68 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x227, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x227, 4) | inferred |
| 364 | 0x3eca68 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x227, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x227, 4) | inferred |
| 365 | 0x3eca68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x227, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x227, 4) | inferred |
| 366 | 0x3eca68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 367 | 0x3eca6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 368 | 0x3eca6c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 369 | 0x3eca6c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 370 | 0x3eca6c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 371 | 0x3eca6c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 372 | 0x3eca6c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 373 | 0x3eca6c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 374 | 0x3eca6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 375 | 0x3eca6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 376 | 0x3eca70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 377 | 0x3eca70 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 378 | 0x3eca74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x3eca74 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 380 | 0x3eca78 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 381 | 0x3eca78 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1c3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1c3, 4) | inferred |
| 382 | 0x3eca78 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1c3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1c3, 4) | inferred |
| 383 | 0x3eca78 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1c3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1c3, 4) | inferred |
| 384 | 0x3eca78 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1c3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1c3, 4) | inferred |
| 385 | 0x3eca78 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1c3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1c3, 4) | inferred |
| 386 | 0x3eca78 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1c3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1c3, 4) | inferred |
| 387 | 0x3eca78 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c3, 4) | inferred |
| 388 | 0x3eca7c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x3eca7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xf0, 8) | inferred |
| 390 | 0x3eca80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 391 | 0x3eca80 | (unique, 0x1000018e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 392 | 0x3eca84 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 393 | 0x3eca84 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1ca, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1ca, 4) | inferred |
| 394 | 0x3eca84 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1ca, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1ca, 4) | inferred |
| 395 | 0x3eca84 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1ca, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1ca, 4) | inferred |
| 396 | 0x3eca84 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1ca, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1ca, 4) | inferred |
| 397 | 0x3eca84 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1ca, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1ca, 4) | inferred |
| 398 | 0x3eca84 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1ca, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1ca, 4) | inferred |
| 399 | 0x3eca84 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1ca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1ca, 4) | inferred |
| 400 | 0x3eca94 | (ram, 0x31fff0, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x2110, 8)) |  | (ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 401 | 0x3eca94 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1d0, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1d0, 4) | inferred |
| 402 | 0x3eca94 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1d0, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1d0, 4) | inferred |
| 403 | 0x3eca94 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1d0, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1d0, 4) | inferred |
| 404 | 0x3eca94 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1d0, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1d0, 4) | inferred |
| 405 | 0x3eca94 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1d0, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1d0, 4) | inferred |
| 406 | 0x3eca94 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1d0, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1d0, 4) | inferred |
| 407 | 0x3eca94 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d0, 4) | inferred |
| 408 | 0x3eca98 | (unique, 0x100001d6, 4) = *((const, 0x1b1, 4)) | (unique, 0x100001d6, 4) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 409 | 0x3eca98 | (register, 0x40b0, 8) = phi((register, 0x4000, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x4000, 8), (register, 0x40b0, 8) | inferred |
| 410 | 0x3eca98 | (unique, 0x10000196, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x2110, 8)) | (unique, 0x10000196, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x21... | inferred |
| 411 | 0x3eca98 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x210c, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x210c, 8) | inferred |
| 412 | 0x3eca98 | (unique, 0x10000239, 8) = (unique, 0x10000231, 8) + (const, 0x3, 8) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x3, 8) | exact |
| 413 | 0x3eca98 | (unique, 0x100001ae, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 414 | 0x3eca98 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 415 | 0x3eca98 | (unique, 0x49f00, 1) = subpiece((unique, 0x100001d6, 4), (const, 0x0, 4)) | (unique, 0x49f00, 1) | (unique, 0x100001d6, 4), (const, 0x0, 4) | inferred |
| 416 | 0x3eca98 | (unique, 0x10000231, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0x10000231, 8) | (unique, 0x1000019e, 8) | inferred |
| 417 | 0x3eca98 | (register, 0x40b0, 8) = cast((unique, 0x10000239, 8)) | (register, 0x40b0, 8) | (unique, 0x10000239, 8) | inferred |
| 418 | 0x3eca9c | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x55, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x55, 1) | inferred |
| 419 | 0x3ecaa0 | if ((register, 0x108, 1)) goto (ram, 0x3eca98, 1) |  | (ram, 0x3eca98, 1), (register, 0x108, 1) | inferred |
| 420 | 0x3ecaa8 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 421 | 0x3ecaa8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1e1, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1e1, 4) | inferred |
| 422 | 0x3ecaa8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1e1, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1e1, 4) | inferred |
| 423 | 0x3ecaa8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1e1, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1e1, 4) | inferred |
| 424 | 0x3ecaa8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1e1, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1e1, 4) | inferred |
| 425 | 0x3ecaa8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1e1, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1e1, 4) | inferred |
| 426 | 0x3ecaa8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1e1, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1e1, 4) | inferred |
| 427 | 0x3ecaa8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e1, 4) | inferred |
| 428 | 0x3ecaac | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 429 | 0x3ecaac | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 430 | 0x3ecaac | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 431 | 0x3ecaac | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 432 | 0x3ecaac | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 433 | 0x3ecaac | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 434 | 0x3ecaac | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 435 | 0x3ecaac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 436 | 0x3ecab0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 437 | 0x3ecab4 | if ((register, 0x108, 1)) goto (ram, 0x3ec8e8, 1) |  | (ram, 0x3ec8e8, 1), (register, 0x108, 1) | inferred |
| 438 | 0x3ecad4 | return  |  | (const, 0x0, 8) | inferred |
| 439 | 0x3ecad4 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 440 | 0x3ecad4 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 441 | 0x3ecad4 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 442 | 0x3ecad4 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 443 | 0x3ecad4 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 444 | 0x3ecad4 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 445 | 0x3ecad4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 446 | 0x3ecae4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 447 | 0x3ecae4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ecaf0, 1) |  | (ram, 0x3ecaf0, 1), (unique, 0x31500, 1) | inferred |
| 448 | 0x3ecaec | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 449 | 0x3ecaec | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2b1, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2b1, 4) | inferred |
| 450 | 0x3ecaec | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2b1, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2b1, 4) | inferred |
| 451 | 0x3ecaec | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2b1, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2b1, 4) | inferred |
| 452 | 0x3ecaec | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2b1, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2b1, 4) | inferred |
| 453 | 0x3ecaec | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2b1, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2b1, 4) | inferred |
| 454 | 0x3ecaec | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2b1, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2b1, 4) | inferred |
| 455 | 0x3ecaec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b1, 4) | inferred |
| 456 | 0x3ecaf0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 457 | 0x3ecaf0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 458 | 0x3ecaf0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 459 | 0x3ecaf0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 460 | 0x3ecaf0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 461 | 0x3ecaf0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 462 | 0x3ecaf0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 463 | 0x3ecaf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 464 | 0x3ecaf8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 465 | 0x3ecaf8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 466 | 0x3ecaf8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 467 | 0x3ecaf8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 468 | 0x3ecaf8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 469 | 0x3ecaf8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 470 | 0x3ecaf8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 471 | 0x3ecaf8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 472 | 0x3ecafc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 473 | 0x3ecafc | if ((unique, 0x31300, 1)) goto (ram, 0x3ecb74, 1) |  | (ram, 0x3ecb74, 1), (unique, 0x31300, 1) | inferred |
| 474 | 0x3ecb00 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 475 | 0x3ecb00 | (unique, 0x1000020e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000020e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 476 | 0x3ecb00 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 477 | 0x3ecb00 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 478 | 0x3ecb00 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 479 | 0x3ecb00 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 480 | 0x3ecb00 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2c2, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2c2, 4) | inferred |
| 481 | 0x3ecb00 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 482 | 0x3ecb00 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2c2, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2c2, 4) | inferred |
| 483 | 0x3ecb00 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 484 | 0x3ecb00 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2c2, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2c2, 4) | inferred |
| 485 | 0x3ecb00 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 486 | 0x3ecb00 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2c2, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2c2, 4) | inferred |
| 487 | 0x3ecb00 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 488 | 0x3ecb00 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2c2, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2c2, 4) | inferred |
| 489 | 0x3ecb00 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 490 | 0x3ecb00 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2c2, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2c2, 4) | inferred |
| 491 | 0x3ecb00 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 492 | 0x3ecb00 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c2, 4) | inferred |
| 493 | 0x3ecb00 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 494 | 0x3ecb00 | (unique, 0x72200, 1) = cast((unique, 0x1000020e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000020e, 1) | inferred |
| 495 | 0x3ecb04 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 496 | 0x3ecb04 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecaf8, 1) |  | (ram, 0x3ecaf8, 1), (unique, 0x31300, 1) | inferred |
| 497 | 0x3ecb18 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 498 | 0x3ecb18 | if ((unique, 0x31500, 1)) goto (ram, 0x3ecb24, 1) |  | (ram, 0x3ecb24, 1), (unique, 0x31500, 1) | inferred |
| 499 | 0x3ecb20 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 143

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec85c\n0x3ec888"]
    BB1["Block 1\n0x3ecabc\n0x3ecad4"]
    BB2["Block 2\n0x3ec88c\n0x3ec88c"]
    BB3["Block 3\n0x3ecad8\n0x3ecae4"]
    BB4["Block 4\n0x3ecae8\n0x3ecaec"]
    BB5["Block 5\n0x3ecaf0\n0x3ecaf4"]
    BB6["Block 6\n0x3ecaf8\n0x3ecafc"]
    BB7["Block 7\n0x3ecb00\n0x3ecb00"]
    BB8["Block 8\n0x3ecb00\n0x3ecb00"]
    BB9["Block 9\n0x3ecb00\n0x3ecb04"]
    BB10["Block 10\n0x3ec890\n0x3ec890"]
    BB11["Block 11\n0x3ec894\n0x3ec89c"]
    BB12["Block 12\n0x3ec8a0\n0x3ec8ac"]
    BB13["Block 13\n0x3ecb0c\n0x3ecb18"]
    BB14["Block 14\n0x3ecb1c\n0x3ecb20"]
    BB15["Block 15\n0x3ecb24\n0x3ecb28"]
    BB16["Block 16\n0x3ecb2c\n0x3ecb30"]
    BB17["Block 17\n0x3ecb34\n0x3ecb34"]
    BB18["Block 18\n0x3ecb34\n0x3ecb34"]
    BB19["Block 19\n0x3ecb34\n0x3ecb38"]
    BB20["Block 20\n0x3ec8b0\n0x3ec8b4"]
    BB21["Block 21\n0x3ecb40\n0x3ecb4c"]
    BB22["Block 22\n0x3ecb50\n0x3ecb54"]
    BB23["Block 23\n0x3ecb58\n0x3ecb5c"]
    BB24["Block 24\n0x3ecb60\n0x3ecb64"]
    BB25["Block 25\n0x3ecb74\n0x3ecb74"]
    BB26["Block 26\n0x3ecb68\n0x3ecb68"]
    BB27["Block 27\n0x3ecb68\n0x3ecb68"]
    BB28["Block 28\n0x3ecb68\n0x3ecb6c"]
    BB29["Block 29\n0x3ec8b8\n0x3ec8c0"]
    BB30["Block 30\n0x3ec8c4\n0x3ec8c8"]
    BB31["Block 31\n0x3ec8cc\n0x3ec8e4"]
    BB32["Block 32\n0x3ec8e8\n0x3ec8f8"]
    BB33["Block 33\n0x3ec8fc\n0x3ec8fc"]
    BB34["Block 34\n0x3ec900\n0x3ec904"]
    BB35["Block 35\n0x3ec904\n0x3ec904"]
    BB36["Block 36\n0x3ec904\n0x3ec908"]
    BB37["Block 37\n0x3ec924\n0x3ec928"]
    BB38["Block 38\n0x3ec910\n0x3ec910"]
    BB39["Block 39\n0x3ec914\n0x3ec91c"]
    BB40["Block 40\n0x3ec91c\n0x3ec91c"]
    BB41["Block 41\n0x3ec91c\n0x3ec920"]
    BB42["Block 42\n0x3ec92c\n0x3ec934"]
    BB43["Block 43\n0x3ec934\n0x3ec934"]
    BB44["Block 44\n0x3ec934\n0x3ec938"]
    BB45["Block 45\n0x3ec954\n0x3ec958"]
    BB46["Block 46\n0x3ec940\n0x3ec940"]
    BB47["Block 47\n0x3ec944\n0x3ec94c"]
    BB48["Block 48\n0x3ec94c\n0x3ec94c"]
    BB49["Block 49\n0x3ec94c\n0x3ec950"]
    BB50["Block 50\n0x3ec95c\n0x3ec964"]
    BB51["Block 51\n0x3ec964\n0x3ec964"]
    BB52["Block 52\n0x3ec964\n0x3ec968"]
    BB53["Block 53\n0x3ec96c\n0x3ec96c"]
    BB54["Block 54\n0x3ec970\n0x3ec978"]
    BB55["Block 55\n0x3ec978\n0x3ec978"]
    BB56["Block 56\n0x3ec978\n0x3ec97c"]
    BB57["Block 57\n0x3ec998\n0x3ec99c"]
    BB58["Block 58\n0x3ec984\n0x3ec984"]
    BB59["Block 59\n0x3ec988\n0x3ec990"]
    BB60["Block 60\n0x3ec990\n0x3ec990"]
    BB61["Block 61\n0x3ec990\n0x3ec994"]
    BB62["Block 62\n0x3ec9a0\n0x3ec9a8"]
    BB63["Block 63\n0x3ec9a8\n0x3ec9a8"]
    BB64["Block 64\n0x3ec9a8\n0x3ec9ac"]
    BB65["Block 65\n0x3ec9b0\n0x3ec9b8"]
    BB66["Block 66\n0x3ec9b8\n0x3ec9b8"]
    BB67["Block 67\n0x3ec9b8\n0x3ec9bc"]
    BB68["Block 68\n0x3ec9c0\n0x3ec9d0"]
    BB69["Block 69\n0x3ec9d4\n0x3ec9dc"]
    BB70["Block 70\n0x3ec9e0\n0x3ec9e4"]
    BB71["Block 71\n0x3ec9e4\n0x3ec9e4"]
    BB72["Block 72\n0x3ec9e4\n0x3ec9e8"]
    BB73["Block 73\n0x3ec9f4\n0x3ec9fc"]
    BB74["Block 74\n0x3ec9fc\n0x3ec9fc"]
    BB75["Block 75\n0x3ec9fc\n0x3eca00"]
    BB76["Block 76\n0x3eca04\n0x3eca04"]
    BB77["Block 77\n0x3eca08\n0x3eca10"]
    BB78["Block 78\n0x3eca10\n0x3eca10"]
    BB79["Block 79\n0x3eca10\n0x3eca14"]
    BB80["Block 80\n0x3eca18\n0x3eca2c"]
    BB81["Block 81\n0x3eca30\n0x3eca38"]
    BB82["Block 82\n0x3eca3c\n0x3eca44"]
    BB83["Block 83\n0x3eca58\n0x3eca68"]
    BB84["Block 84\n0x3eca48\n0x3eca50"]
    BB85["Block 85\n0x3eca6c\n0x3eca94"]
    BB86["Block 86\n0x3eca98\n0x3ecaa0"]
    BB87["Block 87\n0x3ecaa4\n0x3ecaa8"]
    BB88["Block 88\n0x3ecaac\n0x3ecab4"]
    BB89["Block 89\n0x3ecb78\n0x3ecb94"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB25
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB89
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB89
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB25
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB16
    BB19 -->|"branch true"| BB89
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB89
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB24
    BB28 -->|"branch true"| BB89
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB12
    BB30 -->|"branch false"| BB89
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB88
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB34
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB37
    BB41 -->|"branch true"| BB39
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB45
    BB49 -->|"branch true"| BB47
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB50
    BB53 -->|"branch false"| BB62
    BB53 -->|"branch true"| BB54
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
    BB61 -->|"branch false"| BB57
    BB61 -->|"branch true"| BB59
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB62
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB65
    BB68 -->|"branch false"| BB73
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB70
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB73
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB77
    BB80 -->|"branch false"| BB85
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB82
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB86
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ec85c | 0x3ec888 | 0 | 2 |
| 1 | 0x3ecabc | 0x3ecad4 | 1 | 0 |
| 2 | 0x3ec88c | 0x3ec88c | 1 | 2 |
| 3 | 0x3ecad8 | 0x3ecae4 | 1 | 2 |
| 4 | 0x3ecae8 | 0x3ecaec | 1 | 1 |
| 5 | 0x3ecaf0 | 0x3ecaf4 | 2 | 1 |
| 6 | 0x3ecaf8 | 0x3ecafc | 2 | 2 |
| 7 | 0x3ecb00 | 0x3ecb00 | 1 | 2 |
| 8 | 0x3ecb00 | 0x3ecb00 | 1 | 1 |
| 9 | 0x3ecb00 | 0x3ecb04 | 2 | 2 |
| 10 | 0x3ec890 | 0x3ec890 | 1 | 2 |
| 11 | 0x3ec894 | 0x3ec89c | 1 | 1 |
| 12 | 0x3ec8a0 | 0x3ec8ac | 2 | 2 |
| 13 | 0x3ecb0c | 0x3ecb18 | 1 | 2 |
| 14 | 0x3ecb1c | 0x3ecb20 | 1 | 1 |
| 15 | 0x3ecb24 | 0x3ecb28 | 2 | 1 |
| 16 | 0x3ecb2c | 0x3ecb30 | 2 | 2 |
| 17 | 0x3ecb34 | 0x3ecb34 | 1 | 2 |
| 18 | 0x3ecb34 | 0x3ecb34 | 1 | 1 |
| 19 | 0x3ecb34 | 0x3ecb38 | 2 | 2 |
| 20 | 0x3ec8b0 | 0x3ec8b4 | 1 | 2 |
| 21 | 0x3ecb40 | 0x3ecb4c | 1 | 2 |
| 22 | 0x3ecb50 | 0x3ecb54 | 1 | 1 |
| 23 | 0x3ecb58 | 0x3ecb5c | 2 | 1 |
| 24 | 0x3ecb60 | 0x3ecb64 | 2 | 2 |
| 25 | 0x3ecb74 | 0x3ecb74 | 3 | 1 |
| 26 | 0x3ecb68 | 0x3ecb68 | 1 | 2 |
| 27 | 0x3ecb68 | 0x3ecb68 | 1 | 1 |
| 28 | 0x3ecb68 | 0x3ecb6c | 2 | 2 |
| 29 | 0x3ec8b8 | 0x3ec8c0 | 1 | 2 |
| 30 | 0x3ec8c4 | 0x3ec8c8 | 1 | 2 |
| 31 | 0x3ec8cc | 0x3ec8e4 | 1 | 1 |
| 32 | 0x3ec8e8 | 0x3ec8f8 | 2 | 2 |
| 33 | 0x3ec8fc | 0x3ec8fc | 1 | 1 |
| 34 | 0x3ec900 | 0x3ec904 | 2 | 2 |
| 35 | 0x3ec904 | 0x3ec904 | 1 | 1 |
| 36 | 0x3ec904 | 0x3ec908 | 2 | 2 |
| 37 | 0x3ec924 | 0x3ec928 | 2 | 2 |
| 38 | 0x3ec910 | 0x3ec910 | 1 | 1 |
| 39 | 0x3ec914 | 0x3ec91c | 2 | 2 |
| 40 | 0x3ec91c | 0x3ec91c | 1 | 1 |
| 41 | 0x3ec91c | 0x3ec920 | 2 | 2 |
| 42 | 0x3ec92c | 0x3ec934 | 2 | 2 |
| 43 | 0x3ec934 | 0x3ec934 | 1 | 1 |
| 44 | 0x3ec934 | 0x3ec938 | 2 | 2 |
| 45 | 0x3ec954 | 0x3ec958 | 2 | 2 |
| 46 | 0x3ec940 | 0x3ec940 | 1 | 1 |
| 47 | 0x3ec944 | 0x3ec94c | 2 | 2 |
| 48 | 0x3ec94c | 0x3ec94c | 1 | 1 |
| 49 | 0x3ec94c | 0x3ec950 | 2 | 2 |
| 50 | 0x3ec95c | 0x3ec964 | 2 | 2 |
| 51 | 0x3ec964 | 0x3ec964 | 1 | 1 |
| 52 | 0x3ec964 | 0x3ec968 | 2 | 2 |
| 53 | 0x3ec96c | 0x3ec96c | 1 | 2 |
| 54 | 0x3ec970 | 0x3ec978 | 2 | 2 |
| 55 | 0x3ec978 | 0x3ec978 | 1 | 1 |
| 56 | 0x3ec978 | 0x3ec97c | 2 | 2 |
| 57 | 0x3ec998 | 0x3ec99c | 2 | 2 |
| 58 | 0x3ec984 | 0x3ec984 | 1 | 1 |
| 59 | 0x3ec988 | 0x3ec990 | 2 | 2 |
| 60 | 0x3ec990 | 0x3ec990 | 1 | 1 |
| 61 | 0x3ec990 | 0x3ec994 | 2 | 2 |
| 62 | 0x3ec9a0 | 0x3ec9a8 | 3 | 2 |
| 63 | 0x3ec9a8 | 0x3ec9a8 | 1 | 1 |
| 64 | 0x3ec9a8 | 0x3ec9ac | 2 | 2 |
| 65 | 0x3ec9b0 | 0x3ec9b8 | 2 | 2 |
| 66 | 0x3ec9b8 | 0x3ec9b8 | 1 | 1 |
| 67 | 0x3ec9b8 | 0x3ec9bc | 2 | 2 |
| 68 | 0x3ec9c0 | 0x3ec9d0 | 1 | 2 |
| 69 | 0x3ec9d4 | 0x3ec9dc | 1 | 1 |
| 70 | 0x3ec9e0 | 0x3ec9e4 | 2 | 2 |
| 71 | 0x3ec9e4 | 0x3ec9e4 | 1 | 1 |
| 72 | 0x3ec9e4 | 0x3ec9e8 | 2 | 2 |
| 73 | 0x3ec9f4 | 0x3ec9fc | 3 | 2 |
| 74 | 0x3ec9fc | 0x3ec9fc | 1 | 1 |
| 75 | 0x3ec9fc | 0x3eca00 | 2 | 2 |
| 76 | 0x3eca04 | 0x3eca04 | 1 | 2 |
| 77 | 0x3eca08 | 0x3eca10 | 2 | 2 |
| 78 | 0x3eca10 | 0x3eca10 | 1 | 1 |
| 79 | 0x3eca10 | 0x3eca14 | 2 | 2 |
| 80 | 0x3eca18 | 0x3eca2c | 2 | 2 |
| 81 | 0x3eca30 | 0x3eca38 | 1 | 1 |
| 82 | 0x3eca3c | 0x3eca44 | 2 | 2 |
| 83 | 0x3eca58 | 0x3eca68 | 1 | 1 |
| 84 | 0x3eca48 | 0x3eca50 | 1 | 2 |
| 85 | 0x3eca6c | 0x3eca94 | 3 | 1 |
| 86 | 0x3eca98 | 0x3ecaa0 | 2 | 2 |
| 87 | 0x3ecaa4 | 0x3ecaa8 | 1 | 1 |
| 88 | 0x3ecaac | 0x3ecab4 | 2 | 2 |
| 89 | 0x3ecb78 | 0x3ecb94 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 69 | **Edges:** 107

```mermaid
flowchart TD
    BB0["Block 0\n0x3ec85c\n0x3ec88b"]
    BB1["Block 1\n0x3ec88c\n0x3ec88f"]
    BB2["Block 2\n0x3ec890\n0x3ec893"]
    BB3["Block 3\n0x3ec894\n0x3ec89f"]
    BB4["Block 4\n0x3ec8a0\n0x3ec8af"]
    BB5["Block 5\n0x3ec8b0\n0x3ec8b7"]
    BB6["Block 6\n0x3ec8b8\n0x3ec8c3"]
    BB7["Block 7\n0x3ec8c4\n0x3ec8cb"]
    BB8["Block 8\n0x3ec8cc\n0x3ec8e7"]
    BB9["Block 9\n0x3ec8e8\n0x3ec8fb"]
    BB10["Block 10\n0x3ec8fc\n0x3ec8ff"]
    BB11["Block 11\n0x3ec900\n0x3ec90b"]
    BB12["Block 12\n0x3ec90c\n0x3ec90f"]
    BB13["Block 13\n0x3ec910\n0x3ec913"]
    BB14["Block 14\n0x3ec914\n0x3ec923"]
    BB15["Block 15\n0x3ec924\n0x3ec92b"]
    BB16["Block 16\n0x3ec92c\n0x3ec93b"]
    BB17["Block 17\n0x3ec93c\n0x3ec93f"]
    BB18["Block 18\n0x3ec940\n0x3ec943"]
    BB19["Block 19\n0x3ec944\n0x3ec953"]
    BB20["Block 20\n0x3ec954\n0x3ec95b"]
    BB21["Block 21\n0x3ec95c\n0x3ec96b"]
    BB22["Block 22\n0x3ec96c\n0x3ec96f"]
    BB23["Block 23\n0x3ec970\n0x3ec97f"]
    BB24["Block 24\n0x3ec980\n0x3ec983"]
    BB25["Block 25\n0x3ec984\n0x3ec987"]
    BB26["Block 26\n0x3ec988\n0x3ec997"]
    BB27["Block 27\n0x3ec998\n0x3ec99f"]
    BB28["Block 28\n0x3ec9a0\n0x3ec9af"]
    BB29["Block 29\n0x3ec9b0\n0x3ec9bf"]
    BB30["Block 30\n0x3ec9c0\n0x3ec9d3"]
    BB31["Block 31\n0x3ec9d4\n0x3ec9df"]
    BB32["Block 32\n0x3ec9e0\n0x3ec9eb"]
    BB33["Block 33\n0x3ec9ec\n0x3ec9f3"]
    BB34["Block 34\n0x3ec9f4\n0x3eca03"]
    BB35["Block 35\n0x3eca04\n0x3eca07"]
    BB36["Block 36\n0x3eca08\n0x3eca17"]
    BB37["Block 37\n0x3eca18\n0x3eca2f"]
    BB38["Block 38\n0x3eca30\n0x3eca3b"]
    BB39["Block 39\n0x3eca3c\n0x3eca47"]
    BB40["Block 40\n0x3eca48\n0x3eca53"]
    BB41["Block 41\n0x3eca54\n0x3eca57"]
    BB42["Block 42\n0x3eca58\n0x3eca6b"]
    BB43["Block 43\n0x3eca6c\n0x3eca97"]
    BB44["Block 44\n0x3eca98\n0x3ecaa3"]
    BB45["Block 45\n0x3ecaa4\n0x3ecaab"]
    BB46["Block 46\n0x3ecaac\n0x3ecab7"]
    BB47["Block 47\n0x3ecab8\n0x3ecabb"]
    BB48["Block 48\n0x3ecabc\n0x3ecad7"]
    BB49["Block 49\n0x3ecad8\n0x3ecae7"]
    BB50["Block 50\n0x3ecae8\n0x3ecaef"]
    BB51["Block 51\n0x3ecaf0\n0x3ecaf7"]
    BB52["Block 52\n0x3ecaf8\n0x3ecaff"]
    BB53["Block 53\n0x3ecb00\n0x3ecb07"]
    BB54["Block 54\n0x3ecb08\n0x3ecb0b"]
    BB55["Block 55\n0x3ecb0c\n0x3ecb1b"]
    BB56["Block 56\n0x3ecb1c\n0x3ecb23"]
    BB57["Block 57\n0x3ecb24\n0x3ecb2b"]
    BB58["Block 58\n0x3ecb2c\n0x3ecb33"]
    BB59["Block 59\n0x3ecb34\n0x3ecb3b"]
    BB60["Block 60\n0x3ecb3c\n0x3ecb3f"]
    BB61["Block 61\n0x3ecb40\n0x3ecb4f"]
    BB62["Block 62\n0x3ecb50\n0x3ecb57"]
    BB63["Block 63\n0x3ecb58\n0x3ecb5f"]
    BB64["Block 64\n0x3ecb60\n0x3ecb67"]
    BB65["Block 65\n0x3ecb68\n0x3ecb6f"]
    BB66["Block 66\n0x3ecb70\n0x3ecb73"]
    BB67["Block 67\n0x3ecb74\n0x3ecb77"]
    BB68["Block 68\n0x3ecb78\n0x3ecb97"]
    BB0 -->|"CONDITIONAL JUMP"| BB48
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB49
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB68
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB55
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB61
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB68
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB46
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB43
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB9
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB68
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB67
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB52
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB68
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB67
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB58
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB68
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB64
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ec85c | 0x3ec88b | 12 |
| 1 | 0x3ec88c | 0x3ec88f | 1 |
| 2 | 0x3ec890 | 0x3ec893 | 1 |
| 3 | 0x3ec894 | 0x3ec89f | 3 |
| 4 | 0x3ec8a0 | 0x3ec8af | 4 |
| 5 | 0x3ec8b0 | 0x3ec8b7 | 2 |
| 6 | 0x3ec8b8 | 0x3ec8c3 | 3 |
| 7 | 0x3ec8c4 | 0x3ec8cb | 2 |
| 8 | 0x3ec8cc | 0x3ec8e7 | 7 |
| 9 | 0x3ec8e8 | 0x3ec8fb | 5 |
| 10 | 0x3ec8fc | 0x3ec8ff | 1 |
| 11 | 0x3ec900 | 0x3ec90b | 3 |
| 12 | 0x3ec90c | 0x3ec90f | 1 |
| 13 | 0x3ec910 | 0x3ec913 | 1 |
| 14 | 0x3ec914 | 0x3ec923 | 4 |
| 15 | 0x3ec924 | 0x3ec92b | 2 |
| 16 | 0x3ec92c | 0x3ec93b | 4 |
| 17 | 0x3ec93c | 0x3ec93f | 1 |
| 18 | 0x3ec940 | 0x3ec943 | 1 |
| 19 | 0x3ec944 | 0x3ec953 | 4 |
| 20 | 0x3ec954 | 0x3ec95b | 2 |
| 21 | 0x3ec95c | 0x3ec96b | 4 |
| 22 | 0x3ec96c | 0x3ec96f | 1 |
| 23 | 0x3ec970 | 0x3ec97f | 4 |
| 24 | 0x3ec980 | 0x3ec983 | 1 |
| 25 | 0x3ec984 | 0x3ec987 | 1 |
| 26 | 0x3ec988 | 0x3ec997 | 4 |
| 27 | 0x3ec998 | 0x3ec99f | 2 |
| 28 | 0x3ec9a0 | 0x3ec9af | 4 |
| 29 | 0x3ec9b0 | 0x3ec9bf | 4 |
| 30 | 0x3ec9c0 | 0x3ec9d3 | 5 |
| 31 | 0x3ec9d4 | 0x3ec9df | 3 |
| 32 | 0x3ec9e0 | 0x3ec9eb | 3 |
| 33 | 0x3ec9ec | 0x3ec9f3 | 2 |
| 34 | 0x3ec9f4 | 0x3eca03 | 4 |
| 35 | 0x3eca04 | 0x3eca07 | 1 |
| 36 | 0x3eca08 | 0x3eca17 | 4 |
| 37 | 0x3eca18 | 0x3eca2f | 6 |
| 38 | 0x3eca30 | 0x3eca3b | 3 |
| 39 | 0x3eca3c | 0x3eca47 | 3 |
| 40 | 0x3eca48 | 0x3eca53 | 3 |
| 41 | 0x3eca54 | 0x3eca57 | 1 |
| 42 | 0x3eca58 | 0x3eca6b | 5 |
| 43 | 0x3eca6c | 0x3eca97 | 11 |
| 44 | 0x3eca98 | 0x3ecaa3 | 3 |
| 45 | 0x3ecaa4 | 0x3ecaab | 2 |
| 46 | 0x3ecaac | 0x3ecab7 | 3 |
| 47 | 0x3ecab8 | 0x3ecabb | 1 |
| 48 | 0x3ecabc | 0x3ecad7 | 7 |
| 49 | 0x3ecad8 | 0x3ecae7 | 4 |
| 50 | 0x3ecae8 | 0x3ecaef | 2 |
| 51 | 0x3ecaf0 | 0x3ecaf7 | 2 |
| 52 | 0x3ecaf8 | 0x3ecaff | 2 |
| 53 | 0x3ecb00 | 0x3ecb07 | 2 |
| 54 | 0x3ecb08 | 0x3ecb0b | 1 |
| 55 | 0x3ecb0c | 0x3ecb1b | 4 |
| 56 | 0x3ecb1c | 0x3ecb23 | 2 |
| 57 | 0x3ecb24 | 0x3ecb2b | 2 |
| 58 | 0x3ecb2c | 0x3ecb33 | 2 |
| 59 | 0x3ecb34 | 0x3ecb3b | 2 |
| 60 | 0x3ecb3c | 0x3ecb3f | 1 |
| 61 | 0x3ecb40 | 0x3ecb4f | 4 |
| 62 | 0x3ecb50 | 0x3ecb57 | 2 |
| 63 | 0x3ecb58 | 0x3ecb5f | 2 |
| 64 | 0x3ecb60 | 0x3ecb67 | 2 |
| 65 | 0x3ecb68 | 0x3ecb6f | 2 |
| 66 | 0x3ecb70 | 0x3ecb73 | 1 |
| 67 | 0x3ecb74 | 0x3ecb77 | 1 |
| 68 | 0x3ecb78 | 0x3ecb97 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 29 |
| 29 | 30 |
| 30 | 31 |
| 32 | 33 |
| 37 | 38 |
| 45 | 46 |
| 52 | 53 |
| 57 | 58 |
| 67 | 68 |
| 68 | 69 |
| 75 | 76 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 80 | 85 |
| 85 | 86 |
| 86 | 87 |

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
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x3ed044, 8) |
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

## Call Graph

```mermaid
flowchart LR
    alDeleteAuxiliaryEffectSlots["alDeleteAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> alDeleteAuxiliaryEffectSlots
    GetContextRef_callee["GetContextRef"]
    alDeleteAuxiliaryEffectSlots -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alDeleteAuxiliaryEffectSlots -->|"call"| LookupUIntMapKey_callee
    RemoveUIntMapKey_callee["RemoveUIntMapKey"]
    alDeleteAuxiliaryEffectSlots -->|"call"| RemoveUIntMapKey_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteAuxiliaryEffectSlots -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots --->|"indirect"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots --->|"indirect"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots --->|"indirect"| None_callee
    memset_callee["memset"]
    alDeleteAuxiliaryEffectSlots -->|"call"| memset_callee
    free_callee["free"]
    alDeleteAuxiliaryEffectSlots -->|"call"| free_callee
    raise_callee["raise"]
    alDeleteAuxiliaryEffectSlots -->|"call"| raise_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    raise_callee["raise"]
    alDeleteAuxiliaryEffectSlots -->|"call"| raise_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    raise_callee["raise"]
    alDeleteAuxiliaryEffectSlots -->|"call"| raise_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    None_callee[""]
    alDeleteAuxiliaryEffectSlots -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDeleteAuxiliaryEffectSlots -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ec880` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ec8a8` | No | No |  |
| `RemoveUIntMapKey` | `—` | `0x3ed044` | `0x3ec8f0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec904` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec904` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec910` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec91c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec91c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec934` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec934` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec940` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec94c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec94c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec964` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec964` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec978` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec978` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ec984` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec990` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec990` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec9a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec9a8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec9b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec9b8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec9e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec9e4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ec9fc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ec9fc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eca10` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eca10` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eca24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eca78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eca84` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3eca94` | No | Yes | memset |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ecaa8` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ecaec` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecb00` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecb00` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ecb20` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecb34` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecb34` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ecb54` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecb68` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecb68` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ecb74` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ecb94` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923418` | — | — | DATA | No | Yes |
| `0x86c130` | — | — | INDIRECTION | No | Yes |
| `0x89d048` | — | — | DATA | No | Yes |
| `0x3ebcec` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alDeleteAuxiliaryEffectSlots | — | WRITE | Yes | Yes |
