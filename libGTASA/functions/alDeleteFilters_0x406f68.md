# Function: `alDeleteFilters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406f68` |
| **Signature** | `ALvoid alDeleteFilters(ALsizei n, ALuint * filters)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 157 |
| **Body Range** | `0x406f68` .. `0x4071db` |

## Function Metadata

**Comment:**

alFilter.c:84
DWARF DIE: 21a6a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x406f68
 * Signature: ALvoid alDeleteFilters(ALsizei n, ALuint * filters)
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
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: ALenum * | ALenum
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ulong | ulong
 * TYPE: long | long
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: uint | uint
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALuint * | ALuint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:84
   DWARF DIE: 21a6a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alDeleteFilters(ALsizei n,ALuint *filters)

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
                       Unresolved local var: ALfilter * Filter@[???] */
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
      if (*pAVar1 != 0) goto LAB_004071b8;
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
      if ((filters[lVar9] != 0) &&
         (pAVar7 = LookupUIntMapKey(&pAVar11->FilterMap,filters[lVar9]), pAVar7 == (ALvoid *)0x0)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &context->LastError;
        goto LAB_004071a4;
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < n);
    if (0 < n) {
      uVar10 = 0;
      do {
        pAVar7 = RemoveUIntMapKey(&pAVar11->FilterMap,filters[uVar10]);
        if (pAVar7 != (ALvoid *)0x0) {
          iVar2 = *(int *)((long)pAVar7 + 0x50);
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
  goto LAB_004071bc;
LAB_004071b8:
  ClearExclusiveLocal();
  goto LAB_004071bc;
  while( true ) {
    cVar3 = '\x01';
    bVar4 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar4) {
      *pAVar1 = 0xa001;
      cVar3 = ExclusiveMonitorsStatus();
    }
    if (cVar3 == '\0') break;
LAB_004071a4:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_004071b8;
  }
LAB_004071bc:
  ALCcontext_DecRef(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406f8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x406f8c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x406f8c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x406f8c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x406f8c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x406f8c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x406f8c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x406f8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x406f94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 9 | `0x406f94` | **CBRANCH** | `` | `(ram, 0x407134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x406f98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 11 | `0x406f98` | **CBRANCH** | `` | `(ram, 0x407150, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x406f9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 13 | `0x406f9c` | **CBRANCH** | `` | `(ram, 0x4071bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x406fa0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x406fa0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x406fa4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x406fa8` | **INT_SEXT** | `(register, 0x40c8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 18 | `0x406fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x406fb0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x406fb0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x406fb0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x406fb0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x406fb0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x406fb0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x406fb0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x406fb0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x406fb0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x406fb0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x406fb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 30 | `0x406fb4` | **CBRANCH** | `` | `(ram, 0x406fc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x406fbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 32 | `0x406fbc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x406fbc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x406fbc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x406fbc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x406fbc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x406fbc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x406fbc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x406fc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x406fc0` | **CBRANCH** | `` | `(ram, 0x407184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x406fc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 42 | `0x406fc4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x406fc4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x406fc4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x406fc4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x406fc4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x406fc4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x406fc4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x406fcc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | Signed integer less-than (<) |
| 50 | `0x406fcc` | **CBRANCH** | `` | `(ram, 0x406fb0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x406fd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 52 | `0x406fd4` | **CBRANCH** | `` | `(ram, 0x4071bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x406fe0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 54 | `0x406fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x406fe8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x1000010c, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x406fe8` | **CAST** | `(unique, 0x1000010c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 57 | `0x406ff4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x406ff4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x406ff4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x406ff4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x406ff4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x406ff4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x406ff4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x406ff4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x406ff4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x406ff4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x406ffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4)` | Direct function call |
| 68 | `0x406ffc` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x406ffc` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x406ffc` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x406ffc` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x406ffc` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x406ffc` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x406ffc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x407004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x407004` | **CBRANCH** | `` | `(ram, 0x407124, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x407008` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x50, 8)` | Integer addition |
| 78 | `0x407008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x407008` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x407008` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 81 | `0x40700c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x40700c` | **COPY** | `(unique, 0x100000ea, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 83 | `0x407010` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x407010` | **CALLOTHER** | `(unique, 0x10000120, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 85 | `0x407010` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 86 | `0x407010` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 87 | `0x407010` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 88 | `0x407010` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x407010` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x407010` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000120, 1)` | Type cast without changing bit representation |
| 91 | `0x407014` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 92 | `0x407014` | **CBRANCH** | `` | `(ram, 0x40700c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 93 | `0x40701c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 94 | `0x40701c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x40701c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40701c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x40701c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x40701c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x40701c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x40701c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x407020` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x407020` | **COPY** | `(unique, 0x100000ee, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 103 | `0x407028` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 104 | `0x407028` | **CALLOTHER** | `(unique, 0x10000121, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x407028` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 106 | `0x407028` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 107 | `0x407028` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 108 | `0x407028` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x407028` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x407028` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000121, 1)` | Type cast without changing bit representation |
| 111 | `0x40702c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 112 | `0x40702c` | **CBRANCH** | `` | `(ram, 0x407020, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 113 | `0x407030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 114 | `0x407030` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000ee, 4), (unique, 0x100000ea, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x407030` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x407030` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x407030` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x407030` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x407030` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x407030` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x407030` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x407034` | **CBRANCH** | `` | `(ram, 0x40701c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x407038` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x407038` | **COPY** | `(unique, 0x100000e2, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 125 | `0x407040` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x407040` | **CALLOTHER** | `(unique, 0x10000122, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 127 | `0x407040` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 128 | `0x407040` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 129 | `0x407040` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x407040` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x407040` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x407040` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000122, 1)` | Type cast without changing bit representation |
| 133 | `0x407044` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 134 | `0x407044` | **CBRANCH** | `` | `(ram, 0x407038, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x40704c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 136 | `0x40704c` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x40704c` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x40704c` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x40704c` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x40704c` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x40704c` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x40704c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x407050` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x407050` | **COPY** | `(unique, 0x100000e6, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 145 | `0x407058` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 146 | `0x407058` | **CALLOTHER** | `(unique, 0x10000123, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 147 | `0x407058` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 148 | `0x407058` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 149 | `0x407058` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 150 | `0x407058` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x407058` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x407058` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000123, 1)` | Type cast without changing bit representation |
| 153 | `0x40705c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x40705c` | **CBRANCH** | `` | `(ram, 0x407050, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x407060` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 156 | `0x407060` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000e6, 4), (unique, 0x100000e2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x407060` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x407060` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x407060` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x407060` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x407060` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x407060` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x407060` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x407064` | **CBRANCH** | `` | `(ram, 0x40704c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 165 | `0x407068` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x407068` | **COPY** | `(unique, 0x100000de, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 167 | `0x40706c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer addition |
| 168 | `0x407070` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 169 | `0x407070` | **CALLOTHER** | `(unique, 0x10000124, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x407070` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 171 | `0x407070` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x407070` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x407070` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x10000102, 4), (unique, 0x10000106, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x407070` | **COPY** | `(unique, 0x10000102, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 175 | `0x407070` | **COPY** | `(unique, 0x10000106, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 176 | `0x407070` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000124, 1)` | Type cast without changing bit representation |
| 177 | `0x407074` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x407074` | **CBRANCH** | `` | `(ram, 0x407068, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x407078` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000de, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x407078` | **CBRANCH** | `` | `(ram, 0x4070ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 181 | `0x40707c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x40707c` | **COPY** | `(unique, 0x100000f2, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 183 | `0x407084` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 184 | `0x407084` | **CALLOTHER** | `(unique, 0x10000125, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 185 | `0x407084` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 186 | `0x407084` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 187 | `0x407084` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x407084` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x407084` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x407084` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000125, 1)` | Type cast without changing bit representation |
| 191 | `0x407088` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x407088` | **CBRANCH** | `` | `(ram, 0x40707c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 193 | `0x407090` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 194 | `0x407090` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x407090` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x407090` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x407090` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x407090` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x407090` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x407090` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x407094` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x407094` | **COPY** | `(unique, 0x100000f6, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 203 | `0x40709c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 204 | `0x40709c` | **CALLOTHER** | `(unique, 0x10000126, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x40709c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 206 | `0x40709c` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 207 | `0x40709c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 208 | `0x40709c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x40709c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x40709c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000126, 1)` | Type cast without changing bit representation |
| 211 | `0x4070a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 212 | `0x4070a0` | **CBRANCH** | `` | `(ram, 0x407094, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 213 | `0x4070a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 214 | `0x4070a4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000f6, 4), (unique, 0x100000f2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4070a4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4070a4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4070a4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4070a4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4070a4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4070a4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4070a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4070a8` | **CBRANCH** | `` | `(ram, 0x407090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x4070ac` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4070ac` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4070ac` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4070ac` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4070ac` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4070ac` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4070ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4070b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 231 | `0x4070b4` | **CALLOTHER** | `(unique, 0x10000127, 1)` | `(const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 232 | `0x4070b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4070b4` | **COPY** | `(ram, 0x9b4608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 234 | `0x4070b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x4070b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4070b4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4070b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000127, 1)` | Type cast without changing bit representation |
| 238 | `0x4070b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x4070b8` | **CBRANCH** | `` | `(ram, 0x4070ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 240 | `0x4070bc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x4070c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 242 | `0x4070c4` | **CALLOTHER** | `(unique, 0x10000128, 1)` | `(const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x4070c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 244 | `0x4070c4` | **COPY** | `(ram, 0x9b460c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x4070c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 246 | `0x4070c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4070c4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4070c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000128, 1)` | Type cast without changing bit representation |
| 249 | `0x4070c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 250 | `0x4070c8` | **CBRANCH** | `` | `(ram, 0x4070bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 251 | `0x4070d4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 252 | `0x4070d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (ram, 0x9b4614, 4)` | Unsigned integer less-than (<) |
| 253 | `0x4070dc` | **CBRANCH** | `` | `(ram, 0x4070f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 254 | `0x4070e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 255 | `0x4070e8` | **PTRADD** | `(unique, 0x22800, 8)` | `(ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x4070ec` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4070ec` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4070ec` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4070ec` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4070ec` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4070ec` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x4070ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4070f0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 264 | `0x4070f0` | **CALLOTHER** | `(unique, 0x10000129, 1)` | `(const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 265 | `0x4070f0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 266 | `0x4070f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x4070f0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x4070f0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4070f0` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4070f0` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4070f0` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4070f0` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4070f0` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4070f0` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4070f0` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4070f0` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4070f0` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4070f0` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4070f0` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4070f0` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4070f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4070f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4070f0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000129, 1)` | Type cast without changing bit representation |
| 284 | `0x4070f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 285 | `0x4070f4` | **CBRANCH** | `` | `(ram, 0x4070ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 286 | `0x4070f8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4070f8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4070f8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4070f8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4070f8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4070f8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4070f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4070fc` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9b4600, 4), (const, 0x1, 4)` | Integer subtraction |
| 294 | `0x4070fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x407100` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 296 | `0x407100` | **CALLOTHER** | `(unique, 0x1000012a, 1)` | `(const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x407100` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 298 | `0x407100` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 299 | `0x407100` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x407100` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(unique, 0x100000fa, 4), (unique, 0x100000fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x407100` | **COPY** | `(unique, 0x100000fa, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 302 | `0x407100` | **COPY** | `(unique, 0x100000fe, 4)` | `(unique, 0x7a800, 4)` | Direct copy/assignment of a value |
| 303 | `0x407100` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012a, 1)` | Type cast without changing bit representation |
| 304 | `0x407104` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x407104` | **CBRANCH** | `` | `(ram, 0x4070f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x407108` | **CBRANCH** | `` | `(ram, 0x40711c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x40710c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x407114` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 309 | `0x407114` | **CALLOTHER** | `(unique, 0x1000012b, 1)` | `(const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x407114` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 311 | `0x407114` | **COPY** | `(ram, 0x9b4610, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 312 | `0x407114` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 313 | `0x407114` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x407114` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x407114` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000012b, 1)` | Type cast without changing bit representation |
| 316 | `0x407118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 317 | `0x407118` | **CBRANCH** | `` | `(ram, 0x40710c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 318 | `0x40711c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x407120` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 320 | `0x407120` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x407120` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x407120` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x407120` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x407120` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x407120` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x407120` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x407124` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 328 | `0x407124` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x407124` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x407124` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x407124` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x407124` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x407124` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x407124` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x407128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40c0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x40712c` | **CBRANCH** | `` | `(ram, 0x406ff4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x40714c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 338 | `0x40714c` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 339 | `0x40714c` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 340 | `0x40714c` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 341 | `0x40714c` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 342 | `0x40714c` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 343 | `0x40714c` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 344 | `0x40714c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 345 | `0x40715c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 346 | `0x40715c` | **CBRANCH** | `` | `(ram, 0x407168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 347 | `0x407164` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 348 | `0x407164` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x407164` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x407164` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x407164` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x407164` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x407164` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x407164` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x407168` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x407168` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x407168` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x407168` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x407168` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x407168` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x407168` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x407168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x407170` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 364 | `0x407170` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x407170` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x407170` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x407170` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x407170` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x407170` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x407170` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x407174` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x407174` | **CBRANCH** | `` | `(ram, 0x4071b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 373 | `0x407178` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 374 | `0x407178` | **CALLOTHER** | `(unique, 0x1000010a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 375 | `0x407178` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 376 | `0x407178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 377 | `0x407178` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 378 | `0x407178` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x407178` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x407178` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x407178` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x407178` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x407178` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x407178` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x407178` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x407178` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x407178` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x407178` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x407178` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x407178` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x407178` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x407178` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x407178` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000010a, 1)` | Type cast without changing bit representation |
| 394 | `0x40717c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 395 | `0x40717c` | **CBRANCH** | `` | `(ram, 0x407170, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 396 | `0x407190` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 397 | `0x407190` | **CBRANCH** | `` | `(ram, 0x40719c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 398 | `0x407198` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 399 | `0x407198` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x407198` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x407198` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x407198` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x407198` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x407198` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x407198` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x40719c` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x40719c` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x40719c` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x40719c` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x40719c` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x40719c` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x40719c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x40719c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x4071a4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 415 | `0x4071a4` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x4071a4` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x4071a4` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x4071a4` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x4071a4` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x4071a4` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x4071a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4071a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x4071a8` | **CBRANCH** | `` | `(ram, 0x4071b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 424 | `0x4071ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 425 | `0x4071ac` | **CALLOTHER** | `(unique, 0x1000010b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 426 | `0x4071ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 427 | `0x4071ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 428 | `0x4071ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 429 | `0x4071ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x4071ac` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4071ac` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x4071ac` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4071ac` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x4071ac` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4071ac` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x4071ac` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4071ac` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x4071ac` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4071ac` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x4071ac` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4071ac` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x4071ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4071ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4071ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000010b, 1)` | Type cast without changing bit representation |
| 445 | `0x4071b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 446 | `0x4071b0` | **CBRANCH** | `` | `(ram, 0x4071a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 447 | `0x4071b8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 448 | `0x4071b8` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4071b8` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4071b8` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4071b8` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4071b8` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4071b8` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4071b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4071bc` | **MULTIEQUAL** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4071bc` | **MULTIEQUAL** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4071bc` | **MULTIEQUAL** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4071bc` | **MULTIEQUAL** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4071bc` | **MULTIEQUAL** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4071bc` | **MULTIEQUAL** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x4071bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x4071d8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 463 | `0x4071d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 464 | `0x4071d8` | **INDIRECT** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4071d8` | **COPY** | `(ram, 0x9b4600, 4)` | `(ram, 0x9b4600, 4)` | Direct copy/assignment of a value |
| 466 | `0x4071d8` | **INDIRECT** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4071d8` | **COPY** | `(ram, 0x9b4608, 4)` | `(ram, 0x9b4608, 4)` | Direct copy/assignment of a value |
| 468 | `0x4071d8` | **INDIRECT** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4071d8` | **COPY** | `(ram, 0x9b460c, 4)` | `(ram, 0x9b460c, 4)` | Direct copy/assignment of a value |
| 470 | `0x4071d8` | **INDIRECT** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4071d8` | **COPY** | `(ram, 0x9b4610, 4)` | `(ram, 0x9b4610, 4)` | Direct copy/assignment of a value |
| 472 | `0x4071d8` | **INDIRECT** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4071d8` | **COPY** | `(ram, 0x9b4614, 4)` | `(ram, 0x9b4614, 4)` | Direct copy/assignment of a value |
| 474 | `0x4071d8` | **INDIRECT** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4071d8` | **COPY** | `(ram, 0x9b4618, 8)` | `(ram, 0x9b4618, 8)` | Direct copy/assignment of a value |
| 476 | `0x4071d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4071d8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| iVar2 | (unique, 0x48f00, 4) | ? | — | 149 | 300 | 151 |
| pAVar1 | (unique, 0x22800, 8) | ? | — | 331 | 1981 | 1650 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 559 | 1982 | 1423 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 525 | 1983 | 1458 |
| pAVar11 | (register, 0x40c0, 8) | ? | — | 58 | 1979 | 1921 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 390 | 1364 | 974 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 390 | 1980 | 1590 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 119 | 1364 | 1245 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 84 | 1366 | 1282 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 84 | 1978 | 1894 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 59 | 1366 | 1307 |
| AVar8 | (unique, 0x100000e2, 4) | ? | — | 1410 | 1985 | 575 |
| AVar8 | (unique, 0x100000e6, 4) | ? | — | 1410 | 1986 | 576 |
| AVar8 | (unique, 0x100000ea, 4) | ? | — | 1403 | 1987 | 584 |
| AVar8 | (unique, 0x100000ee, 4) | ? | — | 1403 | 1988 | 585 |
| AVar8 | (unique, 0x100000f2, 4) | ? | — | 1416 | 1989 | 573 |
| AVar8 | (unique, 0x100000f6, 4) | ? | — | 1416 | 1990 | 574 |
| AVar8 | (register, 0x4040, 4) | ? | — | 168 | 1403 | 1235 |
| AVar8 | (register, 0x4040, 4) | ? | — | 198 | 1410 | 1212 |
| AVar8 | (register, 0x4040, 4) | ? | — | 248 | 1416 | 1168 |
| pAVar7 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| pAVar7 | (register, 0x4000, 8) | ? | — | 144 | 1998 | 1854 |
| context | (register, 0x4000, 8) | ? | — | 46 | 1983 | 1937 |
| RVar6 | (unique, 0x7a800, 4) | ? | — | 344 | 1992 | 1648 |
| RVar6 | (unique, 0x100000de, 4) | ? | — | 222 | 1984 | 1762 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 300 | 315 | 15 |
| n | (register, 0x4000, 4) | ? | — | 52 | 1997 | 1945 |
| filters | (register, 0x4008, 8) | ? | — | 1978 | 1980 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| n | typedef ALsizei int | 1 |
| filters | ALuint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar3 | (unique, 0x71f00, 1) | 0x407178 | INT_NOTEQUAL@0x40717c |
| cVar3 | (unique, 0x71f00, 1) | 0x4071ac | INT_EQUAL@0x4071b0 |
| cVar3 | (unique, 0x71f00, 1) | 0x407010 | INT_NOTEQUAL@0x407014 |
| cVar3 | (unique, 0x71f00, 1) | 0x407028 | INT_NOTEQUAL@0x40702c |
| cVar3 | (unique, 0x71f00, 1) | 0x407040 | INT_NOTEQUAL@0x407044 |
| cVar3 | (unique, 0x71f00, 1) | 0x407058 | INT_NOTEQUAL@0x40705c |
| cVar3 | (unique, 0x71f00, 1) | 0x407070 | INT_NOTEQUAL@0x407074 |
| cVar3 | (unique, 0x71f00, 1) | 0x407084 | INT_NOTEQUAL@0x407088 |
| cVar3 | (unique, 0x71f00, 1) | 0x40709c | INT_NOTEQUAL@0x4070a0 |
| cVar3 | (unique, 0x71f00, 1) | 0x4070b4 | INT_NOTEQUAL@0x4070b8 |
| cVar3 | (unique, 0x71f00, 1) | 0x4070c4 | INT_NOTEQUAL@0x4070c8 |
| cVar3 | (unique, 0x71f00, 1) | 0x4070f0 | INT_NOTEQUAL@0x4070f4 |
| cVar3 | (unique, 0x71f00, 1) | 0x407100 | INT_NOTEQUAL@0x407104 |
| cVar3 | (unique, 0x71f00, 1) | 0x407114 | INT_NOTEQUAL@0x407118 |
| uVar10 | (register, 0x40b8, 8) | 0x406ff4 | PTRADD@0x406ff4, INT_ADD@0x407124 |
| lVar9 | (register, 0x40b8, 8) | 0x406fb0 | PTRADD@0x406fb0, INT_ADD@0x406fc4 |
| AVar8 | (register, 0x4040, 4) | 0x407030 | INT_EQUAL@0x407030 |
| AVar8 | (register, 0x4040, 4) | 0x407060 | INT_EQUAL@0x407060 |
| AVar8 | (register, 0x4040, 4) | 0x4070a4 | INT_EQUAL@0x4070a4 |

### SSA Def-Use Graph

Nodes: 84 | Edges: 189

## Decompiler AST

Nodes: 1033 | Edges: 1032

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x406f68 | — |
| block_1 | BlockNode | B1 | 0x407134 | — |
| block_2 | BlockNode | B2 | 0x406f98 | — |
| block_3 | BlockNode | B3 | 0x407150 | — |
| block_4 | BlockNode | B4 | 0x407160 | — |
| block_5 | BlockNode | B5 | 0x407168 | — |
| block_6 | BlockNode | B6 | 0x407170 | — |
| block_7 | BlockNode | B7 | 0x407178 | — |
| block_8 | BlockNode | B8 | 0x407178 | — |
| block_9 | BlockNode | B9 | 0x407178 | — |
| block_10 | BlockNode | B10 | 0x406f9c | — |
| block_11 | BlockNode | B11 | 0x406fa0 | — |
| block_12 | BlockNode | B12 | 0x406fb0 | — |
| block_13 | BlockNode | B13 | 0x406fb8 | — |
| block_14 | BlockNode | B14 | 0x407184 | — |
| block_15 | BlockNode | B15 | 0x407194 | — |
| block_16 | BlockNode | B16 | 0x40719c | — |
| block_17 | BlockNode | B17 | 0x4071a4 | — |
| block_18 | BlockNode | B18 | 0x4071b8 | — |
| block_19 | BlockNode | B19 | 0x4071ac | — |
| block_20 | BlockNode | B20 | 0x4071ac | — |
| block_21 | BlockNode | B21 | 0x4071ac | — |
| block_22 | BlockNode | B22 | 0x406fc4 | — |
| block_23 | BlockNode | B23 | 0x406fd0 | — |
| block_24 | BlockNode | B24 | 0x406fd8 | — |
| block_25 | BlockNode | B25 | 0x406ff4 | — |
| block_26 | BlockNode | B26 | 0x407008 | — |
| block_27 | BlockNode | B27 | 0x40700c | — |
| block_28 | BlockNode | B28 | 0x407010 | — |
| block_29 | BlockNode | B29 | 0x407010 | — |
| block_30 | BlockNode | B30 | 0x407030 | — |
| block_31 | BlockNode | B31 | 0x40701c | — |
| block_32 | BlockNode | B32 | 0x407020 | — |
| block_33 | BlockNode | B33 | 0x407028 | — |
| block_34 | BlockNode | B34 | 0x407028 | — |
| block_35 | BlockNode | B35 | 0x407038 | — |
| block_36 | BlockNode | B36 | 0x407040 | — |
| block_37 | BlockNode | B37 | 0x407040 | — |
| block_38 | BlockNode | B38 | 0x407060 | — |
| block_39 | BlockNode | B39 | 0x40704c | — |
| block_40 | BlockNode | B40 | 0x407050 | — |
| block_41 | BlockNode | B41 | 0x407058 | — |
| block_42 | BlockNode | B42 | 0x407058 | — |
| block_43 | BlockNode | B43 | 0x407068 | — |
| block_44 | BlockNode | B44 | 0x407070 | — |
| block_45 | BlockNode | B45 | 0x407070 | — |
| block_46 | BlockNode | B46 | 0x407078 | — |
| block_47 | BlockNode | B47 | 0x40707c | — |
| block_48 | BlockNode | B48 | 0x407084 | — |
| block_49 | BlockNode | B49 | 0x407084 | — |
| block_50 | BlockNode | B50 | 0x4070a4 | — |
| block_51 | BlockNode | B51 | 0x407090 | — |
| block_52 | BlockNode | B52 | 0x407094 | — |
| block_53 | BlockNode | B53 | 0x40709c | — |
| block_54 | BlockNode | B54 | 0x40709c | — |
| block_55 | BlockNode | B55 | 0x4070ac | — |
| block_56 | BlockNode | B56 | 0x4070b4 | — |
| block_57 | BlockNode | B57 | 0x4070b4 | — |
| block_58 | BlockNode | B58 | 0x4070bc | — |
| block_59 | BlockNode | B59 | 0x4070c4 | — |
| block_60 | BlockNode | B60 | 0x4070c4 | — |
| block_61 | BlockNode | B61 | 0x4070cc | — |
| block_62 | BlockNode | B62 | 0x4070e0 | — |
| block_63 | BlockNode | B63 | 0x4070ec | — |
| block_64 | BlockNode | B64 | 0x4070f0 | — |
| block_65 | BlockNode | B65 | 0x4070f0 | — |
| block_66 | BlockNode | B66 | 0x4070f8 | — |
| block_67 | BlockNode | B67 | 0x407100 | — |
| block_68 | BlockNode | B68 | 0x407100 | — |
| block_69 | BlockNode | B69 | 0x407108 | — |
| block_70 | BlockNode | B70 | 0x40710c | — |
| block_71 | BlockNode | B71 | 0x407114 | — |
| block_72 | BlockNode | B72 | 0x407114 | — |
| block_73 | BlockNode | B73 | 0x40711c | — |
| block_74 | BlockNode | B74 | 0x407124 | — |
| block_75 | BlockNode | B75 | 0x4071bc | — |
| stmt_0 | StmtNode | call | 0x406f8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x406f8c | 1 |
| expr_3 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x2e, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x406f8c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x2e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x406f8c | 3 |
| expr_7 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x2e, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x406f8c | 4 |
| expr_9 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x2e, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x406f8c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x2e, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x406f8c | 6 |
| expr_13 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x2e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x406f8c | 7 |
| expr_15 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x406f94 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x406f94 | 9 |
| expr_19 | ExprNode | None (ram, 0x407134, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x406f98 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x406f98 | 11 |
| expr_23 | ExprNode | None (ram, 0x407150, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x406f9c | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x406f9c | 13 |
| expr_27 | ExprNode | None (ram, 0x4071bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | load | 0x406fa0 | 14 |
| expr_29 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x406fa0 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x406fa4 | 16 |
| expr_33 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x406fa8 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x406fac | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0xb8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x406fb0 | 19 |
| expr_39 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x406fb0 | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x406fb0 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x406fb0 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x406fb0 | 23 |
| expr_47 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x406fb0 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x406fb0 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x406fb0 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x406fb0 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x406fb0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_58 | StmtNode | assignment | 0x406fb4 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x49a00, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x406fb4 | 30 |
| expr_61 | ExprNode | None (ram, 0x406fc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | call | 0x406fbc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_64 | StmtNode | assignment | 0x406fbc | 32 |
| expr_65 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x4e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x406fbc | 33 |
| expr_67 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x4e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x406fbc | 34 |
| expr_69 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x4e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x406fbc | 35 |
| expr_71 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x406fbc | 36 |
| expr_73 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x406fbc | 37 |
| expr_75 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x4e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x406fbc | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x4e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x406fc0 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x406fc0 | 40 |
| expr_81 | ExprNode | None (ram, 0x407184, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x406fc4 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x406fc4 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x406fc4 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x406fc4 | 44 |
| expr_89 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x406fc4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x406fc4 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x406fc4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x406fc4 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x406fcc | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40c8, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x406fcc | 50 |
| expr_101 | ExprNode | None (ram, 0x406fb0, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x406fd4 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x406fd4 | 52 |
| expr_105 | ExprNode | None (ram, 0x4071bc, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x406fe0 | 53 |
| expr_107 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x406fe4 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0xb8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x406fe8 | 55 |
| expr_111 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000010c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x406fe8 | 56 |
| expr_113 | ExprNode | (unique, 0x1000010c, 4) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | load | 0x406ff4 | 57 |
| expr_115 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x406ff4 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x406ff4 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x406ff4 | 60 |
| expr_121 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x406ff4 | 61 |
| expr_123 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x406ff4 | 62 |
| expr_125 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x406ff4 | 63 |
| expr_127 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x406ff4 | 64 |
| expr_129 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x406ff4 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x406ff4 | 66 |
| expr_133 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4... | — | — |
| stmt_134 | StmtNode | call | 0x406ffc | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49... | — | — |
| stmt_136 | StmtNode | assignment | 0x406ffc | 68 |
| expr_137 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x406ffc | 69 |
| expr_139 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x90, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x406ffc | 70 |
| expr_141 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x90, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x406ffc | 71 |
| expr_143 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x90, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x406ffc | 72 |
| expr_145 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x90, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x406ffc | 73 |
| expr_147 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x90, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x406ffc | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x90, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x407004 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x407004 | 76 |
| expr_153 | ExprNode | None (ram, 0x407124, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x407008 | 77 |
| expr_155 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x50, 8) | — | — |
| stmt_156 | StmtNode | load | 0x407008 | 78 |
| expr_157 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x407008 | 79 |
| expr_159 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x407008 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x40700c | 81 |
| expr_163 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x40700c | 82 |
| expr_165 | ExprNode | (unique, 0x100000ea, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x407010 | 83 |
| expr_167 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | call | 0x407010 | 84 |
| expr_169 | ExprNode | (unique, 0x10000120, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x407010 | 85 |
| expr_171 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x407010 | 86 |
| expr_173 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | call | 0x407010 | 87 |
| expr_175 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x407010 | 88 |
| expr_177 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x407010 | 89 |
| expr_179 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x407010 | 90 |
| expr_181 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000120, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x407014 | 91 |
| expr_183 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x407014 | 92 |
| expr_185 | ExprNode | None (ram, 0x40700c, 1), (unique, 0x31300, 1) | — | — |
| stmt_186 | StmtNode | call | 0x40701c | 93 |
| expr_187 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x40701c | 94 |
| expr_189 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1e7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40701c | 95 |
| expr_191 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1e7, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40701c | 96 |
| expr_193 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1e7, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40701c | 97 |
| expr_195 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1e7, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x40701c | 98 |
| expr_197 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1e7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x40701c | 99 |
| expr_199 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1e7, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x40701c | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1e7, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x407020 | 101 |
| expr_203 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x407020 | 102 |
| expr_205 | ExprNode | (unique, 0x100000ee, 4) (ram, 0x9b460c, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x407028 | 103 |
| expr_207 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_208 | StmtNode | call | 0x407028 | 104 |
| expr_209 | ExprNode | (unique, 0x10000121, 1) (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x407028 | 105 |
| expr_211 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x407028 | 106 |
| expr_213 | ExprNode | (ram, 0x9b460c, 4) (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | call | 0x407028 | 107 |
| expr_215 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x407028 | 108 |
| expr_217 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x407028 | 109 |
| expr_219 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x407028 | 110 |
| expr_221 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000121, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x40702c | 111 |
| expr_223 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | branch | 0x40702c | 112 |
| expr_225 | ExprNode | None (ram, 0x407020, 1), (unique, 0x31300, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x407030 | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x407030 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (unique, 0x100000ee, 4), (unique, 0x100000ea, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x407030 | 115 |
| expr_231 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x407030 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x407030 | 117 |
| expr_235 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x407030 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x407030 | 119 |
| expr_239 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x407030 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x407030 | 121 |
| expr_243 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x407034 | 122 |
| expr_245 | ExprNode | None (ram, 0x40701c, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x407038 | 123 |
| expr_247 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x407038 | 124 |
| expr_249 | ExprNode | (unique, 0x100000e2, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x407040 | 125 |
| expr_251 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | call | 0x407040 | 126 |
| expr_253 | ExprNode | (unique, 0x10000122, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x407040 | 127 |
| expr_255 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x407040 | 128 |
| expr_257 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_258 | StmtNode | call | 0x407040 | 129 |
| expr_259 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x407040 | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x407040 | 131 |
| expr_263 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x407040 | 132 |
| expr_265 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000122, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x407044 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x407044 | 134 |
| expr_269 | ExprNode | None (ram, 0x407038, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | call | 0x40704c | 135 |
| expr_271 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x40704c | 136 |
| expr_273 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1d3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x40704c | 137 |
| expr_275 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1d3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x40704c | 138 |
| expr_277 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1d3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x40704c | 139 |
| expr_279 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1d3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x40704c | 140 |
| expr_281 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1d3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x40704c | 141 |
| expr_283 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1d3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x40704c | 142 |
| expr_285 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1d3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x407050 | 143 |
| expr_287 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x407050 | 144 |
| expr_289 | ExprNode | (unique, 0x100000e6, 4) (ram, 0x9b4608, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x407058 | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | call | 0x407058 | 146 |
| expr_293 | ExprNode | (unique, 0x10000123, 1) (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x407058 | 147 |
| expr_295 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x407058 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4608, 4) (const, 0x1, 4) | — | — |
| stmt_298 | StmtNode | call | 0x407058 | 149 |
| expr_299 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x407058 | 150 |
| expr_301 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x407058 | 151 |
| expr_303 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x407058 | 152 |
| expr_305 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000123, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x40705c | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x40705c | 154 |
| expr_309 | ExprNode | None (ram, 0x407050, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x407060 | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x407060 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 4) (unique, 0x100000e6, 4), (unique, 0x100000e2, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x407060 | 157 |
| expr_315 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x407060 | 158 |
| expr_317 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x407060 | 159 |
| expr_319 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x407060 | 160 |
| expr_321 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x407060 | 161 |
| expr_323 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x407060 | 162 |
| expr_325 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x407060 | 163 |
| expr_327 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x407064 | 164 |
| expr_329 | ExprNode | None (ram, 0x40704c, 1), (register, 0x108, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x407068 | 165 |
| expr_331 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x407068 | 166 |
| expr_333 | ExprNode | (unique, 0x100000de, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x40706c | 167 |
| expr_335 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9b4600, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x407070 | 168 |
| expr_337 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | call | 0x407070 | 169 |
| expr_339 | ExprNode | (unique, 0x10000124, 1) (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x407070 | 170 |
| expr_341 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_342 | StmtNode | call | 0x407070 | 171 |
| expr_343 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x407070 | 172 |
| expr_345 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x407070 | 173 |
| expr_347 | ExprNode | (ram, 0x9b4600, 4) (unique, 0x10000102, 4), (unique, 0x10000106, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x407070 | 174 |
| expr_349 | ExprNode | (unique, 0x10000102, 4) (ram, 0x9b4600, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x407070 | 175 |
| expr_351 | ExprNode | (unique, 0x10000106, 4) (unique, 0x22f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x407070 | 176 |
| expr_353 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000124, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x407074 | 177 |
| expr_355 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x407074 | 178 |
| expr_357 | ExprNode | None (ram, 0x407068, 1), (unique, 0x31300, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x407078 | 179 |
| expr_359 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000de, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x407078 | 180 |
| expr_361 | ExprNode | None (ram, 0x4070ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x40707c | 181 |
| expr_363 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x40707c | 182 |
| expr_365 | ExprNode | (unique, 0x100000f2, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x407084 | 183 |
| expr_367 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | call | 0x407084 | 184 |
| expr_369 | ExprNode | (unique, 0x10000125, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x407084 | 185 |
| expr_371 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x407084 | 186 |
| expr_373 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_374 | StmtNode | call | 0x407084 | 187 |
| expr_375 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x407084 | 188 |
| expr_377 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x407084 | 189 |
| expr_379 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x407084 | 190 |
| expr_381 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000125, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x407088 | 191 |
| expr_383 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x407088 | 192 |
| expr_385 | ExprNode | None (ram, 0x40707c, 1), (unique, 0x31300, 1) | — | — |
| stmt_386 | StmtNode | call | 0x407090 | 193 |
| expr_387 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x407090 | 194 |
| expr_389 | ExprNode | (ram, 0x9b4600, 4) (ram, 0x9b4600, 4), (const, 0x1bf, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x407090 | 195 |
| expr_391 | ExprNode | (ram, 0x9b4608, 4) (ram, 0x9b4608, 4), (const, 0x1bf, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x407090 | 196 |
| expr_393 | ExprNode | (ram, 0x9b460c, 4) (ram, 0x9b460c, 4), (const, 0x1bf, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x407090 | 197 |
| expr_395 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (const, 0x1bf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x407090 | 198 |
| expr_397 | ExprNode | (ram, 0x9b4614, 4) (ram, 0x9b4614, 4), (const, 0x1bf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x407090 | 199 |
| expr_399 | ExprNode | (ram, 0x9b4618, 8) (ram, 0x9b4618, 8), (const, 0x1bf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x407090 | 200 |
| expr_401 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x407094 | 201 |
| expr_403 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x407094 | 202 |
| expr_405 | ExprNode | (unique, 0x100000f6, 4) (ram, 0x9b4610, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x40709c | 203 |
| expr_407 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_408 | StmtNode | call | 0x40709c | 204 |
| expr_409 | ExprNode | (unique, 0x10000126, 1) (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x40709c | 205 |
| expr_411 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x40709c | 206 |
| expr_413 | ExprNode | (ram, 0x9b4610, 4) (const, 0x1, 4) | — | — |
| stmt_414 | StmtNode | call | 0x40709c | 207 |
| expr_415 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x40709c | 208 |
| expr_417 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x40709c | 209 |
| expr_419 | ExprNode | (ram, 0x9b4610, 4) (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x40709c | 210 |
| expr_421 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000126, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4070a0 | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x406f8c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x406f8c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x2e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x2e, 4) | inferred |
| 2 | 0x406f8c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x2e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x2e, 4) | inferred |
| 3 | 0x406f8c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x2e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x2e, 4) | inferred |
| 4 | 0x406f8c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x2e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x2e, 4) | inferred |
| 5 | 0x406f8c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x2e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x2e, 4) | inferred |
| 6 | 0x406f8c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x2e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x2e, 4) | inferred |
| 7 | 0x406f8c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e, 4) | inferred |
| 8 | 0x406f94 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x406f94 | if ((unique, 0x31600, 1)) goto (ram, 0x407134, 1) |  | (ram, 0x407134, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x406f98 | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x406f98 | if ((unique, 0x30c00, 1)) goto (ram, 0x407150, 1) |  | (ram, 0x407150, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x406f9c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x406f9c | if ((unique, 0x31500, 1)) goto (ram, 0x4071bc, 1) |  | (ram, 0x4071bc, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x406fa0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x406fa0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x406fa4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x406fa8 | (register, 0x40c8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40c8, 8) | (register, 0x4000, 4) | inferred |
| 18 | 0x406fac | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0xb8, 8) | inferred |
| 19 | 0x406fb0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x406fb0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x406fb0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 22 | 0x406fb0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 23 | 0x406fb0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 24 | 0x406fb0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 25 | 0x406fb0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 26 | 0x406fb0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 27 | 0x406fb0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x406fb0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 29 | 0x406fb4 | (unique, 0x31500, 1) = int_notequal((unique, 0x49a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49a00, 4), (const, 0x0, 4) | inferred |
| 30 | 0x406fb4 | if ((unique, 0x31500, 1)) goto (ram, 0x406fc4, 1) |  | (ram, 0x406fc4, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x406fbc | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 32 | 0x406fbc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x4e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x4e, 4) | inferred |
| 33 | 0x406fbc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x4e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x4e, 4) | inferred |
| 34 | 0x406fbc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x4e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x4e, 4) | inferred |
| 35 | 0x406fbc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x4e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x4e, 4) | inferred |
| 36 | 0x406fbc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x4e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x4e, 4) | inferred |
| 37 | 0x406fbc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x4e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x4e, 4) | inferred |
| 38 | 0x406fbc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4e, 4) | inferred |
| 39 | 0x406fc0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x406fc0 | if ((unique, 0x31600, 1)) goto (ram, 0x407184, 1) |  | (ram, 0x407184, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x406fc4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 42 | 0x406fc4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 43 | 0x406fc4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 44 | 0x406fc4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 45 | 0x406fc4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 46 | 0x406fc4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 47 | 0x406fc4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 48 | 0x406fc4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x406fcc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40c8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40c8, 8) | inferred |
| 50 | 0x406fcc | if ((unique, 0x2400, 1)) goto (ram, 0x406fb0, 1) |  | (ram, 0x406fb0, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x406fd4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 52 | 0x406fd4 | if ((unique, 0x2400, 1)) goto (ram, 0x4071bc, 1) |  | (ram, 0x4071bc, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x406fe0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 54 | 0x406fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0xb8, 8) | inferred |
| 55 | 0x406fe8 | (register, 0x40c0, 8) = int_zext((unique, 0x1000010c, 4)) | (register, 0x40c0, 8) | (unique, 0x1000010c, 4) | inferred |
| 56 | 0x406fe8 | (unique, 0x1000010c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000010c, 4) | (register, 0x4000, 4) | inferred |
| 57 | 0x406ff4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x406ff4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 59 | 0x406ff4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 60 | 0x406ff4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 61 | 0x406ff4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 62 | 0x406ff4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 63 | 0x406ff4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 64 | 0x406ff4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 65 | 0x406ff4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x406ff4 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x4, 8) | inferred |
| 67 | 0x406ffc | (register, 0x4000, 8) = (ram, 0x3ed044, 8)((unique, 0x23700, 8), (unique, 0x49a00, 4)) | (register, 0x4000, 8) | (ram, 0x3ed044, 8), (unique, 0x23700, 8), (unique, 0x49a00, 4) | inferred |
| 68 | 0x406ffc | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x90, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x90, 4) | inferred |
| 69 | 0x406ffc | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x90, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x90, 4) | inferred |
| 70 | 0x406ffc | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x90, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x90, 4) | inferred |
| 71 | 0x406ffc | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x90, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x90, 4) | inferred |
| 72 | 0x406ffc | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x90, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x90, 4) | inferred |
| 73 | 0x406ffc | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x90, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x90, 4) | inferred |
| 74 | 0x406ffc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90, 4) | inferred |
| 75 | 0x407004 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x407004 | if ((unique, 0x31600, 1)) goto (ram, 0x407124, 1) |  | (ram, 0x407124, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x407008 | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x50, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x50, 8) | exact |
| 78 | 0x407008 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x407008 | (unique, 0x10000110, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x407008 | (unique, 0xc000, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8) | inferred |
| 81 | 0x40700c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 82 | 0x40700c | (unique, 0x100000ea, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000ea, 4) | (ram, 0x9b460c, 4) | inferred |
| 83 | 0x407010 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x407010 | (unique, 0x10000120, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000120, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 85 | 0x407010 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 86 | 0x407010 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 87 | 0x407010 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 88 | 0x407010 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 89 | 0x407010 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 90 | 0x407010 | (unique, 0x72200, 1) = cast((unique, 0x10000120, 1)) | (unique, 0x72200, 1) | (unique, 0x10000120, 1) | inferred |
| 91 | 0x407014 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 92 | 0x407014 | if ((unique, 0x31300, 1)) goto (ram, 0x40700c, 1) |  | (ram, 0x40700c, 1), (unique, 0x31300, 1) | inferred |
| 93 | 0x40701c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 94 | 0x40701c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1e7, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1e7, 4) | inferred |
| 95 | 0x40701c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1e7, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1e7, 4) | inferred |
| 96 | 0x40701c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1e7, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1e7, 4) | inferred |
| 97 | 0x40701c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1e7, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1e7, 4) | inferred |
| 98 | 0x40701c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1e7, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1e7, 4) | inferred |
| 99 | 0x40701c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1e7, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1e7, 4) | inferred |
| 100 | 0x40701c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e7, 4) | inferred |
| 101 | 0x407020 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 102 | 0x407020 | (unique, 0x100000ee, 4) = copy((ram, 0x9b460c, 4)) | (unique, 0x100000ee, 4) | (ram, 0x9b460c, 4) | inferred |
| 103 | 0x407028 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 104 | 0x407028 | (unique, 0x10000121, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000121, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 105 | 0x407028 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 106 | 0x407028 | (ram, 0x9b460c, 4) = copy((const, 0x1, 4)) | (ram, 0x9b460c, 4) | (const, 0x1, 4) | inferred |
| 107 | 0x407028 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 108 | 0x407028 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 109 | 0x407028 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 110 | 0x407028 | (unique, 0x72200, 1) = cast((unique, 0x10000121, 1)) | (unique, 0x72200, 1) | (unique, 0x10000121, 1) | inferred |
| 111 | 0x40702c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 112 | 0x40702c | if ((unique, 0x31300, 1)) goto (ram, 0x407020, 1) |  | (ram, 0x407020, 1), (unique, 0x31300, 1) | inferred |
| 113 | 0x407030 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 114 | 0x407030 | (register, 0x4040, 4) = phi((unique, 0x100000ee, 4), (unique, 0x100000ea, 4)) | (register, 0x4040, 4) | (unique, 0x100000ee, 4), (unique, 0x100000ea, 4) | inferred |
| 115 | 0x407030 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 116 | 0x407030 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 117 | 0x407030 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 118 | 0x407030 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 119 | 0x407030 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 120 | 0x407030 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 121 | 0x407030 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 122 | 0x407034 | if ((register, 0x108, 1)) goto (ram, 0x40701c, 1) |  | (ram, 0x40701c, 1), (register, 0x108, 1) | inferred |
| 123 | 0x407038 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 124 | 0x407038 | (unique, 0x100000e2, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000e2, 4) | (ram, 0x9b4608, 4) | inferred |
| 125 | 0x407040 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x407040 | (unique, 0x10000122, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000122, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 127 | 0x407040 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 128 | 0x407040 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 129 | 0x407040 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 130 | 0x407040 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 131 | 0x407040 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 132 | 0x407040 | (unique, 0x72200, 1) = cast((unique, 0x10000122, 1)) | (unique, 0x72200, 1) | (unique, 0x10000122, 1) | inferred |
| 133 | 0x407044 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 134 | 0x407044 | if ((unique, 0x31300, 1)) goto (ram, 0x407038, 1) |  | (ram, 0x407038, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x40704c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 136 | 0x40704c | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1d3, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1d3, 4) | inferred |
| 137 | 0x40704c | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1d3, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1d3, 4) | inferred |
| 138 | 0x40704c | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1d3, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1d3, 4) | inferred |
| 139 | 0x40704c | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1d3, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1d3, 4) | inferred |
| 140 | 0x40704c | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1d3, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1d3, 4) | inferred |
| 141 | 0x40704c | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1d3, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1d3, 4) | inferred |
| 142 | 0x40704c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d3, 4) | inferred |
| 143 | 0x407050 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 144 | 0x407050 | (unique, 0x100000e6, 4) = copy((ram, 0x9b4608, 4)) | (unique, 0x100000e6, 4) | (ram, 0x9b4608, 4) | inferred |
| 145 | 0x407058 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 146 | 0x407058 | (unique, 0x10000123, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000123, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 147 | 0x407058 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 148 | 0x407058 | (ram, 0x9b4608, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4608, 4) | (const, 0x1, 4) | inferred |
| 149 | 0x407058 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 150 | 0x407058 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 151 | 0x407058 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 152 | 0x407058 | (unique, 0x72200, 1) = cast((unique, 0x10000123, 1)) | (unique, 0x72200, 1) | (unique, 0x10000123, 1) | inferred |
| 153 | 0x40705c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 154 | 0x40705c | if ((unique, 0x31300, 1)) goto (ram, 0x407050, 1) |  | (ram, 0x407050, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x407060 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 156 | 0x407060 | (register, 0x4040, 4) = phi((unique, 0x100000e6, 4), (unique, 0x100000e2, 4)) | (register, 0x4040, 4) | (unique, 0x100000e6, 4), (unique, 0x100000e2, 4) | inferred |
| 157 | 0x407060 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 158 | 0x407060 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 159 | 0x407060 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 160 | 0x407060 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 161 | 0x407060 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 162 | 0x407060 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 163 | 0x407060 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 164 | 0x407064 | if ((register, 0x108, 1)) goto (ram, 0x40704c, 1) |  | (ram, 0x40704c, 1), (register, 0x108, 1) | inferred |
| 165 | 0x407068 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 166 | 0x407068 | (unique, 0x100000de, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000de, 4) | (ram, 0x9b4600, 4) | inferred |
| 167 | 0x40706c | (unique, 0x22f00, 4) = (ram, 0x9b4600, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 168 | 0x407070 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 169 | 0x407070 | (unique, 0x10000124, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x10000124, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 170 | 0x407070 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 171 | 0x407070 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 172 | 0x407070 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 173 | 0x407070 | (ram, 0x9b4600, 4) = phi((unique, 0x10000102, 4), (unique, 0x10000106, 4)) | (ram, 0x9b4600, 4) | (unique, 0x10000102, 4), (unique, 0x10000106, 4) | inferred |
| 174 | 0x407070 | (unique, 0x10000102, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x10000102, 4) | (ram, 0x9b4600, 4) | inferred |
| 175 | 0x407070 | (unique, 0x10000106, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000106, 4) | (unique, 0x22f00, 4) | inferred |
| 176 | 0x407070 | (unique, 0x72200, 1) = cast((unique, 0x10000124, 1)) | (unique, 0x72200, 1) | (unique, 0x10000124, 1) | inferred |
| 177 | 0x407074 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 178 | 0x407074 | if ((unique, 0x31300, 1)) goto (ram, 0x407068, 1) |  | (ram, 0x407068, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x407078 | (unique, 0x31300, 1) = int_equal((unique, 0x100000de, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x100000de, 4), (const, 0x0, 4) | inferred |
| 180 | 0x407078 | if ((unique, 0x31300, 1)) goto (ram, 0x4070ac, 1) |  | (ram, 0x4070ac, 1), (unique, 0x31300, 1) | inferred |
| 181 | 0x40707c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 182 | 0x40707c | (unique, 0x100000f2, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000f2, 4) | (ram, 0x9b4610, 4) | inferred |
| 183 | 0x407084 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 184 | 0x407084 | (unique, 0x10000125, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000125, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 185 | 0x407084 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 186 | 0x407084 | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 187 | 0x407084 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 188 | 0x407084 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 189 | 0x407084 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 190 | 0x407084 | (unique, 0x72200, 1) = cast((unique, 0x10000125, 1)) | (unique, 0x72200, 1) | (unique, 0x10000125, 1) | inferred |
| 191 | 0x407088 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 192 | 0x407088 | if ((unique, 0x31300, 1)) goto (ram, 0x40707c, 1) |  | (ram, 0x40707c, 1), (unique, 0x31300, 1) | inferred |
| 193 | 0x407090 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 194 | 0x407090 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1bf, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1bf, 4) | inferred |
| 195 | 0x407090 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1bf, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1bf, 4) | inferred |
| 196 | 0x407090 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1bf, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1bf, 4) | inferred |
| 197 | 0x407090 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1bf, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1bf, 4) | inferred |
| 198 | 0x407090 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1bf, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1bf, 4) | inferred |
| 199 | 0x407090 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1bf, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1bf, 4) | inferred |
| 200 | 0x407090 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | inferred |
| 201 | 0x407094 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 202 | 0x407094 | (unique, 0x100000f6, 4) = copy((ram, 0x9b4610, 4)) | (unique, 0x100000f6, 4) | (ram, 0x9b4610, 4) | inferred |
| 203 | 0x40709c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 204 | 0x40709c | (unique, 0x10000126, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x10000126, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 205 | 0x40709c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 206 | 0x40709c | (ram, 0x9b4610, 4) = copy((const, 0x1, 4)) | (ram, 0x9b4610, 4) | (const, 0x1, 4) | inferred |
| 207 | 0x40709c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 208 | 0x40709c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 209 | 0x40709c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 210 | 0x40709c | (unique, 0x72200, 1) = cast((unique, 0x10000126, 1)) | (unique, 0x72200, 1) | (unique, 0x10000126, 1) | inferred |
| 211 | 0x4070a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 212 | 0x4070a0 | if ((unique, 0x31300, 1)) goto (ram, 0x407094, 1) |  | (ram, 0x407094, 1), (unique, 0x31300, 1) | inferred |
| 213 | 0x4070a4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 214 | 0x4070a4 | (register, 0x4040, 4) = phi((unique, 0x100000f6, 4), (unique, 0x100000f2, 4)) | (register, 0x4040, 4) | (unique, 0x100000f6, 4), (unique, 0x100000f2, 4) | inferred |
| 215 | 0x4070a4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 216 | 0x4070a4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 217 | 0x4070a4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 218 | 0x4070a4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 219 | 0x4070a4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 220 | 0x4070a4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 221 | 0x4070a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 222 | 0x4070a8 | if ((register, 0x108, 1)) goto (ram, 0x407090, 1) |  | (ram, 0x407090, 1), (register, 0x108, 1) | inferred |
| 223 | 0x4070ac | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 224 | 0x4070ac | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 225 | 0x4070ac | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 226 | 0x4070ac | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 227 | 0x4070ac | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 228 | 0x4070ac | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 229 | 0x4070ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 230 | 0x4070b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 231 | 0x4070b4 | (unique, 0x10000127, 1) = (const, 0x3f, 4)((const, 0x9b4608, 8), (const, 0x10, 1)) | (unique, 0x10000127, 1) | (const, 0x3f, 4), (const, 0x9b4608, 8), (const, 0x10, 1) | inferred |
| 232 | 0x4070b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 233 | 0x4070b4 | (ram, 0x9b4608, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4608, 4) | (const, 0x0, 4) | inferred |
| 234 | 0x4070b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 235 | 0x4070b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 236 | 0x4070b4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 237 | 0x4070b4 | (unique, 0x72200, 1) = cast((unique, 0x10000127, 1)) | (unique, 0x72200, 1) | (unique, 0x10000127, 1) | inferred |
| 238 | 0x4070b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 239 | 0x4070b8 | if ((unique, 0x31300, 1)) goto (ram, 0x4070ac, 1) |  | (ram, 0x4070ac, 1), (unique, 0x31300, 1) | inferred |
| 240 | 0x4070bc | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 241 | 0x4070c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 242 | 0x4070c4 | (unique, 0x10000128, 1) = (const, 0x3f, 4)((const, 0x9b460c, 8), (const, 0x10, 1)) | (unique, 0x10000128, 1) | (const, 0x3f, 4), (const, 0x9b460c, 8), (const, 0x10, 1) | inferred |
| 243 | 0x4070c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 244 | 0x4070c4 | (ram, 0x9b460c, 4) = copy((const, 0x0, 4)) | (ram, 0x9b460c, 4) | (const, 0x0, 4) | inferred |
| 245 | 0x4070c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 246 | 0x4070c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 247 | 0x4070c4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 248 | 0x4070c4 | (unique, 0x72200, 1) = cast((unique, 0x10000128, 1)) | (unique, 0x72200, 1) | (unique, 0x10000128, 1) | inferred |
| 249 | 0x4070c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 250 | 0x4070c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4070bc, 1) |  | (ram, 0x4070bc, 1), (unique, 0x31300, 1) | inferred |
| 251 | 0x4070d4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 252 | 0x4070d8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (ram, 0x9b4614, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (ram, 0x9b4614, 4) | inferred |
| 253 | 0x4070dc | if ((register, 0x105, 1)) goto (ram, 0x4070f8, 1) |  | (ram, 0x4070f8, 1), (register, 0x105, 1) | inferred |
| 254 | 0x4070e8 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 255 | 0x4070e8 | (unique, 0x22800, 8) = ptradd((ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (ram, 0x9b4618, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 256 | 0x4070ec | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 257 | 0x4070ec | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 258 | 0x4070ec | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 259 | 0x4070ec | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 260 | 0x4070ec | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 261 | 0x4070ec | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 262 | 0x4070ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 263 | 0x4070f0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 264 | 0x4070f0 | (unique, 0x10000129, 1) = (const, 0x3f, 4)((unique, 0x22800, 8), (const, 0x10, 1)) | (unique, 0x10000129, 1) | (const, 0x3f, 4), (unique, 0x22800, 8), (const, 0x10, 1) | inferred |
| 265 | 0x4070f0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 266 | 0x4070f0 | *((unique, 0x22800, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x22800, 8), (const, 0x0, 4) | exact |
| 267 | 0x4070f0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 268 | 0x4070f0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 269 | 0x4070f0 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x14e, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x14e, 4) | inferred |
| 270 | 0x4070f0 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 271 | 0x4070f0 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x14e, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x14e, 4) | inferred |
| 272 | 0x4070f0 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 273 | 0x4070f0 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x14e, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x14e, 4) | inferred |
| 274 | 0x4070f0 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 275 | 0x4070f0 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x14e, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x14e, 4) | inferred |
| 276 | 0x4070f0 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 277 | 0x4070f0 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x14e, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x14e, 4) | inferred |
| 278 | 0x4070f0 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 279 | 0x4070f0 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x14e, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x14e, 4) | inferred |
| 280 | 0x4070f0 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 281 | 0x4070f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14e, 4) | inferred |
| 282 | 0x4070f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 283 | 0x4070f0 | (unique, 0x72200, 1) = cast((unique, 0x10000129, 1)) | (unique, 0x72200, 1) | (unique, 0x10000129, 1) | inferred |
| 284 | 0x4070f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 285 | 0x4070f4 | if ((unique, 0x31300, 1)) goto (ram, 0x4070ec, 1) |  | (ram, 0x4070ec, 1), (unique, 0x31300, 1) | inferred |
| 286 | 0x4070f8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 287 | 0x4070f8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 288 | 0x4070f8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 289 | 0x4070f8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 290 | 0x4070f8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 291 | 0x4070f8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 292 | 0x4070f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 293 | 0x4070fc | (unique, 0x7a800, 4) = (ram, 0x9b4600, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (ram, 0x9b4600, 4), (const, 0x1, 4) | exact |
| 294 | 0x4070fc | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 295 | 0x407100 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 296 | 0x407100 | (unique, 0x1000012a, 1) = (const, 0x3f, 4)((const, 0x9b4600, 8), (const, 0x10, 1)) | (unique, 0x1000012a, 1) | (const, 0x3f, 4), (const, 0x9b4600, 8), (const, 0x10, 1) | inferred |
| 297 | 0x407100 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 298 | 0x407100 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 299 | 0x407100 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 300 | 0x407100 | (ram, 0x9b4600, 4) = phi((unique, 0x100000fa, 4), (unique, 0x100000fe, 4)) | (ram, 0x9b4600, 4) | (unique, 0x100000fa, 4), (unique, 0x100000fe, 4) | inferred |
| 301 | 0x407100 | (unique, 0x100000fa, 4) = copy((ram, 0x9b4600, 4)) | (unique, 0x100000fa, 4) | (ram, 0x9b4600, 4) | inferred |
| 302 | 0x407100 | (unique, 0x100000fe, 4) = copy((unique, 0x7a800, 4)) | (unique, 0x100000fe, 4) | (unique, 0x7a800, 4) | inferred |
| 303 | 0x407100 | (unique, 0x72200, 1) = cast((unique, 0x1000012a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012a, 1) | inferred |
| 304 | 0x407104 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 305 | 0x407104 | if ((unique, 0x31300, 1)) goto (ram, 0x4070f8, 1) |  | (ram, 0x4070f8, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x407108 | if ((register, 0x108, 1)) goto (ram, 0x40711c, 1) |  | (ram, 0x40711c, 1), (register, 0x108, 1) | inferred |
| 307 | 0x40710c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 308 | 0x407114 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 309 | 0x407114 | (unique, 0x1000012b, 1) = (const, 0x3f, 4)((const, 0x9b4610, 8), (const, 0x10, 1)) | (unique, 0x1000012b, 1) | (const, 0x3f, 4), (const, 0x9b4610, 8), (const, 0x10, 1) | inferred |
| 310 | 0x407114 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 311 | 0x407114 | (ram, 0x9b4610, 4) = copy((const, 0x0, 4)) | (ram, 0x9b4610, 4) | (const, 0x0, 4) | inferred |
| 312 | 0x407114 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 313 | 0x407114 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 314 | 0x407114 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 315 | 0x407114 | (unique, 0x72200, 1) = cast((unique, 0x1000012b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000012b, 1) | inferred |
| 316 | 0x407118 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 317 | 0x407118 | if ((unique, 0x31300, 1)) goto (ram, 0x40710c, 1) |  | (ram, 0x40710c, 1), (unique, 0x31300, 1) | inferred |
| 318 | 0x40711c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 319 | 0x407120 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 320 | 0x407120 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x182, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x182, 4) | inferred |
| 321 | 0x407120 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x182, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x182, 4) | inferred |
| 322 | 0x407120 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x182, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x182, 4) | inferred |
| 323 | 0x407120 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x182, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x182, 4) | inferred |
| 324 | 0x407120 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x182, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x182, 4) | inferred |
| 325 | 0x407120 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x182, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x182, 4) | inferred |
| 326 | 0x407120 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x182, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x182, 4) | inferred |
| 327 | 0x407124 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 328 | 0x407124 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 329 | 0x407124 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 330 | 0x407124 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 331 | 0x407124 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 332 | 0x407124 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 333 | 0x407124 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 334 | 0x407124 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 335 | 0x407128 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40c0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40c0, 8) | inferred |
| 336 | 0x40712c | if ((register, 0x108, 1)) goto (ram, 0x406ff4, 1) |  | (ram, 0x406ff4, 1), (register, 0x108, 1) | inferred |
| 337 | 0x40714c | return  |  | (const, 0x0, 8) | inferred |
| 338 | 0x40714c | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 339 | 0x40714c | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 340 | 0x40714c | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 341 | 0x40714c | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 342 | 0x40714c | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 343 | 0x40714c | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 344 | 0x40714c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 345 | 0x40715c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 346 | 0x40715c | if ((unique, 0x31500, 1)) goto (ram, 0x407168, 1) |  | (ram, 0x407168, 1), (unique, 0x31500, 1) | inferred |
| 347 | 0x407164 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 348 | 0x407164 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x226, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x226, 4) | inferred |
| 349 | 0x407164 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x226, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x226, 4) | inferred |
| 350 | 0x407164 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x226, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x226, 4) | inferred |
| 351 | 0x407164 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x226, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x226, 4) | inferred |
| 352 | 0x407164 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x226, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x226, 4) | inferred |
| 353 | 0x407164 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x226, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x226, 4) | inferred |
| 354 | 0x407164 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x226, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x226, 4) | inferred |
| 355 | 0x407168 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 356 | 0x407168 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 357 | 0x407168 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 358 | 0x407168 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 359 | 0x407168 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 360 | 0x407168 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 361 | 0x407168 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 362 | 0x407168 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 363 | 0x407170 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 364 | 0x407170 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 365 | 0x407170 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 366 | 0x407170 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 367 | 0x407170 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 368 | 0x407170 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 369 | 0x407170 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 370 | 0x407170 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 371 | 0x407174 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 372 | 0x407174 | if ((unique, 0x31300, 1)) goto (ram, 0x4071b8, 1) |  | (ram, 0x4071b8, 1), (unique, 0x31300, 1) | inferred |
| 373 | 0x407178 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 374 | 0x407178 | (unique, 0x1000010a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000010a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 375 | 0x407178 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 376 | 0x407178 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 377 | 0x407178 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 378 | 0x407178 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 379 | 0x407178 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x237, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x237, 4) | inferred |
| 380 | 0x407178 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 381 | 0x407178 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x237, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x237, 4) | inferred |
| 382 | 0x407178 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 383 | 0x407178 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x237, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x237, 4) | inferred |
| 384 | 0x407178 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 385 | 0x407178 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x237, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x237, 4) | inferred |
| 386 | 0x407178 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 387 | 0x407178 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x237, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x237, 4) | inferred |
| 388 | 0x407178 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 389 | 0x407178 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x237, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x237, 4) | inferred |
| 390 | 0x407178 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 391 | 0x407178 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x237, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x237, 4) | inferred |
| 392 | 0x407178 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 393 | 0x407178 | (unique, 0x72200, 1) = cast((unique, 0x1000010a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000010a, 1) | inferred |
| 394 | 0x40717c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 395 | 0x40717c | if ((unique, 0x31300, 1)) goto (ram, 0x407170, 1) |  | (ram, 0x407170, 1), (unique, 0x31300, 1) | inferred |
| 396 | 0x407190 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 397 | 0x407190 | if ((unique, 0x31500, 1)) goto (ram, 0x40719c, 1) |  | (ram, 0x40719c, 1), (unique, 0x31500, 1) | inferred |
| 398 | 0x407198 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 399 | 0x407198 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x204, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x204, 4) | inferred |
| 400 | 0x407198 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x204, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x204, 4) | inferred |
| 401 | 0x407198 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x204, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x204, 4) | inferred |
| 402 | 0x407198 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x204, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x204, 4) | inferred |
| 403 | 0x407198 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x204, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x204, 4) | inferred |
| 404 | 0x407198 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x204, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x204, 4) | inferred |
| 405 | 0x407198 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x204, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x204, 4) | inferred |
| 406 | 0x40719c | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 407 | 0x40719c | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 408 | 0x40719c | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 409 | 0x40719c | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 410 | 0x40719c | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 411 | 0x40719c | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 412 | 0x40719c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 413 | 0x40719c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 414 | 0x4071a4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 415 | 0x4071a4 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 416 | 0x4071a4 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 417 | 0x4071a4 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 418 | 0x4071a4 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 419 | 0x4071a4 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 420 | 0x4071a4 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 421 | 0x4071a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 422 | 0x4071a8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 423 | 0x4071a8 | if ((unique, 0x31300, 1)) goto (ram, 0x4071b8, 1) |  | (ram, 0x4071b8, 1), (unique, 0x31300, 1) | inferred |
| 424 | 0x4071ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 425 | 0x4071ac | (unique, 0x1000010b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000010b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 426 | 0x4071ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 427 | 0x4071ac | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 428 | 0x4071ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 429 | 0x4071ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 430 | 0x4071ac | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x215, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x215, 4) | inferred |
| 431 | 0x4071ac | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 432 | 0x4071ac | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x215, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x215, 4) | inferred |
| 433 | 0x4071ac | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 434 | 0x4071ac | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x215, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x215, 4) | inferred |
| 435 | 0x4071ac | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 436 | 0x4071ac | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x215, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x215, 4) | inferred |
| 437 | 0x4071ac | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 438 | 0x4071ac | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x215, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x215, 4) | inferred |
| 439 | 0x4071ac | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 440 | 0x4071ac | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x215, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x215, 4) | inferred |
| 441 | 0x4071ac | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 442 | 0x4071ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x215, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x215, 4) | inferred |
| 443 | 0x4071ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 444 | 0x4071ac | (unique, 0x72200, 1) = cast((unique, 0x1000010b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000010b, 1) | inferred |
| 445 | 0x4071b0 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 446 | 0x4071b0 | if ((unique, 0x31300, 1)) goto (ram, 0x4071a4, 1) |  | (ram, 0x4071a4, 1), (unique, 0x31300, 1) | inferred |
| 447 | 0x4071b8 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 448 | 0x4071b8 | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4) | inferred |
| 449 | 0x4071b8 | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4) | inferred |
| 450 | 0x4071b8 | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4) | inferred |
| 451 | 0x4071b8 | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4) | inferred |
| 452 | 0x4071b8 | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4) | inferred |
| 453 | 0x4071b8 | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8) | inferred |
| 454 | 0x4071b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 455 | 0x4071bc | (ram, 0x9b4600, 4) = phi((ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0x9b4600, 4), (ram, 0... | inferred |
| 456 | 0x4071bc | (ram, 0x9b4608, 4) = phi((ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0x9b4608, 4), (ram, 0... | inferred |
| 457 | 0x4071bc | (ram, 0x9b460c, 4) = phi((ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0x9b460c, 4), (ram, 0... | inferred |
| 458 | 0x4071bc | (ram, 0x9b4610, 4) = phi((ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0x9b4610, 4), (ram, 0... | inferred |
| 459 | 0x4071bc | (ram, 0x9b4614, 4) = phi((ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0x9b4614, 4), (ram, 0... | inferred |
| 460 | 0x4071bc | (ram, 0x9b4618, 8) = phi((ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0x9b4618, 8), (ram, 0... | inferred |
| 461 | 0x4071bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 462 | 0x4071d8 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 463 | 0x4071d8 | return  |  | (const, 0x0, 8) | inferred |
| 464 | 0x4071d8 | (ram, 0x9b4600, 4) = indirect((ram, 0x9b4600, 4), (const, 0x1bc, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4), (const, 0x1bc, 4) | inferred |
| 465 | 0x4071d8 | (ram, 0x9b4600, 4) = copy((ram, 0x9b4600, 4)) | (ram, 0x9b4600, 4) | (ram, 0x9b4600, 4) | inferred |
| 466 | 0x4071d8 | (ram, 0x9b4608, 4) = indirect((ram, 0x9b4608, 4), (const, 0x1bc, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4), (const, 0x1bc, 4) | inferred |
| 467 | 0x4071d8 | (ram, 0x9b4608, 4) = copy((ram, 0x9b4608, 4)) | (ram, 0x9b4608, 4) | (ram, 0x9b4608, 4) | inferred |
| 468 | 0x4071d8 | (ram, 0x9b460c, 4) = indirect((ram, 0x9b460c, 4), (const, 0x1bc, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4), (const, 0x1bc, 4) | inferred |
| 469 | 0x4071d8 | (ram, 0x9b460c, 4) = copy((ram, 0x9b460c, 4)) | (ram, 0x9b460c, 4) | (ram, 0x9b460c, 4) | inferred |
| 470 | 0x4071d8 | (ram, 0x9b4610, 4) = indirect((ram, 0x9b4610, 4), (const, 0x1bc, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4), (const, 0x1bc, 4) | inferred |
| 471 | 0x4071d8 | (ram, 0x9b4610, 4) = copy((ram, 0x9b4610, 4)) | (ram, 0x9b4610, 4) | (ram, 0x9b4610, 4) | inferred |
| 472 | 0x4071d8 | (ram, 0x9b4614, 4) = indirect((ram, 0x9b4614, 4), (const, 0x1bc, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4), (const, 0x1bc, 4) | inferred |
| 473 | 0x4071d8 | (ram, 0x9b4614, 4) = copy((ram, 0x9b4614, 4)) | (ram, 0x9b4614, 4) | (ram, 0x9b4614, 4) | inferred |
| 474 | 0x4071d8 | (ram, 0x9b4618, 8) = indirect((ram, 0x9b4618, 8), (const, 0x1bc, 4)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8), (const, 0x1bc, 4) | inferred |
| 475 | 0x4071d8 | (ram, 0x9b4618, 8) = copy((ram, 0x9b4618, 8)) | (ram, 0x9b4618, 8) | (ram, 0x9b4618, 8) | inferred |
| 476 | 0x4071d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bc, 4) | inferred |
| 477 | 0x4071d8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x406f68\n0x406f94"]
    BB1["Block 1\n0x407134\n0x40714c"]
    BB2["Block 2\n0x406f98\n0x406f98"]
    BB3["Block 3\n0x407150\n0x40715c"]
    BB4["Block 4\n0x407160\n0x407164"]
    BB5["Block 5\n0x407168\n0x40716c"]
    BB6["Block 6\n0x407170\n0x407174"]
    BB7["Block 7\n0x407178\n0x407178"]
    BB8["Block 8\n0x407178\n0x407178"]
    BB9["Block 9\n0x407178\n0x40717c"]
    BB10["Block 10\n0x406f9c\n0x406f9c"]
    BB11["Block 11\n0x406fa0\n0x406fac"]
    BB12["Block 12\n0x406fb0\n0x406fb4"]
    BB13["Block 13\n0x406fb8\n0x406fc0"]
    BB14["Block 14\n0x407184\n0x407190"]
    BB15["Block 15\n0x407194\n0x407198"]
    BB16["Block 16\n0x40719c\n0x4071a0"]
    BB17["Block 17\n0x4071a4\n0x4071a8"]
    BB18["Block 18\n0x4071b8\n0x4071b8"]
    BB19["Block 19\n0x4071ac\n0x4071ac"]
    BB20["Block 20\n0x4071ac\n0x4071ac"]
    BB21["Block 21\n0x4071ac\n0x4071b0"]
    BB22["Block 22\n0x406fc4\n0x406fcc"]
    BB23["Block 23\n0x406fd0\n0x406fd4"]
    BB24["Block 24\n0x406fd8\n0x406ff0"]
    BB25["Block 25\n0x406ff4\n0x407004"]
    BB26["Block 26\n0x407008\n0x407008"]
    BB27["Block 27\n0x40700c\n0x407010"]
    BB28["Block 28\n0x407010\n0x407010"]
    BB29["Block 29\n0x407010\n0x407014"]
    BB30["Block 30\n0x407030\n0x407034"]
    BB31["Block 31\n0x40701c\n0x40701c"]
    BB32["Block 32\n0x407020\n0x407028"]
    BB33["Block 33\n0x407028\n0x407028"]
    BB34["Block 34\n0x407028\n0x40702c"]
    BB35["Block 35\n0x407038\n0x407040"]
    BB36["Block 36\n0x407040\n0x407040"]
    BB37["Block 37\n0x407040\n0x407044"]
    BB38["Block 38\n0x407060\n0x407064"]
    BB39["Block 39\n0x40704c\n0x40704c"]
    BB40["Block 40\n0x407050\n0x407058"]
    BB41["Block 41\n0x407058\n0x407058"]
    BB42["Block 42\n0x407058\n0x40705c"]
    BB43["Block 43\n0x407068\n0x407070"]
    BB44["Block 44\n0x407070\n0x407070"]
    BB45["Block 45\n0x407070\n0x407074"]
    BB46["Block 46\n0x407078\n0x407078"]
    BB47["Block 47\n0x40707c\n0x407084"]
    BB48["Block 48\n0x407084\n0x407084"]
    BB49["Block 49\n0x407084\n0x407088"]
    BB50["Block 50\n0x4070a4\n0x4070a8"]
    BB51["Block 51\n0x407090\n0x407090"]
    BB52["Block 52\n0x407094\n0x40709c"]
    BB53["Block 53\n0x40709c\n0x40709c"]
    BB54["Block 54\n0x40709c\n0x4070a0"]
    BB55["Block 55\n0x4070ac\n0x4070b4"]
    BB56["Block 56\n0x4070b4\n0x4070b4"]
    BB57["Block 57\n0x4070b4\n0x4070b8"]
    BB58["Block 58\n0x4070bc\n0x4070c4"]
    BB59["Block 59\n0x4070c4\n0x4070c4"]
    BB60["Block 60\n0x4070c4\n0x4070c8"]
    BB61["Block 61\n0x4070cc\n0x4070dc"]
    BB62["Block 62\n0x4070e0\n0x4070e8"]
    BB63["Block 63\n0x4070ec\n0x4070f0"]
    BB64["Block 64\n0x4070f0\n0x4070f0"]
    BB65["Block 65\n0x4070f0\n0x4070f4"]
    BB66["Block 66\n0x4070f8\n0x407100"]
    BB67["Block 67\n0x407100\n0x407100"]
    BB68["Block 68\n0x407100\n0x407104"]
    BB69["Block 69\n0x407108\n0x407108"]
    BB70["Block 70\n0x40710c\n0x407114"]
    BB71["Block 71\n0x407114\n0x407114"]
    BB72["Block 72\n0x407114\n0x407118"]
    BB73["Block 73\n0x40711c\n0x407120"]
    BB74["Block 74\n0x407124\n0x40712c"]
    BB75["Block 75\n0x4071bc\n0x4071d8"]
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
| 0 | 0x406f68 | 0x406f94 | 0 | 2 |
| 1 | 0x407134 | 0x40714c | 1 | 0 |
| 2 | 0x406f98 | 0x406f98 | 1 | 2 |
| 3 | 0x407150 | 0x40715c | 1 | 2 |
| 4 | 0x407160 | 0x407164 | 1 | 1 |
| 5 | 0x407168 | 0x40716c | 2 | 1 |
| 6 | 0x407170 | 0x407174 | 2 | 2 |
| 7 | 0x407178 | 0x407178 | 1 | 2 |
| 8 | 0x407178 | 0x407178 | 1 | 1 |
| 9 | 0x407178 | 0x40717c | 2 | 2 |
| 10 | 0x406f9c | 0x406f9c | 1 | 2 |
| 11 | 0x406fa0 | 0x406fac | 1 | 1 |
| 12 | 0x406fb0 | 0x406fb4 | 2 | 2 |
| 13 | 0x406fb8 | 0x406fc0 | 1 | 2 |
| 14 | 0x407184 | 0x407190 | 1 | 2 |
| 15 | 0x407194 | 0x407198 | 1 | 1 |
| 16 | 0x40719c | 0x4071a0 | 2 | 1 |
| 17 | 0x4071a4 | 0x4071a8 | 2 | 2 |
| 18 | 0x4071b8 | 0x4071b8 | 2 | 1 |
| 19 | 0x4071ac | 0x4071ac | 1 | 2 |
| 20 | 0x4071ac | 0x4071ac | 1 | 1 |
| 21 | 0x4071ac | 0x4071b0 | 2 | 2 |
| 22 | 0x406fc4 | 0x406fcc | 2 | 2 |
| 23 | 0x406fd0 | 0x406fd4 | 1 | 2 |
| 24 | 0x406fd8 | 0x406ff0 | 1 | 1 |
| 25 | 0x406ff4 | 0x407004 | 2 | 2 |
| 26 | 0x407008 | 0x407008 | 1 | 1 |
| 27 | 0x40700c | 0x407010 | 2 | 2 |
| 28 | 0x407010 | 0x407010 | 1 | 1 |
| 29 | 0x407010 | 0x407014 | 2 | 2 |
| 30 | 0x407030 | 0x407034 | 2 | 2 |
| 31 | 0x40701c | 0x40701c | 1 | 1 |
| 32 | 0x407020 | 0x407028 | 2 | 2 |
| 33 | 0x407028 | 0x407028 | 1 | 1 |
| 34 | 0x407028 | 0x40702c | 2 | 2 |
| 35 | 0x407038 | 0x407040 | 2 | 2 |
| 36 | 0x407040 | 0x407040 | 1 | 1 |
| 37 | 0x407040 | 0x407044 | 2 | 2 |
| 38 | 0x407060 | 0x407064 | 2 | 2 |
| 39 | 0x40704c | 0x40704c | 1 | 1 |
| 40 | 0x407050 | 0x407058 | 2 | 2 |
| 41 | 0x407058 | 0x407058 | 1 | 1 |
| 42 | 0x407058 | 0x40705c | 2 | 2 |
| 43 | 0x407068 | 0x407070 | 2 | 2 |
| 44 | 0x407070 | 0x407070 | 1 | 1 |
| 45 | 0x407070 | 0x407074 | 2 | 2 |
| 46 | 0x407078 | 0x407078 | 1 | 2 |
| 47 | 0x40707c | 0x407084 | 2 | 2 |
| 48 | 0x407084 | 0x407084 | 1 | 1 |
| 49 | 0x407084 | 0x407088 | 2 | 2 |
| 50 | 0x4070a4 | 0x4070a8 | 2 | 2 |
| 51 | 0x407090 | 0x407090 | 1 | 1 |
| 52 | 0x407094 | 0x40709c | 2 | 2 |
| 53 | 0x40709c | 0x40709c | 1 | 1 |
| 54 | 0x40709c | 0x4070a0 | 2 | 2 |
| 55 | 0x4070ac | 0x4070b4 | 3 | 2 |
| 56 | 0x4070b4 | 0x4070b4 | 1 | 1 |
| 57 | 0x4070b4 | 0x4070b8 | 2 | 2 |
| 58 | 0x4070bc | 0x4070c4 | 2 | 2 |
| 59 | 0x4070c4 | 0x4070c4 | 1 | 1 |
| 60 | 0x4070c4 | 0x4070c8 | 2 | 2 |
| 61 | 0x4070cc | 0x4070dc | 1 | 2 |
| 62 | 0x4070e0 | 0x4070e8 | 1 | 1 |
| 63 | 0x4070ec | 0x4070f0 | 2 | 2 |
| 64 | 0x4070f0 | 0x4070f0 | 1 | 1 |
| 65 | 0x4070f0 | 0x4070f4 | 2 | 2 |
| 66 | 0x4070f8 | 0x407100 | 3 | 2 |
| 67 | 0x407100 | 0x407100 | 1 | 1 |
| 68 | 0x407100 | 0x407104 | 2 | 2 |
| 69 | 0x407108 | 0x407108 | 1 | 2 |
| 70 | 0x40710c | 0x407114 | 2 | 2 |
| 71 | 0x407114 | 0x407114 | 1 | 1 |
| 72 | 0x407114 | 0x407118 | 2 | 2 |
| 73 | 0x40711c | 0x407120 | 2 | 1 |
| 74 | 0x407124 | 0x40712c | 2 | 2 |
| 75 | 0x4071bc | 0x4071d8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 54 | **Edges:** 85

```mermaid
flowchart TD
    BB0["Block 0\n0x406f68\n0x406f97"]
    BB1["Block 1\n0x406f98\n0x406f9b"]
    BB2["Block 2\n0x406f9c\n0x406f9f"]
    BB3["Block 3\n0x406fa0\n0x406faf"]
    BB4["Block 4\n0x406fb0\n0x406fb7"]
    BB5["Block 5\n0x406fb8\n0x406fc3"]
    BB6["Block 6\n0x406fc4\n0x406fcf"]
    BB7["Block 7\n0x406fd0\n0x406fd7"]
    BB8["Block 8\n0x406fd8\n0x406ff3"]
    BB9["Block 9\n0x406ff4\n0x407007"]
    BB10["Block 10\n0x407008\n0x40700b"]
    BB11["Block 11\n0x40700c\n0x407017"]
    BB12["Block 12\n0x407018\n0x40701b"]
    BB13["Block 13\n0x40701c\n0x40701f"]
    BB14["Block 14\n0x407020\n0x40702f"]
    BB15["Block 15\n0x407030\n0x407037"]
    BB16["Block 16\n0x407038\n0x407047"]
    BB17["Block 17\n0x407048\n0x40704b"]
    BB18["Block 18\n0x40704c\n0x40704f"]
    BB19["Block 19\n0x407050\n0x40705f"]
    BB20["Block 20\n0x407060\n0x407067"]
    BB21["Block 21\n0x407068\n0x407077"]
    BB22["Block 22\n0x407078\n0x40707b"]
    BB23["Block 23\n0x40707c\n0x40708b"]
    BB24["Block 24\n0x40708c\n0x40708f"]
    BB25["Block 25\n0x407090\n0x407093"]
    BB26["Block 26\n0x407094\n0x4070a3"]
    BB27["Block 27\n0x4070a4\n0x4070ab"]
    BB28["Block 28\n0x4070ac\n0x4070bb"]
    BB29["Block 29\n0x4070bc\n0x4070cb"]
    BB30["Block 30\n0x4070cc\n0x4070df"]
    BB31["Block 31\n0x4070e0\n0x4070eb"]
    BB32["Block 32\n0x4070ec\n0x4070f7"]
    BB33["Block 33\n0x4070f8\n0x407107"]
    BB34["Block 34\n0x407108\n0x40710b"]
    BB35["Block 35\n0x40710c\n0x40711b"]
    BB36["Block 36\n0x40711c\n0x407123"]
    BB37["Block 37\n0x407124\n0x40712f"]
    BB38["Block 38\n0x407130\n0x407133"]
    BB39["Block 39\n0x407134\n0x40714f"]
    BB40["Block 40\n0x407150\n0x40715f"]
    BB41["Block 41\n0x407160\n0x407167"]
    BB42["Block 42\n0x407168\n0x40716f"]
    BB43["Block 43\n0x407170\n0x407177"]
    BB44["Block 44\n0x407178\n0x40717f"]
    BB45["Block 45\n0x407180\n0x407183"]
    BB46["Block 46\n0x407184\n0x407193"]
    BB47["Block 47\n0x407194\n0x40719b"]
    BB48["Block 48\n0x40719c\n0x4071a3"]
    BB49["Block 49\n0x4071a4\n0x4071ab"]
    BB50["Block 50\n0x4071ac\n0x4071b3"]
    BB51["Block 51\n0x4071b4\n0x4071b7"]
    BB52["Block 52\n0x4071b8\n0x4071bb"]
    BB53["Block 53\n0x4071bc\n0x4071db"]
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
| 0 | 0x406f68 | 0x406f97 | 12 |
| 1 | 0x406f98 | 0x406f9b | 1 |
| 2 | 0x406f9c | 0x406f9f | 1 |
| 3 | 0x406fa0 | 0x406faf | 4 |
| 4 | 0x406fb0 | 0x406fb7 | 2 |
| 5 | 0x406fb8 | 0x406fc3 | 3 |
| 6 | 0x406fc4 | 0x406fcf | 3 |
| 7 | 0x406fd0 | 0x406fd7 | 2 |
| 8 | 0x406fd8 | 0x406ff3 | 7 |
| 9 | 0x406ff4 | 0x407007 | 5 |
| 10 | 0x407008 | 0x40700b | 1 |
| 11 | 0x40700c | 0x407017 | 3 |
| 12 | 0x407018 | 0x40701b | 1 |
| 13 | 0x40701c | 0x40701f | 1 |
| 14 | 0x407020 | 0x40702f | 4 |
| 15 | 0x407030 | 0x407037 | 2 |
| 16 | 0x407038 | 0x407047 | 4 |
| 17 | 0x407048 | 0x40704b | 1 |
| 18 | 0x40704c | 0x40704f | 1 |
| 19 | 0x407050 | 0x40705f | 4 |
| 20 | 0x407060 | 0x407067 | 2 |
| 21 | 0x407068 | 0x407077 | 4 |
| 22 | 0x407078 | 0x40707b | 1 |
| 23 | 0x40707c | 0x40708b | 4 |
| 24 | 0x40708c | 0x40708f | 1 |
| 25 | 0x407090 | 0x407093 | 1 |
| 26 | 0x407094 | 0x4070a3 | 4 |
| 27 | 0x4070a4 | 0x4070ab | 2 |
| 28 | 0x4070ac | 0x4070bb | 4 |
| 29 | 0x4070bc | 0x4070cb | 4 |
| 30 | 0x4070cc | 0x4070df | 5 |
| 31 | 0x4070e0 | 0x4070eb | 3 |
| 32 | 0x4070ec | 0x4070f7 | 3 |
| 33 | 0x4070f8 | 0x407107 | 4 |
| 34 | 0x407108 | 0x40710b | 1 |
| 35 | 0x40710c | 0x40711b | 4 |
| 36 | 0x40711c | 0x407123 | 2 |
| 37 | 0x407124 | 0x40712f | 3 |
| 38 | 0x407130 | 0x407133 | 1 |
| 39 | 0x407134 | 0x40714f | 7 |
| 40 | 0x407150 | 0x40715f | 4 |
| 41 | 0x407160 | 0x407167 | 2 |
| 42 | 0x407168 | 0x40716f | 2 |
| 43 | 0x407170 | 0x407177 | 2 |
| 44 | 0x407178 | 0x40717f | 2 |
| 45 | 0x407180 | 0x407183 | 1 |
| 46 | 0x407184 | 0x407193 | 4 |
| 47 | 0x407194 | 0x40719b | 2 |
| 48 | 0x40719c | 0x4071a3 | 2 |
| 49 | 0x4071a4 | 0x4071ab | 2 |
| 50 | 0x4071ac | 0x4071b3 | 2 |
| 51 | 0x4071b4 | 0x4071b7 | 1 |
| 52 | 0x4071b8 | 0x4071bb | 1 |
| 53 | 0x4071bc | 0x4071db | 8 |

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
| parameter | filters | ALuint * |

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
    alDeleteFilters["alDeleteFilters"]
    alGenFilters_caller["alGenFilters"]
    alGenFilters_caller --> alDeleteFilters
    GetContextRef_callee["GetContextRef"]
    alDeleteFilters -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alDeleteFilters -->|"call"| LookupUIntMapKey_callee
    RemoveUIntMapKey_callee["RemoveUIntMapKey"]
    alDeleteFilters -->|"call"| RemoveUIntMapKey_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteFilters -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteFilters -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alDeleteFilters -->|"call"| sched_yield_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    free_callee["free"]
    alDeleteFilters -->|"call"| free_callee
    raise_callee["raise"]
    alDeleteFilters -->|"call"| raise_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    raise_callee["raise"]
    alDeleteFilters -->|"call"| raise_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    None_callee[""]
    alDeleteFilters -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alDeleteFilters -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenFilters` | `—` | `0x406c08` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x406f8c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x406fbc` | No | No |  |
| `RemoveUIntMapKey` | `—` | `0x3ed044` | `0x406ffc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407010` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407010` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40701c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407028` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407028` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407040` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407040` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40704c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407058` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407058` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407070` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407070` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407084` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407084` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x407090` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40709c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40709c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4070b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4070b4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4070c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4070c4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4070f0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4070f0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407100` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407100` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407114` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407114` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x407120` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407164` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x407178` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x407178` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x407198` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4071ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4071ac` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x4071b8` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4071d8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9232b8` | — | — | DATA | No | Yes |
| `0x86c690` | — | — | INDIRECTION | No | Yes |
| `0x89e860` | — | — | DATA | No | Yes |
| `0x406f08` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alDeleteFilters | — | WRITE | Yes | Yes |
