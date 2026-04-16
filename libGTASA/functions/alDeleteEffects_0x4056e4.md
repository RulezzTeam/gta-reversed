# Function: `alDeleteEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4056e4` |
| **Signature** | `ALvoid alDeleteEffects(ALsizei n, ALuint * effects)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x4056e4` .. `0x405957` |

## Function Metadata

**Comment:**

alEffect.c:92
DWARF DIE: 219567
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4056e4
 * Signature: ALvoid alDeleteEffects(ALsizei n, ALuint * effects)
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
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: long | long
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALuint * | ALuint
 * TYPE: ALvoid * | ALvoid
 * TYPE: uint | uint
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:92
   DWARF DIE: 219567
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alDeleteEffects(ALsizei n,ALuint *effects)

{
  ALenum *pAVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  RefCount RVar6;
  ALCcontext *context;
  ALvoid *pAVar7;
  ALenum AVar8;
  long lVar9;
  ulong uVar10;
  ALCdevice *pAVar11;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALsizei i@[???]
                       Unresolved local var: ALeffect * Effect@[???] */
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
      if (*pAVar1 != 0) goto LAB_00405934;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar4) {
        *pAVar1 = 0xa003;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  else if (n != 0) {
    pAVar11 = context->Device;
    lVar9 = 0;
    do {
      if ((effects[lVar9] != 0) &&
         (pAVar7 = LookupUIntMapKey(&pAVar11->EffectMap,effects[lVar9]), pAVar7 == (ALvoid *)0x0)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        goto LAB_00405920;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < n);
    if (0 < n) {
      uVar10 = 0;
      do {
        pAVar7 = RemoveUIntMapKey(&pAVar11->EffectMap,effects[uVar10]);
        if (pAVar7 != (ALvoid *)0x0) {
          iVar2 = *(int *)((long)pAVar7 + 0xd8);
          do {
                    /* Begin: inline void FreeThunkEntry(ALuint index)
                       Begin: inline void ReadLock(RWLock * lock)
                       Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            AVar8 = ThunkLock.read_entry_lock;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x9b460c,0x10);
            if (bVar4) {
              ThunkLock.read_entry_lock = 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          while (AVar8 == 1) {
            sched_yield();
            do {
              AVar8 = ThunkLock.read_entry_lock;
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
            AVar8 = ThunkLock.read_lock;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x9b4608,0x10);
            if (bVar4) {
              ThunkLock.read_lock = 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          while (AVar8 == 1) {
            sched_yield();
            do {
              AVar8 = ThunkLock.read_lock;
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
            RVar6 = ThunkLock.read_count;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
            if (bVar4) {
              cVar3 = ExclusiveMonitorsStatus();
              ThunkLock.read_count = ThunkLock.read_count + 1;
            }
          } while (cVar3 != '\0');
          if (RVar6 == 0) {
            do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              AVar8 = ThunkLock.write_lock;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(0x9b4610,0x10);
              if (bVar4) {
                ThunkLock.write_lock = 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            while (AVar8 == 1) {
              sched_yield();
              do {
                AVar8 = ThunkLock.write_lock;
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
          uVar5 = iVar2 - 1;
          if (uVar5 < ThunkArraySize) {
            pAVar1 = ThunkArray + uVar5;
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
            RVar6 = ThunkLock.read_count - 1;
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(0x9b4600,0x10);
            if (bVar4) {
              cVar3 = ExclusiveMonitorsStatus();
              ThunkLock.read_count = RVar6;
            }
          } while (cVar3 != '\0');
          if (RVar6 == 0) {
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
          free(pAVar7);
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 != (uint)n);
    }
  }
  goto LAB_00405938;
LAB_00405934:
  ClearExclusiveLocal();
  goto LAB_00405938;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar4) {
      *pAVar1 = 0xa001;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_00405920:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_00405934;
  }
LAB_00405938:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405708` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x405708` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x405708` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x405708` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x405708` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x405708` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x405708` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x405708` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x405710` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x405710` | **CBRANCH** | `` | `(ram, 0x4058b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x405714` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x405714` | **CBRANCH** | `` | `(ram, 0x4058cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x405718` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x405718` | **CBRANCH** | `` | `(ram, 0x405938, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40571c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x40571c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x405720` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x405724` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x405728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x40572c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x40572c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x40572c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x40572c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x40572c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x40572c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x40572c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x40572c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x40572c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x40572c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x405730` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x405730` | **CBRANCH** | `` | `(ram, 0x405740, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x405738` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 32 | `0x405738` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x405738` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x405738` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x405738` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x405738` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x405738` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x405738` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x40573c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x40573c` | **CBRANCH** | `` | `(ram, 0x405900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x405740` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x405740` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x405740` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x405740` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x405740` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x405740` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x405740` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x405740` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x405748` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 50 | `0x405748` | **CBRANCH** | `` | `(ram, 0x40572c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x405750` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 52 | `0x405750` | **CBRANCH** | `` | `(ram, 0x405938, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40575c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x405760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x405764` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000010c, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x405764` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 57 | `0x405770` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x405770` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x405770` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x405770` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x405770` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x405770` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x405770` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x405770` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x405770` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x405770` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x405778` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 68 | `0x405778` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x405778` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x405778` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x405778` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x405778` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x405778` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x405778` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x405780` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x405780` | **CBRANCH** | `` | `(ram, 0x4058a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x405784` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0xd8, 8)` | Integer addition |
| 78 | `0x405784` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x405784` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x405784` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 81 | `0x405788` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x405788` | **COPY** | `(unique, 0x100000ea, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 83 | `0x40578c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x40578c` | **CALLOTHER** | `(unique, 0x10000120, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x40578c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 86 | `0x40578c` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 87 | `0x40578c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 88 | `0x40578c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x40578c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x40578c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000120, 1)` | Type cast without changing bit representation |
| 91 | `0x405790` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x405790` | **CBRANCH** | `` | `(ram, 0x405788, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x405798` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 94 | `0x405798` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x405798` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x405798` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x405798` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x405798` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x405798` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x405798` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x40579c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x40579c` | **COPY** | `(unique, 0x100000ee, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 103 | `0x4057a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 104 | `0x4057a4` | **CALLOTHER** | `(unique, 0x10000121, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x4057a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 106 | `0x4057a4` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 107 | `0x4057a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x4057a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4057a4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x4057a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000121, 1)` | Type cast without changing bit representation |
| 111 | `0x4057a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x4057a8` | **CBRANCH** | `` | `(ram, 0x40579c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x4057ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 114 | `0x4057ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x4057ac` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x4057ac` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4057ac` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4057ac` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4057ac` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x4057ac` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4057ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4057b0` | **CBRANCH** | `` | `(ram, 0x405798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4057b4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x4057b4` | **COPY** | `(unique, 0x100000e2, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 125 | `0x4057bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x4057bc` | **CALLOTHER** | `(unique, 0x10000122, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 127 | `0x4057bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4057bc` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 129 | `0x4057bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x4057bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4057bc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4057bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000122, 1)` | Type cast without changing bit representation |
| 133 | `0x4057c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x4057c0` | **CBRANCH** | `` | `(ram, 0x4057b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4057c8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 136 | `0x4057c8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4057c8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4057c8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4057c8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4057c8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4057c8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4057c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4057cc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4057cc` | **COPY** | `(unique, 0x100000e6, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 145 | `0x4057d4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 146 | `0x4057d4` | **CALLOTHER** | `(unique, 0x10000123, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 147 | `0x4057d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 148 | `0x4057d4` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 149 | `0x4057d4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 150 | `0x4057d4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4057d4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4057d4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000123, 1)` | Type cast without changing bit representation |
| 153 | `0x4057d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x4057d8` | **CBRANCH** | `` | `(ram, 0x4057cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x4057dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 156 | `0x4057dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4057dc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4057dc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4057dc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4057dc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4057dc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4057dc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4057dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4057e0` | **CBRANCH** | `` | `(ram, 0x4057c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x4057e4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4057e4` | **COPY** | `(unique, 0x100000de, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 167 | `0x4057e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 168 | `0x4057ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 169 | `0x4057ec` | **CALLOTHER** | `(unique, 0x10000124, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x4057ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 171 | `0x4057ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x4057ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4057ec` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4057ec` | **COPY** | `(unique, 0x10000102, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 175 | `0x4057ec` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 176 | `0x4057ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000124, 1)` | Type cast without changing bit representation |
| 177 | `0x4057f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x4057f0` | **CBRANCH** | `` | `(ram, 0x4057e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x4057f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x4057f4` | **CBRANCH** | `` | `(ram, 0x405828, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 181 | `0x4057f8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x4057f8` | **COPY** | `(unique, 0x100000f2, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 183 | `0x405800` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 184 | `0x405800` | **CALLOTHER** | `(unique, 0x10000125, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 185 | `0x405800` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 186 | `0x405800` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 187 | `0x405800` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x405800` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x405800` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x405800` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000125, 1)` | Type cast without changing bit representation |
| 191 | `0x405804` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x405804` | **CBRANCH** | `` | `(ram, 0x4057f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x40580c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 194 | `0x40580c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x40580c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x40580c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x40580c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x40580c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x40580c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x40580c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x405810` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x405810` | **COPY** | `(unique, 0x100000f6, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 203 | `0x405818` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 204 | `0x405818` | **CALLOTHER** | `(unique, 0x10000126, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x405818` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 206 | `0x405818` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 207 | `0x405818` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 208 | `0x405818` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x405818` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x405818` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000126, 1)` | Type cast without changing bit representation |
| 211 | `0x40581c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x40581c` | **CBRANCH** | `` | `(ram, 0x405810, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x405820` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 214 | `0x405820` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x405820` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x405820` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x405820` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x405820` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x405820` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x405820` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x405820` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x405824` | **CBRANCH** | `` | `(ram, 0x40580c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x405828` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x405828` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x405828` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x405828` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x405828` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x405828` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x405828` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x405830` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 231 | `0x405830` | **CALLOTHER** | `(unique, 0x10000127, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 232 | `0x405830` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 233 | `0x405830` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x405830` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x405830` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x405830` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x405830` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000127, 1)` | Type cast without changing bit representation |
| 238 | `0x405834` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x405834` | **CBRANCH** | `` | `(ram, 0x405828, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 240 | `0x405838` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x405840` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 242 | `0x405840` | **CALLOTHER** | `(unique, 0x10000128, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x405840` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 244 | `0x405840` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x405840` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 246 | `0x405840` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x405840` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x405840` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000128, 1)` | Type cast without changing bit representation |
| 249 | `0x405844` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 250 | `0x405844` | **CBRANCH** | `` | `(ram, 0x405838, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 251 | `0x405850` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 252 | `0x405854` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 253 | `0x405858` | **CBRANCH** | `` | `(ram, 0x405874, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 254 | `0x405864` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x405864` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x405868` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x405868` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x405868` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x405868` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x405868` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x405868` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x405868` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x40586c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 264 | `0x40586c` | **CALLOTHER** | `(unique, 0x10000129, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 265 | `0x40586c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 266 | `0x40586c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x40586c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x40586c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x40586c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x40586c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x40586c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x40586c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x40586c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x40586c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x40586c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x40586c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x40586c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x40586c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x40586c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x40586c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x40586c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x40586c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x40586c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000129, 1)` | Type cast without changing bit representation |
| 284 | `0x405870` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 285 | `0x405870` | **CBRANCH** | `` | `(ram, 0x405868, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x405874` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x405874` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x405874` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x405874` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x405874` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x405874` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x405874` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x405878` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 294 | `0x405878` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x40587c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 296 | `0x40587c` | **CALLOTHER** | `(unique, 0x1000012a, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x40587c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 298 | `0x40587c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 299 | `0x40587c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x40587c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x40587c` | **COPY** | `(unique, 0x100000fa, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 302 | `0x40587c` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 303 | `0x40587c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012a, 1)` | Type cast without changing bit representation |
| 304 | `0x405880` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x405880` | **CBRANCH** | `` | `(ram, 0x405874, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x405884` | **CBRANCH** | `` | `(ram, 0x405898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x405888` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x405890` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 309 | `0x405890` | **CALLOTHER** | `(unique, 0x1000012b, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x405890` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 311 | `0x405890` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x405890` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 313 | `0x405890` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x405890` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x405890` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012b, 1)` | Type cast without changing bit representation |
| 316 | `0x405894` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x405894` | **CBRANCH** | `` | `(ram, 0x405888, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 318 | `0x405898` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x40589c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 320 | `0x40589c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x40589c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x40589c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x40589c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x40589c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x40589c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x40589c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4058a0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 328 | `0x4058a0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x4058a0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4058a0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4058a0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4058a0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4058a0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4058a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4058a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x4058a8` | **CBRANCH** | `` | `(ram, 0x405770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x4058c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 338 | `0x4058c8` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 339 | `0x4058c8` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 340 | `0x4058c8` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 341 | `0x4058c8` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 342 | `0x4058c8` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 343 | `0x4058c8` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 344 | `0x4058c8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 345 | `0x4058d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 346 | `0x4058d8` | **CBRANCH** | `` | `(ram, 0x4058e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 347 | `0x4058e0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 348 | `0x4058e0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4058e0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x4058e0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x4058e0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4058e0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4058e0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4058e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4058e4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4058e4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4058e4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4058e4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4058e4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4058e4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4058e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4058e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x4058ec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 364 | `0x4058ec` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4058ec` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4058ec` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4058ec` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4058ec` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4058ec` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4058ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4058f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x4058f0` | **CBRANCH** | `` | `(ram, 0x405934, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 373 | `0x4058f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 374 | `0x4058f4` | **CALLOTHER** | `(unique, 0x1000010a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 375 | `0x4058f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 376 | `0x4058f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 377 | `0x4058f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 378 | `0x4058f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4058f4` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4058f4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4058f4` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4058f4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4058f4` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4058f4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4058f4` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4058f4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4058f4` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4058f4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4058f4` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4058f4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4058f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4058f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x4058f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000010a, 1)` | Type cast without changing bit representation |
| 394 | `0x4058f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 395 | `0x4058f8` | **CBRANCH** | `` | `(ram, 0x4058ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 396 | `0x40590c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 397 | `0x40590c` | **CBRANCH** | `` | `(ram, 0x405918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 398 | `0x405914` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 399 | `0x405914` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x405914` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x405914` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x405914` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x405914` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x405914` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x405914` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x405918` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x405918` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x405918` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x405918` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x405918` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x405918` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x405918` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x405918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x405920` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 415 | `0x405920` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x405920` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x405920` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x405920` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x405920` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x405920` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x405920` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x405924` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x405924` | **CBRANCH** | `` | `(ram, 0x405934, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 424 | `0x405928` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 425 | `0x405928` | **CALLOTHER** | `(unique, 0x1000010b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 426 | `0x405928` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 427 | `0x405928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 428 | `0x405928` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 429 | `0x405928` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x405928` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x405928` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x405928` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x405928` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x405928` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x405928` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x405928` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x405928` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x405928` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x405928` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x405928` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x405928` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x405928` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x405928` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x405928` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000010b, 1)` | Type cast without changing bit representation |
| 445 | `0x40592c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 446 | `0x40592c` | **CBRANCH** | `` | `(ram, 0x405920, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 447 | `0x405934` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 448 | `0x405934` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x405934` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x405934` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x405934` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x405934` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x405934` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x405934` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x405938` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x405938` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x405938` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x405938` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x405938` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x405938` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x405938` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x405954` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 463 | `0x405954` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 464 | `0x405954` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x405954` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 466 | `0x405954` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x405954` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 468 | `0x405954` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x405954` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 470 | `0x405954` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x405954` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 472 | `0x405954` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x405954` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 474 | `0x405954` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x405954` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 476 | `0x405954` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x405954` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 570 | 849 | 279 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 563 | 849 | 286 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 568 | 849 | 281 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 536 | 844 | 308 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 529 | 844 | 315 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 534 | 844 | 310 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 160 | 842 | 682 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 153 | 842 | 689 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 158 | 842 | 684 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 504 | 837 | 333 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 497 | 837 | 340 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 502 | 837 | 335 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 190 | 840 | 650 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 183 | 840 | 657 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 188 | 840 | 652 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 484 | 832 | 348 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 477 | 832 | 355 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 482 | 832 | 350 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 220 | 835 | 615 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 213 | 835 | 622 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 218 | 835 | 617 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 240 | 830 | 590 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 233 | 830 | 597 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 238 | 830 | 592 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 464 | 823 | 359 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 457 | 823 | 366 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 462 | 823 | 361 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 273 | 829 | 556 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 266 | 829 | 563 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 271 | 829 | 558 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 294 | 827 | 533 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 287 | 827 | 540 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 292 | 827 | 535 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 337 | 819 | 482 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 330 | 819 | 489 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 335 | 819 | 484 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 359 | 822 | 463 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 352 | 822 | 470 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 357 | 822 | 465 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 382 | 815 | 433 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 375 | 815 | 440 |
| cVar3 | (unique, 0x71f00, 1) | ? | — | 380 | 815 | 435 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 566 | 1995 | 1429 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 532 | 1996 | 1464 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 156 | 2000 | 1844 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 500 | 2001 | 1501 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 186 | 2002 | 1816 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 480 | 2003 | 1523 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 216 | 2004 | 1788 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 236 | 2005 | 1769 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 460 | 2006 | 1546 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 269 | 2007 | 1738 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 290 | 2008 | 1718 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 333 | 2009 | 1676 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 355 | 2010 | 1655 |
| bVar4 | (unique, 0x72200, 1) | ? | — | 378 | 2011 | 1633 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 331 | 1981 | 1650 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 559 | 1982 | 1423 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 525 | 1983 | 1458 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 149 | 300 | 151 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 390 | 1364 | 974 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 390 | 1980 | 1590 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 119 | 1364 | 1245 |
| pAVar11 | (register, 0x40c0, 8) | ? | — | 58 | 1979 | 1921 |
| AVar8 | (unique, 0x100000e2, 4) | ? | — | 1410 | 1985 | 575 |
| AVar8 | (unique, 0x100000e6, 4) | ? | — | 1410 | 1986 | 576 |
| AVar8 | (unique, 0x100000ea, 4) | ? | — | 1403 | 1987 | 584 |
| AVar8 | (unique, 0x100000ee, 4) | ? | — | 1403 | 1988 | 585 |
| AVar8 | (unique, 0x100000f2, 4) | ? | — | 1416 | 1989 | 573 |
| AVar8 | (unique, 0x100000f6, 4) | ? | — | 1416 | 1990 | 574 |
| AVar8 | (register, 0x4040, 4) | ? | — | 168 | 1403 | 1235 |
| AVar8 | (register, 0x4040, 4) | ? | — | 198 | 1410 | 1212 |
| AVar8 | (register, 0x4040, 4) | ? | — | 248 | 1416 | 1168 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 84 | 1366 | 1282 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 84 | 1978 | 1894 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 59 | 1366 | 1307 |
| n | (register, 0x4000, 4) | ? | — | 52 | 1997 | 1945 |
| context | (register, 0x4000, 8) | ? | — | 46 | 1983 | 1937 |
| effects | (register, 0x4008, 8) | ? | — | 1978 | 1980 | 2 |
| pAVar7 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| pAVar7 | (register, 0x4000, 8) | ? | — | 144 | 1998 | 1854 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 300 | 315 | 15 |
| RVar6 | (unique, 0x7a800, 4) | ? | — | 344 | 1992 | 1648 |
| RVar6 | (unique, 0x100000de, 4) | ? | — | 222 | 1984 | 1762 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| effects | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | 0x4058f4 | INT_NOTEQUAL@0x4058f8 |
| cVar3 | (unique, 0x71f00, 1) | 0x405928 | INT_EQUAL@0x40592c |
| cVar3 | (unique, 0x71f00, 1) | 0x40578c | INT_NOTEQUAL@0x405790 |
| cVar3 | (unique, 0x71f00, 1) | 0x4057a4 | INT_NOTEQUAL@0x4057a8 |
| cVar3 | (unique, 0x71f00, 1) | 0x4057bc | INT_NOTEQUAL@0x4057c0 |
| cVar3 | (unique, 0x71f00, 1) | 0x4057d4 | INT_NOTEQUAL@0x4057d8 |
| cVar3 | (unique, 0x71f00, 1) | 0x4057ec | INT_NOTEQUAL@0x4057f0 |
| cVar3 | (unique, 0x71f00, 1) | 0x405800 | INT_NOTEQUAL@0x405804 |
| cVar3 | (unique, 0x71f00, 1) | 0x405818 | INT_NOTEQUAL@0x40581c |
| cVar3 | (unique, 0x71f00, 1) | 0x405830 | INT_NOTEQUAL@0x405834 |
| cVar3 | (unique, 0x71f00, 1) | 0x405840 | INT_NOTEQUAL@0x405844 |
| cVar3 | (unique, 0x71f00, 1) | 0x40586c | INT_NOTEQUAL@0x405870 |
| cVar3 | (unique, 0x71f00, 1) | 0x40587c | INT_NOTEQUAL@0x405880 |
| cVar3 | (unique, 0x71f00, 1) | 0x405890 | INT_NOTEQUAL@0x405894 |
| uVar10 | (register, 0x40b8, 8) | 0x405770 | PTRADD@0x405770, INT_ADD@0x4058a0 |
| AVar8 | (register, 0x4040, 4) | 0x4057ac | INT_EQUAL@0x4057ac |
| AVar8 | (register, 0x4040, 4) | 0x4057dc | INT_EQUAL@0x4057dc |
| AVar8 | (register, 0x4040, 4) | 0x405820 | INT_EQUAL@0x405820 |
| lVar9 | (register, 0x40b8, 8) | 0x40572c | PTRADD@0x40572c, INT_ADD@0x405740 |

### SSA Def-Use Graph

Nodes: 84 | Edges: 189

## Decompiler AST

Nodes: 1033 | Edges: 1032

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4056e4 | — |
| block_1 | BlockNode | B1 | 0x4058b0 | — |
| block_2 | BlockNode | B2 | 0x405714 | — |
| block_3 | BlockNode | B3 | 0x4058cc | — |
| block_4 | BlockNode | B4 | 0x4058dc | — |
| block_5 | BlockNode | B5 | 0x4058e4 | — |
| block_6 | BlockNode | B6 | 0x4058ec | — |
| block_7 | BlockNode | B7 | 0x4058f4 | — |
| block_8 | BlockNode | B8 | 0x4058f4 | — |
| block_9 | BlockNode | B9 | 0x4058f4 | — |
| block_10 | BlockNode | B10 | 0x405718 | — |
| block_11 | BlockNode | B11 | 0x40571c | — |
| block_12 | BlockNode | B12 | 0x40572c | — |
| block_13 | BlockNode | B13 | 0x405734 | — |
| block_14 | BlockNode | B14 | 0x405900 | — |
| block_15 | BlockNode | B15 | 0x405910 | — |
| block_16 | BlockNode | B16 | 0x405918 | — |
| block_17 | BlockNode | B17 | 0x405920 | — |
| block_18 | BlockNode | B18 | 0x405934 | — |
| block_19 | BlockNode | B19 | 0x405928 | — |
| block_20 | BlockNode | B20 | 0x405928 | — |
| block_21 | BlockNode | B21 | 0x405928 | — |
| block_22 | BlockNode | B22 | 0x405740 | — |
| block_23 | BlockNode | B23 | 0x40574c | — |
| block_24 | BlockNode | B24 | 0x405754 | — |
| block_25 | BlockNode | B25 | 0x405770 | — |
| block_26 | BlockNode | B26 | 0x405784 | — |
| block_27 | BlockNode | B27 | 0x405788 | — |
| block_28 | BlockNode | B28 | 0x40578c | — |
| block_29 | BlockNode | B29 | 0x40578c | — |
| block_30 | BlockNode | B30 | 0x4057ac | — |
| block_31 | BlockNode | B31 | 0x405798 | — |
| block_32 | BlockNode | B32 | 0x40579c | — |
| block_33 | BlockNode | B33 | 0x4057a4 | — |
| block_34 | BlockNode | B34 | 0x4057a4 | — |
| block_35 | BlockNode | B35 | 0x4057b4 | — |
| block_36 | BlockNode | B36 | 0x4057bc | — |
| block_37 | BlockNode | B37 | 0x4057bc | — |
| block_38 | BlockNode | B38 | 0x4057dc | — |
| block_39 | BlockNode | B39 | 0x4057c8 | — |
| block_40 | BlockNode | B40 | 0x4057cc | — |
| block_41 | BlockNode | B41 | 0x4057d4 | — |
| block_42 | BlockNode | B42 | 0x4057d4 | — |
| block_43 | BlockNode | B43 | 0x4057e4 | — |
| block_44 | BlockNode | B44 | 0x4057ec | — |
| block_45 | BlockNode | B45 | 0x4057ec | — |
| block_46 | BlockNode | B46 | 0x4057f4 | — |
| block_47 | BlockNode | B47 | 0x4057f8 | — |
| block_48 | BlockNode | B48 | 0x405800 | — |
| block_49 | BlockNode | B49 | 0x405800 | — |
| block_50 | BlockNode | B50 | 0x405820 | — |
| block_51 | BlockNode | B51 | 0x40580c | — |
| block_52 | BlockNode | B52 | 0x405810 | — |
| block_53 | BlockNode | B53 | 0x405818 | — |
| block_54 | BlockNode | B54 | 0x405818 | — |
| block_55 | BlockNode | B55 | 0x405828 | — |
| block_56 | BlockNode | B56 | 0x405830 | — |
| block_57 | BlockNode | B57 | 0x405830 | — |
| block_58 | BlockNode | B58 | 0x405838 | — |
| block_59 | BlockNode | B59 | 0x405840 | — |
| block_60 | BlockNode | B60 | 0x405840 | — |
| block_61 | BlockNode | B61 | 0x405848 | — |
| block_62 | BlockNode | B62 | 0x40585c | — |
| block_63 | BlockNode | B63 | 0x405868 | — |
| block_64 | BlockNode | B64 | 0x40586c | — |
| block_65 | BlockNode | B65 | 0x40586c | — |
| block_66 | BlockNode | B66 | 0x405874 | — |
| block_67 | BlockNode | B67 | 0x40587c | — |
| block_68 | BlockNode | B68 | 0x40587c | — |
| block_69 | BlockNode | B69 | 0x405884 | — |
| block_70 | BlockNode | B70 | 0x405888 | — |
| block_71 | BlockNode | B71 | 0x405890 | — |
| block_72 | BlockNode | B72 | 0x405890 | — |
| block_73 | BlockNode | B73 | 0x405898 | — |
| block_74 | BlockNode | B74 | 0x4058a0 | — |
| block_75 | BlockNode | B75 | 0x405938 | — |
| stmt_0 | StmtNode | call | 0x405708 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x405708 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x405708 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x405708 | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x405708 | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x405708 | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x405708 | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x405708 | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x405710 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x405710 | 9 |
| expr_19 | ExprNode | None (ram, 0x4058b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x405714 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x405714 | 11 |
| expr_23 | ExprNode | None (ram, 0x4058cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x405718 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x405718 | 13 |
| expr_27 | ExprNode | None (ram, 0x405938, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x40571c | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40571c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x405720 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x405724 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x405728 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x90, 8) | — | — |
| stmt_38 | StmtNode | load | 0x40572c | 19 |
| expr_39 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40572c | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x40572c | 21 |
| expr_43 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x40572c | 22 |
| expr_45 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x40572c | 23 |
| expr_47 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x40572c | 24 |
| expr_49 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x40572c | 25 |
| expr_51 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x40572c | 26 |
| expr_53 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x40572c | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40572c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x405730 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x405730 | 30 |
| expr_61 | ExprNode | None (ram, 0x405740, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x405738 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_64 | StmtNode | assignment | 0x405738 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x405738 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x405738 | 34 |
| expr_69 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x405738 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x405738 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x405738 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x405738 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x40573c | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x40573c | 40 |
| expr_81 | ExprNode | None (ram, 0x405900, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x405740 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x405740 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x405740 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x405740 | 44 |
| expr_89 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x405740 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x405740 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x405740 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x405740 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x405748 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x405748 | 50 |
| expr_101 | ExprNode | None (ram, 0x40572c, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x405750 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x405750 | 52 |
| expr_105 | ExprNode | None (ram, 0x405938, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40575c | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x405760 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x90, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x405764 | 55 |
| expr_111 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000010c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x405764 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010c, 4) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x405770 | 57 |
| expr_115 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x405770 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x405770 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x405770 | 60 |
| expr_121 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x405770 | 61 |
| expr_123 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x405770 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x405770 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x405770 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x405770 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x405770 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_134 | StmtNode | call | 0x405778 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_136 | StmtNode | assignment | 0x405778 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x405778 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x90, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x405778 | 70 |
| expr_141 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x90, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x405778 | 71 |
| expr_143 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x90, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x405778 | 72 |
| expr_145 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x90, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x405778 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x90, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x405778 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x405780 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x405780 | 76 |
| expr_153 | ExprNode | None (ram, 0x4058a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x405784 | 77 |
| expr_155 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0xd8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x405784 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x405784 | 79 |
| expr_159 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x405784 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x405788 | 81 |
| expr_163 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x405788 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ea, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x40578c | 83 |
| expr_167 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | call | 0x40578c | 84 |
| expr_169 | ExprNode | (unique, 0x10000120, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x40578c | 85 |
| expr_171 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x40578c | 86 |
| expr_173 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | call | 0x40578c | 87 |
| expr_175 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40578c | 88 |
| expr_177 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x40578c | 89 |
| expr_179 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x40578c | 90 |
| expr_181 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000120, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x405790 | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x405790 | 92 |
| expr_185 | ExprNode | None (ram, 0x405788, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | call | 0x405798 | 93 |
| expr_187 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x405798 | 94 |
| expr_189 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1e7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x405798 | 95 |
| expr_191 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1e7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x405798 | 96 |
| expr_193 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1e7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x405798 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1e7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x405798 | 98 |
| expr_197 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1e7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x405798 | 99 |
| expr_199 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1e7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x405798 | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1e7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x40579c | 101 |
| expr_203 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40579c | 102 |
| expr_205 | ExprNode | (unique, 0x100000ee, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4057a4 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | call | 0x4057a4 | 104 |
| expr_209 | ExprNode | (unique, 0x10000121, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x4057a4 | 105 |
| expr_211 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4057a4 | 106 |
| expr_213 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | call | 0x4057a4 | 107 |
| expr_215 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4057a4 | 108 |
| expr_217 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4057a4 | 109 |
| expr_219 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4057a4 | 110 |
| expr_221 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000121, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4057a8 | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x4057a8 | 112 |
| expr_225 | ExprNode | None (ram, 0x40579c, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x4057ac | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4057ac | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (unique, 0x100000ee, 4), (unique, 0x100000ea, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4057ac | 115 |
| expr_231 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4057ac | 116 |
| expr_233 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4057ac | 117 |
| expr_235 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4057ac | 118 |
| expr_237 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4057ac | 119 |
| expr_239 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4057ac | 120 |
| expr_241 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4057ac | 121 |
| expr_243 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x4057b0 | 122 |
| expr_245 | ExprNode | None (ram, 0x405798, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4057b4 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4057b4 | 124 |
| expr_249 | ExprNode | (unique, 0x100000e2, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4057bc | 125 |
| expr_251 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | call | 0x4057bc | 126 |
| expr_253 | ExprNode | (unique, 0x10000122, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x4057bc | 127 |
| expr_255 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4057bc | 128 |
| expr_257 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | call | 0x4057bc | 129 |
| expr_259 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4057bc | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4057bc | 131 |
| expr_263 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4057bc | 132 |
| expr_265 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000122, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x4057c0 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x4057c0 | 134 |
| expr_269 | ExprNode | None (ram, 0x4057b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | call | 0x4057c8 | 135 |
| expr_271 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4057c8 | 136 |
| expr_273 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1d3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4057c8 | 137 |
| expr_275 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1d3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4057c8 | 138 |
| expr_277 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1d3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4057c8 | 139 |
| expr_279 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1d3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4057c8 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1d3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4057c8 | 141 |
| expr_283 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1d3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4057c8 | 142 |
| expr_285 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4057cc | 143 |
| expr_287 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4057cc | 144 |
| expr_289 | ExprNode | (unique, 0x100000e6, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4057d4 | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | call | 0x4057d4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000123, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x4057d4 | 147 |
| expr_295 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4057d4 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | call | 0x4057d4 | 149 |
| expr_299 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4057d4 | 150 |
| expr_301 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x4057d4 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4057d4 | 152 |
| expr_305 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000123, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4057d8 | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x4057d8 | 154 |
| expr_309 | ExprNode | None (ram, 0x4057cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4057dc | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4057dc | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (unique, 0x100000e6, 4), (unique, 0x100000e2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4057dc | 157 |
| expr_315 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4057dc | 158 |
| expr_317 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4057dc | 159 |
| expr_319 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4057dc | 160 |
| expr_321 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4057dc | 161 |
| expr_323 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4057dc | 162 |
| expr_325 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4057dc | 163 |
| expr_327 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x4057e0 | 164 |
| expr_329 | ExprNode | None (ram, 0x4057c8, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4057e4 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4057e4 | 166 |
| expr_333 | ExprNode | (unique, 0x100000de, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4057e8 | 167 |
| expr_335 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4057ec | 168 |
| expr_337 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | call | 0x4057ec | 169 |
| expr_339 | ExprNode | (unique, 0x10000124, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x4057ec | 170 |
| expr_341 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_342 | StmtNode | call | 0x4057ec | 171 |
| expr_343 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4057ec | 172 |
| expr_345 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4057ec | 173 |
| expr_347 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000102, 4), (unique, 0x10000106, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4057ec | 174 |
| expr_349 | ExprNode | (unique, 0x10000102, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4057ec | 175 |
| expr_351 | ExprNode | (unique, 0x10000106, 4) (unique, 0x22f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4057ec | 176 |
| expr_353 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000124, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4057f0 | 177 |
| expr_355 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x4057f0 | 178 |
| expr_357 | ExprNode | None (ram, 0x4057e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x4057f4 | 179 |
| expr_359 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000de, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x4057f4 | 180 |
| expr_361 | ExprNode | None (ram, 0x405828, 1), (unique, 0x31300, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x4057f8 | 181 |
| expr_363 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4057f8 | 182 |
| expr_365 | ExprNode | (unique, 0x100000f2, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x405800 | 183 |
| expr_367 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | call | 0x405800 | 184 |
| expr_369 | ExprNode | (unique, 0x10000125, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x405800 | 185 |
| expr_371 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x405800 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | call | 0x405800 | 187 |
| expr_375 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x405800 | 188 |
| expr_377 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x405800 | 189 |
| expr_379 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x405800 | 190 |
| expr_381 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000125, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x405804 | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x405804 | 192 |
| expr_385 | ExprNode | None (ram, 0x4057f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | call | 0x40580c | 193 |
| expr_387 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x40580c | 194 |
| expr_389 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1bf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x40580c | 195 |
| expr_391 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1bf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x40580c | 196 |
| expr_393 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1bf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x40580c | 197 |
| expr_395 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1bf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x40580c | 198 |
| expr_397 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1bf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x40580c | 199 |
| expr_399 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1bf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x40580c | 200 |
| expr_401 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x405810 | 201 |
| expr_403 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x405810 | 202 |
| expr_405 | ExprNode | (unique, 0x100000f6, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x405818 | 203 |
| expr_407 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_408 | StmtNode | call | 0x405818 | 204 |
| expr_409 | ExprNode | (unique, 0x10000126, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x405818 | 205 |
| expr_411 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x405818 | 206 |
| expr_413 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | call | 0x405818 | 207 |
| expr_415 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x405818 | 208 |
| expr_417 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x405818 | 209 |
| expr_419 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x405818 | 210 |
| expr_421 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000126, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x40581c | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x405708 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x405708 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x405708 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x405708 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x405708 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x405708 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x405708 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x405708 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e, 4) | inferred |
| 8 | 0x405710 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x405710 | if ((unique, 0x31600, 1)) goto (ram, 0x4058b0, 1) |  | (ram, 0x4058b0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x405714 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x405714 | if ((unique, 0x30c00, 1)) goto (ram, 0x4058cc, 1) |  | (ram, 0x4058cc, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x405718 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x405718 | if ((unique, 0x31500, 1)) goto (ram, 0x405938, 1) |  | (ram, 0x405938, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x40571c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x40571c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x405720 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x405724 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x405728 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x90, 8) | inferred |
| 19 | 0x40572c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x40572c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x40572c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 22 | 0x40572c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 23 | 0x40572c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 24 | 0x40572c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 25 | 0x40572c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 26 | 0x40572c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 27 | 0x40572c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x40572c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 29 | 0x405730 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x405730 | if ((unique, 0x31500, 1)) goto (ram, 0x405740, 1) |  | (ram, 0x405740, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x405738 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 32 | 0x405738 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x4e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x4e, 4) | inferred |
| 33 | 0x405738 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x4e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x405738 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x4e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x4e, 4) | inferred |
| 35 | 0x405738 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x4e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x4e, 4) | inferred |
| 36 | 0x405738 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x4e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x4e, 4) | inferred |
| 37 | 0x405738 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x4e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x4e, 4) | inferred |
| 38 | 0x405738 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4e, 4) | inferred |
| 39 | 0x40573c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x40573c | if ((unique, 0x31600, 1)) goto (ram, 0x405900, 1) |  | (ram, 0x405900, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x405740 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 42 | 0x405740 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 43 | 0x405740 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 44 | 0x405740 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 45 | 0x405740 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 46 | 0x405740 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 47 | 0x405740 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 48 | 0x405740 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x405748 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 50 | 0x405748 | if ((unique, 0x2400, 1)) goto (ram, 0x40572c, 1) |  | (ram, 0x40572c, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x405750 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 52 | 0x405750 | if ((unique, 0x2400, 1)) goto (ram, 0x405938, 1) |  | (ram, 0x405938, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x40575c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x405760 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x90, 8) | inferred |
| 55 | 0x405764 | (register, 0x40c0, 8) = int_zext((unique, 0x1000010c, 4)) | (register, 0x40c0, 8) | (unique, 0x1000010c, 4) | inferred |
| 56 | 0x405764 | (unique, 0x1000010c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000010c, 4) | (register, 0x4000, 4) | inferred |
| 57 | 0x405770 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x405770 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x405770 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 60 | 0x405770 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 61 | 0x405770 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 62 | 0x405770 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 63 | 0x405770 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 64 | 0x405770 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 65 | 0x405770 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x405770 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 67 | 0x405778 | (register, 0x4000, 8) = (ram, 0x3ed044, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 68 | 0x405778 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x90, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x90, 4) | inferred |
| 69 | 0x405778 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x90, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x90, 4) | inferred |
| 70 | 0x405778 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x90, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x90, 4) | inferred |
| 71 | 0x405778 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x90, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x90, 4) | inferred |
| 72 | 0x405778 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x90, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x90, 4) | inferred |
| 73 | 0x405778 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x90, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x90, 4) | inferred |
| 74 | 0x405778 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 75 | 0x405780 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x405780 | if ((unique, 0x31600, 1)) goto (ram, 0x4058a0, 1) |  | (ram, 0x4058a0, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x405784 | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0xd8, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0xd8, 8) | exact |
| 78 | 0x405784 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x405784 | (unique, 0x10000110, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x405784 | (unique, 0xc000, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8) | inferred |
| 81 | 0x405788 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 82 | 0x405788 | (unique, 0x100000ea, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000ea, 4) | (ram, 0x9b460c, 4) | inferred |
| 83 | 0x40578c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x40578c | (unique, 0x10000120, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000120, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 85 | 0x40578c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 86 | 0x40578c | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 87 | 0x40578c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 88 | 0x40578c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 89 | 0x40578c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 90 | 0x40578c | (unique, 0x72200, 1) = cast((unique, 0x10000120, 1)) | (unique, 0x72200, 1) | (unique, 0x10000120, 1) | inferred |
| 91 | 0x405790 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 92 | 0x405790 | if ((unique, 0x31300, 1)) goto (ram, 0x405788, 1) |  | (ram, 0x405788, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x405798 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 94 | 0x405798 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1e7, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1e7, 4) | inferred |
| 95 | 0x405798 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1e7, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1e7, 4) | inferred |
| 96 | 0x405798 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1e7, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1e7, 4) | inferred |
| 97 | 0x405798 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1e7, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1e7, 4) | inferred |
| 98 | 0x405798 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1e7, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1e7, 4) | inferred |
| 99 | 0x405798 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1e7, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1e7, 4) | inferred |
| 100 | 0x405798 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e7, 4) | inferred |
| 101 | 0x40579c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 102 | 0x40579c | (unique, 0x100000ee, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000ee, 4) | (ram, 0x9b460c, 4) | inferred |
| 103 | 0x4057a4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 104 | 0x4057a4 | (unique, 0x10000121, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000121, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 105 | 0x4057a4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 106 | 0x4057a4 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 107 | 0x4057a4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 108 | 0x4057a4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 109 | 0x4057a4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 110 | 0x4057a4 | (unique, 0x72200, 1) = cast((unique, 0x10000121, 1)) | (unique, 0x72200, 1) | (unique, 0x10000121, 1) | inferred |
| 111 | 0x4057a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 112 | 0x4057a8 | if ((unique, 0x31300, 1)) goto (ram, 0x40579c, 1) |  | (ram, 0x40579c, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x4057ac | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 114 | 0x4057ac | (register, 0x4040, 4) = phi((unique, 0x100000ee, 4), (unique, 0x100000ea, 4)) | (register, 0x4040, 4) | (unique, 0x100000ee, 4), (unique, 0x100000ea, 4) | inferred |
| 115 | 0x4057ac | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 116 | 0x4057ac | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 117 | 0x4057ac | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 118 | 0x4057ac | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 119 | 0x4057ac | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 120 | 0x4057ac | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 121 | 0x4057ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 122 | 0x4057b0 | if ((register, 0x108, 1)) goto (ram, 0x405798, 1) |  | (ram, 0x405798, 1), (register, 0x108, 1) | inferred |
| 123 | 0x4057b4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 124 | 0x4057b4 | (unique, 0x100000e2, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000e2, 4) | (ram, 0x9b4608, 4) | inferred |
| 125 | 0x4057bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x4057bc | (unique, 0x10000122, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000122, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 127 | 0x4057bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 128 | 0x4057bc | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 129 | 0x4057bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 130 | 0x4057bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 131 | 0x4057bc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 132 | 0x4057bc | (unique, 0x72200, 1) = cast((unique, 0x10000122, 1)) | (unique, 0x72200, 1) | (unique, 0x10000122, 1) | inferred |
| 133 | 0x4057c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 134 | 0x4057c0 | if ((unique, 0x31300, 1)) goto (ram, 0x4057b4, 1) |  | (ram, 0x4057b4, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x4057c8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 136 | 0x4057c8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1d3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1d3, 4) | inferred |
| 137 | 0x4057c8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1d3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1d3, 4) | inferred |
| 138 | 0x4057c8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1d3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1d3, 4) | inferred |
| 139 | 0x4057c8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1d3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1d3, 4) | inferred |
| 140 | 0x4057c8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1d3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1d3, 4) | inferred |
| 141 | 0x4057c8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1d3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1d3, 4) | inferred |
| 142 | 0x4057c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d3, 4) | inferred |
| 143 | 0x4057cc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 144 | 0x4057cc | (unique, 0x100000e6, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000e6, 4) | (ram, 0x9b4608, 4) | inferred |
| 145 | 0x4057d4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 146 | 0x4057d4 | (unique, 0x10000123, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000123, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 147 | 0x4057d4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 148 | 0x4057d4 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 149 | 0x4057d4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 150 | 0x4057d4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 151 | 0x4057d4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 152 | 0x4057d4 | (unique, 0x72200, 1) = cast((unique, 0x10000123, 1)) | (unique, 0x72200, 1) | (unique, 0x10000123, 1) | inferred |
| 153 | 0x4057d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 154 | 0x4057d8 | if ((unique, 0x31300, 1)) goto (ram, 0x4057cc, 1) |  | (ram, 0x4057cc, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x4057dc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 156 | 0x4057dc | (register, 0x4040, 4) = phi((unique, 0x100000e6, 4), (unique, 0x100000e2, 4)) | (register, 0x4040, 4) | (unique, 0x100000e6, 4), (unique, 0x100000e2, 4) | inferred |
| 157 | 0x4057dc | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 158 | 0x4057dc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 159 | 0x4057dc | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 160 | 0x4057dc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 161 | 0x4057dc | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 162 | 0x4057dc | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 163 | 0x4057dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 164 | 0x4057e0 | if ((register, 0x108, 1)) goto (ram, 0x4057c8, 1) |  | (ram, 0x4057c8, 1), (register, 0x108, 1) | inferred |
| 165 | 0x4057e4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 166 | 0x4057e4 | (unique, 0x100000de, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000de, 4) | (ram, 0x9b4600, 4) | inferred |
| 167 | 0x4057e8 | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 168 | 0x4057ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 169 | 0x4057ec | (unique, 0x10000124, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000124, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 170 | 0x4057ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 171 | 0x4057ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 172 | 0x4057ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 173 | 0x4057ec | (ram, 0x9b4600, 4) = phi((unique, 0x10000102, 4), (unique, 0x10000106, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000102, 4), (unique, 0x10000106, 4) | inferred |
| 174 | 0x4057ec | (unique, 0x10000102, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000102, 4) | (ram, 0x9b4600, 4) | inferred |
| 175 | 0x4057ec | (unique, 0x10000106, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000106, 4) | (unique, 0x22f00, 4) | inferred |
| 176 | 0x4057ec | (unique, 0x72200, 1) = cast((unique, 0x10000124, 1)) | (unique, 0x72200, 1) | (unique, 0x10000124, 1) | inferred |
| 177 | 0x4057f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 178 | 0x4057f0 | if ((unique, 0x31300, 1)) goto (ram, 0x4057e4, 1) |  | (ram, 0x4057e4, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x4057f4 | (unique, 0x31300, 1) = int_equal((unique, 0x100000de, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000de, 4), (const, 0x0, 4) | inferred |
| 180 | 0x4057f4 | if ((unique, 0x31300, 1)) goto (ram, 0x405828, 1) |  | (ram, 0x405828, 1), (unique, 0x31300, 1) | inferred |
| 181 | 0x4057f8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 182 | 0x4057f8 | (unique, 0x100000f2, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000f2, 4) | (ram, 0x9b4610, 4) | inferred |
| 183 | 0x405800 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 184 | 0x405800 | (unique, 0x10000125, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000125, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 185 | 0x405800 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 186 | 0x405800 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 187 | 0x405800 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 188 | 0x405800 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 189 | 0x405800 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 190 | 0x405800 | (unique, 0x72200, 1) = cast((unique, 0x10000125, 1)) | (unique, 0x72200, 1) | (unique, 0x10000125, 1) | inferred |
| 191 | 0x405804 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 192 | 0x405804 | if ((unique, 0x31300, 1)) goto (ram, 0x4057f8, 1) |  | (ram, 0x4057f8, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x40580c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 194 | 0x40580c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1bf, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1bf, 4) | inferred |
| 195 | 0x40580c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1bf, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1bf, 4) | inferred |
| 196 | 0x40580c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1bf, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1bf, 4) | inferred |
| 197 | 0x40580c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1bf, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1bf, 4) | inferred |
| 198 | 0x40580c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1bf, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1bf, 4) | inferred |
| 199 | 0x40580c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1bf, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1bf, 4) | inferred |
| 200 | 0x40580c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | inferred |
| 201 | 0x405810 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 202 | 0x405810 | (unique, 0x100000f6, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000f6, 4) | (ram, 0x9b4610, 4) | inferred |
| 203 | 0x405818 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 204 | 0x405818 | (unique, 0x10000126, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000126, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 205 | 0x405818 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 206 | 0x405818 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 207 | 0x405818 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 208 | 0x405818 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 209 | 0x405818 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 210 | 0x405818 | (unique, 0x72200, 1) = cast((unique, 0x10000126, 1)) | (unique, 0x72200, 1) | (unique, 0x10000126, 1) | inferred |
| 211 | 0x40581c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 212 | 0x40581c | if ((unique, 0x31300, 1)) goto (ram, 0x405810, 1) |  | (ram, 0x405810, 1), (unique, 0x31300, 1) | inferred |
| 213 | 0x405820 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 214 | 0x405820 | (register, 0x4040, 4) = phi((unique, 0x100000f6, 4), (unique, 0x100000f2, 4)) | (register, 0x4040, 4) | (unique, 0x100000f6, 4), (unique, 0x100000f2, 4) | inferred |
| 215 | 0x405820 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 216 | 0x405820 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 217 | 0x405820 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 218 | 0x405820 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 219 | 0x405820 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 220 | 0x405820 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 221 | 0x405820 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 222 | 0x405824 | if ((register, 0x108, 1)) goto (ram, 0x40580c, 1) |  | (ram, 0x40580c, 1), (register, 0x108, 1) | inferred |
| 223 | 0x405828 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 224 | 0x405828 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 225 | 0x405828 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 226 | 0x405828 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 227 | 0x405828 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 228 | 0x405828 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 229 | 0x405828 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 230 | 0x405830 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 231 | 0x405830 | (unique, 0x10000127, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000127, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 232 | 0x405830 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 233 | 0x405830 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x405830 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 235 | 0x405830 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 236 | 0x405830 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 237 | 0x405830 | (unique, 0x72200, 1) = cast((unique, 0x10000127, 1)) | (unique, 0x72200, 1) | (unique, 0x10000127, 1) | inferred |
| 238 | 0x405834 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 239 | 0x405834 | if ((unique, 0x31300, 1)) goto (ram, 0x405828, 1) |  | (ram, 0x405828, 1), (unique, 0x31300, 1) | inferred |
| 240 | 0x405838 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 241 | 0x405840 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 242 | 0x405840 | (unique, 0x10000128, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000128, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 243 | 0x405840 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 244 | 0x405840 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 245 | 0x405840 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 246 | 0x405840 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 247 | 0x405840 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 248 | 0x405840 | (unique, 0x72200, 1) = cast((unique, 0x10000128, 1)) | (unique, 0x72200, 1) | (unique, 0x10000128, 1) | inferred |
| 249 | 0x405844 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 250 | 0x405844 | if ((unique, 0x31300, 1)) goto (ram, 0x405838, 1) |  | (ram, 0x405838, 1), (unique, 0x31300, 1) | inferred |
| 251 | 0x405850 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 252 | 0x405854 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 253 | 0x405858 | if ((register, 0x105, 1)) goto (ram, 0x405874, 1) |  | (ram, 0x405874, 1), (register, 0x105, 1) | inferred |
| 254 | 0x405864 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 255 | 0x405864 | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 256 | 0x405868 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 257 | 0x405868 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 258 | 0x405868 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 259 | 0x405868 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 260 | 0x405868 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 261 | 0x405868 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 262 | 0x405868 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 263 | 0x40586c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 264 | 0x40586c | (unique, 0x10000129, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000129, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 265 | 0x40586c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 266 | 0x40586c | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 267 | 0x40586c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 268 | 0x40586c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 269 | 0x40586c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x14e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x14e, 4) | inferred |
| 270 | 0x40586c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 271 | 0x40586c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x14e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x14e, 4) | inferred |
| 272 | 0x40586c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 273 | 0x40586c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x14e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x14e, 4) | inferred |
| 274 | 0x40586c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 275 | 0x40586c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x14e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x14e, 4) | inferred |
| 276 | 0x40586c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 277 | 0x40586c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x14e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x14e, 4) | inferred |
| 278 | 0x40586c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 279 | 0x40586c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x14e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x14e, 4) | inferred |
| 280 | 0x40586c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 281 | 0x40586c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14e, 4) | inferred |
| 282 | 0x40586c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 283 | 0x40586c | (unique, 0x72200, 1) = cast((unique, 0x10000129, 1)) | (unique, 0x72200, 1) | (unique, 0x10000129, 1) | inferred |
| 284 | 0x405870 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 285 | 0x405870 | if ((unique, 0x31300, 1)) goto (ram, 0x405868, 1) |  | (ram, 0x405868, 1), (unique, 0x31300, 1) | inferred |
| 286 | 0x405874 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 287 | 0x405874 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 288 | 0x405874 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 289 | 0x405874 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 290 | 0x405874 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 291 | 0x405874 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 292 | 0x405874 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 293 | 0x405878 | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 294 | 0x405878 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 295 | 0x40587c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 296 | 0x40587c | (unique, 0x1000012a, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000012a, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 297 | 0x40587c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 298 | 0x40587c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 299 | 0x40587c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 300 | 0x40587c | (ram, 0x9b4600, 4) = phi((unique, 0x100000fa, 4), (unique, 0x100000fe, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000fa, 4), (unique, 0x100000fe, 4) | inferred |
| 301 | 0x40587c | (unique, 0x100000fa, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000fa, 4) | (ram, 0x9b4600, 4) | inferred |
| 302 | 0x40587c | (unique, 0x100000fe, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100000fe, 4) | (unique, 0x7a800, 4) | inferred |
| 303 | 0x40587c | (unique, 0x72200, 1) = cast((unique, 0x1000012a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012a, 1) | inferred |
| 304 | 0x405880 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 305 | 0x405880 | if ((unique, 0x31300, 1)) goto (ram, 0x405874, 1) |  | (ram, 0x405874, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x405884 | if ((register, 0x108, 1)) goto (ram, 0x405898, 1) |  | (ram, 0x405898, 1), (register, 0x108, 1) | inferred |
| 307 | 0x405888 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 308 | 0x405890 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 309 | 0x405890 | (unique, 0x1000012b, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000012b, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 310 | 0x405890 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 311 | 0x405890 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x405890 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 313 | 0x405890 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 314 | 0x405890 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 315 | 0x405890 | (unique, 0x72200, 1) = cast((unique, 0x1000012b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012b, 1) | inferred |
| 316 | 0x405894 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 317 | 0x405894 | if ((unique, 0x31300, 1)) goto (ram, 0x405888, 1) |  | (ram, 0x405888, 1), (unique, 0x31300, 1) | inferred |
| 318 | 0x405898 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 319 | 0x40589c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 320 | 0x40589c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x182, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x182, 4) | inferred |
| 321 | 0x40589c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x182, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x182, 4) | inferred |
| 322 | 0x40589c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x182, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x182, 4) | inferred |
| 323 | 0x40589c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x182, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x182, 4) | inferred |
| 324 | 0x40589c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x182, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x182, 4) | inferred |
| 325 | 0x40589c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x182, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x182, 4) | inferred |
| 326 | 0x40589c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x182, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x182, 4) | inferred |
| 327 | 0x4058a0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 328 | 0x4058a0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 329 | 0x4058a0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 330 | 0x4058a0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 331 | 0x4058a0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 332 | 0x4058a0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 333 | 0x4058a0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 334 | 0x4058a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 335 | 0x4058a4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 336 | 0x4058a8 | if ((register, 0x108, 1)) goto (ram, 0x405770, 1) |  | (ram, 0x405770, 1), (register, 0x108, 1) | inferred |
| 337 | 0x4058c8 | return  |  | (const, 0x0, 8) | inferred |
| 338 | 0x4058c8 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 339 | 0x4058c8 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 340 | 0x4058c8 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 341 | 0x4058c8 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 342 | 0x4058c8 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 343 | 0x4058c8 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 344 | 0x4058c8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 345 | 0x4058d8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 346 | 0x4058d8 | if ((unique, 0x31500, 1)) goto (ram, 0x4058e4, 1) |  | (ram, 0x4058e4, 1), (unique, 0x31500, 1) | inferred |
| 347 | 0x4058e0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 348 | 0x4058e0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x226, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x226, 4) | inferred |
| 349 | 0x4058e0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x226, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x226, 4) | inferred |
| 350 | 0x4058e0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x226, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x226, 4) | inferred |
| 351 | 0x4058e0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x226, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x226, 4) | inferred |
| 352 | 0x4058e0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x226, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x226, 4) | inferred |
| 353 | 0x4058e0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x226, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x226, 4) | inferred |
| 354 | 0x4058e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x226, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x226, 4) | inferred |
| 355 | 0x4058e4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 356 | 0x4058e4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 357 | 0x4058e4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 358 | 0x4058e4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 359 | 0x4058e4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 360 | 0x4058e4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 361 | 0x4058e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 362 | 0x4058e4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 363 | 0x4058ec | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 364 | 0x4058ec | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 365 | 0x4058ec | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 366 | 0x4058ec | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 367 | 0x4058ec | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 368 | 0x4058ec | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 369 | 0x4058ec | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 370 | 0x4058ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 371 | 0x4058f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 372 | 0x4058f0 | if ((unique, 0x31300, 1)) goto (ram, 0x405934, 1) |  | (ram, 0x405934, 1), (unique, 0x31300, 1) | inferred |
| 373 | 0x4058f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 374 | 0x4058f4 | (unique, 0x1000010a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000010a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 375 | 0x4058f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 376 | 0x4058f4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 377 | 0x4058f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 378 | 0x4058f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 379 | 0x4058f4 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x237, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x237, 4) | inferred |
| 380 | 0x4058f4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 381 | 0x4058f4 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x237, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x237, 4) | inferred |
| 382 | 0x4058f4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 383 | 0x4058f4 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x237, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x237, 4) | inferred |
| 384 | 0x4058f4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 385 | 0x4058f4 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x237, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x237, 4) | inferred |
| 386 | 0x4058f4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 387 | 0x4058f4 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x237, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x237, 4) | inferred |
| 388 | 0x4058f4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 389 | 0x4058f4 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x237, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x237, 4) | inferred |
| 390 | 0x4058f4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 391 | 0x4058f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x237, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x237, 4) | inferred |
| 392 | 0x4058f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 393 | 0x4058f4 | (unique, 0x72200, 1) = cast((unique, 0x1000010a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000010a, 1) | inferred |
| 394 | 0x4058f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 395 | 0x4058f8 | if ((unique, 0x31300, 1)) goto (ram, 0x4058ec, 1) |  | (ram, 0x4058ec, 1), (unique, 0x31300, 1) | inferred |
| 396 | 0x40590c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 397 | 0x40590c | if ((unique, 0x31500, 1)) goto (ram, 0x405918, 1) |  | (ram, 0x405918, 1), (unique, 0x31500, 1) | inferred |
| 398 | 0x405914 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 399 | 0x405914 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x204, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x204, 4) | inferred |
| 400 | 0x405914 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x204, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x204, 4) | inferred |
| 401 | 0x405914 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x204, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x204, 4) | inferred |
| 402 | 0x405914 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x204, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x204, 4) | inferred |
| 403 | 0x405914 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x204, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x204, 4) | inferred |
| 404 | 0x405914 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x204, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x204, 4) | inferred |
| 405 | 0x405914 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x204, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x204, 4) | inferred |
| 406 | 0x405918 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 407 | 0x405918 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 408 | 0x405918 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 409 | 0x405918 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 410 | 0x405918 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 411 | 0x405918 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 412 | 0x405918 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 413 | 0x405918 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 414 | 0x405920 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 415 | 0x405920 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 416 | 0x405920 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 417 | 0x405920 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 418 | 0x405920 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 419 | 0x405920 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 420 | 0x405920 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 421 | 0x405920 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 422 | 0x405924 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 423 | 0x405924 | if ((unique, 0x31300, 1)) goto (ram, 0x405934, 1) |  | (ram, 0x405934, 1), (unique, 0x31300, 1) | inferred |
| 424 | 0x405928 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 425 | 0x405928 | (unique, 0x1000010b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000010b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 426 | 0x405928 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 427 | 0x405928 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 428 | 0x405928 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 429 | 0x405928 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 430 | 0x405928 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x215, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x215, 4) | inferred |
| 431 | 0x405928 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 432 | 0x405928 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x215, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x215, 4) | inferred |
| 433 | 0x405928 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 434 | 0x405928 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x215, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x215, 4) | inferred |
| 435 | 0x405928 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 436 | 0x405928 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x215, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x215, 4) | inferred |
| 437 | 0x405928 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 438 | 0x405928 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x215, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x215, 4) | inferred |
| 439 | 0x405928 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 440 | 0x405928 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x215, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x215, 4) | inferred |
| 441 | 0x405928 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 442 | 0x405928 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x215, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x215, 4) | inferred |
| 443 | 0x405928 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 444 | 0x405928 | (unique, 0x72200, 1) = cast((unique, 0x1000010b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000010b, 1) | inferred |
| 445 | 0x40592c | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 446 | 0x40592c | if ((unique, 0x31300, 1)) goto (ram, 0x405920, 1) |  | (ram, 0x405920, 1), (unique, 0x31300, 1) | inferred |
| 447 | 0x405934 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 448 | 0x405934 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 449 | 0x405934 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 450 | 0x405934 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 451 | 0x405934 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 452 | 0x405934 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 453 | 0x405934 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 454 | 0x405934 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 455 | 0x405938 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0... | inferred |
| 456 | 0x405938 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0... | inferred |
| 457 | 0x405938 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0... | inferred |
| 458 | 0x405938 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0... | inferred |
| 459 | 0x405938 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0... | inferred |
| 460 | 0x405938 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0... | inferred |
| 461 | 0x405938 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 462 | 0x405954 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x405954 | return  |  | (const, 0x0, 8) | inferred |
| 464 | 0x405954 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1bc, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1bc, 4) | inferred |
| 465 | 0x405954 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 466 | 0x405954 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1bc, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1bc, 4) | inferred |
| 467 | 0x405954 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 468 | 0x405954 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1bc, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1bc, 4) | inferred |
| 469 | 0x405954 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 470 | 0x405954 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1bc, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1bc, 4) | inferred |
| 471 | 0x405954 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 472 | 0x405954 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1bc, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1bc, 4) | inferred |
| 473 | 0x405954 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 474 | 0x405954 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1bc, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1bc, 4) | inferred |
| 475 | 0x405954 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 476 | 0x405954 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bc, 4) | inferred |
| 477 | 0x405954 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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

**Basic Blocks:** 76 | **Edges:** 121

```mermaid
flowchart TD
    BB0["Block 0\n0x4056e4\n0x405710"]
    BB1["Block 1\n0x4058b0\n0x4058c8"]
    BB2["Block 2\n0x405714\n0x405714"]
    BB3["Block 3\n0x4058cc\n0x4058d8"]
    BB4["Block 4\n0x4058dc\n0x4058e0"]
    BB5["Block 5\n0x4058e4\n0x4058e8"]
    BB6["Block 6\n0x4058ec\n0x4058f0"]
    BB7["Block 7\n0x4058f4\n0x4058f4"]
    BB8["Block 8\n0x4058f4\n0x4058f4"]
    BB9["Block 9\n0x4058f4\n0x4058f8"]
    BB10["Block 10\n0x405718\n0x405718"]
    BB11["Block 11\n0x40571c\n0x405728"]
    BB12["Block 12\n0x40572c\n0x405730"]
    BB13["Block 13\n0x405734\n0x40573c"]
    BB14["Block 14\n0x405900\n0x40590c"]
    BB15["Block 15\n0x405910\n0x405914"]
    BB16["Block 16\n0x405918\n0x40591c"]
    BB17["Block 17\n0x405920\n0x405924"]
    BB18["Block 18\n0x405934\n0x405934"]
    BB19["Block 19\n0x405928\n0x405928"]
    BB20["Block 20\n0x405928\n0x405928"]
    BB21["Block 21\n0x405928\n0x40592c"]
    BB22["Block 22\n0x405740\n0x405748"]
    BB23["Block 23\n0x40574c\n0x405750"]
    BB24["Block 24\n0x405754\n0x40576c"]
    BB25["Block 25\n0x405770\n0x405780"]
    BB26["Block 26\n0x405784\n0x405784"]
    BB27["Block 27\n0x405788\n0x40578c"]
    BB28["Block 28\n0x40578c\n0x40578c"]
    BB29["Block 29\n0x40578c\n0x405790"]
    BB30["Block 30\n0x4057ac\n0x4057b0"]
    BB31["Block 31\n0x405798\n0x405798"]
    BB32["Block 32\n0x40579c\n0x4057a4"]
    BB33["Block 33\n0x4057a4\n0x4057a4"]
    BB34["Block 34\n0x4057a4\n0x4057a8"]
    BB35["Block 35\n0x4057b4\n0x4057bc"]
    BB36["Block 36\n0x4057bc\n0x4057bc"]
    BB37["Block 37\n0x4057bc\n0x4057c0"]
    BB38["Block 38\n0x4057dc\n0x4057e0"]
    BB39["Block 39\n0x4057c8\n0x4057c8"]
    BB40["Block 40\n0x4057cc\n0x4057d4"]
    BB41["Block 41\n0x4057d4\n0x4057d4"]
    BB42["Block 42\n0x4057d4\n0x4057d8"]
    BB43["Block 43\n0x4057e4\n0x4057ec"]
    BB44["Block 44\n0x4057ec\n0x4057ec"]
    BB45["Block 45\n0x4057ec\n0x4057f0"]
    BB46["Block 46\n0x4057f4\n0x4057f4"]
    BB47["Block 47\n0x4057f8\n0x405800"]
    BB48["Block 48\n0x405800\n0x405800"]
    BB49["Block 49\n0x405800\n0x405804"]
    BB50["Block 50\n0x405820\n0x405824"]
    BB51["Block 51\n0x40580c\n0x40580c"]
    BB52["Block 52\n0x405810\n0x405818"]
    BB53["Block 53\n0x405818\n0x405818"]
    BB54["Block 54\n0x405818\n0x40581c"]
    BB55["Block 55\n0x405828\n0x405830"]
    BB56["Block 56\n0x405830\n0x405830"]
    BB57["Block 57\n0x405830\n0x405834"]
    BB58["Block 58\n0x405838\n0x405840"]
    BB59["Block 59\n0x405840\n0x405840"]
    BB60["Block 60\n0x405840\n0x405844"]
    BB61["Block 61\n0x405848\n0x405858"]
    BB62["Block 62\n0x40585c\n0x405864"]
    BB63["Block 63\n0x405868\n0x40586c"]
    BB64["Block 64\n0x40586c\n0x40586c"]
    BB65["Block 65\n0x40586c\n0x405870"]
    BB66["Block 66\n0x405874\n0x40587c"]
    BB67["Block 67\n0x40587c\n0x40587c"]
    BB68["Block 68\n0x40587c\n0x405880"]
    BB69["Block 69\n0x405884\n0x405884"]
    BB70["Block 70\n0x405888\n0x405890"]
    BB71["Block 71\n0x405890\n0x405890"]
    BB72["Block 72\n0x405890\n0x405894"]
    BB73["Block 73\n0x405898\n0x40589c"]
    BB74["Block 74\n0x4058a0\n0x4058a8"]
    BB75["Block 75\n0x405938\n0x405954"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB75
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB75
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB22
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB22
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB75
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB17
    BB21 -->|"branch true"| BB75
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB12
    BB23 -->|"branch false"| BB75
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB74
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB30
    BB34 -->|"branch true"| BB32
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
    BB46 -->|"branch false"| BB55
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB47
    BB50 -->|"branch false"| BB55
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB50
    BB54 -->|"branch true"| BB52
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
    BB61 -->|"branch false"| BB66
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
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
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB70
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4056e4 | 0x405710 | 0 | 2 |
| 1 | 0x4058b0 | 0x4058c8 | 1 | 0 |
| 2 | 0x405714 | 0x405714 | 1 | 2 |
| 3 | 0x4058cc | 0x4058d8 | 1 | 2 |
| 4 | 0x4058dc | 0x4058e0 | 1 | 1 |
| 5 | 0x4058e4 | 0x4058e8 | 2 | 1 |
| 6 | 0x4058ec | 0x4058f0 | 2 | 2 |
| 7 | 0x4058f4 | 0x4058f4 | 1 | 2 |
| 8 | 0x4058f4 | 0x4058f4 | 1 | 1 |
| 9 | 0x4058f4 | 0x4058f8 | 2 | 2 |
| 10 | 0x405718 | 0x405718 | 1 | 2 |
| 11 | 0x40571c | 0x405728 | 1 | 1 |
| 12 | 0x40572c | 0x405730 | 2 | 2 |
| 13 | 0x405734 | 0x40573c | 1 | 2 |
| 14 | 0x405900 | 0x40590c | 1 | 2 |
| 15 | 0x405910 | 0x405914 | 1 | 1 |
| 16 | 0x405918 | 0x40591c | 2 | 1 |
| 17 | 0x405920 | 0x405924 | 2 | 2 |
| 18 | 0x405934 | 0x405934 | 2 | 1 |
| 19 | 0x405928 | 0x405928 | 1 | 2 |
| 20 | 0x405928 | 0x405928 | 1 | 1 |
| 21 | 0x405928 | 0x40592c | 2 | 2 |
| 22 | 0x405740 | 0x405748 | 2 | 2 |
| 23 | 0x40574c | 0x405750 | 1 | 2 |
| 24 | 0x405754 | 0x40576c | 1 | 1 |
| 25 | 0x405770 | 0x405780 | 2 | 2 |
| 26 | 0x405784 | 0x405784 | 1 | 1 |
| 27 | 0x405788 | 0x40578c | 2 | 2 |
| 28 | 0x40578c | 0x40578c | 1 | 1 |
| 29 | 0x40578c | 0x405790 | 2 | 2 |
| 30 | 0x4057ac | 0x4057b0 | 2 | 2 |
| 31 | 0x405798 | 0x405798 | 1 | 1 |
| 32 | 0x40579c | 0x4057a4 | 2 | 2 |
| 33 | 0x4057a4 | 0x4057a4 | 1 | 1 |
| 34 | 0x4057a4 | 0x4057a8 | 2 | 2 |
| 35 | 0x4057b4 | 0x4057bc | 2 | 2 |
| 36 | 0x4057bc | 0x4057bc | 1 | 1 |
| 37 | 0x4057bc | 0x4057c0 | 2 | 2 |
| 38 | 0x4057dc | 0x4057e0 | 2 | 2 |
| 39 | 0x4057c8 | 0x4057c8 | 1 | 1 |
| 40 | 0x4057cc | 0x4057d4 | 2 | 2 |
| 41 | 0x4057d4 | 0x4057d4 | 1 | 1 |
| 42 | 0x4057d4 | 0x4057d8 | 2 | 2 |
| 43 | 0x4057e4 | 0x4057ec | 2 | 2 |
| 44 | 0x4057ec | 0x4057ec | 1 | 1 |
| 45 | 0x4057ec | 0x4057f0 | 2 | 2 |
| 46 | 0x4057f4 | 0x4057f4 | 1 | 2 |
| 47 | 0x4057f8 | 0x405800 | 2 | 2 |
| 48 | 0x405800 | 0x405800 | 1 | 1 |
| 49 | 0x405800 | 0x405804 | 2 | 2 |
| 50 | 0x405820 | 0x405824 | 2 | 2 |
| 51 | 0x40580c | 0x40580c | 1 | 1 |
| 52 | 0x405810 | 0x405818 | 2 | 2 |
| 53 | 0x405818 | 0x405818 | 1 | 1 |
| 54 | 0x405818 | 0x40581c | 2 | 2 |
| 55 | 0x405828 | 0x405830 | 3 | 2 |
| 56 | 0x405830 | 0x405830 | 1 | 1 |
| 57 | 0x405830 | 0x405834 | 2 | 2 |
| 58 | 0x405838 | 0x405840 | 2 | 2 |
| 59 | 0x405840 | 0x405840 | 1 | 1 |
| 60 | 0x405840 | 0x405844 | 2 | 2 |
| 61 | 0x405848 | 0x405858 | 1 | 2 |
| 62 | 0x40585c | 0x405864 | 1 | 1 |
| 63 | 0x405868 | 0x40586c | 2 | 2 |
| 64 | 0x40586c | 0x40586c | 1 | 1 |
| 65 | 0x40586c | 0x405870 | 2 | 2 |
| 66 | 0x405874 | 0x40587c | 3 | 2 |
| 67 | 0x40587c | 0x40587c | 1 | 1 |
| 68 | 0x40587c | 0x405880 | 2 | 2 |
| 69 | 0x405884 | 0x405884 | 1 | 2 |
| 70 | 0x405888 | 0x405890 | 2 | 2 |
| 71 | 0x405890 | 0x405890 | 1 | 1 |
| 72 | 0x405890 | 0x405894 | 2 | 2 |
| 73 | 0x405898 | 0x40589c | 2 | 1 |
| 74 | 0x4058a0 | 0x4058a8 | 2 | 2 |
| 75 | 0x405938 | 0x405954 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x4056e4\n0x405713"]
    BB1["Block 1\n0x405714\n0x405717"]
    BB2["Block 2\n0x405718\n0x40571b"]
    BB3["Block 3\n0x40571c\n0x40572b"]
    BB4["Block 4\n0x40572c\n0x405733"]
    BB5["Block 5\n0x405734\n0x40573f"]
    BB6["Block 6\n0x405740\n0x40574b"]
    BB7["Block 7\n0x40574c\n0x405753"]
    BB8["Block 8\n0x405754\n0x40576f"]
    BB9["Block 9\n0x405770\n0x405783"]
    BB10["Block 10\n0x405784\n0x405787"]
    BB11["Block 11\n0x405788\n0x405793"]
    BB12["Block 12\n0x405794\n0x405797"]
    BB13["Block 13\n0x405798\n0x40579b"]
    BB14["Block 14\n0x40579c\n0x4057ab"]
    BB15["Block 15\n0x4057ac\n0x4057b3"]
    BB16["Block 16\n0x4057b4\n0x4057c3"]
    BB17["Block 17\n0x4057c4\n0x4057c7"]
    BB18["Block 18\n0x4057c8\n0x4057cb"]
    BB19["Block 19\n0x4057cc\n0x4057db"]
    BB20["Block 20\n0x4057dc\n0x4057e3"]
    BB21["Block 21\n0x4057e4\n0x4057f3"]
    BB22["Block 22\n0x4057f4\n0x4057f7"]
    BB23["Block 23\n0x4057f8\n0x405807"]
    BB24["Block 24\n0x405808\n0x40580b"]
    BB25["Block 25\n0x40580c\n0x40580f"]
    BB26["Block 26\n0x405810\n0x40581f"]
    BB27["Block 27\n0x405820\n0x405827"]
    BB28["Block 28\n0x405828\n0x405837"]
    BB29["Block 29\n0x405838\n0x405847"]
    BB30["Block 30\n0x405848\n0x40585b"]
    BB31["Block 31\n0x40585c\n0x405867"]
    BB32["Block 32\n0x405868\n0x405873"]
    BB33["Block 33\n0x405874\n0x405883"]
    BB34["Block 34\n0x405884\n0x405887"]
    BB35["Block 35\n0x405888\n0x405897"]
    BB36["Block 36\n0x405898\n0x40589f"]
    BB37["Block 37\n0x4058a0\n0x4058ab"]
    BB38["Block 38\n0x4058ac\n0x4058af"]
    BB39["Block 39\n0x4058b0\n0x4058cb"]
    BB40["Block 40\n0x4058cc\n0x4058db"]
    BB41["Block 41\n0x4058dc\n0x4058e3"]
    BB42["Block 42\n0x4058e4\n0x4058eb"]
    BB43["Block 43\n0x4058ec\n0x4058f3"]
    BB44["Block 44\n0x4058f4\n0x4058fb"]
    BB45["Block 45\n0x4058fc\n0x4058ff"]
    BB46["Block 46\n0x405900\n0x40590f"]
    BB47["Block 47\n0x405910\n0x405917"]
    BB48["Block 48\n0x405918\n0x40591f"]
    BB49["Block 49\n0x405920\n0x405927"]
    BB50["Block 50\n0x405928\n0x40592f"]
    BB51["Block 51\n0x405930\n0x405933"]
    BB52["Block 52\n0x405934\n0x405937"]
    BB53["Block 53\n0x405938\n0x405957"]
    BB0 -->|"CONDITIONAL JUMP"| BB39
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB40
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB53
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB46
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB53
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB37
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
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB9
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB53
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB52
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB53
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB53
    BB52 -->|"FALL THROUGH"| BB53
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4056e4 | 0x405713 | 12 |
| 1 | 0x405714 | 0x405717 | 1 |
| 2 | 0x405718 | 0x40571b | 1 |
| 3 | 0x40571c | 0x40572b | 4 |
| 4 | 0x40572c | 0x405733 | 2 |
| 5 | 0x405734 | 0x40573f | 3 |
| 6 | 0x405740 | 0x40574b | 3 |
| 7 | 0x40574c | 0x405753 | 2 |
| 8 | 0x405754 | 0x40576f | 7 |
| 9 | 0x405770 | 0x405783 | 5 |
| 10 | 0x405784 | 0x405787 | 1 |
| 11 | 0x405788 | 0x405793 | 3 |
| 12 | 0x405794 | 0x405797 | 1 |
| 13 | 0x405798 | 0x40579b | 1 |
| 14 | 0x40579c | 0x4057ab | 4 |
| 15 | 0x4057ac | 0x4057b3 | 2 |
| 16 | 0x4057b4 | 0x4057c3 | 4 |
| 17 | 0x4057c4 | 0x4057c7 | 1 |
| 18 | 0x4057c8 | 0x4057cb | 1 |
| 19 | 0x4057cc | 0x4057db | 4 |
| 20 | 0x4057dc | 0x4057e3 | 2 |
| 21 | 0x4057e4 | 0x4057f3 | 4 |
| 22 | 0x4057f4 | 0x4057f7 | 1 |
| 23 | 0x4057f8 | 0x405807 | 4 |
| 24 | 0x405808 | 0x40580b | 1 |
| 25 | 0x40580c | 0x40580f | 1 |
| 26 | 0x405810 | 0x40581f | 4 |
| 27 | 0x405820 | 0x405827 | 2 |
| 28 | 0x405828 | 0x405837 | 4 |
| 29 | 0x405838 | 0x405847 | 4 |
| 30 | 0x405848 | 0x40585b | 5 |
| 31 | 0x40585c | 0x405867 | 3 |
| 32 | 0x405868 | 0x405873 | 3 |
| 33 | 0x405874 | 0x405883 | 4 |
| 34 | 0x405884 | 0x405887 | 1 |
| 35 | 0x405888 | 0x405897 | 4 |
| 36 | 0x405898 | 0x40589f | 2 |
| 37 | 0x4058a0 | 0x4058ab | 3 |
| 38 | 0x4058ac | 0x4058af | 1 |
| 39 | 0x4058b0 | 0x4058cb | 7 |
| 40 | 0x4058cc | 0x4058db | 4 |
| 41 | 0x4058dc | 0x4058e3 | 2 |
| 42 | 0x4058e4 | 0x4058eb | 2 |
| 43 | 0x4058ec | 0x4058f3 | 2 |
| 44 | 0x4058f4 | 0x4058fb | 2 |
| 45 | 0x4058fc | 0x4058ff | 1 |
| 46 | 0x405900 | 0x40590f | 4 |
| 47 | 0x405910 | 0x405917 | 2 |
| 48 | 0x405918 | 0x40591f | 2 |
| 49 | 0x405920 | 0x405927 | 2 |
| 50 | 0x405928 | 0x40592f | 2 |
| 51 | 0x405930 | 0x405933 | 1 |
| 52 | 0x405934 | 0x405937 | 1 |
| 53 | 0x405938 | 0x405957 | 8 |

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
| 12 | 22 |
| 22 | 23 |
| 23 | 24 |
| 25 | 26 |
| 30 | 31 |
| 38 | 39 |
| 45 | 46 |
| 50 | 51 |
| 60 | 61 |
| 61 | 62 |
| 68 | 69 |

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
    alDeleteEffects["alDeleteEffects"]
    alGenEffects_caller["alGenEffects"]
    alGenEffects_caller --> alDeleteEffects
    GetContextRef_callee["GetContextRef"]
    alDeleteEffects -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alDeleteEffects -->|"call"| LookupUIntMapKey_callee
    RemoveUIntMapKey_callee["RemoveUIntMapKey"]
    alDeleteEffects -->|"call"| RemoveUIntMapKey_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteEffects -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteEffects -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteEffects -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    free_callee["free"]
    alDeleteEffects -->|"call"| free_callee
    raise_callee["raise"]
    alDeleteEffects -->|"call"| raise_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    raise_callee["raise"]
    alDeleteEffects -->|"call"| raise_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    None_callee[""]
    alDeleteEffects -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDeleteEffects -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenEffects` | `—` | `0x405318` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x405708` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x405738` | No | No |  |
| `RemoveUIntMapKey` | `—` | `0x3ed044` | `0x405778` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40578c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40578c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x405798` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4057a4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4057a4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4057bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4057bc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x4057c8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4057d4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4057d4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4057ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4057ec` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405800` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405800` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40580c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405818` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405818` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405830` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405830` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405840` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405840` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40586c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40586c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40587c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40587c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405890` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405890` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x40589c` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4058e0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4058f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4058f4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x405914` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x405928` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x405928` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x405934` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x405954` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923368` | — | — | DATA | No | Yes |
| `0x86c608` | — | — | INDIRECTION | No | Yes |
| `0x89e5b0` | — | — | DATA | No | Yes |
| `0x405618` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alDeleteEffects | — | WRITE | Yes | Yes |
