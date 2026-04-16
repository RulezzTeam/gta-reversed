# Function: `alDeleteSources`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408fb0` |
| **Signature** | `void alDeleteSources(ALsizei n, ALuint * sources)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 235 |
| **Body Range** | `0x408fb0` .. `0x40935b` |

## Function Metadata

**Comment:**

alSource.c:1271
DWARF DIE: 21c2e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x408fb0
 * Signature: void alDeleteSources(ALsizei n, ALuint * sources)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: RemoveUIntMapKey @ 0x3ed044 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: ALsource * * | ALsource
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: RefCount * | RefCount
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1271
   DWARF DIE: 21c2e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alDeleteSources(ALsizei n,ALuint *sources)

{
  ALenum *pAVar1;
  RefCount *pRVar2;
  ALuint AVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  RefCount RVar8;
  ALCcontext *context;
  ALvoid *pAVar9;
  ALsource *__s;
  ALbufferlistitem *__ptr;
  ALenum AVar10;
  ALeffectslot *pAVar11;
  ALsource **ppAVar12;
  long lVar13;
  ulong uVar14;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALsizei i@[???]
                       Unresolved local var: ALbufferlistitem * BufferList@[???]
                       Unresolved local var: ALsource * Source@[???]
                       Unresolved local var: ALsizei j@[???] */
  if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_00409338;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar6) {
        *pAVar1 = 0xa003;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  else if (n != 0) {
    lVar13 = 0;
    do {
      pAVar9 = LookupUIntMapKey(&context->SourceMap,sources[lVar13]);
      if (pAVar9 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        goto LAB_00409324;
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 < n);
    if (0 < n) {
      uVar14 = 0;
      do {
                    /* Begin: lexical_block_0_0_2
                       Unresolved local var: ALsource * * srclist@[???]
                       Unresolved local var: ALsource * * srclistend@[???] */
        __s = RemoveUIntMapKey(&context->SourceMap,sources[uVar14]);
        if (__s != (ALsource *)0x0) {
          AVar3 = __s->id;
          do {
                    /* Begin: inline void FreeThunkEntry(ALuint index)
                       Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            AVar10 = ThunkLock.read_entry_lock;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
            if (bVar6) {
              ThunkLock.read_entry_lock = 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          while (AVar10 == 1) {
            sched_yield();
            do {
              AVar10 = ThunkLock.read_entry_lock;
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
            AVar10 = ThunkLock.read_lock;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
            if (bVar6) {
              ThunkLock.read_lock = 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          while (AVar10 == 1) {
            sched_yield();
            do {
              AVar10 = ThunkLock.read_lock;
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
            RVar8 = ThunkLock.read_count;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
            if (bVar6) {
              cVar5 = ExclusiveMonitorsStatus();
              ThunkLock.read_count = ThunkLock.read_count + 1;
            }
          } while (cVar5 != '\0');
          if (RVar8 == 0) {
            do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              AVar10 = ThunkLock.write_lock;
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
              if (bVar6) {
                ThunkLock.write_lock = 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
            while (AVar10 == 1) {
              sched_yield();
              do {
                AVar10 = ThunkLock.write_lock;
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
          uVar7 = AVar3 - 1;
          if (uVar7 < ThunkArraySize) {
            pAVar1 = ThunkArray + uVar7;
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
            RVar8 = ThunkLock.read_count - 1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
            if (bVar6) {
              cVar5 = ExclusiveMonitorsStatus();
              ThunkLock.read_count = RVar8;
            }
          } while (cVar5 != '\0');
          if (RVar8 == 0) {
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
                    /* Begin: inline void LockContext(ALCcontext * context) */
          (*context->Device->Funcs->Lock)(context->Device);
          iVar4 = context->ActiveSourceCount;
          if (iVar4 != 0) {
            lVar13 = (long)iVar4 << 3;
            ppAVar12 = context->ActiveSources;
            do {
              if (*ppAVar12 == __s) {
                context->ActiveSourceCount = iVar4 + -1;
                *ppAVar12 = context->ActiveSources[(long)iVar4 + -1];
                break;
              }
              lVar13 = lVar13 + -8;
              ppAVar12 = ppAVar12 + 1;
            } while (lVar13 != 0);
          }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
          (*context->Device->Funcs->Unlock)(context->Device);
          __ptr = __s->queue;
          while (__ptr != (ALbufferlistitem *)0x0) {
            __s->queue = __ptr->next;
            if (__ptr->buffer != (ALbuffer *)0x0) {
              pRVar2 = &__ptr->buffer->ref;
              do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
                cVar5 = '\x01';
                bVar6 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
                if (bVar6) {
                  *pRVar2 = *pRVar2 - 1;
                  cVar5 = ExclusiveMonitorsStatus();
                }
              } while (cVar5 != '\0');
            }
            free(__ptr);
            __ptr = __s->queue;
          }
          pAVar11 = __s->Send[0].Slot;
          if (pAVar11 != (ALeffectslot *)0x0) {
            pRVar2 = &pAVar11->ref;
            do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
              if (bVar6) {
                *pRVar2 = *pRVar2 - 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          pAVar11 = __s->Send[1].Slot;
          __s->Send[0].Slot = (ALeffectslot *)0x0;
          if (pAVar11 != (ALeffectslot *)0x0) {
            pRVar2 = &pAVar11->ref;
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
              if (bVar6) {
                *pRVar2 = *pRVar2 - 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          pAVar11 = __s->Send[2].Slot;
          __s->Send[1].Slot = (ALeffectslot *)0x0;
          if (pAVar11 != (ALeffectslot *)0x0) {
            pRVar2 = &pAVar11->ref;
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
              if (bVar6) {
                *pRVar2 = *pRVar2 - 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          pAVar11 = __s->Send[3].Slot;
          __s->Send[2].Slot = (ALeffectslot *)0x0;
          if (pAVar11 != (ALeffectslot *)0x0) {
            pRVar2 = &pAVar11->ref;
            do {
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
              if (bVar6) {
                *pRVar2 = *pRVar2 - 1;
                cVar5 = ExclusiveMonitorsStatus();
              }
            } while (cVar5 != '\0');
          }
          memset(__s,0,0x59e0);
          do {
            __s = (ALsource *)&__s[-1].field_0x59df;
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_0_0_2_5_0
                       Unresolved local var: char * finder@[???] */
          } while (*(char *)__s == 'U');
          free(__s);
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 != (uint)n);
    }
  }
  goto LAB_0040933c;
LAB_00409338:
  ClearExclusiveLocal();
  goto LAB_0040933c;
  while( true ) {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar6) {
      *pAVar1 = 0xa001;
      cVar5 = ExclusiveMonitorsStatus();
    }
    if (cVar5 == '\0') break;
LAB_00409324:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_00409338;
  }
LAB_0040933c:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x408fd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x408fd4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x408fd4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x408fd4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x408fd4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x408fd4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x408fd4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x408fd4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x408fdc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x408fdc` | **CBRANCH** | `` | `(ram, 0x4092b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x408fe0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x408fe0` | **CBRANCH** | `` | `(ram, 0x4092d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x408fe4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x408fe4` | **CBRANCH** | `` | `(ram, 0x40933c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x408fe8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x408fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x408ff0` | **INT_SEXT** | `(register, 0x40c0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 17 | `0x408ff4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x408ff4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x408ff4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x408ff4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x408ff4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x408ff4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x408ff4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x408ff4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x408ff4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x408ff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x408ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 28 | `0x408ffc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x408ffc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x408ffc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x408ffc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x408ffc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x408ffc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x408ffc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x409000` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 36 | `0x409000` | **CBRANCH** | `` | `(ram, 0x409304, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x409004` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 38 | `0x40900c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Signed integer less-than (<) |
| 39 | `0x40900c` | **CBRANCH** | `` | `(ram, 0x408ff4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 40 | `0x409014` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 41 | `0x409014` | **CBRANCH** | `` | `(ram, 0x40933c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x409020` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 43 | `0x409024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x409028` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000324, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x409028` | **CAST** | `(unique, 0x10000324, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 46 | `0x409034` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x409034` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x409034` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x409034` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x409034` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x409034` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x409034` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x409034` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x409034` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x409034` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x40903c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 57 | `0x40903c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x40903c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x40903c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x40903c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x40903c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40903c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x40903c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x409044` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x409044` | **CBRANCH** | `` | `(ram, 0x4092a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x40904c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x40904c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x59d0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x409050` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x409050` | **COPY** | `(unique, 0x100002fa, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 70 | `0x409054` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 71 | `0x409054` | **CALLOTHER** | `(unique, 0x10000328, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 72 | `0x409054` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 73 | `0x409054` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 74 | `0x409054` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 75 | `0x409054` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x409054` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x409054` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000328, 1)` | Type cast without changing bit representation |
| 78 | `0x409058` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 79 | `0x409058` | **CBRANCH** | `` | `(ram, 0x409050, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x409060` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 81 | `0x409060` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x409060` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x409060` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x409060` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x409060` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x409060` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x409060` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x409064` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x409064` | **COPY** | `(unique, 0x100002fe, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 90 | `0x40906c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x40906c` | **CALLOTHER** | `(unique, 0x10000329, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x40906c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x40906c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 94 | `0x40906c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x40906c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x40906c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x40906c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000329, 1)` | Type cast without changing bit representation |
| 98 | `0x409070` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x409070` | **CBRANCH** | `` | `(ram, 0x409064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x409074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 101 | `0x409074` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002fe, 4), (unique, 0x100002fa, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x409074` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x409074` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x409074` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x409074` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x409074` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x409074` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x409074` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x409078` | **CBRANCH** | `` | `(ram, 0x409060, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x40907c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x40907c` | **COPY** | `(unique, 0x100002f2, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 112 | `0x409084` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x409084` | **CALLOTHER** | `(unique, 0x1000032a, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x409084` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 115 | `0x409084` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 116 | `0x409084` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x409084` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x409084` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x409084` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000032a, 1)` | Type cast without changing bit representation |
| 120 | `0x409088` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 121 | `0x409088` | **CBRANCH** | `` | `(ram, 0x40907c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 122 | `0x409090` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 123 | `0x409090` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x409090` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x409090` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x409090` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x409090` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x409090` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x409090` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x409094` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x409094` | **COPY** | `(unique, 0x100002f6, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 132 | `0x40909c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x40909c` | **CALLOTHER** | `(unique, 0x1000032b, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 134 | `0x40909c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 135 | `0x40909c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 136 | `0x40909c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x40909c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x40909c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x40909c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000032b, 1)` | Type cast without changing bit representation |
| 140 | `0x4090a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x4090a0` | **CBRANCH** | `` | `(ram, 0x409094, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4090a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 143 | `0x4090a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100002f6, 4), (unique, 0x100002f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4090a4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4090a4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4090a4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4090a4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4090a4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4090a4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4090a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4090a8` | **CBRANCH** | `` | `(ram, 0x409090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x4090ac` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4090ac` | **COPY** | `(unique, 0x100002ee, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 154 | `0x4090b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 155 | `0x4090b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 156 | `0x4090b4` | **CALLOTHER** | `(unique, 0x1000032c, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 157 | `0x4090b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 158 | `0x4090b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 159 | `0x4090b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4090b4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000031a, 4), (unique, 0x1000031e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4090b4` | **COPY** | `(unique, 0x1000031a, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 162 | `0x4090b4` | **COPY** | `(unique, 0x1000031e, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 163 | `0x4090b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000032c, 1)` | Type cast without changing bit representation |
| 164 | `0x4090b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x4090b8` | **CBRANCH** | `` | `(ram, 0x4090ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x4090bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100002ee, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 167 | `0x4090bc` | **CBRANCH** | `` | `(ram, 0x4090f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x4090c0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4090c0` | **COPY** | `(unique, 0x10000302, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 170 | `0x4090c8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 171 | `0x4090c8` | **CALLOTHER** | `(unique, 0x1000032d, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x4090c8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4090c8` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 174 | `0x4090c8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x4090c8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4090c8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x4090c8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000032d, 1)` | Type cast without changing bit representation |
| 178 | `0x4090cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x4090cc` | **CBRANCH** | `` | `(ram, 0x4090c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x4090d4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 181 | `0x4090d4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4090d4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4090d4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4090d4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4090d4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4090d4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4090d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4090d8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x4090d8` | **COPY** | `(unique, 0x10000306, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 190 | `0x4090e0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 191 | `0x4090e0` | **CALLOTHER** | `(unique, 0x1000032e, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 192 | `0x4090e0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 193 | `0x4090e0` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 194 | `0x4090e0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 195 | `0x4090e0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x4090e0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x4090e0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000032e, 1)` | Type cast without changing bit representation |
| 198 | `0x4090e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x4090e4` | **CBRANCH** | `` | `(ram, 0x4090d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4090e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 201 | `0x4090e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000306, 4), (unique, 0x10000302, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x4090e8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x4090e8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4090e8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4090e8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x4090e8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4090e8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4090e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4090ec` | **CBRANCH** | `` | `(ram, 0x4090d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x4090f0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4090f0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4090f0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4090f0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4090f0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4090f0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4090f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4090f8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x4090f8` | **CALLOTHER** | `(unique, 0x1000032f, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x4090f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 220 | `0x4090f8` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x4090f8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 222 | `0x4090f8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4090f8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4090f8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000032f, 1)` | Type cast without changing bit representation |
| 225 | `0x4090fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 226 | `0x4090fc` | **CBRANCH** | `` | `(ram, 0x4090f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 227 | `0x409100` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x409108` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 229 | `0x409108` | **CALLOTHER** | `(unique, 0x10000330, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 230 | `0x409108` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 231 | `0x409108` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 232 | `0x409108` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 233 | `0x409108` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x409108` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x409108` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000330, 1)` | Type cast without changing bit representation |
| 236 | `0x40910c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 237 | `0x40910c` | **CBRANCH** | `` | `(ram, 0x409100, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x409118` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Integer subtraction |
| 239 | `0x40911c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 240 | `0x409120` | **CBRANCH** | `` | `(ram, 0x40913c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 241 | `0x40912c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 242 | `0x40912c` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x409130` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x409130` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x409130` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x409130` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x409130` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x409130` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x409130` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x409134` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 251 | `0x409134` | **CALLOTHER** | `(unique, 0x10000331, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 252 | `0x409134` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 253 | `0x409134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 254 | `0x409134` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 255 | `0x409134` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x409134` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x409134` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x409134` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x409134` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x409134` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x409134` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x409134` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x409134` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x409134` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x409134` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x409134` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x409134` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x409134` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x409134` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x409134` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000331, 1)` | Type cast without changing bit representation |
| 271 | `0x409138` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 272 | `0x409138` | **CBRANCH** | `` | `(ram, 0x409130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 273 | `0x409144` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x409144` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x409144` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x409144` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x409144` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x409144` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x409144` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x409148` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 281 | `0x409148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x40914c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 283 | `0x40914c` | **CALLOTHER** | `(unique, 0x10000332, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 284 | `0x40914c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 285 | `0x40914c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 286 | `0x40914c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x40914c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000312, 4), (unique, 0x10000316, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x40914c` | **COPY** | `(unique, 0x10000312, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 289 | `0x40914c` | **COPY** | `(unique, 0x10000316, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 290 | `0x40914c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000332, 1)` | Type cast without changing bit representation |
| 291 | `0x409150` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 292 | `0x409150` | **CBRANCH** | `` | `(ram, 0x409144, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 293 | `0x409154` | **CBRANCH** | `` | `(ram, 0x409168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x409158` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x409160` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 296 | `0x409160` | **CALLOTHER** | `(unique, 0x10000333, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x409160` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 298 | `0x409160` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 299 | `0x409160` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 300 | `0x409160` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x409160` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x409160` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000333, 1)` | Type cast without changing bit representation |
| 303 | `0x409164` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 304 | `0x409164` | **CBRANCH** | `` | `(ram, 0x409158, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 305 | `0x409168` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 306 | `0x409168` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x409168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x40916c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 309 | `0x40916c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x409170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x409170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x409174` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 313 | `0x409174` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x409174` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x409174` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x409174` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x409174` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x409174` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x409174` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x409178` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x409178` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 322 | `0x409178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x40917c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 324 | `0x40917c` | **CBRANCH** | `` | `(ram, 0x4091b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 325 | `0x409180` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x409180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x409184` | **INT_LEFT** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 328 | `0x409188` | **COPY** | `(unique, 0x1000030a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 329 | `0x40918c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 330 | `0x40918c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000030a, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x40918c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x409190` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 333 | `0x409194` | **CBRANCH** | `` | `(ram, 0x4091a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x409198` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 335 | `0x40919c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x4091a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 337 | `0x4091a0` | **CBRANCH** | `` | `(ram, 0x40918c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 338 | `0x4091a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 339 | `0x4091ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 340 | `0x4091ac` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4091ac` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4091ac` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4091ac` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4091ac` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4091ac` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4091ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4091ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4091b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 349 | `0x4091b0` | **INT_ADD** | `(unique, 0x1000018e, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 350 | `0x4091b0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (unique, 0x1000018e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x4091b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8)` | Store value to memory address |
| 352 | `0x4091b4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4091b4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4091b4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4091b4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4091b4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4091b4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4091b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4091b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x4091b8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4091b8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4091b8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4091b8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4091b8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4091b8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4091b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4091b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x4091bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 369 | `0x4091bc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x4091c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x4091c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x4091c4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 373 | `0x4091c4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4091c4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4091c4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4091c4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4091c4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4091c4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4091c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4091c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 381 | `0x4091c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x4091d0` | **INT_NOTEQUAL** | `(unique, 0x10000101, 1)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 383 | `0x4091d0` | **CBRANCH** | `` | `(ram, 0x409204, 1), (unique, 0x10000101, 1)` | Conditional branch based on boolean condition |
| 384 | `0x4091d0` | **MULTIEQUAL** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4091d0` | **MULTIEQUAL** | `(unique, 0x10000102, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4091d0` | **MULTIEQUAL** | `(unique, 0x10000106, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4091d0` | **MULTIEQUAL** | `(unique, 0x1000010a, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4091d0` | **MULTIEQUAL** | `(unique, 0x1000010e, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4091d0` | **MULTIEQUAL** | `(unique, 0x10000112, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4091d0` | **MULTIEQUAL** | `(unique, 0x10000116, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4091d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x4091d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x4091d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x4091d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 395 | `0x4091d8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000102, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4091d8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000106, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4091d8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(unique, 0x1000010a, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4091d8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000010e, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4091d8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(unique, 0x10000112, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4091d8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000116, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4091d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4091d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4091dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 404 | `0x4091dc` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100000f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x4091e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 406 | `0x4091e0` | **CBRANCH** | `` | `(ram, 0x4091f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 407 | `0x4091e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4091e8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 409 | `0x4091e8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4091e8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4091e8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4091e8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4091e8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4091e8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4091e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4091ec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 417 | `0x4091f0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 418 | `0x4091f0` | **CALLOTHER** | `(unique, 0x10000334, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 419 | `0x4091f0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 420 | `0x4091f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 421 | `0x4091f0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 422 | `0x4091f0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4091f0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4091f0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x4091f0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4091f0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4091f0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4091f0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x4091f0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4091f0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x4091f0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4091f0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x4091f0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4091f0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4091f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4091f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4091f0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000334, 1)` | Type cast without changing bit representation |
| 438 | `0x4091f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 439 | `0x4091f4` | **CBRANCH** | `` | `(ram, 0x4091e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 440 | `0x4091f8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x100000f9, 8)` | Direct function call |
| 441 | `0x4091f8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4091f8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4091f8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4091f8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4091f8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4091f8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4091f8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4091f8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4091f8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4091f8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4091f8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4091f8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4091f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4091f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4091fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x4091fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x409204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 458 | `0x409204` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x409204` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x409208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 461 | `0x409208` | **CBRANCH** | `` | `(ram, 0x409220, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 462 | `0x40920c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x2108, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x409210` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 464 | `0x409210` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000102, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x409210` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000106, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x409210` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(unique, 0x1000010a, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x409210` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000010e, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x409210` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(unique, 0x10000112, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x409210` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000116, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x409210` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x409214` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 472 | `0x409218` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 473 | `0x409218` | **CALLOTHER** | `(unique, 0x10000335, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 474 | `0x409218` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 475 | `0x409218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 476 | `0x409218` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 477 | `0x409218` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x409218` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x409218` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x409218` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x409218` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x409218` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x409218` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x409218` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x409218` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x409218` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x409218` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x409218` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x409218` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x409218` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x409218` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x409218` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000335, 1)` | Type cast without changing bit representation |
| 493 | `0x40921c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 494 | `0x40921c` | **CBRANCH** | `` | `(ram, 0x409210, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 495 | `0x409220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 496 | `0x409220` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000102, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x409220` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(unique, 0x10000106, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x409220` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(unique, 0x1000010a, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x409220` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(unique, 0x1000010e, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x409220` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(unique, 0x10000112, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x409220` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(unique, 0x10000116, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x409220` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x409220` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x409220` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x409220` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001ee, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x409224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8), (const, 0x0, 8)` | Store value to memory address |
| 507 | `0x409224` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x409224` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x409224` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x409224` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x409224` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x409224` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x409224` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x409224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x409224` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x409228` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 517 | `0x409228` | **CBRANCH** | `` | `(ram, 0x409240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 518 | `0x40922c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x2108, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x409230` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 520 | `0x409230` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x409230` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x409230` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x409230` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x409230` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x409230` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x409230` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x409234` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 528 | `0x409238` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 529 | `0x409238` | **CALLOTHER** | `(unique, 0x10000336, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 530 | `0x409238` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 531 | `0x409238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 532 | `0x409238` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 533 | `0x409238` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x409238` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x409238` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x409238` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x409238` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x409238` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x409238` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x409238` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x409238` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x409238` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x409238` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x409238` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x409238` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x409238` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x409238` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x409238` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000336, 1)` | Type cast without changing bit representation |
| 549 | `0x40923c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 550 | `0x40923c` | **CBRANCH** | `` | `(ram, 0x409230, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 551 | `0x409240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 552 | `0x409240` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x409240` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x409240` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x409240` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x409240` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x409240` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x409240` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x409240` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x409240` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x409240` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x409244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (const, 0x0, 8)` | Store value to memory address |
| 563 | `0x409244` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x409244` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x409244` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x409244` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x409244` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x409244` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x409244` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x409244` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x409244` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x409244` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000022e, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x409248` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 574 | `0x409248` | **CBRANCH** | `` | `(ram, 0x409260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 575 | `0x40924c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x2108, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x409250` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 577 | `0x409250` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x409250` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x409250` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x409250` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x409250` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x409250` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x409250` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x409254` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 585 | `0x409258` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 586 | `0x409258` | **CALLOTHER** | `(unique, 0x10000337, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 587 | `0x409258` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 588 | `0x409258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 589 | `0x409258` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 590 | `0x409258` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x409258` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x409258` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x409258` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x409258` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x409258` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x409258` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x409258` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x409258` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x409258` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x409258` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x409258` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x409258` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x409258` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x409258` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x409258` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000337, 1)` | Type cast without changing bit representation |
| 606 | `0x40925c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 607 | `0x40925c` | **CBRANCH** | `` | `(ram, 0x409250, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 608 | `0x409260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000256, 8)` | Load value from memory address |
| 609 | `0x409260` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x409260` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x409260` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x409260` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x409260` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x409260` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x409260` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x409260` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x409260` | **PTRSUB** | `(unique, 0x10000256, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x409260` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000246, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x409264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026e, 8), (const, 0x0, 8)` | Store value to memory address |
| 620 | `0x409264` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x409264` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x409264` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x409264` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x409264` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x409264` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x409264` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x409264` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x409264` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x409264` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000025e, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x409268` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 631 | `0x409268` | **CBRANCH** | `` | `(ram, 0x409280, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 632 | `0x40926c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x2108, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x409270` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 634 | `0x409270` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x409270` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x409270` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x409270` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x409270` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x409270` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x409270` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x409274` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 642 | `0x409278` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 643 | `0x409278` | **CALLOTHER** | `(unique, 0x10000338, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 644 | `0x409278` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 645 | `0x409278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 646 | `0x409278` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 647 | `0x409278` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x409278` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x409278` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x409278` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x409278` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x409278` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x409278` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x409278` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x409278` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x409278` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x409278` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x409278` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x409278` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x409278` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x24e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x409278` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x409278` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000338, 1)` | Type cast without changing bit representation |
| 663 | `0x40927c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 664 | `0x40927c` | **CBRANCH** | `` | `(ram, 0x409270, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 665 | `0x409280` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x409280` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x409280` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x409280` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x409280` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x409280` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x409280` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x40928c` | **CALL** | `` | `(ram, 0x31fff0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 673 | `0x40928c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x40928c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x40928c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x40928c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x40928c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x40928c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x40928c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x409290` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10000341, 8)` | Load value from memory address |
| 681 | `0x409290` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x409290` | **PTRADD** | `(unique, 0x10000276, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x59e0...` | Pointer arithmetic with element-size scaling |
| 683 | `0x409290` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000276, 8), (const, 0x59df, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x409290` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10000339, 8)` | Type cast without changing bit representation |
| 685 | `0x409290` | **CAST** | `(unique, 0x10000341, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 686 | `0x409294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 687 | `0x409298` | **CBRANCH** | `` | `(ram, 0x409290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 688 | `0x4092a0` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 689 | `0x4092a0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4092a0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4092a0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4092a0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4092a0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4092a0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4092a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x269, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4092a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 697 | `0x4092a4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x4092a4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x4092a4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x4092a4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x4092a4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x4092a4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x4092a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x4092a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 705 | `0x4092ac` | **CBRANCH** | `` | `(ram, 0x409034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 706 | `0x4092cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 707 | `0x4092cc` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 708 | `0x4092cc` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 709 | `0x4092cc` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 710 | `0x4092cc` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 711 | `0x4092cc` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 712 | `0x4092cc` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 713 | `0x4092cc` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 714 | `0x4092dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 715 | `0x4092dc` | **CBRANCH** | `` | `(ram, 0x4092e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 716 | `0x4092e4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 717 | `0x4092e4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4092e4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4092e4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4092e4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4092e4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4092e4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4092e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4092e8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x4092e8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x4092e8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x4092e8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x4092e8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x4092e8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x4092e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x4092e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x4092f0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 733 | `0x4092f0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4092f0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x4092f0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4092f0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4092f0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4092f0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4092f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4092f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 741 | `0x4092f4` | **CBRANCH** | `` | `(ram, 0x409338, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 742 | `0x4092f8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 743 | `0x4092f8` | **CALLOTHER** | `(unique, 0x10000322, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 744 | `0x4092f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 745 | `0x4092f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 746 | `0x4092f8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 747 | `0x4092f8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x4092f8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4092f8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x4092f8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4092f8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4092f8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4092f8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x4092f8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4092f8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x4092f8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4092f8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x4092f8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4092f8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x4092f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4092f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x4092f8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000322, 1)` | Type cast without changing bit representation |
| 763 | `0x4092fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 764 | `0x4092fc` | **CBRANCH** | `` | `(ram, 0x4092f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 765 | `0x409310` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 766 | `0x409310` | **CBRANCH** | `` | `(ram, 0x40931c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 767 | `0x409318` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 768 | `0x409318` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x409318` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x409318` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x409318` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x409318` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x409318` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x409318` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x40931c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x40931c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x40931c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x40931c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x40931c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x40931c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x40931c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x40931c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x409324` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 784 | `0x409324` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x409324` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x409324` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x409324` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x409324` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x409324` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x409324` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x409328` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 792 | `0x409328` | **CBRANCH** | `` | `(ram, 0x409338, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 793 | `0x40932c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 794 | `0x40932c` | **CALLOTHER** | `(unique, 0x10000323, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 795 | `0x40932c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 796 | `0x40932c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 797 | `0x40932c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 798 | `0x40932c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x40932c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x40932c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x40932c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x40932c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x40932c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x40932c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x40932c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x40932c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x40932c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x40932c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x40932c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x40932c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 811 | `0x40932c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x40932c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x40932c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000323, 1)` | Type cast without changing bit representation |
| 814 | `0x409330` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 815 | `0x409330` | **CBRANCH** | `` | `(ram, 0x409324, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 816 | `0x409338` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 817 | `0x409338` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x409338` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x409338` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x409338` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x409338` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x409338` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x409338` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x40933c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x40933c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x40933c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x40933c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x40933c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x40933c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x40933c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x409358` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 832 | `0x409358` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 833 | `0x409358` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x409358` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 835 | `0x409358` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x409358` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 837 | `0x409358` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x409358` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 839 | `0x409358` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x409358` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 841 | `0x409358` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x409358` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 843 | `0x409358` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x409358` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 845 | `0x409358` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x409358` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar14 | (unique, 0x23700, 8) | ? | — | 621 | 2037 | 1416 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 621 | 2983 | 2362 |
| uVar14 | (register, 0x40b8, 8) | ? | — | 115 | 2037 | 1922 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 80 | 2039 | 1959 |
| lVar13 | (register, 0x4058, 8) | ? | — | 428 | 1983 | 1555 |
| lVar13 | (register, 0x4058, 8) | ? | — | 407 | 1983 | 1576 |
| lVar13 | (register, 0x4058, 8) | ? | — | 428 | 1983 | 1555 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 80 | 2981 | 2901 |
| lVar13 | (register, 0x40b8, 8) | ? | — | 57 | 2039 | 1982 |
| ppAVar12 | (unique, 0x23700, 8) | ? | — | 1880 | 2992 | 1112 |
| ppAVar12 | (unique, 0x1000030a, 8) | ? | — | 1880 | 3045 | 1165 |
| ppAVar12 | (register, 0x4048, 8) | ? | — | 417 | 2992 | 2575 |
| pAVar11 | (register, 0x4040, 8) | ? | — | 491 | 3029 | 2538 |
| pAVar11 | (register, 0x4040, 8) | ? | — | 515 | 3031 | 2516 |
| pAVar11 | (register, 0x4040, 8) | ? | — | 542 | 3034 | 2492 |
| pAVar11 | (register, 0x4040, 8) | ? | — | 569 | 3037 | 2468 |
| AVar10 | (unique, 0x100002f2, 4) | ? | — | 2084 | 3039 | 955 |
| AVar10 | (unique, 0x100002f6, 4) | ? | — | 2084 | 3040 | 956 |
| AVar10 | (unique, 0x100002fa, 4) | ? | — | 2077 | 3041 | 964 |
| AVar10 | (unique, 0x100002fe, 4) | ? | — | 2077 | 3042 | 965 |
| AVar10 | (unique, 0x10000302, 4) | ? | — | 2090 | 3043 | 953 |
| AVar10 | (unique, 0x10000306, 4) | ? | — | 2090 | 3044 | 954 |
| AVar10 | (register, 0x4040, 4) | ? | — | 168 | 2077 | 1909 |
| AVar10 | (register, 0x4040, 4) | ? | — | 198 | 2084 | 1886 |
| AVar10 | (register, 0x4040, 4) | ? | — | 248 | 2090 | 1842 |
| __ptr | (unique, 0x100000f9, 8) | ? | — | 454 | 3002 | 2548 |
| __ptr | (register, 0x4000, 8) | ? | — | 452 | 2901 | 2449 |
| __ptr | (register, 0x4000, 8) | ? | — | 487 | 2901 | 2414 |
| __s | (register, 0x4000, 8) | ? | — | 140 | 3020 | 2880 |
| __s | (register, 0x40b0, 8) | ? | — | 2033 | 3023 | 990 |
| __s | (register, 0x40b0, 8) | ? | — | 617 | 3071 | 2454 |
| pAVar9 | (register, 0x4000, 8) | ? | — | 74 | 75 | 1 |
| context | (register, 0x4000, 8) | ? | — | 46 | 3027 | 2981 |
| RVar8 | (unique, 0x7a800, 4) | ? | — | 348 | 3047 | 2699 |
| RVar8 | (unique, 0x100002ee, 4) | ? | — | 222 | 3038 | 2816 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 300 | 315 | 15 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 805 | 3050 | 2245 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 771 | 3051 | 2280 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 156 | 3053 | 2897 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 739 | 3054 | 2315 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 186 | 3055 | 2869 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 719 | 3056 | 2337 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 216 | 3057 | 2841 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 236 | 3058 | 2822 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 699 | 3059 | 2360 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 269 | 3060 | 2791 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 290 | 3061 | 2771 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 333 | 3062 | 2729 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 359 | 3063 | 2704 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 382 | 3064 | 2682 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 478 | 3065 | 2587 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 508 | 3066 | 2558 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 535 | 3067 | 2532 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 562 | 3068 | 2506 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 589 | 3069 | 2480 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 809 | 1226 | 417 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 802 | 1226 | 424 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 807 | 1226 | 419 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 775 | 1223 | 448 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 768 | 1223 | 455 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 773 | 1223 | 450 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 160 | 1219 | 1059 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 153 | 1219 | 1066 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 158 | 1219 | 1061 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 743 | 1214 | 471 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 736 | 1214 | 478 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 741 | 1214 | 473 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 190 | 1217 | 1027 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 183 | 1217 | 1034 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 188 | 1217 | 1029 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 723 | 1209 | 486 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 716 | 1209 | 493 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 721 | 1209 | 488 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 220 | 1212 | 992 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 213 | 1212 | 999 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 218 | 1212 | 994 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 240 | 1207 | 967 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 233 | 1207 | 974 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 238 | 1207 | 969 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 703 | 1200 | 497 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 696 | 1200 | 504 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 701 | 1200 | 499 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 273 | 1206 | 933 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 266 | 1206 | 940 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 271 | 1206 | 935 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 294 | 1204 | 910 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 287 | 1204 | 917 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 292 | 1204 | 912 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 337 | 1197 | 860 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 330 | 1197 | 867 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 335 | 1197 | 862 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 363 | 1195 | 832 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 356 | 1195 | 839 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 361 | 1195 | 834 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 386 | 1192 | 806 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 379 | 1192 | 813 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 384 | 1192 | 808 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 482 | 1187 | 705 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 475 | 1187 | 712 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 480 | 1187 | 707 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 512 | 1184 | 672 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 505 | 1184 | 679 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 510 | 1184 | 674 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 539 | 1181 | 642 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 532 | 1181 | 649 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 537 | 1181 | 644 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 566 | 1177 | 611 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 559 | 1177 | 618 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 564 | 1177 | 613 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 593 | 1174 | 581 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 586 | 1174 | 588 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 591 | 1174 | 583 |
| iVar4 | (unique, 0x4cd00, 4) | ? | — | 401 | 677 | 276 |
| AVar3 | (unique, 0x49a00, 4) | ? | — | 149 | 300 | 151 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 471 | 3028 | 2557 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 501 | 3029 | 2528 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 528 | 3031 | 2503 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 555 | 3034 | 2479 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 582 | 3037 | 2455 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 331 | 2985 | 2654 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 798 | 3026 | 2228 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 764 | 3027 | 2263 |
| n | (register, 0x4000, 4) | ? | — | 52 | 3052 | 3000 |
| sources | (register, 0x4008, 8) | ? | — | 2981 | 2983 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| sources | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar14 | (register, 0x40b8, 8) | 0x409034 | PTRADD@0x409034, INT_ADD@0x4092a4 |
| lVar13 | (register, 0x4058, 8) | 0x40918c | INT_ADD@0x409198 |
| lVar13 | (register, 0x40b8, 8) | 0x408ff4 | PTRADD@0x408ff4, INT_ADD@0x409004 |
| ppAVar12 | (register, 0x4048, 8) | 0x40918c | LOAD@0x40918c, STORE@0x4091b4, PTRADD@0x40919c |
| AVar10 | (register, 0x4040, 4) | 0x409074 | INT_EQUAL@0x409074 |
| AVar10 | (register, 0x4040, 4) | 0x4090a4 | INT_EQUAL@0x4090a4 |
| AVar10 | (register, 0x4040, 4) | 0x4090e8 | INT_EQUAL@0x4090e8 |
| __ptr | (unique, 0x100000f9, 8) | 0x4091d0 | INT_NOTEQUAL@0x4091d0, PTRSUB@0x4091d4, PTRSUB@0x4091dc, CALL@0x4091f8 |
| __s | (register, 0x40b0, 8) | 0x409290 | PTRADD@0x409290 |
| cVar5 | (unique, 0x71f00, 1) | 0x4092f8 | INT_NOTEQUAL@0x4092fc |
| cVar5 | (unique, 0x71f00, 1) | 0x40932c | INT_EQUAL@0x409330 |
| cVar5 | (unique, 0x71f00, 1) | 0x409054 | INT_NOTEQUAL@0x409058 |
| cVar5 | (unique, 0x71f00, 1) | 0x40906c | INT_NOTEQUAL@0x409070 |
| cVar5 | (unique, 0x71f00, 1) | 0x409084 | INT_NOTEQUAL@0x409088 |
| cVar5 | (unique, 0x71f00, 1) | 0x40909c | INT_NOTEQUAL@0x4090a0 |
| cVar5 | (unique, 0x71f00, 1) | 0x4090b4 | INT_NOTEQUAL@0x4090b8 |
| cVar5 | (unique, 0x71f00, 1) | 0x4090c8 | INT_NOTEQUAL@0x4090cc |
| cVar5 | (unique, 0x71f00, 1) | 0x4090e0 | INT_NOTEQUAL@0x4090e4 |
| cVar5 | (unique, 0x71f00, 1) | 0x4090f8 | INT_NOTEQUAL@0x4090fc |
| cVar5 | (unique, 0x71f00, 1) | 0x409108 | INT_NOTEQUAL@0x40910c |
| cVar5 | (unique, 0x71f00, 1) | 0x409134 | INT_NOTEQUAL@0x409138 |
| cVar5 | (unique, 0x71f00, 1) | 0x40914c | INT_NOTEQUAL@0x409150 |
| cVar5 | (unique, 0x71f00, 1) | 0x409160 | INT_NOTEQUAL@0x409164 |
| cVar5 | (unique, 0x71f00, 1) | 0x4091f0 | INT_NOTEQUAL@0x4091f4 |
| cVar5 | (unique, 0x71f00, 1) | 0x409218 | INT_NOTEQUAL@0x40921c |
| cVar5 | (unique, 0x71f00, 1) | 0x409238 | INT_NOTEQUAL@0x40923c |
| cVar5 | (unique, 0x71f00, 1) | 0x409258 | INT_NOTEQUAL@0x40925c |
| cVar5 | (unique, 0x71f00, 1) | 0x409278 | INT_NOTEQUAL@0x40927c |

### SSA Def-Use Graph

Nodes: 124 | Edges: 310

## Decompiler AST

Nodes: 1805 | Edges: 1804

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x408fb0 | — |
| block_1 | BlockNode | B1 | 0x4092b4 | — |
| block_2 | BlockNode | B2 | 0x408fe0 | — |
| block_3 | BlockNode | B3 | 0x4092d0 | — |
| block_4 | BlockNode | B4 | 0x4092e0 | — |
| block_5 | BlockNode | B5 | 0x4092e8 | — |
| block_6 | BlockNode | B6 | 0x4092f0 | — |
| block_7 | BlockNode | B7 | 0x4092f8 | — |
| block_8 | BlockNode | B8 | 0x4092f8 | — |
| block_9 | BlockNode | B9 | 0x4092f8 | — |
| block_10 | BlockNode | B10 | 0x408fe4 | — |
| block_11 | BlockNode | B11 | 0x408fe8 | — |
| block_12 | BlockNode | B12 | 0x408ff4 | — |
| block_13 | BlockNode | B13 | 0x409304 | — |
| block_14 | BlockNode | B14 | 0x409314 | — |
| block_15 | BlockNode | B15 | 0x40931c | — |
| block_16 | BlockNode | B16 | 0x409324 | — |
| block_17 | BlockNode | B17 | 0x409338 | — |
| block_18 | BlockNode | B18 | 0x40932c | — |
| block_19 | BlockNode | B19 | 0x40932c | — |
| block_20 | BlockNode | B20 | 0x40932c | — |
| block_21 | BlockNode | B21 | 0x409004 | — |
| block_22 | BlockNode | B22 | 0x409010 | — |
| block_23 | BlockNode | B23 | 0x409018 | — |
| block_24 | BlockNode | B24 | 0x409034 | — |
| block_25 | BlockNode | B25 | 0x409048 | — |
| block_26 | BlockNode | B26 | 0x409050 | — |
| block_27 | BlockNode | B27 | 0x409054 | — |
| block_28 | BlockNode | B28 | 0x409054 | — |
| block_29 | BlockNode | B29 | 0x409074 | — |
| block_30 | BlockNode | B30 | 0x409060 | — |
| block_31 | BlockNode | B31 | 0x409064 | — |
| block_32 | BlockNode | B32 | 0x40906c | — |
| block_33 | BlockNode | B33 | 0x40906c | — |
| block_34 | BlockNode | B34 | 0x40907c | — |
| block_35 | BlockNode | B35 | 0x409084 | — |
| block_36 | BlockNode | B36 | 0x409084 | — |
| block_37 | BlockNode | B37 | 0x4090a4 | — |
| block_38 | BlockNode | B38 | 0x409090 | — |
| block_39 | BlockNode | B39 | 0x409094 | — |
| block_40 | BlockNode | B40 | 0x40909c | — |
| block_41 | BlockNode | B41 | 0x40909c | — |
| block_42 | BlockNode | B42 | 0x4090ac | — |
| block_43 | BlockNode | B43 | 0x4090b4 | — |
| block_44 | BlockNode | B44 | 0x4090b4 | — |
| block_45 | BlockNode | B45 | 0x4090bc | — |
| block_46 | BlockNode | B46 | 0x4090c0 | — |
| block_47 | BlockNode | B47 | 0x4090c8 | — |
| block_48 | BlockNode | B48 | 0x4090c8 | — |
| block_49 | BlockNode | B49 | 0x4090e8 | — |
| block_50 | BlockNode | B50 | 0x4090d4 | — |
| block_51 | BlockNode | B51 | 0x4090d8 | — |
| block_52 | BlockNode | B52 | 0x4090e0 | — |
| block_53 | BlockNode | B53 | 0x4090e0 | — |
| block_54 | BlockNode | B54 | 0x4090f0 | — |
| block_55 | BlockNode | B55 | 0x4090f8 | — |
| block_56 | BlockNode | B56 | 0x4090f8 | — |
| block_57 | BlockNode | B57 | 0x409100 | — |
| block_58 | BlockNode | B58 | 0x409108 | — |
| block_59 | BlockNode | B59 | 0x409108 | — |
| block_60 | BlockNode | B60 | 0x409110 | — |
| block_61 | BlockNode | B61 | 0x409124 | — |
| block_62 | BlockNode | B62 | 0x409130 | — |
| block_63 | BlockNode | B63 | 0x409134 | — |
| block_64 | BlockNode | B64 | 0x409134 | — |
| block_65 | BlockNode | B65 | 0x409144 | — |
| block_66 | BlockNode | B66 | 0x40914c | — |
| block_67 | BlockNode | B67 | 0x40914c | — |
| block_68 | BlockNode | B68 | 0x409154 | — |
| block_69 | BlockNode | B69 | 0x409158 | — |
| block_70 | BlockNode | B70 | 0x409160 | — |
| block_71 | BlockNode | B71 | 0x409160 | — |
| block_72 | BlockNode | B72 | 0x409168 | — |
| block_73 | BlockNode | B73 | 0x409180 | — |
| block_74 | BlockNode | B74 | 0x40918c | — |
| block_75 | BlockNode | B75 | 0x4091a8 | — |
| block_76 | BlockNode | B76 | 0x409198 | — |
| block_77 | BlockNode | B77 | 0x4091b8 | — |
| block_78 | BlockNode | B78 | 0x4091d0 | — |
| block_79 | BlockNode | B79 | 0x4091d4 | — |
| block_80 | BlockNode | B80 | 0x4091e4 | — |
| block_81 | BlockNode | B81 | 0x4091e8 | — |
| block_82 | BlockNode | B82 | 0x4091f0 | — |
| block_83 | BlockNode | B83 | 0x4091f0 | — |
| block_84 | BlockNode | B84 | 0x4091f8 | — |
| block_85 | BlockNode | B85 | 0x409204 | — |
| block_86 | BlockNode | B86 | 0x40920c | — |
| block_87 | BlockNode | B87 | 0x409210 | — |
| block_88 | BlockNode | B88 | 0x409218 | — |
| block_89 | BlockNode | B89 | 0x409218 | — |
| block_90 | BlockNode | B90 | 0x409220 | — |
| block_91 | BlockNode | B91 | 0x40922c | — |
| block_92 | BlockNode | B92 | 0x409230 | — |
| block_93 | BlockNode | B93 | 0x409238 | — |
| block_94 | BlockNode | B94 | 0x409238 | — |
| block_95 | BlockNode | B95 | 0x409240 | — |
| block_96 | BlockNode | B96 | 0x40924c | — |
| block_97 | BlockNode | B97 | 0x409250 | — |
| block_98 | BlockNode | B98 | 0x409258 | — |
| block_99 | BlockNode | B99 | 0x409258 | — |
| block_100 | BlockNode | B100 | 0x409260 | — |
| block_101 | BlockNode | B101 | 0x40926c | — |
| block_102 | BlockNode | B102 | 0x409270 | — |
| block_103 | BlockNode | B103 | 0x409278 | — |
| block_104 | BlockNode | B104 | 0x409278 | — |
| block_105 | BlockNode | B105 | 0x409280 | — |
| block_106 | BlockNode | B106 | 0x409290 | — |
| block_107 | BlockNode | B107 | 0x40929c | — |
| block_108 | BlockNode | B108 | 0x4092a4 | — |
| block_109 | BlockNode | B109 | 0x40933c | — |
| stmt_0 | StmtNode | call | 0x408fd4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x408fd4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x408fd4 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x408fd4 | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x408fd4 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x408fd4 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x408fd4 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x408fd4 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x408fdc | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x408fdc | 9 |
| expr_19 | ExprNode | None (ram, 0x4092b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x408fe0 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x408fe0 | 11 |
| expr_23 | ExprNode | None (ram, 0x4092d0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x408fe4 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x408fe4 | 13 |
| expr_27 | ExprNode | None (ram, 0x40933c, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x408fe8 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x408fec | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x408ff0 | 16 |
| expr_33 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | load | 0x408ff4 | 17 |
| expr_35 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x408ff4 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x408ff4 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x408ff4 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x408ff4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x408ff4 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x408ff4 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x408ff4 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x408ff4 | 25 |
| expr_51 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x408ff4 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_54 | StmtNode | call | 0x408ffc | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_56 | StmtNode | assignment | 0x408ffc | 28 |
| expr_57 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x408ffc | 29 |
| expr_59 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x408ffc | 30 |
| expr_61 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x408ffc | 31 |
| expr_63 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x408ffc | 32 |
| expr_65 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x408ffc | 33 |
| expr_67 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x408ffc | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x409000 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x409000 | 36 |
| expr_73 | ExprNode | None (ram, 0x409304, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x409004 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x40900c | 38 |
| expr_77 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x40900c | 39 |
| expr_79 | ExprNode | None (ram, 0x408ff4, 1), (unique, 0x2400, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x409014 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x409014 | 41 |
| expr_83 | ExprNode | None (ram, 0x40933c, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x409020 | 42 |
| expr_85 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x409024 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x409028 | 44 |
| expr_89 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000324, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x409028 | 45 |
| expr_91 | ExprNode | (unique, 0x10000324, 4) (register, 0x4000, 4) | — | — |
| stmt_92 | StmtNode | load | 0x409034 | 46 |
| expr_93 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x409034 | 47 |
| expr_95 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x409034 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x409034 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x409034 | 50 |
| expr_101 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x409034 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x409034 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x409034 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x409034 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x409034 | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_112 | StmtNode | call | 0x40903c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_114 | StmtNode | assignment | 0x40903c | 57 |
| expr_115 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x8c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x40903c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x8c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40903c | 59 |
| expr_119 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x8c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x40903c | 60 |
| expr_121 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x8c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40903c | 61 |
| expr_123 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40903c | 62 |
| expr_125 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x8c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40903c | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x409044 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x409044 | 65 |
| expr_131 | ExprNode | None (ram, 0x4092a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | load | 0x40904c | 66 |
| expr_133 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x40904c | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x59d0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x409050 | 68 |
| expr_137 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x409050 | 69 |
| expr_139 | ExprNode | (unique, 0x100002fa, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x409054 | 70 |
| expr_141 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_142 | StmtNode | call | 0x409054 | 71 |
| expr_143 | ExprNode | (unique, 0x10000328, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x409054 | 72 |
| expr_145 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x409054 | 73 |
| expr_147 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | call | 0x409054 | 74 |
| expr_149 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x409054 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x409054 | 76 |
| expr_153 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x409054 | 77 |
| expr_155 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000328, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x409058 | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x409058 | 79 |
| expr_159 | ExprNode | None (ram, 0x409050, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | call | 0x409060 | 80 |
| expr_161 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x409060 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x2d6, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x409060 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x2d6, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x409060 | 83 |
| expr_167 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x2d6, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x409060 | 84 |
| expr_169 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x2d6, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x409060 | 85 |
| expr_171 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2d6, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x409060 | 86 |
| expr_173 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2d6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x409060 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2d6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x409064 | 88 |
| expr_177 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x409064 | 89 |
| expr_179 | ExprNode | (unique, 0x100002fe, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x40906c | 90 |
| expr_181 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | call | 0x40906c | 91 |
| expr_183 | ExprNode | (unique, 0x10000329, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x40906c | 92 |
| expr_185 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x40906c | 93 |
| expr_187 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | call | 0x40906c | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40906c | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x40906c | 96 |
| expr_193 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40906c | 97 |
| expr_195 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000329, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x409070 | 98 |
| expr_197 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x409070 | 99 |
| expr_199 | ExprNode | None (ram, 0x409064, 1), (unique, 0x31300, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x409074 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x409074 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 4) (unique, 0x100002fe, 4), (unique, 0x100002fa, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x409074 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x409074 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x409074 | 104 |
| expr_209 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x409074 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x409074 | 106 |
| expr_213 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x409074 | 107 |
| expr_215 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x409074 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x409078 | 109 |
| expr_219 | ExprNode | None (ram, 0x409060, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x40907c | 110 |
| expr_221 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x40907c | 111 |
| expr_223 | ExprNode | (unique, 0x100002f2, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x409084 | 112 |
| expr_225 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | call | 0x409084 | 113 |
| expr_227 | ExprNode | (unique, 0x1000032a, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x409084 | 114 |
| expr_229 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x409084 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | call | 0x409084 | 116 |
| expr_233 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x409084 | 117 |
| expr_235 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x409084 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x409084 | 119 |
| expr_239 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000032a, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x409088 | 120 |
| expr_241 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x409088 | 121 |
| expr_243 | ExprNode | None (ram, 0x40907c, 1), (unique, 0x31300, 1) | — | — |
| stmt_244 | StmtNode | call | 0x409090 | 122 |
| expr_245 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x409090 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x2c2, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x409090 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x2c2, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x409090 | 125 |
| expr_251 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x2c2, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x409090 | 126 |
| expr_253 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x2c2, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x409090 | 127 |
| expr_255 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2c2, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x409090 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2c2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x409090 | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2c2, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x409094 | 130 |
| expr_261 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x409094 | 131 |
| expr_263 | ExprNode | (unique, 0x100002f6, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x40909c | 132 |
| expr_265 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | call | 0x40909c | 133 |
| expr_267 | ExprNode | (unique, 0x1000032b, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x40909c | 134 |
| expr_269 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x40909c | 135 |
| expr_271 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | call | 0x40909c | 136 |
| expr_273 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x40909c | 137 |
| expr_275 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x40909c | 138 |
| expr_277 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x40909c | 139 |
| expr_279 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000032b, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4090a0 | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x4090a0 | 141 |
| expr_283 | ExprNode | None (ram, 0x409094, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4090a4 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4090a4 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (unique, 0x100002f6, 4), (unique, 0x100002f2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4090a4 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4090a4 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4090a4 | 146 |
| expr_293 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4090a4 | 147 |
| expr_295 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4090a4 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4090a4 | 149 |
| expr_299 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4090a4 | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x4090a8 | 151 |
| expr_303 | ExprNode | None (ram, 0x409090, 1), (register, 0x108, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x4090ac | 152 |
| expr_305 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4090ac | 153 |
| expr_307 | ExprNode | (unique, 0x100002ee, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4090b0 | 154 |
| expr_309 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4090b4 | 155 |
| expr_311 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | call | 0x4090b4 | 156 |
| expr_313 | ExprNode | (unique, 0x1000032c, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x4090b4 | 157 |
| expr_315 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_316 | StmtNode | call | 0x4090b4 | 158 |
| expr_317 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4090b4 | 159 |
| expr_319 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4090b4 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x1000031a, 4), (unique, 0x1000031e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4090b4 | 161 |
| expr_323 | ExprNode | (unique, 0x1000031a, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4090b4 | 162 |
| expr_325 | ExprNode | (unique, 0x1000031e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4090b4 | 163 |
| expr_327 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000032c, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4090b8 | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x4090b8 | 165 |
| expr_331 | ExprNode | None (ram, 0x4090ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4090bc | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (unique, 0x100002ee, 4), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x4090bc | 167 |
| expr_335 | ExprNode | None (ram, 0x4090f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4090c0 | 168 |
| expr_337 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4090c0 | 169 |
| expr_339 | ExprNode | (unique, 0x10000302, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4090c8 | 170 |
| expr_341 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_342 | StmtNode | call | 0x4090c8 | 171 |
| expr_343 | ExprNode | (unique, 0x1000032d, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x4090c8 | 172 |
| expr_345 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4090c8 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_348 | StmtNode | call | 0x4090c8 | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4090c8 | 175 |
| expr_351 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x4090c8 | 176 |
| expr_353 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4090c8 | 177 |
| expr_355 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000032d, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x4090cc | 178 |
| expr_357 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x4090cc | 179 |
| expr_359 | ExprNode | None (ram, 0x4090c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_360 | StmtNode | call | 0x4090d4 | 180 |
| expr_361 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4090d4 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x2ae, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4090d4 | 182 |
| expr_365 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x2ae, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4090d4 | 183 |
| expr_367 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x2ae, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4090d4 | 184 |
| expr_369 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x2ae, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4090d4 | 185 |
| expr_371 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2ae, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4090d4 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2ae, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4090d4 | 187 |
| expr_375 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2ae, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4090d8 | 188 |
| expr_377 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4090d8 | 189 |
| expr_379 | ExprNode | (unique, 0x10000306, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4090e0 | 190 |
| expr_381 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | call | 0x4090e0 | 191 |
| expr_383 | ExprNode | (unique, 0x1000032e, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x4090e0 | 192 |
| expr_385 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x4090e0 | 193 |
| expr_387 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | call | 0x4090e0 | 194 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x408fd4 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x408fd4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x408fd4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x408fd4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x408fd4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x408fd4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x408fd4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x408fd4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e, 4) | inferred |
| 8 | 0x408fdc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x408fdc | if ((unique, 0x31600, 1)) goto (ram, 0x4092b4, 1) |  | (ram, 0x4092b4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x408fe0 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x408fe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4092d0, 1) |  | (ram, 0x4092d0, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x408fe4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x408fe4 | if ((unique, 0x31500, 1)) goto (ram, 0x40933c, 1) |  | (ram, 0x40933c, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x408fe8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x408fec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x408ff0 | (register, 0x40c0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c0, 8) | (register, 0x4000, 4) | inferred |
| 17 | 0x408ff4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x408ff4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x408ff4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 20 | 0x408ff4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 21 | 0x408ff4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 22 | 0x408ff4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 23 | 0x408ff4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 24 | 0x408ff4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 25 | 0x408ff4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 26 | 0x408ff4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 27 | 0x408ffc | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 28 | 0x408ffc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x4a, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x4a, 4) | inferred |
| 29 | 0x408ffc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x4a, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x408ffc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x4a, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x4a, 4) | inferred |
| 31 | 0x408ffc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x4a, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x408ffc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x4a, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x4a, 4) | inferred |
| 33 | 0x408ffc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x4a, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x4a, 4) | inferred |
| 34 | 0x408ffc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4a, 4) | inferred |
| 35 | 0x409000 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x409000 | if ((unique, 0x31600, 1)) goto (ram, 0x409304, 1) |  | (ram, 0x409304, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x409004 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 38 | 0x40900c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 39 | 0x40900c | if ((unique, 0x2400, 1)) goto (ram, 0x408ff4, 1) |  | (ram, 0x408ff4, 1), (unique, 0x2400, 1) | inferred |
| 40 | 0x409014 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 41 | 0x409014 | if ((unique, 0x2400, 1)) goto (ram, 0x40933c, 1) |  | (ram, 0x40933c, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x409020 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 43 | 0x409024 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 44 | 0x409028 | (register, 0x40c0, 8) = int_zext((unique, 0x10000324, 4)) | (register, 0x40c0, 8) | (unique, 0x10000324, 4) | inferred |
| 45 | 0x409028 | (unique, 0x10000324, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000324, 4) | (register, 0x4000, 4) | inferred |
| 46 | 0x409034 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x409034 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x409034 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 49 | 0x409034 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 50 | 0x409034 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 51 | 0x409034 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 52 | 0x409034 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 53 | 0x409034 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 54 | 0x409034 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x409034 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 56 | 0x40903c | (register, 0x4000, 8) = (ram, 0x3ed044, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 57 | 0x40903c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x8c, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x8c, 4) | inferred |
| 58 | 0x40903c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x8c, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x8c, 4) | inferred |
| 59 | 0x40903c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x8c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x8c, 4) | inferred |
| 60 | 0x40903c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x8c, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x8c, 4) | inferred |
| 61 | 0x40903c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x8c, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x8c, 4) | inferred |
| 62 | 0x40903c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x8c, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x8c, 4) | inferred |
| 63 | 0x40903c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8c, 4) | inferred |
| 64 | 0x409044 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x409044 | if ((unique, 0x31600, 1)) goto (ram, 0x4092a4, 1) |  | (ram, 0x4092a4, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x40904c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x40904c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x59d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x59d0, 8) | inferred |
| 68 | 0x409050 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 69 | 0x409050 | (unique, 0x100002fa, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100002fa, 4) | (ram, 0x9b460c, 4) | inferred |
| 70 | 0x409054 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 71 | 0x409054 | (unique, 0x10000328, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000328, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 72 | 0x409054 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 73 | 0x409054 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 74 | 0x409054 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 75 | 0x409054 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 76 | 0x409054 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 77 | 0x409054 | (unique, 0x72200, 1) = cast((unique, 0x10000328, 1)) | (unique, 0x72200, 1) | (unique, 0x10000328, 1) | inferred |
| 78 | 0x409058 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 79 | 0x409058 | if ((unique, 0x31300, 1)) goto (ram, 0x409050, 1) |  | (ram, 0x409050, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x409060 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 81 | 0x409060 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2d6, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2d6, 4) | inferred |
| 82 | 0x409060 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2d6, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2d6, 4) | inferred |
| 83 | 0x409060 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2d6, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2d6, 4) | inferred |
| 84 | 0x409060 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2d6, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2d6, 4) | inferred |
| 85 | 0x409060 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2d6, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2d6, 4) | inferred |
| 86 | 0x409060 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2d6, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2d6, 4) | inferred |
| 87 | 0x409060 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2d6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2d6, 4) | inferred |
| 88 | 0x409064 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 89 | 0x409064 | (unique, 0x100002fe, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100002fe, 4) | (ram, 0x9b460c, 4) | inferred |
| 90 | 0x40906c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x40906c | (unique, 0x10000329, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000329, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 92 | 0x40906c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 93 | 0x40906c | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 94 | 0x40906c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 95 | 0x40906c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 96 | 0x40906c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 97 | 0x40906c | (unique, 0x72200, 1) = cast((unique, 0x10000329, 1)) | (unique, 0x72200, 1) | (unique, 0x10000329, 1) | inferred |
| 98 | 0x409070 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 99 | 0x409070 | if ((unique, 0x31300, 1)) goto (ram, 0x409064, 1) |  | (ram, 0x409064, 1), (unique, 0x31300, 1) | inferred |
| 100 | 0x409074 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 101 | 0x409074 | (register, 0x4040, 4) = phi((unique, 0x100002fe, 4), (unique, 0x100002fa, 4)) | (register, 0x4040, 4) | (unique, 0x100002fe, 4), (unique, 0x100002fa, 4) | inferred |
| 102 | 0x409074 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 103 | 0x409074 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 104 | 0x409074 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 105 | 0x409074 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 106 | 0x409074 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 107 | 0x409074 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 108 | 0x409074 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 109 | 0x409078 | if ((register, 0x108, 1)) goto (ram, 0x409060, 1) |  | (ram, 0x409060, 1), (register, 0x108, 1) | inferred |
| 110 | 0x40907c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 111 | 0x40907c | (unique, 0x100002f2, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100002f2, 4) | (ram, 0x9b4608, 4) | inferred |
| 112 | 0x409084 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x409084 | (unique, 0x1000032a, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000032a, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 114 | 0x409084 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 115 | 0x409084 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 116 | 0x409084 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 117 | 0x409084 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 118 | 0x409084 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 119 | 0x409084 | (unique, 0x72200, 1) = cast((unique, 0x1000032a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000032a, 1) | inferred |
| 120 | 0x409088 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 121 | 0x409088 | if ((unique, 0x31300, 1)) goto (ram, 0x40907c, 1) |  | (ram, 0x40907c, 1), (unique, 0x31300, 1) | inferred |
| 122 | 0x409090 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 123 | 0x409090 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2c2, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2c2, 4) | inferred |
| 124 | 0x409090 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2c2, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2c2, 4) | inferred |
| 125 | 0x409090 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2c2, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2c2, 4) | inferred |
| 126 | 0x409090 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2c2, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2c2, 4) | inferred |
| 127 | 0x409090 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2c2, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2c2, 4) | inferred |
| 128 | 0x409090 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2c2, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2c2, 4) | inferred |
| 129 | 0x409090 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c2, 4) | inferred |
| 130 | 0x409094 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 131 | 0x409094 | (unique, 0x100002f6, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100002f6, 4) | (ram, 0x9b4608, 4) | inferred |
| 132 | 0x40909c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x40909c | (unique, 0x1000032b, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000032b, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 134 | 0x40909c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 135 | 0x40909c | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 136 | 0x40909c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 137 | 0x40909c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 138 | 0x40909c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 139 | 0x40909c | (unique, 0x72200, 1) = cast((unique, 0x1000032b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000032b, 1) | inferred |
| 140 | 0x4090a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 141 | 0x4090a0 | if ((unique, 0x31300, 1)) goto (ram, 0x409094, 1) |  | (ram, 0x409094, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x4090a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 143 | 0x4090a4 | (register, 0x4040, 4) = phi((unique, 0x100002f6, 4), (unique, 0x100002f2, 4)) | (register, 0x4040, 4) | (unique, 0x100002f6, 4), (unique, 0x100002f2, 4) | inferred |
| 144 | 0x4090a4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 145 | 0x4090a4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 146 | 0x4090a4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 147 | 0x4090a4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 148 | 0x4090a4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 149 | 0x4090a4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 150 | 0x4090a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 151 | 0x4090a8 | if ((register, 0x108, 1)) goto (ram, 0x409090, 1) |  | (ram, 0x409090, 1), (register, 0x108, 1) | inferred |
| 152 | 0x4090ac | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 153 | 0x4090ac | (unique, 0x100002ee, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100002ee, 4) | (ram, 0x9b4600, 4) | inferred |
| 154 | 0x4090b0 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 155 | 0x4090b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 156 | 0x4090b4 | (unique, 0x1000032c, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000032c, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 157 | 0x4090b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 158 | 0x4090b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 159 | 0x4090b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 160 | 0x4090b4 | (ram, 0x9b4600, 4) = phi((unique, 0x1000031a, 4), (unique, 0x1000031e, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000031a, 4), (unique, 0x1000031e, 4) | inferred |
| 161 | 0x4090b4 | (unique, 0x1000031a, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x1000031a, 4) | (ram, 0x9b4600, 4) | inferred |
| 162 | 0x4090b4 | (unique, 0x1000031e, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000031e, 4) | (unique, 0x22f00, 4) | inferred |
| 163 | 0x4090b4 | (unique, 0x72200, 1) = cast((unique, 0x1000032c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000032c, 1) | inferred |
| 164 | 0x4090b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 165 | 0x4090b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4090ac, 1) |  | (ram, 0x4090ac, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x4090bc | (unique, 0x31300, 1) = int_equal((unique, 0x100002ee, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100002ee, 4), (const, 0x0, 4) | inferred |
| 167 | 0x4090bc | if ((unique, 0x31300, 1)) goto (ram, 0x4090f0, 1) |  | (ram, 0x4090f0, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x4090c0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 169 | 0x4090c0 | (unique, 0x10000302, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x10000302, 4) | (ram, 0x9b4610, 4) | inferred |
| 170 | 0x4090c8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 171 | 0x4090c8 | (unique, 0x1000032d, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000032d, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 172 | 0x4090c8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 173 | 0x4090c8 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 174 | 0x4090c8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 175 | 0x4090c8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 176 | 0x4090c8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 177 | 0x4090c8 | (unique, 0x72200, 1) = cast((unique, 0x1000032d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000032d, 1) | inferred |
| 178 | 0x4090cc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 179 | 0x4090cc | if ((unique, 0x31300, 1)) goto (ram, 0x4090c0, 1) |  | (ram, 0x4090c0, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x4090d4 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 181 | 0x4090d4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2ae, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2ae, 4) | inferred |
| 182 | 0x4090d4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2ae, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2ae, 4) | inferred |
| 183 | 0x4090d4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2ae, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2ae, 4) | inferred |
| 184 | 0x4090d4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2ae, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2ae, 4) | inferred |
| 185 | 0x4090d4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2ae, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2ae, 4) | inferred |
| 186 | 0x4090d4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2ae, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2ae, 4) | inferred |
| 187 | 0x4090d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2ae, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2ae, 4) | inferred |
| 188 | 0x4090d8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 189 | 0x4090d8 | (unique, 0x10000306, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x10000306, 4) | (ram, 0x9b4610, 4) | inferred |
| 190 | 0x4090e0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 191 | 0x4090e0 | (unique, 0x1000032e, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000032e, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 192 | 0x4090e0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 193 | 0x4090e0 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 194 | 0x4090e0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 195 | 0x4090e0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 196 | 0x4090e0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 197 | 0x4090e0 | (unique, 0x72200, 1) = cast((unique, 0x1000032e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000032e, 1) | inferred |
| 198 | 0x4090e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 199 | 0x4090e4 | if ((unique, 0x31300, 1)) goto (ram, 0x4090d8, 1) |  | (ram, 0x4090d8, 1), (unique, 0x31300, 1) | inferred |
| 200 | 0x4090e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 201 | 0x4090e8 | (register, 0x4040, 4) = phi((unique, 0x10000306, 4), (unique, 0x10000302, 4)) | (register, 0x4040, 4) | (unique, 0x10000306, 4), (unique, 0x10000302, 4) | inferred |
| 202 | 0x4090e8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 203 | 0x4090e8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 204 | 0x4090e8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 205 | 0x4090e8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 206 | 0x4090e8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 207 | 0x4090e8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 208 | 0x4090e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 209 | 0x4090ec | if ((register, 0x108, 1)) goto (ram, 0x4090d4, 1) |  | (ram, 0x4090d4, 1), (register, 0x108, 1) | inferred |
| 210 | 0x4090f0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 211 | 0x4090f0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 212 | 0x4090f0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 213 | 0x4090f0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 214 | 0x4090f0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 215 | 0x4090f0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 216 | 0x4090f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 217 | 0x4090f8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 218 | 0x4090f8 | (unique, 0x1000032f, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x1000032f, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 219 | 0x4090f8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 220 | 0x4090f8 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x4090f8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 222 | 0x4090f8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 223 | 0x4090f8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 224 | 0x4090f8 | (unique, 0x72200, 1) = cast((unique, 0x1000032f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000032f, 1) | inferred |
| 225 | 0x4090fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 226 | 0x4090fc | if ((unique, 0x31300, 1)) goto (ram, 0x4090f0, 1) |  | (ram, 0x4090f0, 1), (unique, 0x31300, 1) | inferred |
| 227 | 0x409100 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 228 | 0x409108 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 229 | 0x409108 | (unique, 0x10000330, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000330, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 230 | 0x409108 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 231 | 0x409108 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 232 | 0x409108 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 233 | 0x409108 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 234 | 0x409108 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 235 | 0x409108 | (unique, 0x72200, 1) = cast((unique, 0x10000330, 1)) | (unique, 0x72200, 1) | (unique, 0x10000330, 1) | inferred |
| 236 | 0x40910c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 237 | 0x40910c | if ((unique, 0x31300, 1)) goto (ram, 0x409100, 1) |  | (ram, 0x409100, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x409118 | (unique, 0x78c00, 4) = (unique, 0x49a00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | exact |
| 239 | 0x40911c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 240 | 0x409120 | if ((register, 0x105, 1)) goto (ram, 0x40913c, 1) |  | (ram, 0x40913c, 1), (register, 0x105, 1) | inferred |
| 241 | 0x40912c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 242 | 0x40912c | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 243 | 0x409130 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 244 | 0x409130 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 245 | 0x409130 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 246 | 0x409130 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 247 | 0x409130 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 248 | 0x409130 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 249 | 0x409130 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 250 | 0x409134 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 251 | 0x409134 | (unique, 0x10000331, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000331, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 252 | 0x409134 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 253 | 0x409134 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 254 | 0x409134 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 255 | 0x409134 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 256 | 0x409134 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x14e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x14e, 4) | inferred |
| 257 | 0x409134 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 258 | 0x409134 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x14e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x14e, 4) | inferred |
| 259 | 0x409134 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 260 | 0x409134 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x14e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x14e, 4) | inferred |
| 261 | 0x409134 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 262 | 0x409134 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x14e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x14e, 4) | inferred |
| 263 | 0x409134 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 264 | 0x409134 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x14e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x14e, 4) | inferred |
| 265 | 0x409134 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 266 | 0x409134 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x14e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x14e, 4) | inferred |
| 267 | 0x409134 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 268 | 0x409134 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14e, 4) | inferred |
| 269 | 0x409134 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 270 | 0x409134 | (unique, 0x72200, 1) = cast((unique, 0x10000331, 1)) | (unique, 0x72200, 1) | (unique, 0x10000331, 1) | inferred |
| 271 | 0x409138 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 272 | 0x409138 | if ((unique, 0x31300, 1)) goto (ram, 0x409130, 1) |  | (ram, 0x409130, 1), (unique, 0x31300, 1) | inferred |
| 273 | 0x409144 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 274 | 0x409144 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 275 | 0x409144 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 276 | 0x409144 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 277 | 0x409144 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 278 | 0x409144 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 279 | 0x409144 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 280 | 0x409148 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 281 | 0x409148 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 282 | 0x40914c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 283 | 0x40914c | (unique, 0x10000332, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000332, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 284 | 0x40914c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 285 | 0x40914c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 286 | 0x40914c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 287 | 0x40914c | (ram, 0x9b4600, 4) = phi((unique, 0x10000312, 4), (unique, 0x10000316, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000312, 4), (unique, 0x10000316, 4) | inferred |
| 288 | 0x40914c | (unique, 0x10000312, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000312, 4) | (ram, 0x9b4600, 4) | inferred |
| 289 | 0x40914c | (unique, 0x10000316, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000316, 4) | (unique, 0x7a800, 4) | inferred |
| 290 | 0x40914c | (unique, 0x72200, 1) = cast((unique, 0x10000332, 1)) | (unique, 0x72200, 1) | (unique, 0x10000332, 1) | inferred |
| 291 | 0x409150 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 292 | 0x409150 | if ((unique, 0x31300, 1)) goto (ram, 0x409144, 1) |  | (ram, 0x409144, 1), (unique, 0x31300, 1) | inferred |
| 293 | 0x409154 | if ((register, 0x108, 1)) goto (ram, 0x409168, 1) |  | (ram, 0x409168, 1), (register, 0x108, 1) | inferred |
| 294 | 0x409158 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 295 | 0x409160 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 296 | 0x409160 | (unique, 0x10000333, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000333, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 297 | 0x409160 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 298 | 0x409160 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 299 | 0x409160 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 300 | 0x409160 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 301 | 0x409160 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 302 | 0x409160 | (unique, 0x72200, 1) = cast((unique, 0x10000333, 1)) | (unique, 0x72200, 1) | (unique, 0x10000333, 1) | inferred |
| 303 | 0x409164 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 304 | 0x409164 | if ((unique, 0x31300, 1)) goto (ram, 0x409158, 1) |  | (ram, 0x409158, 1), (unique, 0x31300, 1) | inferred |
| 305 | 0x409168 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 306 | 0x409168 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 307 | 0x409168 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 308 | 0x40916c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 309 | 0x40916c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 310 | 0x409170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x409170 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 312 | 0x409174 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x409174 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x18f, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x18f, 4) | inferred |
| 314 | 0x409174 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x18f, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x18f, 4) | inferred |
| 315 | 0x409174 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x18f, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x18f, 4) | inferred |
| 316 | 0x409174 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x18f, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x18f, 4) | inferred |
| 317 | 0x409174 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x18f, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x18f, 4) | inferred |
| 318 | 0x409174 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x18f, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x18f, 4) | inferred |
| 319 | 0x409174 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x18f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x18f, 4) | inferred |
| 320 | 0x409178 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x409178 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 322 | 0x409178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 323 | 0x40917c | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 324 | 0x40917c | if ((unique, 0x31500, 1)) goto (ram, 0x4091b8, 1) |  | (ram, 0x4091b8, 1), (unique, 0x31500, 1) | inferred |
| 325 | 0x409180 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x409180 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 327 | 0x409184 | (register, 0x4058, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4058, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 328 | 0x409188 | (unique, 0x1000030a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000030a, 8) | (register, 0x4048, 8) | inferred |
| 329 | 0x40918c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 330 | 0x40918c | (register, 0x4048, 8) = phi((unique, 0x1000030a, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x1000030a, 8), (unique, 0x23700, 8) | inferred |
| 331 | 0x40918c | (register, 0x4058, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 332 | 0x409190 | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4000, 8) | inferred |
| 333 | 0x409194 | if ((register, 0x108, 1)) goto (ram, 0x4091a8, 1) |  | (ram, 0x4091a8, 1), (register, 0x108, 1) | inferred |
| 334 | 0x409198 | (register, 0x4058, 8) = (register, 0x4058, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 335 | 0x40919c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 336 | 0x4091a0 | (unique, 0x31400, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4091a0 | if ((unique, 0x31400, 1)) goto (ram, 0x40918c, 1) |  | (ram, 0x40918c, 1), (unique, 0x31400, 1) | inferred |
| 338 | 0x4091a8 | (unique, 0x78c00, 4) = (unique, 0x4cd00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | exact |
| 339 | 0x4091ac | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 340 | 0x4091ac | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2a8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2a8, 4) | inferred |
| 341 | 0x4091ac | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2a8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2a8, 4) | inferred |
| 342 | 0x4091ac | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2a8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2a8, 4) | inferred |
| 343 | 0x4091ac | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2a8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2a8, 4) | inferred |
| 344 | 0x4091ac | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2a8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2a8, 4) | inferred |
| 345 | 0x4091ac | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2a8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2a8, 4) | inferred |
| 346 | 0x4091ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a8, 4) | inferred |
| 347 | 0x4091ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 348 | 0x4091b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 349 | 0x4091b0 | (unique, 0x1000018e, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000018e, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 350 | 0x4091b0 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (unique, 0x1000018e, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (unique, 0x1000018e, 8), (const, 0x8, 8) | inferred |
| 351 | 0x4091b4 | *((register, 0x4048, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 352 | 0x4091b4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2ac, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2ac, 4) | inferred |
| 353 | 0x4091b4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2ac, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2ac, 4) | inferred |
| 354 | 0x4091b4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2ac, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2ac, 4) | inferred |
| 355 | 0x4091b4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2ac, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2ac, 4) | inferred |
| 356 | 0x4091b4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2ac, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2ac, 4) | inferred |
| 357 | 0x4091b4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2ac, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2ac, 4) | inferred |
| 358 | 0x4091b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2ac, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2ac, 4) | inferred |
| 359 | 0x4091b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x4091b8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 361 | 0x4091b8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 362 | 0x4091b8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 363 | 0x4091b8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 364 | 0x4091b8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 365 | 0x4091b8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 366 | 0x4091b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 367 | 0x4091b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 368 | 0x4091bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 369 | 0x4091bc | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 370 | 0x4091c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x4091c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 372 | 0x4091c4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 373 | 0x4091c4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1c2, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1c2, 4) | inferred |
| 374 | 0x4091c4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1c2, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1c2, 4) | inferred |
| 375 | 0x4091c4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1c2, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1c2, 4) | inferred |
| 376 | 0x4091c4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1c2, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1c2, 4) | inferred |
| 377 | 0x4091c4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1c2, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1c2, 4) | inferred |
| 378 | 0x4091c4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1c2, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1c2, 4) | inferred |
| 379 | 0x4091c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c2, 4) | inferred |
| 380 | 0x4091c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 381 | 0x4091c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 382 | 0x4091d0 | (unique, 0x10000101, 1) = int_notequal((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x10000101, 1) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 383 | 0x4091d0 | if ((unique, 0x10000101, 1)) goto (ram, 0x409204, 1) |  | (ram, 0x409204, 1), (unique, 0x10000101, 1) | inferred |
| 384 | 0x4091d0 | (unique, 0x100000f9, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 385 | 0x4091d0 | (unique, 0x10000102, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (unique, 0x10000102, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 386 | 0x4091d0 | (unique, 0x10000106, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (unique, 0x10000106, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 387 | 0x4091d0 | (unique, 0x1000010a, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (unique, 0x1000010a, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 388 | 0x4091d0 | (unique, 0x1000010e, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (unique, 0x1000010e, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 389 | 0x4091d0 | (unique, 0x10000112, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (unique, 0x10000112, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 390 | 0x4091d0 | (unique, 0x10000116, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (unique, 0x10000116, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 391 | 0x4091d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 392 | 0x4091d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x4091d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f9, 8), (const, 0x8, 8) | inferred |
| 394 | 0x4091d8 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 395 | 0x4091d8 | (ram, 0x9b4600, 4) = indirect((unique, 0x10000102, 4), (const, 0x1cb, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000102, 4), (const, 0x1cb, 4) | inferred |
| 396 | 0x4091d8 | (ram, 0x9b4608, 4) = indirect((unique, 0x10000106, 4), (const, 0x1cb, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000106, 4), (const, 0x1cb, 4) | inferred |
| 397 | 0x4091d8 | (ram, 0x9b460c, 4) = indirect((unique, 0x1000010a, 4), (const, 0x1cb, 4)) | (ram, 0x9b460c, 4) | (unique, 0x1000010a, 4), (const, 0x1cb, 4) | inferred |
| 398 | 0x4091d8 | (ram, 0x9b4610, 4) = indirect((unique, 0x1000010e, 4), (const, 0x1cb, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000010e, 4), (const, 0x1cb, 4) | inferred |
| 399 | 0x4091d8 | (ram, 0x9b4614, 4) = indirect((unique, 0x10000112, 4), (const, 0x1cb, 4)) | (ram, 0x9b4614, 4) | (unique, 0x10000112, 4), (const, 0x1cb, 4) | inferred |
| 400 | 0x4091d8 | (ram, 0x9b4618, 8) = indirect((unique, 0x10000116, 8), (const, 0x1cb, 4)) | (ram, 0x9b4618, 8) | (unique, 0x10000116, 8), (const, 0x1cb, 4) | inferred |
| 401 | 0x4091d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1cb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1cb, 4) | inferred |
| 402 | 0x4091d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 403 | 0x4091dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 404 | 0x4091dc | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100000f9, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100000f9, 8), (const, 0x0, 8) | inferred |
| 405 | 0x4091e0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 406 | 0x4091e0 | if ((unique, 0x31600, 1)) goto (ram, 0x4091f8, 1) |  | (ram, 0x4091f8, 1), (unique, 0x31600, 1) | inferred |
| 407 | 0x4091e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 408 | 0x4091e8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 409 | 0x4091e8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 410 | 0x4091e8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 411 | 0x4091e8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 412 | 0x4091e8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 413 | 0x4091e8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 414 | 0x4091e8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 415 | 0x4091e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 416 | 0x4091ec | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 417 | 0x4091f0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 418 | 0x4091f0 | (unique, 0x10000334, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000334, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 419 | 0x4091f0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 420 | 0x4091f0 | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 421 | 0x4091f0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 422 | 0x4091f0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 423 | 0x4091f0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1df, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1df, 4) | inferred |
| 424 | 0x4091f0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 425 | 0x4091f0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1df, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1df, 4) | inferred |
| 426 | 0x4091f0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 427 | 0x4091f0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1df, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1df, 4) | inferred |
| 428 | 0x4091f0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 429 | 0x4091f0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1df, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1df, 4) | inferred |
| 430 | 0x4091f0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 431 | 0x4091f0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1df, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1df, 4) | inferred |
| 432 | 0x4091f0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 433 | 0x4091f0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1df, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1df, 4) | inferred |
| 434 | 0x4091f0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 435 | 0x4091f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1df, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1df, 4) | inferred |
| 436 | 0x4091f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 437 | 0x4091f0 | (unique, 0x72200, 1) = cast((unique, 0x10000334, 1)) | (unique, 0x72200, 1) | (unique, 0x10000334, 1) | inferred |
| 438 | 0x4091f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 439 | 0x4091f4 | if ((unique, 0x31300, 1)) goto (ram, 0x4091e8, 1) |  | (ram, 0x4091e8, 1), (unique, 0x31300, 1) | inferred |
| 440 | 0x4091f8 | (ram, 0x32dd10, 8)((unique, 0x100000f9, 8)) |  | (ram, 0x32dd10, 8), (unique, 0x100000f9, 8) | inferred |
| 441 | 0x4091f8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1e5, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1e5, 4) | inferred |
| 442 | 0x4091f8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 443 | 0x4091f8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1e5, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1e5, 4) | inferred |
| 444 | 0x4091f8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 445 | 0x4091f8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1e5, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1e5, 4) | inferred |
| 446 | 0x4091f8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 447 | 0x4091f8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1e5, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1e5, 4) | inferred |
| 448 | 0x4091f8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 449 | 0x4091f8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1e5, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1e5, 4) | inferred |
| 450 | 0x4091f8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 451 | 0x4091f8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1e5, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1e5, 4) | inferred |
| 452 | 0x4091f8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 453 | 0x4091f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e5, 4) | inferred |
| 454 | 0x4091f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 455 | 0x4091fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x4091fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 457 | 0x409204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 458 | 0x409204 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 459 | 0x409204 | (unique, 0x100001e6, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 460 | 0x409208 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 461 | 0x409208 | if ((unique, 0x31600, 1)) goto (ram, 0x409220, 1) |  | (ram, 0x409220, 1), (unique, 0x31600, 1) | inferred |
| 462 | 0x40920c | (unique, 0x24100, 8) = ptrsub((register, 0x4040, 8), (const, 0x2108, 8)) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0x2108, 8) | inferred |
| 463 | 0x409210 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 464 | 0x409210 | (ram, 0x9b4600, 4) = phi((unique, 0x10000102, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000102, 4), (ram, 0x9b4600, 4) | inferred |
| 465 | 0x409210 | (ram, 0x9b4608, 4) = phi((unique, 0x10000106, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000106, 4), (ram, 0x9b4608, 4) | inferred |
| 466 | 0x409210 | (ram, 0x9b460c, 4) = phi((unique, 0x1000010a, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (unique, 0x1000010a, 4), (ram, 0x9b460c, 4) | inferred |
| 467 | 0x409210 | (ram, 0x9b4610, 4) = phi((unique, 0x1000010e, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000010e, 4), (ram, 0x9b4610, 4) | inferred |
| 468 | 0x409210 | (ram, 0x9b4614, 4) = phi((unique, 0x10000112, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (unique, 0x10000112, 4), (ram, 0x9b4614, 4) | inferred |
| 469 | 0x409210 | (ram, 0x9b4618, 8) = phi((unique, 0x10000116, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (unique, 0x10000116, 8), (ram, 0x9b4618, 8) | inferred |
| 470 | 0x409210 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 471 | 0x409214 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 472 | 0x409218 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 473 | 0x409218 | (unique, 0x10000335, 1) = (const, 0x3f, 4)((unique, 0x24100, 8), (const, 0x10, 1)) | (unique, 0x10000335, 1) | (const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1) | inferred |
| 474 | 0x409218 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 475 | 0x409218 | *((unique, 0x24100, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4) | exact |
| 476 | 0x409218 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 477 | 0x409218 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 478 | 0x409218 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1fd, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1fd, 4) | inferred |
| 479 | 0x409218 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 480 | 0x409218 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1fd, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1fd, 4) | inferred |
| 481 | 0x409218 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 482 | 0x409218 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1fd, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1fd, 4) | inferred |
| 483 | 0x409218 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 484 | 0x409218 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1fd, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1fd, 4) | inferred |
| 485 | 0x409218 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 486 | 0x409218 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1fd, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1fd, 4) | inferred |
| 487 | 0x409218 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 488 | 0x409218 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1fd, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1fd, 4) | inferred |
| 489 | 0x409218 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 490 | 0x409218 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1fd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1fd, 4) | inferred |
| 491 | 0x409218 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 492 | 0x409218 | (unique, 0x72200, 1) = cast((unique, 0x10000335, 1)) | (unique, 0x72200, 1) | (unique, 0x10000335, 1) | inferred |
| 493 | 0x40921c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 494 | 0x40921c | if ((unique, 0x31300, 1)) goto (ram, 0x409210, 1) |  | (ram, 0x409210, 1), (unique, 0x31300, 1) | inferred |
| 495 | 0x409220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 496 | 0x409220 | (ram, 0x9b4600, 4) = phi((unique, 0x10000102, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000102, 4), (ram, 0x9b4600, 4) | inferred |
| 497 | 0x409220 | (ram, 0x9b4608, 4) = phi((unique, 0x10000106, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (unique, 0x10000106, 4), (ram, 0x9b4608, 4) | inferred |
| 498 | 0x409220 | (ram, 0x9b460c, 4) = phi((unique, 0x1000010a, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (unique, 0x1000010a, 4), (ram, 0x9b460c, 4) | inferred |
| 499 | 0x409220 | (ram, 0x9b4610, 4) = phi((unique, 0x1000010e, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (unique, 0x1000010e, 4), (ram, 0x9b4610, 4) | inferred |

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

**Basic Blocks:** 110 | **Edges:** 174

```mermaid
flowchart TD
    BB0["Block 0\n0x408fb0\n0x408fdc"]
    BB1["Block 1\n0x4092b4\n0x4092cc"]
    BB2["Block 2\n0x408fe0\n0x408fe0"]
    BB3["Block 3\n0x4092d0\n0x4092dc"]
    BB4["Block 4\n0x4092e0\n0x4092e4"]
    BB5["Block 5\n0x4092e8\n0x4092ec"]
    BB6["Block 6\n0x4092f0\n0x4092f4"]
    BB7["Block 7\n0x4092f8\n0x4092f8"]
    BB8["Block 8\n0x4092f8\n0x4092f8"]
    BB9["Block 9\n0x4092f8\n0x4092fc"]
    BB10["Block 10\n0x408fe4\n0x408fe4"]
    BB11["Block 11\n0x408fe8\n0x408ff0"]
    BB12["Block 12\n0x408ff4\n0x409000"]
    BB13["Block 13\n0x409304\n0x409310"]
    BB14["Block 14\n0x409314\n0x409318"]
    BB15["Block 15\n0x40931c\n0x409320"]
    BB16["Block 16\n0x409324\n0x409328"]
    BB17["Block 17\n0x409338\n0x409338"]
    BB18["Block 18\n0x40932c\n0x40932c"]
    BB19["Block 19\n0x40932c\n0x40932c"]
    BB20["Block 20\n0x40932c\n0x409330"]
    BB21["Block 21\n0x409004\n0x40900c"]
    BB22["Block 22\n0x409010\n0x409014"]
    BB23["Block 23\n0x409018\n0x409030"]
    BB24["Block 24\n0x409034\n0x409044"]
    BB25["Block 25\n0x409048\n0x40904c"]
    BB26["Block 26\n0x409050\n0x409054"]
    BB27["Block 27\n0x409054\n0x409054"]
    BB28["Block 28\n0x409054\n0x409058"]
    BB29["Block 29\n0x409074\n0x409078"]
    BB30["Block 30\n0x409060\n0x409060"]
    BB31["Block 31\n0x409064\n0x40906c"]
    BB32["Block 32\n0x40906c\n0x40906c"]
    BB33["Block 33\n0x40906c\n0x409070"]
    BB34["Block 34\n0x40907c\n0x409084"]
    BB35["Block 35\n0x409084\n0x409084"]
    BB36["Block 36\n0x409084\n0x409088"]
    BB37["Block 37\n0x4090a4\n0x4090a8"]
    BB38["Block 38\n0x409090\n0x409090"]
    BB39["Block 39\n0x409094\n0x40909c"]
    BB40["Block 40\n0x40909c\n0x40909c"]
    BB41["Block 41\n0x40909c\n0x4090a0"]
    BB42["Block 42\n0x4090ac\n0x4090b4"]
    BB43["Block 43\n0x4090b4\n0x4090b4"]
    BB44["Block 44\n0x4090b4\n0x4090b8"]
    BB45["Block 45\n0x4090bc\n0x4090bc"]
    BB46["Block 46\n0x4090c0\n0x4090c8"]
    BB47["Block 47\n0x4090c8\n0x4090c8"]
    BB48["Block 48\n0x4090c8\n0x4090cc"]
    BB49["Block 49\n0x4090e8\n0x4090ec"]
    BB50["Block 50\n0x4090d4\n0x4090d4"]
    BB51["Block 51\n0x4090d8\n0x4090e0"]
    BB52["Block 52\n0x4090e0\n0x4090e0"]
    BB53["Block 53\n0x4090e0\n0x4090e4"]
    BB54["Block 54\n0x4090f0\n0x4090f8"]
    BB55["Block 55\n0x4090f8\n0x4090f8"]
    BB56["Block 56\n0x4090f8\n0x4090fc"]
    BB57["Block 57\n0x409100\n0x409108"]
    BB58["Block 58\n0x409108\n0x409108"]
    BB59["Block 59\n0x409108\n0x40910c"]
    BB60["Block 60\n0x409110\n0x409120"]
    BB61["Block 61\n0x409124\n0x40912c"]
    BB62["Block 62\n0x409130\n0x409134"]
    BB63["Block 63\n0x409134\n0x409134"]
    BB64["Block 64\n0x409134\n0x409138"]
    BB65["Block 65\n0x409144\n0x40914c"]
    BB66["Block 66\n0x40914c\n0x40914c"]
    BB67["Block 67\n0x40914c\n0x409150"]
    BB68["Block 68\n0x409154\n0x409154"]
    BB69["Block 69\n0x409158\n0x409160"]
    BB70["Block 70\n0x409160\n0x409160"]
    BB71["Block 71\n0x409160\n0x409164"]
    BB72["Block 72\n0x409168\n0x40917c"]
    BB73["Block 73\n0x409180\n0x409188"]
    BB74["Block 74\n0x40918c\n0x409194"]
    BB75["Block 75\n0x4091a8\n0x4091b4"]
    BB76["Block 76\n0x409198\n0x4091a0"]
    BB77["Block 77\n0x4091b8\n0x4091d0"]
    BB78["Block 78\n0x4091d0\n0x4091d0"]
    BB79["Block 79\n0x4091d4\n0x4091e0"]
    BB80["Block 80\n0x4091e4\n0x4091e4"]
    BB81["Block 81\n0x4091e8\n0x4091f0"]
    BB82["Block 82\n0x4091f0\n0x4091f0"]
    BB83["Block 83\n0x4091f0\n0x4091f4"]
    BB84["Block 84\n0x4091f8\n0x409200"]
    BB85["Block 85\n0x409204\n0x409208"]
    BB86["Block 86\n0x40920c\n0x40920c"]
    BB87["Block 87\n0x409210\n0x409218"]
    BB88["Block 88\n0x409218\n0x409218"]
    BB89["Block 89\n0x409218\n0x40921c"]
    BB90["Block 90\n0x409220\n0x409228"]
    BB91["Block 91\n0x40922c\n0x40922c"]
    BB92["Block 92\n0x409230\n0x409238"]
    BB93["Block 93\n0x409238\n0x409238"]
    BB94["Block 94\n0x409238\n0x40923c"]
    BB95["Block 95\n0x409240\n0x409248"]
    BB96["Block 96\n0x40924c\n0x40924c"]
    BB97["Block 97\n0x409250\n0x409258"]
    BB98["Block 98\n0x409258\n0x409258"]
    BB99["Block 99\n0x409258\n0x40925c"]
    BB100["Block 100\n0x409260\n0x409268"]
    BB101["Block 101\n0x40926c\n0x40926c"]
    BB102["Block 102\n0x409270\n0x409278"]
    BB103["Block 103\n0x409278\n0x409278"]
    BB104["Block 104\n0x409278\n0x40927c"]
    BB105["Block 105\n0x409280\n0x40928c"]
    BB106["Block 106\n0x409290\n0x409298"]
    BB107["Block 107\n0x40929c\n0x4092a0"]
    BB108["Block 108\n0x4092a4\n0x4092ac"]
    BB109["Block 109\n0x40933c\n0x409358"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB109
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB109
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB109
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB16
    BB20 -->|"branch true"| BB109
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
    BB22 -->|"branch false"| BB109
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB108
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB29
    BB33 -->|"branch true"| BB31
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
    BB45 -->|"branch false"| BB54
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB49
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB54
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB57
    BB60 -->|"branch false"| BB65
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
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
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB69
    BB72 -->|"branch false"| BB77
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB74
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB85
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB84
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB81
    BB84 -->|"fallthrough"| BB78
    BB85 -->|"branch false"| BB90
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB87
    BB90 -->|"branch false"| BB95
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB92
    BB95 -->|"branch false"| BB100
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB97
    BB100 -->|"branch false"| BB105
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB102
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB106
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408fb0 | 0x408fdc | 0 | 2 |
| 1 | 0x4092b4 | 0x4092cc | 1 | 0 |
| 2 | 0x408fe0 | 0x408fe0 | 1 | 2 |
| 3 | 0x4092d0 | 0x4092dc | 1 | 2 |
| 4 | 0x4092e0 | 0x4092e4 | 1 | 1 |
| 5 | 0x4092e8 | 0x4092ec | 2 | 1 |
| 6 | 0x4092f0 | 0x4092f4 | 2 | 2 |
| 7 | 0x4092f8 | 0x4092f8 | 1 | 2 |
| 8 | 0x4092f8 | 0x4092f8 | 1 | 1 |
| 9 | 0x4092f8 | 0x4092fc | 2 | 2 |
| 10 | 0x408fe4 | 0x408fe4 | 1 | 2 |
| 11 | 0x408fe8 | 0x408ff0 | 1 | 1 |
| 12 | 0x408ff4 | 0x409000 | 2 | 2 |
| 13 | 0x409304 | 0x409310 | 1 | 2 |
| 14 | 0x409314 | 0x409318 | 1 | 1 |
| 15 | 0x40931c | 0x409320 | 2 | 1 |
| 16 | 0x409324 | 0x409328 | 2 | 2 |
| 17 | 0x409338 | 0x409338 | 2 | 1 |
| 18 | 0x40932c | 0x40932c | 1 | 2 |
| 19 | 0x40932c | 0x40932c | 1 | 1 |
| 20 | 0x40932c | 0x409330 | 2 | 2 |
| 21 | 0x409004 | 0x40900c | 1 | 2 |
| 22 | 0x409010 | 0x409014 | 1 | 2 |
| 23 | 0x409018 | 0x409030 | 1 | 1 |
| 24 | 0x409034 | 0x409044 | 2 | 2 |
| 25 | 0x409048 | 0x40904c | 1 | 1 |
| 26 | 0x409050 | 0x409054 | 2 | 2 |
| 27 | 0x409054 | 0x409054 | 1 | 1 |
| 28 | 0x409054 | 0x409058 | 2 | 2 |
| 29 | 0x409074 | 0x409078 | 2 | 2 |
| 30 | 0x409060 | 0x409060 | 1 | 1 |
| 31 | 0x409064 | 0x40906c | 2 | 2 |
| 32 | 0x40906c | 0x40906c | 1 | 1 |
| 33 | 0x40906c | 0x409070 | 2 | 2 |
| 34 | 0x40907c | 0x409084 | 2 | 2 |
| 35 | 0x409084 | 0x409084 | 1 | 1 |
| 36 | 0x409084 | 0x409088 | 2 | 2 |
| 37 | 0x4090a4 | 0x4090a8 | 2 | 2 |
| 38 | 0x409090 | 0x409090 | 1 | 1 |
| 39 | 0x409094 | 0x40909c | 2 | 2 |
| 40 | 0x40909c | 0x40909c | 1 | 1 |
| 41 | 0x40909c | 0x4090a0 | 2 | 2 |
| 42 | 0x4090ac | 0x4090b4 | 2 | 2 |
| 43 | 0x4090b4 | 0x4090b4 | 1 | 1 |
| 44 | 0x4090b4 | 0x4090b8 | 2 | 2 |
| 45 | 0x4090bc | 0x4090bc | 1 | 2 |
| 46 | 0x4090c0 | 0x4090c8 | 2 | 2 |
| 47 | 0x4090c8 | 0x4090c8 | 1 | 1 |
| 48 | 0x4090c8 | 0x4090cc | 2 | 2 |
| 49 | 0x4090e8 | 0x4090ec | 2 | 2 |
| 50 | 0x4090d4 | 0x4090d4 | 1 | 1 |
| 51 | 0x4090d8 | 0x4090e0 | 2 | 2 |
| 52 | 0x4090e0 | 0x4090e0 | 1 | 1 |
| 53 | 0x4090e0 | 0x4090e4 | 2 | 2 |
| 54 | 0x4090f0 | 0x4090f8 | 3 | 2 |
| 55 | 0x4090f8 | 0x4090f8 | 1 | 1 |
| 56 | 0x4090f8 | 0x4090fc | 2 | 2 |
| 57 | 0x409100 | 0x409108 | 2 | 2 |
| 58 | 0x409108 | 0x409108 | 1 | 1 |
| 59 | 0x409108 | 0x40910c | 2 | 2 |
| 60 | 0x409110 | 0x409120 | 1 | 2 |
| 61 | 0x409124 | 0x40912c | 1 | 1 |
| 62 | 0x409130 | 0x409134 | 2 | 2 |
| 63 | 0x409134 | 0x409134 | 1 | 1 |
| 64 | 0x409134 | 0x409138 | 2 | 2 |
| 65 | 0x409144 | 0x40914c | 3 | 2 |
| 66 | 0x40914c | 0x40914c | 1 | 1 |
| 67 | 0x40914c | 0x409150 | 2 | 2 |
| 68 | 0x409154 | 0x409154 | 1 | 2 |
| 69 | 0x409158 | 0x409160 | 2 | 2 |
| 70 | 0x409160 | 0x409160 | 1 | 1 |
| 71 | 0x409160 | 0x409164 | 2 | 2 |
| 72 | 0x409168 | 0x40917c | 2 | 2 |
| 73 | 0x409180 | 0x409188 | 1 | 1 |
| 74 | 0x40918c | 0x409194 | 2 | 2 |
| 75 | 0x4091a8 | 0x4091b4 | 1 | 1 |
| 76 | 0x409198 | 0x4091a0 | 1 | 2 |
| 77 | 0x4091b8 | 0x4091d0 | 3 | 1 |
| 78 | 0x4091d0 | 0x4091d0 | 2 | 2 |
| 79 | 0x4091d4 | 0x4091e0 | 1 | 2 |
| 80 | 0x4091e4 | 0x4091e4 | 1 | 1 |
| 81 | 0x4091e8 | 0x4091f0 | 2 | 2 |
| 82 | 0x4091f0 | 0x4091f0 | 1 | 1 |
| 83 | 0x4091f0 | 0x4091f4 | 2 | 2 |
| 84 | 0x4091f8 | 0x409200 | 2 | 1 |
| 85 | 0x409204 | 0x409208 | 1 | 2 |
| 86 | 0x40920c | 0x40920c | 1 | 1 |
| 87 | 0x409210 | 0x409218 | 2 | 2 |
| 88 | 0x409218 | 0x409218 | 1 | 1 |
| 89 | 0x409218 | 0x40921c | 2 | 2 |
| 90 | 0x409220 | 0x409228 | 2 | 2 |
| 91 | 0x40922c | 0x40922c | 1 | 1 |
| 92 | 0x409230 | 0x409238 | 2 | 2 |
| 93 | 0x409238 | 0x409238 | 1 | 1 |
| 94 | 0x409238 | 0x40923c | 2 | 2 |
| 95 | 0x409240 | 0x409248 | 2 | 2 |
| 96 | 0x40924c | 0x40924c | 1 | 1 |
| 97 | 0x409250 | 0x409258 | 2 | 2 |
| 98 | 0x409258 | 0x409258 | 1 | 1 |
| 99 | 0x409258 | 0x40925c | 2 | 2 |
| 100 | 0x409260 | 0x409268 | 2 | 2 |
| 101 | 0x40926c | 0x40926c | 1 | 1 |
| 102 | 0x409270 | 0x409278 | 2 | 2 |
| 103 | 0x409278 | 0x409278 | 1 | 1 |
| 104 | 0x409278 | 0x40927c | 2 | 2 |
| 105 | 0x409280 | 0x40928c | 2 | 1 |
| 106 | 0x409290 | 0x409298 | 2 | 2 |
| 107 | 0x40929c | 0x4092a0 | 1 | 1 |
| 108 | 0x4092a4 | 0x4092ac | 2 | 2 |
| 109 | 0x40933c | 0x409358 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 79 | **Edges:** 125

```mermaid
flowchart TD
    BB0["Block 0\n0x408fb0\n0x408fdf"]
    BB1["Block 1\n0x408fe0\n0x408fe3"]
    BB2["Block 2\n0x408fe4\n0x408fe7"]
    BB3["Block 3\n0x408fe8\n0x408ff3"]
    BB4["Block 4\n0x408ff4\n0x409003"]
    BB5["Block 5\n0x409004\n0x40900f"]
    BB6["Block 6\n0x409010\n0x409017"]
    BB7["Block 7\n0x409018\n0x409033"]
    BB8["Block 8\n0x409034\n0x409047"]
    BB9["Block 9\n0x409048\n0x40904f"]
    BB10["Block 10\n0x409050\n0x40905b"]
    BB11["Block 11\n0x40905c\n0x40905f"]
    BB12["Block 12\n0x409060\n0x409063"]
    BB13["Block 13\n0x409064\n0x409073"]
    BB14["Block 14\n0x409074\n0x40907b"]
    BB15["Block 15\n0x40907c\n0x40908b"]
    BB16["Block 16\n0x40908c\n0x40908f"]
    BB17["Block 17\n0x409090\n0x409093"]
    BB18["Block 18\n0x409094\n0x4090a3"]
    BB19["Block 19\n0x4090a4\n0x4090ab"]
    BB20["Block 20\n0x4090ac\n0x4090bb"]
    BB21["Block 21\n0x4090bc\n0x4090bf"]
    BB22["Block 22\n0x4090c0\n0x4090cf"]
    BB23["Block 23\n0x4090d0\n0x4090d3"]
    BB24["Block 24\n0x4090d4\n0x4090d7"]
    BB25["Block 25\n0x4090d8\n0x4090e7"]
    BB26["Block 26\n0x4090e8\n0x4090ef"]
    BB27["Block 27\n0x4090f0\n0x4090ff"]
    BB28["Block 28\n0x409100\n0x40910f"]
    BB29["Block 29\n0x409110\n0x409123"]
    BB30["Block 30\n0x409124\n0x40912f"]
    BB31["Block 31\n0x409130\n0x40913b"]
    BB32["Block 32\n0x40913c\n0x409143"]
    BB33["Block 33\n0x409144\n0x409153"]
    BB34["Block 34\n0x409154\n0x409157"]
    BB35["Block 35\n0x409158\n0x409167"]
    BB36["Block 36\n0x409168\n0x40917f"]
    BB37["Block 37\n0x409180\n0x40918b"]
    BB38["Block 38\n0x40918c\n0x409197"]
    BB39["Block 39\n0x409198\n0x4091a3"]
    BB40["Block 40\n0x4091a4\n0x4091a7"]
    BB41["Block 41\n0x4091a8\n0x4091b7"]
    BB42["Block 42\n0x4091b8\n0x4091d3"]
    BB43["Block 43\n0x4091d4\n0x4091e3"]
    BB44["Block 44\n0x4091e4\n0x4091e7"]
    BB45["Block 45\n0x4091e8\n0x4091f7"]
    BB46["Block 46\n0x4091f8\n0x409203"]
    BB47["Block 47\n0x409204\n0x40920b"]
    BB48["Block 48\n0x40920c\n0x40920f"]
    BB49["Block 49\n0x409210\n0x40921f"]
    BB50["Block 50\n0x409220\n0x40922b"]
    BB51["Block 51\n0x40922c\n0x40922f"]
    BB52["Block 52\n0x409230\n0x40923f"]
    BB53["Block 53\n0x409240\n0x40924b"]
    BB54["Block 54\n0x40924c\n0x40924f"]
    BB55["Block 55\n0x409250\n0x40925f"]
    BB56["Block 56\n0x409260\n0x40926b"]
    BB57["Block 57\n0x40926c\n0x40926f"]
    BB58["Block 58\n0x409270\n0x40927f"]
    BB59["Block 59\n0x409280\n0x40928f"]
    BB60["Block 60\n0x409290\n0x40929b"]
    BB61["Block 61\n0x40929c\n0x4092a3"]
    BB62["Block 62\n0x4092a4\n0x4092af"]
    BB63["Block 63\n0x4092b0\n0x4092b3"]
    BB64["Block 64\n0x4092b4\n0x4092cf"]
    BB65["Block 65\n0x4092d0\n0x4092df"]
    BB66["Block 66\n0x4092e0\n0x4092e7"]
    BB67["Block 67\n0x4092e8\n0x4092ef"]
    BB68["Block 68\n0x4092f0\n0x4092f7"]
    BB69["Block 69\n0x4092f8\n0x4092ff"]
    BB70["Block 70\n0x409300\n0x409303"]
    BB71["Block 71\n0x409304\n0x409313"]
    BB72["Block 72\n0x409314\n0x40931b"]
    BB73["Block 73\n0x40931c\n0x409323"]
    BB74["Block 74\n0x409324\n0x40932b"]
    BB75["Block 75\n0x40932c\n0x409333"]
    BB76["Block 76\n0x409334\n0x409337"]
    BB77["Block 77\n0x409338\n0x40933b"]
    BB78["Block 78\n0x40933c\n0x40935b"]
    BB0 -->|"CONDITIONAL JUMP"| BB64
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB65
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB78
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB71
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB78
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB62
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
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
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB42
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB42
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB47
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB43
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB8
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB78
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB77
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB78
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x408fb0 | 0x408fdf | 12 |
| 1 | 0x408fe0 | 0x408fe3 | 1 |
| 2 | 0x408fe4 | 0x408fe7 | 1 |
| 3 | 0x408fe8 | 0x408ff3 | 3 |
| 4 | 0x408ff4 | 0x409003 | 4 |
| 5 | 0x409004 | 0x40900f | 3 |
| 6 | 0x409010 | 0x409017 | 2 |
| 7 | 0x409018 | 0x409033 | 7 |
| 8 | 0x409034 | 0x409047 | 5 |
| 9 | 0x409048 | 0x40904f | 2 |
| 10 | 0x409050 | 0x40905b | 3 |
| 11 | 0x40905c | 0x40905f | 1 |
| 12 | 0x409060 | 0x409063 | 1 |
| 13 | 0x409064 | 0x409073 | 4 |
| 14 | 0x409074 | 0x40907b | 2 |
| 15 | 0x40907c | 0x40908b | 4 |
| 16 | 0x40908c | 0x40908f | 1 |
| 17 | 0x409090 | 0x409093 | 1 |
| 18 | 0x409094 | 0x4090a3 | 4 |
| 19 | 0x4090a4 | 0x4090ab | 2 |
| 20 | 0x4090ac | 0x4090bb | 4 |
| 21 | 0x4090bc | 0x4090bf | 1 |
| 22 | 0x4090c0 | 0x4090cf | 4 |
| 23 | 0x4090d0 | 0x4090d3 | 1 |
| 24 | 0x4090d4 | 0x4090d7 | 1 |
| 25 | 0x4090d8 | 0x4090e7 | 4 |
| 26 | 0x4090e8 | 0x4090ef | 2 |
| 27 | 0x4090f0 | 0x4090ff | 4 |
| 28 | 0x409100 | 0x40910f | 4 |
| 29 | 0x409110 | 0x409123 | 5 |
| 30 | 0x409124 | 0x40912f | 3 |
| 31 | 0x409130 | 0x40913b | 3 |
| 32 | 0x40913c | 0x409143 | 2 |
| 33 | 0x409144 | 0x409153 | 4 |
| 34 | 0x409154 | 0x409157 | 1 |
| 35 | 0x409158 | 0x409167 | 4 |
| 36 | 0x409168 | 0x40917f | 6 |
| 37 | 0x409180 | 0x40918b | 3 |
| 38 | 0x40918c | 0x409197 | 3 |
| 39 | 0x409198 | 0x4091a3 | 3 |
| 40 | 0x4091a4 | 0x4091a7 | 1 |
| 41 | 0x4091a8 | 0x4091b7 | 4 |
| 42 | 0x4091b8 | 0x4091d3 | 7 |
| 43 | 0x4091d4 | 0x4091e3 | 4 |
| 44 | 0x4091e4 | 0x4091e7 | 1 |
| 45 | 0x4091e8 | 0x4091f7 | 4 |
| 46 | 0x4091f8 | 0x409203 | 3 |
| 47 | 0x409204 | 0x40920b | 2 |
| 48 | 0x40920c | 0x40920f | 1 |
| 49 | 0x409210 | 0x40921f | 4 |
| 50 | 0x409220 | 0x40922b | 3 |
| 51 | 0x40922c | 0x40922f | 1 |
| 52 | 0x409230 | 0x40923f | 4 |
| 53 | 0x409240 | 0x40924b | 3 |
| 54 | 0x40924c | 0x40924f | 1 |
| 55 | 0x409250 | 0x40925f | 4 |
| 56 | 0x409260 | 0x40926b | 3 |
| 57 | 0x40926c | 0x40926f | 1 |
| 58 | 0x409270 | 0x40927f | 4 |
| 59 | 0x409280 | 0x40928f | 4 |
| 60 | 0x409290 | 0x40929b | 3 |
| 61 | 0x40929c | 0x4092a3 | 2 |
| 62 | 0x4092a4 | 0x4092af | 3 |
| 63 | 0x4092b0 | 0x4092b3 | 1 |
| 64 | 0x4092b4 | 0x4092cf | 7 |
| 65 | 0x4092d0 | 0x4092df | 4 |
| 66 | 0x4092e0 | 0x4092e7 | 2 |
| 67 | 0x4092e8 | 0x4092ef | 2 |
| 68 | 0x4092f0 | 0x4092f7 | 2 |
| 69 | 0x4092f8 | 0x4092ff | 2 |
| 70 | 0x409300 | 0x409303 | 1 |
| 71 | 0x409304 | 0x409313 | 4 |
| 72 | 0x409314 | 0x40931b | 2 |
| 73 | 0x40931c | 0x409323 | 2 |
| 74 | 0x409324 | 0x40932b | 2 |
| 75 | 0x40932c | 0x409333 | 2 |
| 76 | 0x409334 | 0x409337 | 1 |
| 77 | 0x409338 | 0x40933b | 1 |
| 78 | 0x40933c | 0x40935b | 8 |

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
| 12 | 21 |
| 21 | 22 |
| 22 | 23 |
| 24 | 25 |
| 29 | 30 |
| 37 | 38 |
| 44 | 45 |
| 49 | 50 |
| 59 | 60 |
| 60 | 61 |
| 67 | 68 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 72 | 77 |
| 78 | 79 |
| 79 | 80 |
| 78 | 85 |
| 85 | 86 |
| 90 | 91 |
| 95 | 96 |
| 100 | 101 |
| 105 | 106 |
| 106 | 107 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | n | typedef ALsizei int |
| parameter | sources | ALuint * |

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
    alDeleteSources["alDeleteSources"]
    alGenSources_caller["alGenSources"]
    alGenSources_caller --> alDeleteSources
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> alDeleteSources
    GetContextRef_callee["GetContextRef"]
    alDeleteSources -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alDeleteSources -->|"call"| LookupUIntMapKey_callee
    RemoveUIntMapKey_callee["RemoveUIntMapKey"]
    alDeleteSources -->|"call"| RemoveUIntMapKey_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteSources -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteSources -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteSources -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources --->|"indirect"| None_callee
    None_callee[""]
    alDeleteSources --->|"indirect"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    free_callee["free"]
    alDeleteSources -->|"call"| free_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    memset_callee["memset"]
    alDeleteSources -->|"call"| memset_callee
    free_callee["free"]
    alDeleteSources -->|"call"| free_callee
    raise_callee["raise"]
    alDeleteSources -->|"call"| raise_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    raise_callee["raise"]
    alDeleteSources -->|"call"| raise_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    None_callee[""]
    alDeleteSources -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDeleteSources -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenSources` | `—` | `0x408b94` |
| `alDeleteSources` | `—` | `0x322e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x408fd4` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x408ffc` | No | No |  |
| `RemoveUIntMapKey` | `—` | `0x3ed044` | `0x40903c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409054` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409054` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x409060` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40906c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40906c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409084` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409084` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x409090` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40909c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40909c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4090b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4090b4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4090c8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4090c8` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x4090d4` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4090e0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4090e0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4090f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4090f8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409108` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409108` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409134` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409134` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40914c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40914c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409160` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409160` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x409174` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4091c4` | Yes | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4091f0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4091f0` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4091f8` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409218` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409218` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409238` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409238` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409258` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409258` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409278` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409278` | No | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x40928c` | No | Yes | memset |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4092a0` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4092e4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4092f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4092f8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409318` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40932c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40932c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x409338` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x409358` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9427e8` | — | — | DATA | No | Yes |
| `0x322e7c` | alDeleteSources | — | COMPUTED_CALL | Yes | Yes |
| `0x922fe8` | — | — | DATA | No | Yes |
| `0x86c758` | — | — | INDIRECTION | No | Yes |
| `0x89ec00` | — | — | DATA | No | Yes |
| `0x408f4c` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alDeleteSources | — | WRITE | Yes | Yes |
