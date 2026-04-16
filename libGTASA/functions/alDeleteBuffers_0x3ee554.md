# Function: `alDeleteBuffers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ee554` |
| **Signature** | `void alDeleteBuffers(ALsizei n, ALuint * buffers)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 174 |
| **Body Range** | `0x3ee554` .. `0x3ee80b` |

## Function Metadata

**Comment:**

alBuffer.c:231
DWARF DIE: 2037b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ee554
 * Signature: void alDeleteBuffers(ALsizei n, ALuint * buffers)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: RemoveUIntMapKey @ 0x3ed044 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALenum * | ALenum
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 * TYPE: undefined8 * | undefined8
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:231
   DWARF DIE: 2037b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alDeleteBuffers(ALsizei n,ALuint *buffers)

{
  ALenum *pAVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  RefCount RVar5;
  ALCcontext *context;
  ALvoid *pAVar6;
  undefined8 *__ptr;
  ALenum AVar7;
  long lVar8;
  ulong uVar9;
  ALCdevice *pAVar10;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALsizei i@[???]
                       Unresolved local var: ALbuffer * ALBuf@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
  if (n < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003ee7e8;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar4) {
        *pAVar1 = 0xa003;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else if (n != 0) {
    pAVar10 = context->Device;
    lVar8 = 0;
    do {
      if (buffers[lVar8] != 0) {
        pAVar6 = LookupUIntMapKey(&pAVar10->BufferMap,buffers[lVar8]);
        if (pAVar6 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          goto LAB_003ee7a0;
        }
        if (*(int *)((long)pAVar6 + 0x30) != 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          goto LAB_003ee7d4;
        }
      }
      lVar8 = lVar8 + 1;
    } while (lVar8 < n);
    if (0 < n) {
      uVar9 = 0;
      do {
        __ptr = RemoveUIntMapKey(&pAVar10->BufferMap,buffers[uVar9]);
        if (__ptr != (undefined8 *)0x0) {
          iVar2 = *(int *)(__ptr + 9);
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
          if (iVar2 - 1U < ThunkArraySize) {
            pAVar1 = ThunkArray + (iVar2 - 1U);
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
          free((void *)*__ptr);
          free(__ptr);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 != (uint)n);
    }
  }
  goto LAB_003ee7ec;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar4) {
      *pAVar1 = 0xa001;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_003ee7a0:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003ee7e8;
  }
  goto LAB_003ee7ec;
LAB_003ee7e8:
  ClearExclusiveLocal();
  goto LAB_003ee7ec;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar4) {
      *pAVar1 = 0xa004;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_003ee7d4:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003ee7e8;
  }
LAB_003ee7ec:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ee578` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ee578` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ee578` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3ee578` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3ee578` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3ee578` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3ee578` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3ee578` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3ee580` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x3ee580` | **CBRANCH** | `` | `(ram, 0x3ee730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3ee584` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x3ee584` | **CBRANCH** | `` | `(ram, 0x3ee74c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3ee588` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x3ee588` | **CBRANCH** | `` | `(ram, 0x3ee7ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ee58c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x3ee58c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ee590` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x3ee594` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x3ee598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3ee59c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3ee59c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x3ee59c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3ee59c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3ee59c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3ee59c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3ee59c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x3ee59c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3ee59c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3ee59c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x3ee5a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x3ee5a0` | **CBRANCH** | `` | `(ram, 0x3ee5b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3ee5a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 32 | `0x3ee5a8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ee5a8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3ee5a8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3ee5a8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3ee5a8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3ee5a8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3ee5a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3ee5ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x3ee5ac` | **CBRANCH** | `` | `(ram, 0x3ee780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x3ee5b0` | **INT_ADD** | `(unique, 0x10000139, 8)` | `(unique, 0x10000131, 8), (const, 0x30, 8)` | Integer addition |
| 42 | `0x3ee5b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x3ee5b0` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x3ee5b0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000139, 8)` | Type cast without changing bit representation |
| 45 | `0x3ee5b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 46 | `0x3ee5b4` | **CBRANCH** | `` | `(ram, 0x3ee7b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3ee5b8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 48 | `0x3ee5b8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3ee5b8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3ee5b8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3ee5b8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3ee5b8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ee5b8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3ee5b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ee5c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 56 | `0x3ee5c0` | **CBRANCH** | `` | `(ram, 0x3ee59c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3ee5c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 58 | `0x3ee5c8` | **CBRANCH** | `` | `(ram, 0x3ee7ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x3ee5d4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x3ee5d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x3ee5dc` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x10000142, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x3ee5dc` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 63 | `0x3ee5e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 64 | `0x3ee5e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3ee5e8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3ee5e8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3ee5e8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3ee5e8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x3ee5e8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3ee5e8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3ee5e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3ee5e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x3ee5f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 74 | `0x3ee5f0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ee5f0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x3ee5f0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3ee5f0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3ee5f0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3ee5f0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3ee5f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3ee5f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 82 | `0x3ee5f8` | **CBRANCH** | `` | `(ram, 0x3ee720, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3ee5fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 84 | `0x3ee5fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x3ee5fc` | **CAST** | `(unique, 0x10000146, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 86 | `0x3ee600` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3ee600` | **COPY** | `(unique, 0x1000010f, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 88 | `0x3ee604` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 89 | `0x3ee604` | **CALLOTHER** | `(unique, 0x1000014e, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x3ee604` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3ee604` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 92 | `0x3ee604` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x3ee604` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3ee604` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3ee604` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000014e, 1)` | Type cast without changing bit representation |
| 96 | `0x3ee608` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 97 | `0x3ee608` | **CBRANCH** | `` | `(ram, 0x3ee600, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3ee610` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 99 | `0x3ee610` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ee610` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3ee610` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3ee610` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3ee610` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ee610` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3ee610` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3ee614` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3ee614` | **COPY** | `(unique, 0x10000113, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 108 | `0x3ee61c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 109 | `0x3ee61c` | **CALLOTHER** | `(unique, 0x1000014f, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x3ee61c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3ee61c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 112 | `0x3ee61c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 113 | `0x3ee61c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3ee61c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3ee61c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000014f, 1)` | Type cast without changing bit representation |
| 116 | `0x3ee620` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x3ee620` | **CBRANCH** | `` | `(ram, 0x3ee614, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3ee624` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 119 | `0x3ee624` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000113, 4), (unique, 0x1000010f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3ee624` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3ee624` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3ee624` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3ee624` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3ee624` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3ee624` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3ee624` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3ee628` | **CBRANCH** | `` | `(ram, 0x3ee610, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x3ee62c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3ee62c` | **COPY** | `(unique, 0x10000107, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 130 | `0x3ee634` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 131 | `0x3ee634` | **CALLOTHER** | `(unique, 0x10000150, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x3ee634` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3ee634` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 134 | `0x3ee634` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x3ee634` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3ee634` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3ee634` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000150, 1)` | Type cast without changing bit representation |
| 138 | `0x3ee638` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 139 | `0x3ee638` | **CBRANCH** | `` | `(ram, 0x3ee62c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3ee640` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 141 | `0x3ee640` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3ee640` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3ee640` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3ee640` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3ee640` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3ee640` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ee640` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ee644` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3ee644` | **COPY** | `(unique, 0x1000010b, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 150 | `0x3ee64c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 151 | `0x3ee64c` | **CALLOTHER** | `(unique, 0x10000151, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 152 | `0x3ee64c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 153 | `0x3ee64c` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 154 | `0x3ee64c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 155 | `0x3ee64c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3ee64c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3ee64c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000151, 1)` | Type cast without changing bit representation |
| 158 | `0x3ee650` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 159 | `0x3ee650` | **CBRANCH** | `` | `(ram, 0x3ee644, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 160 | `0x3ee654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 161 | `0x3ee654` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000010b, 4), (unique, 0x10000107, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3ee654` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3ee654` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3ee654` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3ee654` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3ee654` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3ee654` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3ee654` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3ee658` | **CBRANCH** | `` | `(ram, 0x3ee640, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3ee65c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3ee65c` | **COPY** | `(unique, 0x10000103, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 172 | `0x3ee660` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 173 | `0x3ee664` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 174 | `0x3ee664` | **CALLOTHER** | `(unique, 0x10000152, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 175 | `0x3ee664` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3ee664` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 177 | `0x3ee664` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3ee664` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000127, 4), (unique, 0x1000012b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3ee664` | **COPY** | `(unique, 0x10000127, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 180 | `0x3ee664` | **COPY** | `(unique, 0x1000012b, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 181 | `0x3ee664` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000152, 1)` | Type cast without changing bit representation |
| 182 | `0x3ee668` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 183 | `0x3ee668` | **CBRANCH** | `` | `(ram, 0x3ee65c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 184 | `0x3ee66c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000103, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 185 | `0x3ee66c` | **CBRANCH** | `` | `(ram, 0x3ee6a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3ee670` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3ee670` | **COPY** | `(unique, 0x10000117, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 188 | `0x3ee678` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 189 | `0x3ee678` | **CALLOTHER** | `(unique, 0x10000153, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x3ee678` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3ee678` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 192 | `0x3ee678` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 193 | `0x3ee678` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3ee678` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3ee678` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000153, 1)` | Type cast without changing bit representation |
| 196 | `0x3ee67c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 197 | `0x3ee67c` | **CBRANCH** | `` | `(ram, 0x3ee670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3ee684` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 199 | `0x3ee684` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3ee684` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3ee684` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3ee684` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3ee684` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3ee684` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3ee684` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3ee688` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3ee688` | **COPY** | `(unique, 0x1000011b, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 208 | `0x3ee690` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 209 | `0x3ee690` | **CALLOTHER** | `(unique, 0x10000154, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 210 | `0x3ee690` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 211 | `0x3ee690` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 212 | `0x3ee690` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 213 | `0x3ee690` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x3ee690` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3ee690` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000154, 1)` | Type cast without changing bit representation |
| 216 | `0x3ee694` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 217 | `0x3ee694` | **CBRANCH** | `` | `(ram, 0x3ee688, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3ee698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 219 | `0x3ee698` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000011b, 4), (unique, 0x10000117, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x3ee698` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x3ee698` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x3ee698` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3ee698` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3ee698` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3ee698` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3ee698` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3ee69c` | **CBRANCH** | `` | `(ram, 0x3ee684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3ee6a0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3ee6a0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3ee6a0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3ee6a0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3ee6a0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3ee6a0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3ee6a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3ee6a8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 236 | `0x3ee6a8` | **CALLOTHER** | `(unique, 0x10000155, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 237 | `0x3ee6a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3ee6a8` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x3ee6a8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 240 | `0x3ee6a8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3ee6a8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3ee6a8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000155, 1)` | Type cast without changing bit representation |
| 243 | `0x3ee6ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x3ee6ac` | **CBRANCH** | `` | `(ram, 0x3ee6a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3ee6b0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3ee6b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 247 | `0x3ee6b8` | **CALLOTHER** | `(unique, 0x10000156, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x3ee6b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3ee6b8` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x3ee6b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 251 | `0x3ee6b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3ee6b8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3ee6b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000156, 1)` | Type cast without changing bit representation |
| 254 | `0x3ee6bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x3ee6bc` | **CBRANCH** | `` | `(ram, 0x3ee6b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3ee6c8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 257 | `0x3ee6cc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 258 | `0x3ee6d0` | **CBRANCH** | `` | `(ram, 0x3ee6ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 259 | `0x3ee6dc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 260 | `0x3ee6dc` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3ee6e0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3ee6e0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3ee6e0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x3ee6e0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3ee6e0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3ee6e0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3ee6e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3ee6e4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 269 | `0x3ee6e4` | **CALLOTHER** | `(unique, 0x10000157, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 270 | `0x3ee6e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3ee6e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 272 | `0x3ee6e4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 273 | `0x3ee6e4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3ee6e4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3ee6e4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3ee6e4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3ee6e4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3ee6e4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3ee6e4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3ee6e4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3ee6e4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3ee6e4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3ee6e4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3ee6e4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3ee6e4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3ee6e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3ee6e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3ee6e4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000157, 1)` | Type cast without changing bit representation |
| 289 | `0x3ee6e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x3ee6e8` | **CBRANCH** | `` | `(ram, 0x3ee6e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3ee6ec` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3ee6ec` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3ee6ec` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3ee6ec` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3ee6ec` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3ee6ec` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3ee6ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3ee6f0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 299 | `0x3ee6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 300 | `0x3ee6f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 301 | `0x3ee6f4` | **CALLOTHER** | `(unique, 0x10000158, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 302 | `0x3ee6f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 303 | `0x3ee6f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 304 | `0x3ee6f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x3ee6f4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x1000011f, 4), (unique, 0x10000123, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3ee6f4` | **COPY** | `(unique, 0x1000011f, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 307 | `0x3ee6f4` | **COPY** | `(unique, 0x10000123, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 308 | `0x3ee6f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000158, 1)` | Type cast without changing bit representation |
| 309 | `0x3ee6f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 310 | `0x3ee6f8` | **CBRANCH** | `` | `(ram, 0x3ee6ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3ee6fc` | **CBRANCH** | `` | `(ram, 0x3ee710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x3ee700` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3ee708` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 314 | `0x3ee708` | **CALLOTHER** | `(unique, 0x10000159, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 315 | `0x3ee708` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 316 | `0x3ee708` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 317 | `0x3ee708` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 318 | `0x3ee708` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3ee708` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x3ee708` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000159, 1)` | Type cast without changing bit representation |
| 321 | `0x3ee70c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 322 | `0x3ee70c` | **CBRANCH** | `` | `(ram, 0x3ee700, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 323 | `0x3ee710` | **LOAD** | `(unique, 0x1000015a, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 324 | `0x3ee710` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3ee710` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 326 | `0x3ee714` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 327 | `0x3ee714` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3ee714` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3ee714` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3ee714` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3ee714` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3ee714` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x3ee714` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3ee71c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 335 | `0x3ee71c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3ee71c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3ee71c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3ee71c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3ee71c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3ee71c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3ee71c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3ee720` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 343 | `0x3ee720` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3ee720` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3ee720` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3ee720` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3ee720` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3ee720` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3ee720` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3ee724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x3ee728` | **CBRANCH** | `` | `(ram, 0x3ee5e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3ee748` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 353 | `0x3ee748` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 354 | `0x3ee748` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 355 | `0x3ee748` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 356 | `0x3ee748` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 357 | `0x3ee748` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 358 | `0x3ee748` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 359 | `0x3ee748` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 360 | `0x3ee758` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 361 | `0x3ee758` | **CBRANCH** | `` | `(ram, 0x3ee764, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 362 | `0x3ee760` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 363 | `0x3ee760` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x3ee760` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x3ee760` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x3ee760` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3ee760` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x3ee760` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x3ee760` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3ee764` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3ee764` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3ee764` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3ee764` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3ee764` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3ee764` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3ee764` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x3ee764` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x3ee76c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 379 | `0x3ee76c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3ee76c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3ee76c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3ee76c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3ee76c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3ee76c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3ee76c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3ee770` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 387 | `0x3ee770` | **CBRANCH** | `` | `(ram, 0x3ee7e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 388 | `0x3ee774` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 389 | `0x3ee774` | **CALLOTHER** | `(unique, 0x1000012f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 390 | `0x3ee774` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 391 | `0x3ee774` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 392 | `0x3ee774` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 393 | `0x3ee774` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3ee774` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3ee774` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3ee774` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3ee774` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3ee774` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3ee774` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x3ee774` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3ee774` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x3ee774` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3ee774` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3ee774` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3ee774` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3ee774` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3ee774` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x3ee774` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012f, 1)` | Type cast without changing bit representation |
| 409 | `0x3ee778` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 410 | `0x3ee778` | **CBRANCH** | `` | `(ram, 0x3ee76c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 411 | `0x3ee78c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 412 | `0x3ee78c` | **CBRANCH** | `` | `(ram, 0x3ee798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 413 | `0x3ee794` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 414 | `0x3ee794` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x3ee794` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x3ee794` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x3ee794` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3ee794` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3ee794` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3ee794` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3ee798` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3ee798` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3ee798` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3ee798` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3ee798` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3ee798` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3ee798` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3ee798` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3ee7a0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 430 | `0x3ee7a0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3ee7a0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3ee7a0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3ee7a0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3ee7a0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3ee7a0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3ee7a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3ee7a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 438 | `0x3ee7a4` | **CBRANCH** | `` | `(ram, 0x3ee7e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 439 | `0x3ee7a8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 440 | `0x3ee7a8` | **CALLOTHER** | `(unique, 0x10000130, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 441 | `0x3ee7a8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 442 | `0x3ee7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 443 | `0x3ee7a8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 444 | `0x3ee7a8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3ee7a8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3ee7a8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3ee7a8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3ee7a8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3ee7a8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3ee7a8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3ee7a8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3ee7a8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3ee7a8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3ee7a8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3ee7a8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3ee7a8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3ee7a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3ee7a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3ee7a8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000130, 1)` | Type cast without changing bit representation |
| 460 | `0x3ee7ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 461 | `0x3ee7ac` | **CBRANCH** | `` | `(ram, 0x3ee7a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 462 | `0x3ee7c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 463 | `0x3ee7c0` | **CBRANCH** | `` | `(ram, 0x3ee7cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 464 | `0x3ee7c8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 465 | `0x3ee7c8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3ee7c8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3ee7c8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3ee7c8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3ee7c8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3ee7c8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3ee7c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3ee7cc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3ee7cc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x3ee7cc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3ee7cc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x3ee7cc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x3ee7cc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x3ee7cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3ee7cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x3ee7d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 481 | `0x3ee7d4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x3ee7d4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3ee7d4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x3ee7d4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x3ee7d4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3ee7d4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3ee7d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3ee7d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 489 | `0x3ee7d8` | **CBRANCH** | `` | `(ram, 0x3ee7e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 490 | `0x3ee7dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 491 | `0x3ee7dc` | **CALLOTHER** | `(unique, 0x10000141, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 492 | `0x3ee7dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 493 | `0x3ee7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 494 | `0x3ee7dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 495 | `0x3ee7dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3ee7dc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3ee7dc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3ee7dc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3ee7dc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3ee7dc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x3ee7dc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3ee7dc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3ee7dc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3ee7dc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3ee7dc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3ee7dc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3ee7dc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3ee7dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3ee7dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3ee7dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000141, 1)` | Type cast without changing bit representation |
| 511 | `0x3ee7e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 512 | `0x3ee7e0` | **CBRANCH** | `` | `(ram, 0x3ee7d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 513 | `0x3ee7e8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 514 | `0x3ee7e8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x3ee7e8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3ee7e8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3ee7e8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3ee7e8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3ee7e8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3ee7e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3ee7ec` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3ee7ec` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3ee7ec` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3ee7ec` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x3ee7ec` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3ee7ec` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x3ee7ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x3ee808` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 529 | `0x3ee808` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 530 | `0x3ee808` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3ee808` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 532 | `0x3ee808` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3ee808` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 534 | `0x3ee808` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x3ee808` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 536 | `0x3ee808` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x3ee808` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 538 | `0x3ee808` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3ee808` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 540 | `0x3ee808` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3ee808` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 542 | `0x3ee808` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3ee808` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 336 | 2182 | 1846 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 601 | 2183 | 1582 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 568 | 2184 | 1616 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 534 | 2185 | 1651 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 154 | 305 | 151 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 612 | 911 | 299 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 605 | 911 | 306 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 610 | 911 | 301 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 579 | 907 | 328 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 572 | 907 | 335 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 577 | 907 | 330 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 545 | 902 | 357 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 538 | 902 | 364 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 543 | 902 | 359 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 165 | 905 | 740 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 158 | 905 | 747 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 163 | 905 | 742 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 513 | 897 | 384 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 506 | 897 | 391 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 511 | 897 | 386 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 195 | 900 | 705 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 188 | 900 | 712 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 193 | 900 | 707 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 493 | 892 | 399 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 486 | 892 | 406 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 491 | 892 | 401 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 225 | 895 | 670 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 218 | 895 | 677 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 223 | 895 | 672 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 245 | 890 | 645 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 238 | 890 | 652 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 243 | 890 | 647 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 473 | 883 | 410 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 466 | 883 | 417 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 471 | 883 | 412 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 278 | 889 | 611 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 271 | 889 | 618 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 276 | 889 | 613 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 299 | 887 | 588 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 292 | 887 | 595 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 297 | 887 | 590 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 342 | 879 | 537 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 335 | 879 | 544 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 340 | 879 | 539 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 364 | 882 | 518 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 357 | 882 | 525 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 362 | 882 | 520 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 387 | 875 | 488 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 380 | 875 | 495 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 385 | 875 | 490 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 608 | 2197 | 1589 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 575 | 2198 | 1623 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 541 | 2201 | 1660 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 161 | 2204 | 2043 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 509 | 2205 | 1696 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 191 | 2206 | 2015 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 489 | 2207 | 1718 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 221 | 2208 | 1987 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 241 | 2209 | 1968 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 469 | 2210 | 1741 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 274 | 2211 | 1937 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 295 | 2212 | 1917 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 338 | 2213 | 1875 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 360 | 2214 | 1854 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 383 | 2215 | 1832 |
| RVar5 | (unique, 0x7a800, 4) | ? | — | 349 | 2194 | 1845 |
| RVar5 | (unique, 0x10000103, 4) | ? | — | 227 | 2186 | 1959 |
| context | (register, 0x4000, 8) | ? | — | 46 | 2185 | 2139 |
| pAVar6 | (register, 0x4000, 8) | ? | — | 78 | 2199 | 2121 |
| __ptr | (register, 0x4000, 8) | ? | — | 149 | 2181 | 2032 |
| AVar7 | (unique, 0x10000107, 4) | ? | — | 1528 | 2187 | 659 |
| AVar7 | (unique, 0x1000010b, 4) | ? | — | 1528 | 2188 | 660 |
| AVar7 | (unique, 0x1000010f, 4) | ? | — | 1521 | 2189 | 668 |
| AVar7 | (unique, 0x10000113, 4) | ? | — | 1521 | 2190 | 669 |
| AVar7 | (unique, 0x10000117, 4) | ? | — | 1534 | 2191 | 657 |
| AVar7 | (unique, 0x1000011b, 4) | ? | — | 1534 | 2192 | 658 |
| AVar7 | (register, 0x4040, 4) | ? | — | 173 | 1521 | 1348 |
| AVar7 | (register, 0x4040, 4) | ? | — | 203 | 1528 | 1325 |
| AVar7 | (register, 0x4040, 4) | ? | — | 253 | 1534 | 1281 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 89 | 1482 | 1393 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 89 | 2178 | 2089 |
| lVar8 | (register, 0x40b8, 8) | ? | — | 59 | 1482 | 1423 |
| uVar9 | (unique, 0x23700, 8) | ? | — | 399 | 1480 | 1081 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 399 | 2180 | 1781 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 124 | 1480 | 1356 |
| pAVar10 | (register, 0x40c0, 8) | ? | — | 58 | 2179 | 2121 |
| n | (register, 0x4000, 4) | ? | — | 52 | 2202 | 2150 |
| buffers | (register, 0x4008, 8) | ? | — | 2178 | 2180 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| buffers | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee774 | INT_NOTEQUAL@0x3ee778 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee7a8 | INT_EQUAL@0x3ee7ac |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee7dc | INT_EQUAL@0x3ee7e0 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee604 | INT_NOTEQUAL@0x3ee608 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee61c | INT_NOTEQUAL@0x3ee620 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee634 | INT_NOTEQUAL@0x3ee638 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee64c | INT_NOTEQUAL@0x3ee650 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee664 | INT_NOTEQUAL@0x3ee668 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee678 | INT_NOTEQUAL@0x3ee67c |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee690 | INT_NOTEQUAL@0x3ee694 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee6a8 | INT_NOTEQUAL@0x3ee6ac |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee6b8 | INT_NOTEQUAL@0x3ee6bc |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee6e4 | INT_NOTEQUAL@0x3ee6e8 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee6f4 | INT_NOTEQUAL@0x3ee6f8 |
| cVar3 | (unique, 0x71f00, 1) | 0x3ee708 | INT_NOTEQUAL@0x3ee70c |
| AVar7 | (register, 0x4040, 4) | 0x3ee624 | INT_EQUAL@0x3ee624 |
| AVar7 | (register, 0x4040, 4) | 0x3ee654 | INT_EQUAL@0x3ee654 |
| AVar7 | (register, 0x4040, 4) | 0x3ee698 | INT_EQUAL@0x3ee698 |
| lVar8 | (register, 0x40b8, 8) | 0x3ee59c | PTRADD@0x3ee59c, INT_ADD@0x3ee5b8 |
| uVar9 | (register, 0x40b8, 8) | 0x3ee5e8 | PTRADD@0x3ee5e8, INT_ADD@0x3ee720 |

### SSA Def-Use Graph

Nodes: 88 | Edges: 201

## Decompiler AST

Nodes: 1173 | Edges: 1172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ee554 | — |
| block_1 | BlockNode | B1 | 0x3ee730 | — |
| block_2 | BlockNode | B2 | 0x3ee584 | — |
| block_3 | BlockNode | B3 | 0x3ee74c | — |
| block_4 | BlockNode | B4 | 0x3ee75c | — |
| block_5 | BlockNode | B5 | 0x3ee764 | — |
| block_6 | BlockNode | B6 | 0x3ee76c | — |
| block_7 | BlockNode | B7 | 0x3ee774 | — |
| block_8 | BlockNode | B8 | 0x3ee774 | — |
| block_9 | BlockNode | B9 | 0x3ee774 | — |
| block_10 | BlockNode | B10 | 0x3ee588 | — |
| block_11 | BlockNode | B11 | 0x3ee58c | — |
| block_12 | BlockNode | B12 | 0x3ee59c | — |
| block_13 | BlockNode | B13 | 0x3ee5a4 | — |
| block_14 | BlockNode | B14 | 0x3ee780 | — |
| block_15 | BlockNode | B15 | 0x3ee790 | — |
| block_16 | BlockNode | B16 | 0x3ee798 | — |
| block_17 | BlockNode | B17 | 0x3ee7a0 | — |
| block_18 | BlockNode | B18 | 0x3ee7a8 | — |
| block_19 | BlockNode | B19 | 0x3ee7a8 | — |
| block_20 | BlockNode | B20 | 0x3ee7a8 | — |
| block_21 | BlockNode | B21 | 0x3ee5b0 | — |
| block_22 | BlockNode | B22 | 0x3ee7b4 | — |
| block_23 | BlockNode | B23 | 0x3ee7c4 | — |
| block_24 | BlockNode | B24 | 0x3ee7cc | — |
| block_25 | BlockNode | B25 | 0x3ee7d4 | — |
| block_26 | BlockNode | B26 | 0x3ee7e8 | — |
| block_27 | BlockNode | B27 | 0x3ee7dc | — |
| block_28 | BlockNode | B28 | 0x3ee7dc | — |
| block_29 | BlockNode | B29 | 0x3ee7dc | — |
| block_30 | BlockNode | B30 | 0x3ee5b8 | — |
| block_31 | BlockNode | B31 | 0x3ee5c4 | — |
| block_32 | BlockNode | B32 | 0x3ee5cc | — |
| block_33 | BlockNode | B33 | 0x3ee5e8 | — |
| block_34 | BlockNode | B34 | 0x3ee5fc | — |
| block_35 | BlockNode | B35 | 0x3ee600 | — |
| block_36 | BlockNode | B36 | 0x3ee604 | — |
| block_37 | BlockNode | B37 | 0x3ee604 | — |
| block_38 | BlockNode | B38 | 0x3ee624 | — |
| block_39 | BlockNode | B39 | 0x3ee610 | — |
| block_40 | BlockNode | B40 | 0x3ee614 | — |
| block_41 | BlockNode | B41 | 0x3ee61c | — |
| block_42 | BlockNode | B42 | 0x3ee61c | — |
| block_43 | BlockNode | B43 | 0x3ee62c | — |
| block_44 | BlockNode | B44 | 0x3ee634 | — |
| block_45 | BlockNode | B45 | 0x3ee634 | — |
| block_46 | BlockNode | B46 | 0x3ee654 | — |
| block_47 | BlockNode | B47 | 0x3ee640 | — |
| block_48 | BlockNode | B48 | 0x3ee644 | — |
| block_49 | BlockNode | B49 | 0x3ee64c | — |
| block_50 | BlockNode | B50 | 0x3ee64c | — |
| block_51 | BlockNode | B51 | 0x3ee65c | — |
| block_52 | BlockNode | B52 | 0x3ee664 | — |
| block_53 | BlockNode | B53 | 0x3ee664 | — |
| block_54 | BlockNode | B54 | 0x3ee66c | — |
| block_55 | BlockNode | B55 | 0x3ee670 | — |
| block_56 | BlockNode | B56 | 0x3ee678 | — |
| block_57 | BlockNode | B57 | 0x3ee678 | — |
| block_58 | BlockNode | B58 | 0x3ee698 | — |
| block_59 | BlockNode | B59 | 0x3ee684 | — |
| block_60 | BlockNode | B60 | 0x3ee688 | — |
| block_61 | BlockNode | B61 | 0x3ee690 | — |
| block_62 | BlockNode | B62 | 0x3ee690 | — |
| block_63 | BlockNode | B63 | 0x3ee6a0 | — |
| block_64 | BlockNode | B64 | 0x3ee6a8 | — |
| block_65 | BlockNode | B65 | 0x3ee6a8 | — |
| block_66 | BlockNode | B66 | 0x3ee6b0 | — |
| block_67 | BlockNode | B67 | 0x3ee6b8 | — |
| block_68 | BlockNode | B68 | 0x3ee6b8 | — |
| block_69 | BlockNode | B69 | 0x3ee6c0 | — |
| block_70 | BlockNode | B70 | 0x3ee6d4 | — |
| block_71 | BlockNode | B71 | 0x3ee6e0 | — |
| block_72 | BlockNode | B72 | 0x3ee6e4 | — |
| block_73 | BlockNode | B73 | 0x3ee6e4 | — |
| block_74 | BlockNode | B74 | 0x3ee6ec | — |
| block_75 | BlockNode | B75 | 0x3ee6f4 | — |
| block_76 | BlockNode | B76 | 0x3ee6f4 | — |
| block_77 | BlockNode | B77 | 0x3ee6fc | — |
| block_78 | BlockNode | B78 | 0x3ee700 | — |
| block_79 | BlockNode | B79 | 0x3ee708 | — |
| block_80 | BlockNode | B80 | 0x3ee708 | — |
| block_81 | BlockNode | B81 | 0x3ee710 | — |
| block_82 | BlockNode | B82 | 0x3ee720 | — |
| block_83 | BlockNode | B83 | 0x3ee7ec | — |
| stmt_0 | StmtNode | call | 0x3ee578 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ee578 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ee578 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ee578 | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ee578 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ee578 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ee578 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ee578 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ee580 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3ee580 | 9 |
| expr_19 | ExprNode | None (ram, 0x3ee730, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ee584 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3ee584 | 11 |
| expr_23 | ExprNode | None (ram, 0x3ee74c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ee588 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ee588 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ee7ec, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x3ee58c | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ee58c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ee590 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ee594 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ee598 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x68, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3ee59c | 19 |
| expr_39 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ee59c | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ee59c | 21 |
| expr_43 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ee59c | 22 |
| expr_45 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ee59c | 23 |
| expr_47 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ee59c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ee59c | 25 |
| expr_51 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ee59c | 26 |
| expr_53 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ee59c | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ee59c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x3ee5a0 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3ee5a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x3ee5b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3ee5a8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_64 | StmtNode | assignment | 0x3ee5a8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ee5a8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ee5a8 | 34 |
| expr_69 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ee5a8 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ee5a8 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ee5a8 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ee5a8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ee5ac | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3ee5ac | 40 |
| expr_81 | ExprNode | None (ram, 0x3ee780, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ee5b0 | 41 |
| expr_83 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000131, 8), (const, 0x30, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3ee5b0 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ee5b0 | 43 |
| expr_87 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ee5b0 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000139, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ee5b4 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3ee5b4 | 46 |
| expr_93 | ExprNode | None (ram, 0x3ee7b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ee5b8 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ee5b8 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ee5b8 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ee5b8 | 50 |
| expr_101 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ee5b8 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ee5b8 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ee5b8 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ee5b8 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ee5c0 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3ee5c0 | 56 |
| expr_113 | ExprNode | None (ram, 0x3ee59c, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ee5c8 | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x3ee5c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x3ee7ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ee5d4 | 59 |
| expr_119 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ee5d8 | 60 |
| expr_121 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x68, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ee5dc | 61 |
| expr_123 | ExprNode | (register, 0x40c0, 8) (unique, 0x10000142, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ee5dc | 62 |
| expr_125 | ExprNode | (unique, 0x10000142, 4) (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | load | 0x3ee5e8 | 63 |
| expr_127 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3ee5e8 | 64 |
| expr_129 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ee5e8 | 65 |
| expr_131 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ee5e8 | 66 |
| expr_133 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ee5e8 | 67 |
| expr_135 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ee5e8 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ee5e8 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3ee5e8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ee5e8 | 71 |
| expr_143 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ee5e8 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_146 | StmtNode | call | 0x3ee5f0 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_148 | StmtNode | assignment | 0x3ee5f0 | 74 |
| expr_149 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x95, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ee5f0 | 75 |
| expr_151 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x95, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ee5f0 | 76 |
| expr_153 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x95, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ee5f0 | 77 |
| expr_155 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x95, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ee5f0 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x95, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ee5f0 | 79 |
| expr_159 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x95, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ee5f0 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x95, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ee5f8 | 81 |
| expr_163 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x3ee5f8 | 82 |
| expr_165 | ExprNode | None (ram, 0x3ee720, 1), (unique, 0x31600, 1) | — | — |
| stmt_166 | StmtNode | load | 0x3ee5fc | 83 |
| expr_167 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ee5fc | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ee5fc | 85 |
| expr_171 | ExprNode | (unique, 0x10000146, 8) (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ee600 | 86 |
| expr_173 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ee600 | 87 |
| expr_175 | ExprNode | (unique, 0x1000010f, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ee604 | 88 |
| expr_177 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | call | 0x3ee604 | 89 |
| expr_179 | ExprNode | (unique, 0x1000014e, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x3ee604 | 90 |
| expr_181 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ee604 | 91 |
| expr_183 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_184 | StmtNode | call | 0x3ee604 | 92 |
| expr_185 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ee604 | 93 |
| expr_187 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ee604 | 94 |
| expr_189 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ee604 | 95 |
| expr_191 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000014e, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3ee608 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x3ee608 | 97 |
| expr_195 | ExprNode | None (ram, 0x3ee600, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | call | 0x3ee610 | 98 |
| expr_197 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ee610 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1f0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ee610 | 100 |
| expr_201 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1f0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3ee610 | 101 |
| expr_203 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1f0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ee610 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1f0, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3ee610 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1f0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ee610 | 104 |
| expr_209 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1f0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ee610 | 105 |
| expr_211 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1f0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ee614 | 106 |
| expr_213 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ee614 | 107 |
| expr_215 | ExprNode | (unique, 0x10000113, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ee61c | 108 |
| expr_217 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | call | 0x3ee61c | 109 |
| expr_219 | ExprNode | (unique, 0x1000014f, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x3ee61c | 110 |
| expr_221 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ee61c | 111 |
| expr_223 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | call | 0x3ee61c | 112 |
| expr_225 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ee61c | 113 |
| expr_227 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ee61c | 114 |
| expr_229 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ee61c | 115 |
| expr_231 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000014f, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ee620 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x3ee620 | 117 |
| expr_235 | ExprNode | None (ram, 0x3ee614, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ee624 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ee624 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (unique, 0x10000113, 4), (unique, 0x1000010f, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ee624 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ee624 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3ee624 | 122 |
| expr_245 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ee624 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ee624 | 124 |
| expr_249 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ee624 | 125 |
| expr_251 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ee624 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x3ee628 | 127 |
| expr_255 | ExprNode | None (ram, 0x3ee610, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ee62c | 128 |
| expr_257 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ee62c | 129 |
| expr_259 | ExprNode | (unique, 0x10000107, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ee634 | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | call | 0x3ee634 | 131 |
| expr_263 | ExprNode | (unique, 0x10000150, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x3ee634 | 132 |
| expr_265 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ee634 | 133 |
| expr_267 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | call | 0x3ee634 | 134 |
| expr_269 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ee634 | 135 |
| expr_271 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3ee634 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ee634 | 137 |
| expr_275 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000150, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ee638 | 138 |
| expr_277 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x3ee638 | 139 |
| expr_279 | ExprNode | None (ram, 0x3ee62c, 1), (unique, 0x31300, 1) | — | — |
| stmt_280 | StmtNode | call | 0x3ee640 | 140 |
| expr_281 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ee640 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1dc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ee640 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1dc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ee640 | 143 |
| expr_287 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1dc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ee640 | 144 |
| expr_289 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1dc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ee640 | 145 |
| expr_291 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1dc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ee640 | 146 |
| expr_293 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1dc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ee640 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1dc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ee644 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ee644 | 149 |
| expr_299 | ExprNode | (unique, 0x1000010b, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ee64c | 150 |
| expr_301 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | call | 0x3ee64c | 151 |
| expr_303 | ExprNode | (unique, 0x10000151, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x3ee64c | 152 |
| expr_305 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ee64c | 153 |
| expr_307 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_308 | StmtNode | call | 0x3ee64c | 154 |
| expr_309 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ee64c | 155 |
| expr_311 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ee64c | 156 |
| expr_313 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3ee64c | 157 |
| expr_315 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000151, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ee650 | 158 |
| expr_317 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | branch | 0x3ee650 | 159 |
| expr_319 | ExprNode | None (ram, 0x3ee644, 1), (unique, 0x31300, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ee654 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ee654 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 4) (unique, 0x1000010b, 4), (unique, 0x10000107, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ee654 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ee654 | 163 |
| expr_327 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ee654 | 164 |
| expr_329 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ee654 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ee654 | 166 |
| expr_333 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ee654 | 167 |
| expr_335 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ee654 | 168 |
| expr_337 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x3ee658 | 169 |
| expr_339 | ExprNode | None (ram, 0x3ee640, 1), (register, 0x108, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ee65c | 170 |
| expr_341 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ee65c | 171 |
| expr_343 | ExprNode | (unique, 0x10000103, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ee660 | 172 |
| expr_345 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ee664 | 173 |
| expr_347 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_348 | StmtNode | call | 0x3ee664 | 174 |
| expr_349 | ExprNode | (unique, 0x10000152, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x3ee664 | 175 |
| expr_351 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_352 | StmtNode | call | 0x3ee664 | 176 |
| expr_353 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ee664 | 177 |
| expr_355 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ee664 | 178 |
| expr_357 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000127, 4), (unique, 0x1000012b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ee664 | 179 |
| expr_359 | ExprNode | (unique, 0x10000127, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ee664 | 180 |
| expr_361 | ExprNode | (unique, 0x1000012b, 4) (unique, 0x22f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ee664 | 181 |
| expr_363 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000152, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ee668 | 182 |
| expr_365 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_366 | StmtNode | branch | 0x3ee668 | 183 |
| expr_367 | ExprNode | None (ram, 0x3ee65c, 1), (unique, 0x31300, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ee66c | 184 |
| expr_369 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000103, 4), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x3ee66c | 185 |
| expr_371 | ExprNode | None (ram, 0x3ee6a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ee670 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ee670 | 187 |
| expr_375 | ExprNode | (unique, 0x10000117, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ee678 | 188 |
| expr_377 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | call | 0x3ee678 | 189 |
| expr_379 | ExprNode | (unique, 0x10000153, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x3ee678 | 190 |
| expr_381 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ee678 | 191 |
| expr_383 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | call | 0x3ee678 | 192 |
| expr_385 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ee678 | 193 |
| expr_387 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ee678 | 194 |
| expr_389 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ee678 | 195 |
| expr_391 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000153, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ee67c | 196 |
| expr_393 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_394 | StmtNode | branch | 0x3ee67c | 197 |
| expr_395 | ExprNode | None (ram, 0x3ee670, 1), (unique, 0x31300, 1) | — | — |
| stmt_396 | StmtNode | call | 0x3ee684 | 198 |
| expr_397 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ee684 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1c8, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ee684 | 200 |
| expr_401 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1c8, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x3ee684 | 201 |
| expr_403 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1c8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ee684 | 202 |
| expr_405 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1c8, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ee684 | 203 |
| expr_407 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1c8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ee684 | 204 |
| expr_409 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1c8, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x3ee684 | 205 |
| expr_411 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1c8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ee688 | 206 |
| expr_413 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ee688 | 207 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ee578 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ee578 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x3ee578 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x3ee578 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x3ee578 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x3ee578 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x3ee578 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x3ee578 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e, 4) | inferred |
| 8 | 0x3ee580 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3ee580 | if ((unique, 0x31600, 1)) goto (ram, 0x3ee730, 1) |  | (ram, 0x3ee730, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3ee584 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3ee584 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ee74c, 1) |  | (ram, 0x3ee74c, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x3ee588 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3ee588 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee7ec, 1) |  | (ram, 0x3ee7ec, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x3ee58c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x3ee58c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x3ee590 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x3ee594 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x3ee598 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x68, 8) | inferred |
| 19 | 0x3ee59c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3ee59c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x3ee59c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 22 | 0x3ee59c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 23 | 0x3ee59c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 24 | 0x3ee59c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 25 | 0x3ee59c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 26 | 0x3ee59c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 27 | 0x3ee59c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x3ee59c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 29 | 0x3ee5a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x3ee5a0 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee5b8, 1) |  | (ram, 0x3ee5b8, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x3ee5a8 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 32 | 0x3ee5a8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x4e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x4e, 4) | inferred |
| 33 | 0x3ee5a8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x4e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x3ee5a8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x4e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x4e, 4) | inferred |
| 35 | 0x3ee5a8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x4e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x4e, 4) | inferred |
| 36 | 0x3ee5a8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x4e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x4e, 4) | inferred |
| 37 | 0x3ee5a8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x4e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x4e, 4) | inferred |
| 38 | 0x3ee5a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4e, 4) | inferred |
| 39 | 0x3ee5ac | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x3ee5ac | if ((unique, 0x31600, 1)) goto (ram, 0x3ee780, 1) |  | (ram, 0x3ee780, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x3ee5b0 | (unique, 0x10000139, 8) = (unique, 0x10000131, 8) + (const, 0x30, 8) | (unique, 0x10000139, 8) | (unique, 0x10000131, 8), (const, 0x30, 8) | exact |
| 42 | 0x3ee5b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x3ee5b0 | (unique, 0x10000131, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x3ee5b0 | (unique, 0xc000, 8) = cast((unique, 0x10000139, 8)) | (unique, 0xc000, 8) | (unique, 0x10000139, 8) | inferred |
| 45 | 0x3ee5b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3ee5b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee7b4, 1) |  | (ram, 0x3ee7b4, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x3ee5b8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 48 | 0x3ee5b8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 49 | 0x3ee5b8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 50 | 0x3ee5b8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 51 | 0x3ee5b8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 52 | 0x3ee5b8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 53 | 0x3ee5b8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 54 | 0x3ee5b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x3ee5c0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 56 | 0x3ee5c0 | if ((unique, 0x2400, 1)) goto (ram, 0x3ee59c, 1) |  | (ram, 0x3ee59c, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x3ee5c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 58 | 0x3ee5c8 | if ((unique, 0x2400, 1)) goto (ram, 0x3ee7ec, 1) |  | (ram, 0x3ee7ec, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x3ee5d4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x3ee5d8 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x68, 8) | inferred |
| 61 | 0x3ee5dc | (register, 0x40c0, 8) = int_zext((unique, 0x10000142, 4)) | (register, 0x40c0, 8) | (unique, 0x10000142, 4) | inferred |
| 62 | 0x3ee5dc | (unique, 0x10000142, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000142, 4) | (register, 0x4000, 4) | inferred |
| 63 | 0x3ee5e8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 64 | 0x3ee5e8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 65 | 0x3ee5e8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 66 | 0x3ee5e8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 67 | 0x3ee5e8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 68 | 0x3ee5e8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 69 | 0x3ee5e8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 70 | 0x3ee5e8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 71 | 0x3ee5e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 72 | 0x3ee5e8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 73 | 0x3ee5f0 | (register, 0x4000, 8) = (ram, 0x3ed044, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 74 | 0x3ee5f0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x95, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x95, 4) | inferred |
| 75 | 0x3ee5f0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x95, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x95, 4) | inferred |
| 76 | 0x3ee5f0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x95, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x95, 4) | inferred |
| 77 | 0x3ee5f0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x95, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x95, 4) | inferred |
| 78 | 0x3ee5f0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x95, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x95, 4) | inferred |
| 79 | 0x3ee5f0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x95, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x95, 4) | inferred |
| 80 | 0x3ee5f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x95, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x95, 4) | inferred |
| 81 | 0x3ee5f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x3ee5f8 | if ((unique, 0x31600, 1)) goto (ram, 0x3ee720, 1) |  | (ram, 0x3ee720, 1), (unique, 0x31600, 1) | inferred |
| 83 | 0x3ee5fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 84 | 0x3ee5fc | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 85 | 0x3ee5fc | (unique, 0x10000146, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000146, 8) | (unique, 0xc000, 8) | inferred |
| 86 | 0x3ee600 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 87 | 0x3ee600 | (unique, 0x1000010f, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x1000010f, 4) | (ram, 0x9b460c, 4) | inferred |
| 88 | 0x3ee604 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 89 | 0x3ee604 | (unique, 0x1000014e, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x1000014e, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 90 | 0x3ee604 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 91 | 0x3ee604 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 92 | 0x3ee604 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 93 | 0x3ee604 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 94 | 0x3ee604 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 95 | 0x3ee604 | (unique, 0x72200, 1) = cast((unique, 0x1000014e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000014e, 1) | inferred |
| 96 | 0x3ee608 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 97 | 0x3ee608 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee600, 1) |  | (ram, 0x3ee600, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x3ee610 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 99 | 0x3ee610 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1f0, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1f0, 4) | inferred |
| 100 | 0x3ee610 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1f0, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1f0, 4) | inferred |
| 101 | 0x3ee610 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1f0, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1f0, 4) | inferred |
| 102 | 0x3ee610 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1f0, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1f0, 4) | inferred |
| 103 | 0x3ee610 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1f0, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1f0, 4) | inferred |
| 104 | 0x3ee610 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1f0, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1f0, 4) | inferred |
| 105 | 0x3ee610 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f0, 4) | inferred |
| 106 | 0x3ee614 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 107 | 0x3ee614 | (unique, 0x10000113, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x10000113, 4) | (ram, 0x9b460c, 4) | inferred |
| 108 | 0x3ee61c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 109 | 0x3ee61c | (unique, 0x1000014f, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x1000014f, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 110 | 0x3ee61c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 111 | 0x3ee61c | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 112 | 0x3ee61c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 113 | 0x3ee61c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 114 | 0x3ee61c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 115 | 0x3ee61c | (unique, 0x72200, 1) = cast((unique, 0x1000014f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000014f, 1) | inferred |
| 116 | 0x3ee620 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 117 | 0x3ee620 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee614, 1) |  | (ram, 0x3ee614, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x3ee624 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 119 | 0x3ee624 | (register, 0x4040, 4) = phi((unique, 0x10000113, 4), (unique, 0x1000010f, 4)) | (register, 0x4040, 4) | (unique, 0x10000113, 4), (unique, 0x1000010f, 4) | inferred |
| 120 | 0x3ee624 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 121 | 0x3ee624 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 122 | 0x3ee624 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 123 | 0x3ee624 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 124 | 0x3ee624 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 125 | 0x3ee624 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 126 | 0x3ee624 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 127 | 0x3ee628 | if ((register, 0x108, 1)) goto (ram, 0x3ee610, 1) |  | (ram, 0x3ee610, 1), (register, 0x108, 1) | inferred |
| 128 | 0x3ee62c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 129 | 0x3ee62c | (unique, 0x10000107, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x10000107, 4) | (ram, 0x9b4608, 4) | inferred |
| 130 | 0x3ee634 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 131 | 0x3ee634 | (unique, 0x10000150, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000150, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 132 | 0x3ee634 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 133 | 0x3ee634 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 134 | 0x3ee634 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 135 | 0x3ee634 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 136 | 0x3ee634 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 137 | 0x3ee634 | (unique, 0x72200, 1) = cast((unique, 0x10000150, 1)) | (unique, 0x72200, 1) | (unique, 0x10000150, 1) | inferred |
| 138 | 0x3ee638 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 139 | 0x3ee638 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee62c, 1) |  | (ram, 0x3ee62c, 1), (unique, 0x31300, 1) | inferred |
| 140 | 0x3ee640 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 141 | 0x3ee640 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1dc, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1dc, 4) | inferred |
| 142 | 0x3ee640 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1dc, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1dc, 4) | inferred |
| 143 | 0x3ee640 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1dc, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1dc, 4) | inferred |
| 144 | 0x3ee640 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1dc, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1dc, 4) | inferred |
| 145 | 0x3ee640 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1dc, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1dc, 4) | inferred |
| 146 | 0x3ee640 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1dc, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1dc, 4) | inferred |
| 147 | 0x3ee640 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1dc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1dc, 4) | inferred |
| 148 | 0x3ee644 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 149 | 0x3ee644 | (unique, 0x1000010b, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x1000010b, 4) | (ram, 0x9b4608, 4) | inferred |
| 150 | 0x3ee64c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 151 | 0x3ee64c | (unique, 0x10000151, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000151, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 152 | 0x3ee64c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 153 | 0x3ee64c | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 154 | 0x3ee64c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 155 | 0x3ee64c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 156 | 0x3ee64c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 157 | 0x3ee64c | (unique, 0x72200, 1) = cast((unique, 0x10000151, 1)) | (unique, 0x72200, 1) | (unique, 0x10000151, 1) | inferred |
| 158 | 0x3ee650 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 159 | 0x3ee650 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee644, 1) |  | (ram, 0x3ee644, 1), (unique, 0x31300, 1) | inferred |
| 160 | 0x3ee654 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 161 | 0x3ee654 | (register, 0x4040, 4) = phi((unique, 0x1000010b, 4), (unique, 0x10000107, 4)) | (register, 0x4040, 4) | (unique, 0x1000010b, 4), (unique, 0x10000107, 4) | inferred |
| 162 | 0x3ee654 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 163 | 0x3ee654 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 164 | 0x3ee654 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 165 | 0x3ee654 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 166 | 0x3ee654 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 167 | 0x3ee654 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 168 | 0x3ee654 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 169 | 0x3ee658 | if ((register, 0x108, 1)) goto (ram, 0x3ee640, 1) |  | (ram, 0x3ee640, 1), (register, 0x108, 1) | inferred |
| 170 | 0x3ee65c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 171 | 0x3ee65c | (unique, 0x10000103, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000103, 4) | (ram, 0x9b4600, 4) | inferred |
| 172 | 0x3ee660 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 173 | 0x3ee664 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 174 | 0x3ee664 | (unique, 0x10000152, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000152, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 175 | 0x3ee664 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 176 | 0x3ee664 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 177 | 0x3ee664 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 178 | 0x3ee664 | (ram, 0x9b4600, 4) = phi((unique, 0x10000127, 4), (unique, 0x1000012b, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000127, 4), (unique, 0x1000012b, 4) | inferred |
| 179 | 0x3ee664 | (unique, 0x10000127, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000127, 4) | (ram, 0x9b4600, 4) | inferred |
| 180 | 0x3ee664 | (unique, 0x1000012b, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000012b, 4) | (unique, 0x22f00, 4) | inferred |
| 181 | 0x3ee664 | (unique, 0x72200, 1) = cast((unique, 0x10000152, 1)) | (unique, 0x72200, 1) | (unique, 0x10000152, 1) | inferred |
| 182 | 0x3ee668 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 183 | 0x3ee668 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee65c, 1) |  | (ram, 0x3ee65c, 1), (unique, 0x31300, 1) | inferred |
| 184 | 0x3ee66c | (unique, 0x31300, 1) = int_equal((unique, 0x10000103, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x10000103, 4), (const, 0x0, 4) | inferred |
| 185 | 0x3ee66c | if ((unique, 0x31300, 1)) goto (ram, 0x3ee6a0, 1) |  | (ram, 0x3ee6a0, 1), (unique, 0x31300, 1) | inferred |
| 186 | 0x3ee670 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 187 | 0x3ee670 | (unique, 0x10000117, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x10000117, 4) | (ram, 0x9b4610, 4) | inferred |
| 188 | 0x3ee678 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 189 | 0x3ee678 | (unique, 0x10000153, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000153, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 190 | 0x3ee678 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 191 | 0x3ee678 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 192 | 0x3ee678 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 193 | 0x3ee678 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 194 | 0x3ee678 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 195 | 0x3ee678 | (unique, 0x72200, 1) = cast((unique, 0x10000153, 1)) | (unique, 0x72200, 1) | (unique, 0x10000153, 1) | inferred |
| 196 | 0x3ee67c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 197 | 0x3ee67c | if ((unique, 0x31300, 1)) goto (ram, 0x3ee670, 1) |  | (ram, 0x3ee670, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x3ee684 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 199 | 0x3ee684 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1c8, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1c8, 4) | inferred |
| 200 | 0x3ee684 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1c8, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1c8, 4) | inferred |
| 201 | 0x3ee684 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1c8, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1c8, 4) | inferred |
| 202 | 0x3ee684 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1c8, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1c8, 4) | inferred |
| 203 | 0x3ee684 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1c8, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1c8, 4) | inferred |
| 204 | 0x3ee684 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1c8, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1c8, 4) | inferred |
| 205 | 0x3ee684 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c8, 4) | inferred |
| 206 | 0x3ee688 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 207 | 0x3ee688 | (unique, 0x1000011b, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x1000011b, 4) | (ram, 0x9b4610, 4) | inferred |
| 208 | 0x3ee690 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 209 | 0x3ee690 | (unique, 0x10000154, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000154, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 210 | 0x3ee690 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 211 | 0x3ee690 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 212 | 0x3ee690 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 213 | 0x3ee690 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 214 | 0x3ee690 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 215 | 0x3ee690 | (unique, 0x72200, 1) = cast((unique, 0x10000154, 1)) | (unique, 0x72200, 1) | (unique, 0x10000154, 1) | inferred |
| 216 | 0x3ee694 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 217 | 0x3ee694 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee688, 1) |  | (ram, 0x3ee688, 1), (unique, 0x31300, 1) | inferred |
| 218 | 0x3ee698 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 219 | 0x3ee698 | (register, 0x4040, 4) = phi((unique, 0x1000011b, 4), (unique, 0x10000117, 4)) | (register, 0x4040, 4) | (unique, 0x1000011b, 4), (unique, 0x10000117, 4) | inferred |
| 220 | 0x3ee698 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 221 | 0x3ee698 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 222 | 0x3ee698 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 223 | 0x3ee698 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 224 | 0x3ee698 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 225 | 0x3ee698 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 226 | 0x3ee698 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 227 | 0x3ee69c | if ((register, 0x108, 1)) goto (ram, 0x3ee684, 1) |  | (ram, 0x3ee684, 1), (register, 0x108, 1) | inferred |
| 228 | 0x3ee6a0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 229 | 0x3ee6a0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 230 | 0x3ee6a0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 231 | 0x3ee6a0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 232 | 0x3ee6a0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 233 | 0x3ee6a0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 234 | 0x3ee6a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 235 | 0x3ee6a8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 236 | 0x3ee6a8 | (unique, 0x10000155, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000155, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 237 | 0x3ee6a8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 238 | 0x3ee6a8 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x3ee6a8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 240 | 0x3ee6a8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 241 | 0x3ee6a8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 242 | 0x3ee6a8 | (unique, 0x72200, 1) = cast((unique, 0x10000155, 1)) | (unique, 0x72200, 1) | (unique, 0x10000155, 1) | inferred |
| 243 | 0x3ee6ac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 244 | 0x3ee6ac | if ((unique, 0x31300, 1)) goto (ram, 0x3ee6a0, 1) |  | (ram, 0x3ee6a0, 1), (unique, 0x31300, 1) | inferred |
| 245 | 0x3ee6b0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 246 | 0x3ee6b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 247 | 0x3ee6b8 | (unique, 0x10000156, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000156, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 248 | 0x3ee6b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 249 | 0x3ee6b8 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x3ee6b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 251 | 0x3ee6b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 252 | 0x3ee6b8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 253 | 0x3ee6b8 | (unique, 0x72200, 1) = cast((unique, 0x10000156, 1)) | (unique, 0x72200, 1) | (unique, 0x10000156, 1) | inferred |
| 254 | 0x3ee6bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 255 | 0x3ee6bc | if ((unique, 0x31300, 1)) goto (ram, 0x3ee6b0, 1) |  | (ram, 0x3ee6b0, 1), (unique, 0x31300, 1) | inferred |
| 256 | 0x3ee6c8 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 257 | 0x3ee6cc | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 258 | 0x3ee6d0 | if ((register, 0x105, 1)) goto (ram, 0x3ee6ec, 1) |  | (ram, 0x3ee6ec, 1), (register, 0x105, 1) | inferred |
| 259 | 0x3ee6dc | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 260 | 0x3ee6dc | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3ee6e0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 262 | 0x3ee6e0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 263 | 0x3ee6e0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 264 | 0x3ee6e0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 265 | 0x3ee6e0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 266 | 0x3ee6e0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 267 | 0x3ee6e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 268 | 0x3ee6e4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 269 | 0x3ee6e4 | (unique, 0x10000157, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000157, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 270 | 0x3ee6e4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 271 | 0x3ee6e4 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 272 | 0x3ee6e4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 273 | 0x3ee6e4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 274 | 0x3ee6e4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x153, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x153, 4) | inferred |
| 275 | 0x3ee6e4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 276 | 0x3ee6e4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x153, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x153, 4) | inferred |
| 277 | 0x3ee6e4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 278 | 0x3ee6e4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x153, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x153, 4) | inferred |
| 279 | 0x3ee6e4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 280 | 0x3ee6e4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x153, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x153, 4) | inferred |
| 281 | 0x3ee6e4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 282 | 0x3ee6e4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x153, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x153, 4) | inferred |
| 283 | 0x3ee6e4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 284 | 0x3ee6e4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x153, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x153, 4) | inferred |
| 285 | 0x3ee6e4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 286 | 0x3ee6e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x153, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x153, 4) | inferred |
| 287 | 0x3ee6e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 288 | 0x3ee6e4 | (unique, 0x72200, 1) = cast((unique, 0x10000157, 1)) | (unique, 0x72200, 1) | (unique, 0x10000157, 1) | inferred |
| 289 | 0x3ee6e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 290 | 0x3ee6e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee6e0, 1) |  | (ram, 0x3ee6e0, 1), (unique, 0x31300, 1) | inferred |
| 291 | 0x3ee6ec | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 292 | 0x3ee6ec | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 293 | 0x3ee6ec | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 294 | 0x3ee6ec | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 295 | 0x3ee6ec | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 296 | 0x3ee6ec | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 297 | 0x3ee6ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 298 | 0x3ee6f0 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 299 | 0x3ee6f0 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 300 | 0x3ee6f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 301 | 0x3ee6f4 | (unique, 0x10000158, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000158, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 302 | 0x3ee6f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 303 | 0x3ee6f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 304 | 0x3ee6f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 305 | 0x3ee6f4 | (ram, 0x9b4600, 4) = phi((unique, 0x1000011f, 4), (unique, 0x10000123, 4)) | (ram, 0x9b4600, 4) | (unique, 0x1000011f, 4), (unique, 0x10000123, 4) | inferred |
| 306 | 0x3ee6f4 | (unique, 0x1000011f, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x1000011f, 4) | (ram, 0x9b4600, 4) | inferred |
| 307 | 0x3ee6f4 | (unique, 0x10000123, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x10000123, 4) | (unique, 0x7a800, 4) | inferred |
| 308 | 0x3ee6f4 | (unique, 0x72200, 1) = cast((unique, 0x10000158, 1)) | (unique, 0x72200, 1) | (unique, 0x10000158, 1) | inferred |
| 309 | 0x3ee6f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 310 | 0x3ee6f8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee6ec, 1) |  | (ram, 0x3ee6ec, 1), (unique, 0x31300, 1) | inferred |
| 311 | 0x3ee6fc | if ((register, 0x108, 1)) goto (ram, 0x3ee710, 1) |  | (ram, 0x3ee710, 1), (register, 0x108, 1) | inferred |
| 312 | 0x3ee700 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 313 | 0x3ee708 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 314 | 0x3ee708 | (unique, 0x10000159, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000159, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 315 | 0x3ee708 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 316 | 0x3ee708 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 317 | 0x3ee708 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 318 | 0x3ee708 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 319 | 0x3ee708 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 320 | 0x3ee708 | (unique, 0x72200, 1) = cast((unique, 0x10000159, 1)) | (unique, 0x72200, 1) | (unique, 0x10000159, 1) | inferred |
| 321 | 0x3ee70c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 322 | 0x3ee70c | if ((unique, 0x31300, 1)) goto (ram, 0x3ee700, 1) |  | (ram, 0x3ee700, 1), (unique, 0x31300, 1) | inferred |
| 323 | 0x3ee710 | (unique, 0x1000015a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015a, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 324 | 0x3ee710 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 325 | 0x3ee710 | (register, 0x4000, 8) = cast((unique, 0x1000015a, 8)) | (register, 0x4000, 8) | (unique, 0x1000015a, 8) | inferred |
| 326 | 0x3ee714 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 327 | 0x3ee714 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x188, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x188, 4) | inferred |
| 328 | 0x3ee714 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x188, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x188, 4) | inferred |
| 329 | 0x3ee714 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x188, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x188, 4) | inferred |
| 330 | 0x3ee714 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x188, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x188, 4) | inferred |
| 331 | 0x3ee714 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x188, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x188, 4) | inferred |
| 332 | 0x3ee714 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x188, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x188, 4) | inferred |
| 333 | 0x3ee714 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x188, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x188, 4) | inferred |
| 334 | 0x3ee71c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 335 | 0x3ee71c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x18b, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x18b, 4) | inferred |
| 336 | 0x3ee71c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x18b, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x18b, 4) | inferred |
| 337 | 0x3ee71c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x18b, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x18b, 4) | inferred |
| 338 | 0x3ee71c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x18b, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x18b, 4) | inferred |
| 339 | 0x3ee71c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x18b, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x18b, 4) | inferred |
| 340 | 0x3ee71c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x18b, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x18b, 4) | inferred |
| 341 | 0x3ee71c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x18b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x18b, 4) | inferred |
| 342 | 0x3ee720 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 343 | 0x3ee720 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 344 | 0x3ee720 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 345 | 0x3ee720 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 346 | 0x3ee720 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 347 | 0x3ee720 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 348 | 0x3ee720 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 349 | 0x3ee720 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 350 | 0x3ee724 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 351 | 0x3ee728 | if ((register, 0x108, 1)) goto (ram, 0x3ee5e8, 1) |  | (ram, 0x3ee5e8, 1), (register, 0x108, 1) | inferred |
| 352 | 0x3ee748 | return  |  | (const, 0x0, 8) | inferred |
| 353 | 0x3ee748 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 354 | 0x3ee748 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 355 | 0x3ee748 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 356 | 0x3ee748 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 357 | 0x3ee748 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 358 | 0x3ee748 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 359 | 0x3ee748 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 360 | 0x3ee758 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 361 | 0x3ee758 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee764, 1) |  | (ram, 0x3ee764, 1), (unique, 0x31500, 1) | inferred |
| 362 | 0x3ee760 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 363 | 0x3ee760 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x250, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x250, 4) | inferred |
| 364 | 0x3ee760 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x250, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x250, 4) | inferred |
| 365 | 0x3ee760 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x250, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x250, 4) | inferred |
| 366 | 0x3ee760 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x250, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x250, 4) | inferred |
| 367 | 0x3ee760 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x250, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x250, 4) | inferred |
| 368 | 0x3ee760 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x250, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x250, 4) | inferred |
| 369 | 0x3ee760 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x250, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x250, 4) | inferred |
| 370 | 0x3ee764 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 371 | 0x3ee764 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 372 | 0x3ee764 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 373 | 0x3ee764 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 374 | 0x3ee764 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 375 | 0x3ee764 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 376 | 0x3ee764 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 377 | 0x3ee764 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 378 | 0x3ee76c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 379 | 0x3ee76c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 380 | 0x3ee76c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 381 | 0x3ee76c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 382 | 0x3ee76c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 383 | 0x3ee76c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 384 | 0x3ee76c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 385 | 0x3ee76c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 386 | 0x3ee770 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 387 | 0x3ee770 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee7e8, 1) |  | (ram, 0x3ee7e8, 1), (unique, 0x31300, 1) | inferred |
| 388 | 0x3ee774 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 389 | 0x3ee774 | (unique, 0x1000012f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000012f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 390 | 0x3ee774 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 391 | 0x3ee774 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 392 | 0x3ee774 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 393 | 0x3ee774 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 394 | 0x3ee774 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x261, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x261, 4) | inferred |
| 395 | 0x3ee774 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 396 | 0x3ee774 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x261, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x261, 4) | inferred |
| 397 | 0x3ee774 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 398 | 0x3ee774 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x261, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x261, 4) | inferred |
| 399 | 0x3ee774 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 400 | 0x3ee774 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x261, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x261, 4) | inferred |
| 401 | 0x3ee774 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 402 | 0x3ee774 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x261, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x261, 4) | inferred |
| 403 | 0x3ee774 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 404 | 0x3ee774 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x261, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x261, 4) | inferred |
| 405 | 0x3ee774 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 406 | 0x3ee774 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x261, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x261, 4) | inferred |
| 407 | 0x3ee774 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 408 | 0x3ee774 | (unique, 0x72200, 1) = cast((unique, 0x1000012f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012f, 1) | inferred |
| 409 | 0x3ee778 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 410 | 0x3ee778 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee76c, 1) |  | (ram, 0x3ee76c, 1), (unique, 0x31300, 1) | inferred |
| 411 | 0x3ee78c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 412 | 0x3ee78c | if ((unique, 0x31500, 1)) goto (ram, 0x3ee798, 1) |  | (ram, 0x3ee798, 1), (unique, 0x31500, 1) | inferred |
| 413 | 0x3ee794 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 414 | 0x3ee794 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x22f, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x22f, 4) | inferred |
| 415 | 0x3ee794 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x22f, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x22f, 4) | inferred |
| 416 | 0x3ee794 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x22f, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x22f, 4) | inferred |
| 417 | 0x3ee794 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x22f, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x22f, 4) | inferred |
| 418 | 0x3ee794 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x22f, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x22f, 4) | inferred |
| 419 | 0x3ee794 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x22f, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x22f, 4) | inferred |
| 420 | 0x3ee794 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22f, 4) | inferred |
| 421 | 0x3ee798 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 422 | 0x3ee798 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 423 | 0x3ee798 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 424 | 0x3ee798 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 425 | 0x3ee798 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 426 | 0x3ee798 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 427 | 0x3ee798 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 428 | 0x3ee798 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 429 | 0x3ee7a0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 430 | 0x3ee7a0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 431 | 0x3ee7a0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 432 | 0x3ee7a0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 433 | 0x3ee7a0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 434 | 0x3ee7a0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 435 | 0x3ee7a0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 436 | 0x3ee7a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 437 | 0x3ee7a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 438 | 0x3ee7a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee7e8, 1) |  | (ram, 0x3ee7e8, 1), (unique, 0x31300, 1) | inferred |
| 439 | 0x3ee7a8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 440 | 0x3ee7a8 | (unique, 0x10000130, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000130, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 441 | 0x3ee7a8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 442 | 0x3ee7a8 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 443 | 0x3ee7a8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 444 | 0x3ee7a8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 445 | 0x3ee7a8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x240, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x240, 4) | inferred |
| 446 | 0x3ee7a8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 447 | 0x3ee7a8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x240, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x240, 4) | inferred |
| 448 | 0x3ee7a8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 449 | 0x3ee7a8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x240, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x240, 4) | inferred |
| 450 | 0x3ee7a8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 451 | 0x3ee7a8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x240, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x240, 4) | inferred |
| 452 | 0x3ee7a8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 453 | 0x3ee7a8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x240, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x240, 4) | inferred |
| 454 | 0x3ee7a8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 455 | 0x3ee7a8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x240, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x240, 4) | inferred |
| 456 | 0x3ee7a8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 457 | 0x3ee7a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x240, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x240, 4) | inferred |
| 458 | 0x3ee7a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 459 | 0x3ee7a8 | (unique, 0x72200, 1) = cast((unique, 0x10000130, 1)) | (unique, 0x72200, 1) | (unique, 0x10000130, 1) | inferred |
| 460 | 0x3ee7ac | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 461 | 0x3ee7ac | if ((unique, 0x31300, 1)) goto (ram, 0x3ee7a0, 1) |  | (ram, 0x3ee7a0, 1), (unique, 0x31300, 1) | inferred |
| 462 | 0x3ee7c0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 463 | 0x3ee7c0 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee7cc, 1) |  | (ram, 0x3ee7cc, 1), (unique, 0x31500, 1) | inferred |
| 464 | 0x3ee7c8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 465 | 0x3ee7c8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x20d, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x20d, 4) | inferred |
| 466 | 0x3ee7c8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x20d, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x20d, 4) | inferred |
| 467 | 0x3ee7c8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x20d, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x20d, 4) | inferred |
| 468 | 0x3ee7c8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x20d, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x20d, 4) | inferred |
| 469 | 0x3ee7c8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x20d, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x20d, 4) | inferred |
| 470 | 0x3ee7c8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x20d, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x20d, 4) | inferred |
| 471 | 0x3ee7c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20d, 4) | inferred |
| 472 | 0x3ee7cc | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 473 | 0x3ee7cc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 474 | 0x3ee7cc | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 475 | 0x3ee7cc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 476 | 0x3ee7cc | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 477 | 0x3ee7cc | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 478 | 0x3ee7cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 479 | 0x3ee7cc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 480 | 0x3ee7d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 481 | 0x3ee7d4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 482 | 0x3ee7d4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 483 | 0x3ee7d4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 484 | 0x3ee7d4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 485 | 0x3ee7d4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 486 | 0x3ee7d4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 487 | 0x3ee7d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 488 | 0x3ee7d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 489 | 0x3ee7d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee7e8, 1) |  | (ram, 0x3ee7e8, 1), (unique, 0x31300, 1) | inferred |
| 490 | 0x3ee7dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 491 | 0x3ee7dc | (unique, 0x10000141, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000141, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 492 | 0x3ee7dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 493 | 0x3ee7dc | *((unique, 0x23700, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | exact |
| 494 | 0x3ee7dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 495 | 0x3ee7dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 496 | 0x3ee7dc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x21e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x21e, 4) | inferred |
| 497 | 0x3ee7dc | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 498 | 0x3ee7dc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x21e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x21e, 4) | inferred |
| 499 | 0x3ee7dc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |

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

**Basic Blocks:** 84 | **Edges:** 134

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee554\n0x3ee580"]
    BB1["Block 1\n0x3ee730\n0x3ee748"]
    BB2["Block 2\n0x3ee584\n0x3ee584"]
    BB3["Block 3\n0x3ee74c\n0x3ee758"]
    BB4["Block 4\n0x3ee75c\n0x3ee760"]
    BB5["Block 5\n0x3ee764\n0x3ee768"]
    BB6["Block 6\n0x3ee76c\n0x3ee770"]
    BB7["Block 7\n0x3ee774\n0x3ee774"]
    BB8["Block 8\n0x3ee774\n0x3ee774"]
    BB9["Block 9\n0x3ee774\n0x3ee778"]
    BB10["Block 10\n0x3ee588\n0x3ee588"]
    BB11["Block 11\n0x3ee58c\n0x3ee598"]
    BB12["Block 12\n0x3ee59c\n0x3ee5a0"]
    BB13["Block 13\n0x3ee5a4\n0x3ee5ac"]
    BB14["Block 14\n0x3ee780\n0x3ee78c"]
    BB15["Block 15\n0x3ee790\n0x3ee794"]
    BB16["Block 16\n0x3ee798\n0x3ee79c"]
    BB17["Block 17\n0x3ee7a0\n0x3ee7a4"]
    BB18["Block 18\n0x3ee7a8\n0x3ee7a8"]
    BB19["Block 19\n0x3ee7a8\n0x3ee7a8"]
    BB20["Block 20\n0x3ee7a8\n0x3ee7ac"]
    BB21["Block 21\n0x3ee5b0\n0x3ee5b4"]
    BB22["Block 22\n0x3ee7b4\n0x3ee7c0"]
    BB23["Block 23\n0x3ee7c4\n0x3ee7c8"]
    BB24["Block 24\n0x3ee7cc\n0x3ee7d0"]
    BB25["Block 25\n0x3ee7d4\n0x3ee7d8"]
    BB26["Block 26\n0x3ee7e8\n0x3ee7e8"]
    BB27["Block 27\n0x3ee7dc\n0x3ee7dc"]
    BB28["Block 28\n0x3ee7dc\n0x3ee7dc"]
    BB29["Block 29\n0x3ee7dc\n0x3ee7e0"]
    BB30["Block 30\n0x3ee5b8\n0x3ee5c0"]
    BB31["Block 31\n0x3ee5c4\n0x3ee5c8"]
    BB32["Block 32\n0x3ee5cc\n0x3ee5e4"]
    BB33["Block 33\n0x3ee5e8\n0x3ee5f8"]
    BB34["Block 34\n0x3ee5fc\n0x3ee5fc"]
    BB35["Block 35\n0x3ee600\n0x3ee604"]
    BB36["Block 36\n0x3ee604\n0x3ee604"]
    BB37["Block 37\n0x3ee604\n0x3ee608"]
    BB38["Block 38\n0x3ee624\n0x3ee628"]
    BB39["Block 39\n0x3ee610\n0x3ee610"]
    BB40["Block 40\n0x3ee614\n0x3ee61c"]
    BB41["Block 41\n0x3ee61c\n0x3ee61c"]
    BB42["Block 42\n0x3ee61c\n0x3ee620"]
    BB43["Block 43\n0x3ee62c\n0x3ee634"]
    BB44["Block 44\n0x3ee634\n0x3ee634"]
    BB45["Block 45\n0x3ee634\n0x3ee638"]
    BB46["Block 46\n0x3ee654\n0x3ee658"]
    BB47["Block 47\n0x3ee640\n0x3ee640"]
    BB48["Block 48\n0x3ee644\n0x3ee64c"]
    BB49["Block 49\n0x3ee64c\n0x3ee64c"]
    BB50["Block 50\n0x3ee64c\n0x3ee650"]
    BB51["Block 51\n0x3ee65c\n0x3ee664"]
    BB52["Block 52\n0x3ee664\n0x3ee664"]
    BB53["Block 53\n0x3ee664\n0x3ee668"]
    BB54["Block 54\n0x3ee66c\n0x3ee66c"]
    BB55["Block 55\n0x3ee670\n0x3ee678"]
    BB56["Block 56\n0x3ee678\n0x3ee678"]
    BB57["Block 57\n0x3ee678\n0x3ee67c"]
    BB58["Block 58\n0x3ee698\n0x3ee69c"]
    BB59["Block 59\n0x3ee684\n0x3ee684"]
    BB60["Block 60\n0x3ee688\n0x3ee690"]
    BB61["Block 61\n0x3ee690\n0x3ee690"]
    BB62["Block 62\n0x3ee690\n0x3ee694"]
    BB63["Block 63\n0x3ee6a0\n0x3ee6a8"]
    BB64["Block 64\n0x3ee6a8\n0x3ee6a8"]
    BB65["Block 65\n0x3ee6a8\n0x3ee6ac"]
    BB66["Block 66\n0x3ee6b0\n0x3ee6b8"]
    BB67["Block 67\n0x3ee6b8\n0x3ee6b8"]
    BB68["Block 68\n0x3ee6b8\n0x3ee6bc"]
    BB69["Block 69\n0x3ee6c0\n0x3ee6d0"]
    BB70["Block 70\n0x3ee6d4\n0x3ee6dc"]
    BB71["Block 71\n0x3ee6e0\n0x3ee6e4"]
    BB72["Block 72\n0x3ee6e4\n0x3ee6e4"]
    BB73["Block 73\n0x3ee6e4\n0x3ee6e8"]
    BB74["Block 74\n0x3ee6ec\n0x3ee6f4"]
    BB75["Block 75\n0x3ee6f4\n0x3ee6f4"]
    BB76["Block 76\n0x3ee6f4\n0x3ee6f8"]
    BB77["Block 77\n0x3ee6fc\n0x3ee6fc"]
    BB78["Block 78\n0x3ee700\n0x3ee708"]
    BB79["Block 79\n0x3ee708\n0x3ee708"]
    BB80["Block 80\n0x3ee708\n0x3ee70c"]
    BB81["Block 81\n0x3ee710\n0x3ee71c"]
    BB82["Block 82\n0x3ee720\n0x3ee728"]
    BB83["Block 83\n0x3ee7ec\n0x3ee808"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB26
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB83
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB83
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB26
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB17
    BB20 -->|"branch true"| BB83
    BB21 -->|"branch false"| BB30
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB83
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB25
    BB29 -->|"branch true"| BB83
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB12
    BB31 -->|"branch false"| BB83
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB82
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB38
    BB42 -->|"branch true"| BB40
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
    BB54 -->|"branch false"| BB63
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB55
    BB58 -->|"branch false"| BB63
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB58
    BB62 -->|"branch true"| BB60
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB63
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB66
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB71
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB74
    BB77 -->|"branch false"| BB81
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB78
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ee554 | 0x3ee580 | 0 | 2 |
| 1 | 0x3ee730 | 0x3ee748 | 1 | 0 |
| 2 | 0x3ee584 | 0x3ee584 | 1 | 2 |
| 3 | 0x3ee74c | 0x3ee758 | 1 | 2 |
| 4 | 0x3ee75c | 0x3ee760 | 1 | 1 |
| 5 | 0x3ee764 | 0x3ee768 | 2 | 1 |
| 6 | 0x3ee76c | 0x3ee770 | 2 | 2 |
| 7 | 0x3ee774 | 0x3ee774 | 1 | 2 |
| 8 | 0x3ee774 | 0x3ee774 | 1 | 1 |
| 9 | 0x3ee774 | 0x3ee778 | 2 | 2 |
| 10 | 0x3ee588 | 0x3ee588 | 1 | 2 |
| 11 | 0x3ee58c | 0x3ee598 | 1 | 1 |
| 12 | 0x3ee59c | 0x3ee5a0 | 2 | 2 |
| 13 | 0x3ee5a4 | 0x3ee5ac | 1 | 2 |
| 14 | 0x3ee780 | 0x3ee78c | 1 | 2 |
| 15 | 0x3ee790 | 0x3ee794 | 1 | 1 |
| 16 | 0x3ee798 | 0x3ee79c | 2 | 1 |
| 17 | 0x3ee7a0 | 0x3ee7a4 | 2 | 2 |
| 18 | 0x3ee7a8 | 0x3ee7a8 | 1 | 2 |
| 19 | 0x3ee7a8 | 0x3ee7a8 | 1 | 1 |
| 20 | 0x3ee7a8 | 0x3ee7ac | 2 | 2 |
| 21 | 0x3ee5b0 | 0x3ee5b4 | 1 | 2 |
| 22 | 0x3ee7b4 | 0x3ee7c0 | 1 | 2 |
| 23 | 0x3ee7c4 | 0x3ee7c8 | 1 | 1 |
| 24 | 0x3ee7cc | 0x3ee7d0 | 2 | 1 |
| 25 | 0x3ee7d4 | 0x3ee7d8 | 2 | 2 |
| 26 | 0x3ee7e8 | 0x3ee7e8 | 3 | 1 |
| 27 | 0x3ee7dc | 0x3ee7dc | 1 | 2 |
| 28 | 0x3ee7dc | 0x3ee7dc | 1 | 1 |
| 29 | 0x3ee7dc | 0x3ee7e0 | 2 | 2 |
| 30 | 0x3ee5b8 | 0x3ee5c0 | 2 | 2 |
| 31 | 0x3ee5c4 | 0x3ee5c8 | 1 | 2 |
| 32 | 0x3ee5cc | 0x3ee5e4 | 1 | 1 |
| 33 | 0x3ee5e8 | 0x3ee5f8 | 2 | 2 |
| 34 | 0x3ee5fc | 0x3ee5fc | 1 | 1 |
| 35 | 0x3ee600 | 0x3ee604 | 2 | 2 |
| 36 | 0x3ee604 | 0x3ee604 | 1 | 1 |
| 37 | 0x3ee604 | 0x3ee608 | 2 | 2 |
| 38 | 0x3ee624 | 0x3ee628 | 2 | 2 |
| 39 | 0x3ee610 | 0x3ee610 | 1 | 1 |
| 40 | 0x3ee614 | 0x3ee61c | 2 | 2 |
| 41 | 0x3ee61c | 0x3ee61c | 1 | 1 |
| 42 | 0x3ee61c | 0x3ee620 | 2 | 2 |
| 43 | 0x3ee62c | 0x3ee634 | 2 | 2 |
| 44 | 0x3ee634 | 0x3ee634 | 1 | 1 |
| 45 | 0x3ee634 | 0x3ee638 | 2 | 2 |
| 46 | 0x3ee654 | 0x3ee658 | 2 | 2 |
| 47 | 0x3ee640 | 0x3ee640 | 1 | 1 |
| 48 | 0x3ee644 | 0x3ee64c | 2 | 2 |
| 49 | 0x3ee64c | 0x3ee64c | 1 | 1 |
| 50 | 0x3ee64c | 0x3ee650 | 2 | 2 |
| 51 | 0x3ee65c | 0x3ee664 | 2 | 2 |
| 52 | 0x3ee664 | 0x3ee664 | 1 | 1 |
| 53 | 0x3ee664 | 0x3ee668 | 2 | 2 |
| 54 | 0x3ee66c | 0x3ee66c | 1 | 2 |
| 55 | 0x3ee670 | 0x3ee678 | 2 | 2 |
| 56 | 0x3ee678 | 0x3ee678 | 1 | 1 |
| 57 | 0x3ee678 | 0x3ee67c | 2 | 2 |
| 58 | 0x3ee698 | 0x3ee69c | 2 | 2 |
| 59 | 0x3ee684 | 0x3ee684 | 1 | 1 |
| 60 | 0x3ee688 | 0x3ee690 | 2 | 2 |
| 61 | 0x3ee690 | 0x3ee690 | 1 | 1 |
| 62 | 0x3ee690 | 0x3ee694 | 2 | 2 |
| 63 | 0x3ee6a0 | 0x3ee6a8 | 3 | 2 |
| 64 | 0x3ee6a8 | 0x3ee6a8 | 1 | 1 |
| 65 | 0x3ee6a8 | 0x3ee6ac | 2 | 2 |
| 66 | 0x3ee6b0 | 0x3ee6b8 | 2 | 2 |
| 67 | 0x3ee6b8 | 0x3ee6b8 | 1 | 1 |
| 68 | 0x3ee6b8 | 0x3ee6bc | 2 | 2 |
| 69 | 0x3ee6c0 | 0x3ee6d0 | 1 | 2 |
| 70 | 0x3ee6d4 | 0x3ee6dc | 1 | 1 |
| 71 | 0x3ee6e0 | 0x3ee6e4 | 2 | 2 |
| 72 | 0x3ee6e4 | 0x3ee6e4 | 1 | 1 |
| 73 | 0x3ee6e4 | 0x3ee6e8 | 2 | 2 |
| 74 | 0x3ee6ec | 0x3ee6f4 | 3 | 2 |
| 75 | 0x3ee6f4 | 0x3ee6f4 | 1 | 1 |
| 76 | 0x3ee6f4 | 0x3ee6f8 | 2 | 2 |
| 77 | 0x3ee6fc | 0x3ee6fc | 1 | 2 |
| 78 | 0x3ee700 | 0x3ee708 | 2 | 2 |
| 79 | 0x3ee708 | 0x3ee708 | 1 | 1 |
| 80 | 0x3ee708 | 0x3ee70c | 2 | 2 |
| 81 | 0x3ee710 | 0x3ee71c | 2 | 1 |
| 82 | 0x3ee720 | 0x3ee728 | 2 | 2 |
| 83 | 0x3ee7ec | 0x3ee808 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee554\n0x3ee583"]
    BB1["Block 1\n0x3ee584\n0x3ee587"]
    BB2["Block 2\n0x3ee588\n0x3ee58b"]
    BB3["Block 3\n0x3ee58c\n0x3ee59b"]
    BB4["Block 4\n0x3ee59c\n0x3ee5a3"]
    BB5["Block 5\n0x3ee5a4\n0x3ee5af"]
    BB6["Block 6\n0x3ee5b0\n0x3ee5b7"]
    BB7["Block 7\n0x3ee5b8\n0x3ee5c3"]
    BB8["Block 8\n0x3ee5c4\n0x3ee5cb"]
    BB9["Block 9\n0x3ee5cc\n0x3ee5e7"]
    BB10["Block 10\n0x3ee5e8\n0x3ee5fb"]
    BB11["Block 11\n0x3ee5fc\n0x3ee5ff"]
    BB12["Block 12\n0x3ee600\n0x3ee60b"]
    BB13["Block 13\n0x3ee60c\n0x3ee60f"]
    BB14["Block 14\n0x3ee610\n0x3ee613"]
    BB15["Block 15\n0x3ee614\n0x3ee623"]
    BB16["Block 16\n0x3ee624\n0x3ee62b"]
    BB17["Block 17\n0x3ee62c\n0x3ee63b"]
    BB18["Block 18\n0x3ee63c\n0x3ee63f"]
    BB19["Block 19\n0x3ee640\n0x3ee643"]
    BB20["Block 20\n0x3ee644\n0x3ee653"]
    BB21["Block 21\n0x3ee654\n0x3ee65b"]
    BB22["Block 22\n0x3ee65c\n0x3ee66b"]
    BB23["Block 23\n0x3ee66c\n0x3ee66f"]
    BB24["Block 24\n0x3ee670\n0x3ee67f"]
    BB25["Block 25\n0x3ee680\n0x3ee683"]
    BB26["Block 26\n0x3ee684\n0x3ee687"]
    BB27["Block 27\n0x3ee688\n0x3ee697"]
    BB28["Block 28\n0x3ee698\n0x3ee69f"]
    BB29["Block 29\n0x3ee6a0\n0x3ee6af"]
    BB30["Block 30\n0x3ee6b0\n0x3ee6bf"]
    BB31["Block 31\n0x3ee6c0\n0x3ee6d3"]
    BB32["Block 32\n0x3ee6d4\n0x3ee6df"]
    BB33["Block 33\n0x3ee6e0\n0x3ee6eb"]
    BB34["Block 34\n0x3ee6ec\n0x3ee6fb"]
    BB35["Block 35\n0x3ee6fc\n0x3ee6ff"]
    BB36["Block 36\n0x3ee700\n0x3ee70f"]
    BB37["Block 37\n0x3ee710\n0x3ee71f"]
    BB38["Block 38\n0x3ee720\n0x3ee72b"]
    BB39["Block 39\n0x3ee72c\n0x3ee72f"]
    BB40["Block 40\n0x3ee730\n0x3ee74b"]
    BB41["Block 41\n0x3ee74c\n0x3ee75b"]
    BB42["Block 42\n0x3ee75c\n0x3ee763"]
    BB43["Block 43\n0x3ee764\n0x3ee76b"]
    BB44["Block 44\n0x3ee76c\n0x3ee773"]
    BB45["Block 45\n0x3ee774\n0x3ee77b"]
    BB46["Block 46\n0x3ee77c\n0x3ee77f"]
    BB47["Block 47\n0x3ee780\n0x3ee78f"]
    BB48["Block 48\n0x3ee790\n0x3ee797"]
    BB49["Block 49\n0x3ee798\n0x3ee79f"]
    BB50["Block 50\n0x3ee7a0\n0x3ee7a7"]
    BB51["Block 51\n0x3ee7a8\n0x3ee7af"]
    BB52["Block 52\n0x3ee7b0\n0x3ee7b3"]
    BB53["Block 53\n0x3ee7b4\n0x3ee7c3"]
    BB54["Block 54\n0x3ee7c4\n0x3ee7cb"]
    BB55["Block 55\n0x3ee7cc\n0x3ee7d3"]
    BB56["Block 56\n0x3ee7d4\n0x3ee7db"]
    BB57["Block 57\n0x3ee7dc\n0x3ee7e3"]
    BB58["Block 58\n0x3ee7e4\n0x3ee7e7"]
    BB59["Block 59\n0x3ee7e8\n0x3ee7eb"]
    BB60["Block 60\n0x3ee7ec\n0x3ee80b"]
    BB0 -->|"CONDITIONAL JUMP"| BB40
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB41
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB60
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB47
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB53
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB60
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB38
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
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
    BB34 -->|"CONDITIONAL JUMP"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB10
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB60
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB59
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB44
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB60
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB50
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB60
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB56
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ee554 | 0x3ee583 | 12 |
| 1 | 0x3ee584 | 0x3ee587 | 1 |
| 2 | 0x3ee588 | 0x3ee58b | 1 |
| 3 | 0x3ee58c | 0x3ee59b | 4 |
| 4 | 0x3ee59c | 0x3ee5a3 | 2 |
| 5 | 0x3ee5a4 | 0x3ee5af | 3 |
| 6 | 0x3ee5b0 | 0x3ee5b7 | 2 |
| 7 | 0x3ee5b8 | 0x3ee5c3 | 3 |
| 8 | 0x3ee5c4 | 0x3ee5cb | 2 |
| 9 | 0x3ee5cc | 0x3ee5e7 | 7 |
| 10 | 0x3ee5e8 | 0x3ee5fb | 5 |
| 11 | 0x3ee5fc | 0x3ee5ff | 1 |
| 12 | 0x3ee600 | 0x3ee60b | 3 |
| 13 | 0x3ee60c | 0x3ee60f | 1 |
| 14 | 0x3ee610 | 0x3ee613 | 1 |
| 15 | 0x3ee614 | 0x3ee623 | 4 |
| 16 | 0x3ee624 | 0x3ee62b | 2 |
| 17 | 0x3ee62c | 0x3ee63b | 4 |
| 18 | 0x3ee63c | 0x3ee63f | 1 |
| 19 | 0x3ee640 | 0x3ee643 | 1 |
| 20 | 0x3ee644 | 0x3ee653 | 4 |
| 21 | 0x3ee654 | 0x3ee65b | 2 |
| 22 | 0x3ee65c | 0x3ee66b | 4 |
| 23 | 0x3ee66c | 0x3ee66f | 1 |
| 24 | 0x3ee670 | 0x3ee67f | 4 |
| 25 | 0x3ee680 | 0x3ee683 | 1 |
| 26 | 0x3ee684 | 0x3ee687 | 1 |
| 27 | 0x3ee688 | 0x3ee697 | 4 |
| 28 | 0x3ee698 | 0x3ee69f | 2 |
| 29 | 0x3ee6a0 | 0x3ee6af | 4 |
| 30 | 0x3ee6b0 | 0x3ee6bf | 4 |
| 31 | 0x3ee6c0 | 0x3ee6d3 | 5 |
| 32 | 0x3ee6d4 | 0x3ee6df | 3 |
| 33 | 0x3ee6e0 | 0x3ee6eb | 3 |
| 34 | 0x3ee6ec | 0x3ee6fb | 4 |
| 35 | 0x3ee6fc | 0x3ee6ff | 1 |
| 36 | 0x3ee700 | 0x3ee70f | 4 |
| 37 | 0x3ee710 | 0x3ee71f | 4 |
| 38 | 0x3ee720 | 0x3ee72b | 3 |
| 39 | 0x3ee72c | 0x3ee72f | 1 |
| 40 | 0x3ee730 | 0x3ee74b | 7 |
| 41 | 0x3ee74c | 0x3ee75b | 4 |
| 42 | 0x3ee75c | 0x3ee763 | 2 |
| 43 | 0x3ee764 | 0x3ee76b | 2 |
| 44 | 0x3ee76c | 0x3ee773 | 2 |
| 45 | 0x3ee774 | 0x3ee77b | 2 |
| 46 | 0x3ee77c | 0x3ee77f | 1 |
| 47 | 0x3ee780 | 0x3ee78f | 4 |
| 48 | 0x3ee790 | 0x3ee797 | 2 |
| 49 | 0x3ee798 | 0x3ee79f | 2 |
| 50 | 0x3ee7a0 | 0x3ee7a7 | 2 |
| 51 | 0x3ee7a8 | 0x3ee7af | 2 |
| 52 | 0x3ee7b0 | 0x3ee7b3 | 1 |
| 53 | 0x3ee7b4 | 0x3ee7c3 | 4 |
| 54 | 0x3ee7c4 | 0x3ee7cb | 2 |
| 55 | 0x3ee7cc | 0x3ee7d3 | 2 |
| 56 | 0x3ee7d4 | 0x3ee7db | 2 |
| 57 | 0x3ee7dc | 0x3ee7e3 | 2 |
| 58 | 0x3ee7e4 | 0x3ee7e7 | 1 |
| 59 | 0x3ee7e8 | 0x3ee7eb | 1 |
| 60 | 0x3ee7ec | 0x3ee80b | 8 |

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
| 14 | 15 |
| 14 | 16 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 12 | 30 |
| 30 | 31 |
| 31 | 32 |
| 33 | 34 |
| 38 | 39 |
| 46 | 47 |
| 53 | 54 |
| 58 | 59 |
| 68 | 69 |
| 69 | 70 |
| 76 | 77 |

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
    alDeleteBuffers["alDeleteBuffers"]
    alDeleteBuffers_caller["alDeleteBuffers"]
    alDeleteBuffers_caller --> alDeleteBuffers
    alGenBuffers_caller["alGenBuffers"]
    alGenBuffers_caller --> alDeleteBuffers
    GetContextRef_callee["GetContextRef"]
    alDeleteBuffers -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alDeleteBuffers -->|"call"| LookupUIntMapKey_callee
    RemoveUIntMapKey_callee["RemoveUIntMapKey"]
    alDeleteBuffers -->|"call"| RemoveUIntMapKey_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteBuffers -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    free_callee["free"]
    alDeleteBuffers -->|"call"| free_callee
    free_callee["free"]
    alDeleteBuffers -->|"call"| free_callee
    raise_callee["raise"]
    alDeleteBuffers -->|"call"| raise_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    raise_callee["raise"]
    alDeleteBuffers -->|"call"| raise_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    raise_callee["raise"]
    alDeleteBuffers -->|"call"| raise_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    None_callee[""]
    alDeleteBuffers -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDeleteBuffers -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alDeleteBuffers` | `—` | `0x319060` |
| `alGenBuffers` | `—` | `0x3ee240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ee578` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ee5a8` | No | No |  |
| `RemoveUIntMapKey` | `—` | `0x3ed044` | `0x3ee5f0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee604` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee604` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee610` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee61c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee61c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee634` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee634` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee640` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee64c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee64c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee664` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee664` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee678` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee678` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ee684` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee690` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee690` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee6a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee6a8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee6b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee6b8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee6e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee6e4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee6f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee6f4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee708` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee708` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ee714` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ee71c` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee760` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee774` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee774` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee794` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee7a8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee7a8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee7c8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee7dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee7dc` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ee7e8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ee808` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93d8e0` | — | — | DATA | No | Yes |
| `0x31906c` | alDeleteBuffers | — | COMPUTED_CALL | Yes | Yes |
| `0x923178` | — | — | DATA | No | Yes |
| `0x86c210` | — | — | INDIRECTION | No | Yes |
| `0x89d408` | — | — | DATA | No | Yes |
| `0x3ee4dc` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alDeleteBuffers | — | WRITE | Yes | Yes |
