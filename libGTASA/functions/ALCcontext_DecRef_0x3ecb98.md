# Function: `ALCcontext_DecRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ecb98` |
| **Signature** | `void ALCcontext_DecRef(ALCcontext * context)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x3ecb98` .. `0x3ece93` |

## Function Metadata

**Comment:**

ALc.c:1992
DWARF DIE: 201dbf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ecb98
 * Signature: void ALCcontext_DecRef(ALCcontext * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: ReleaseALSources @ 0x410310 | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ReleaseALAuxiliaryEffectSlots @ 0x3ee07c | (global)
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: RefCount * | RefCount
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:1992
   DWARF DIE: 201dbf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ALCcontext_DecRef(ALCcontext *context)

{
  RefCount *pRVar1;
  ALenum *pAVar2;
  RefCount RVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    uVar7 = context->ref - 1;
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(context,0x10);
    if (bVar6) {
      context->ref = uVar7;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (LogTrace < LogLevel) {
    al_print("(--)","ALCcontext_DecRef","%p decreasing refcount to %u\n",context,(ulong)uVar7);
  }
  if (uVar7 == 0) {
                    /* Begin: inline ALCvoid FreeContext(ALCcontext * context) */
    if (LogWarning < LogLevel) {
      al_print("(II)","FreeContext","%p\n",context);
    }
    if (0 < (context->SourceMap).size) {
      if (LogError < LogLevel) {
        al_print("(WW)","FreeContext","(%p) Deleting %d Source(s)\n",context);
      }
      ReleaseALSources(context);
    }
                    /* Begin: inline void ResetUIntMap(UIntMap * map)
                       Begin: inline void WriteLock(RWLock * lock) */
    pRVar1 = &(context->SourceMap).lock.write_count;
    do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
      RVar3 = *pRVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
      if (bVar6) {
        *pRVar1 = RVar3 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (RVar3 == 0) {
      pAVar2 = &(context->SourceMap).lock.read_lock;
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar4 = *pAVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      while (iVar4 == 1) {
        sched_yield();
        do {
          iVar4 = *pAVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
          if (bVar6) {
            *pAVar2 = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
    }
    pAVar2 = &(context->SourceMap).lock.write_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar4 = *pAVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    while (iVar4 == 1) {
      sched_yield();
      do {
        iVar4 = *pAVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    free((context->SourceMap).array);
    (context->SourceMap).array = (anon_struct_16_2_d986389b *)0x0;
    (context->SourceMap).size = 0;
    (context->SourceMap).maxsize = 0;
    do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
      RVar3 = *pRVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
      if (bVar6) {
        *pRVar1 = RVar3 - 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (RVar3 - 1 == 0) {
      pAVar2 = &(context->SourceMap).lock.read_lock;
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    if (0 < (context->EffectSlotMap).size) {
      if (LogError < LogLevel) {
        al_print("(WW)","FreeContext","(%p) Deleting %d AuxiliaryEffectSlot(s)\n",context);
      }
      ReleaseALAuxiliaryEffectSlots(context);
    }
                    /* Begin: inline void ResetUIntMap(UIntMap * map)
                       Begin: inline void WriteLock(RWLock * lock) */
    pRVar1 = &(context->EffectSlotMap).lock.write_count;
    do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
      RVar3 = *pRVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
      if (bVar6) {
        *pRVar1 = RVar3 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (RVar3 == 0) {
      pAVar2 = &(context->EffectSlotMap).lock.read_lock;
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar4 = *pAVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      while (iVar4 == 1) {
        sched_yield();
        do {
          iVar4 = *pAVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
          if (bVar6) {
            *pAVar2 = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
    }
    pAVar2 = &(context->EffectSlotMap).lock.write_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar4 = *pAVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    while (iVar4 == 1) {
      sched_yield();
      do {
        iVar4 = *pAVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    free((context->EffectSlotMap).array);
    (context->EffectSlotMap).array = (anon_struct_16_2_d986389b *)0x0;
    (context->EffectSlotMap).size = 0;
    (context->EffectSlotMap).maxsize = 0;
    do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar6) {
        *pAVar2 = 0;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
      RVar3 = *pRVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
      if (bVar6) {
        *pRVar1 = RVar3 - 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (RVar3 - 1 == 0) {
      pAVar2 = &(context->EffectSlotMap).lock.read_lock;
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar6) {
          *pAVar2 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    context->ActiveSourceCount = 0;
    free(context->ActiveSources);
    context->ActiveSources = (ALsource **)0x0;
    context->MaxActiveSources = 0;
    context->ActiveEffectSlotCount = 0;
    free(context->ActiveEffectSlots);
    context->ActiveEffectSlots = (ALeffectslot **)0x0;
    context->MaxActiveEffectSlots = 0;
    ALCdevice_DecRef(context->Device);
    free(context);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ecbb0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 1 | `0x3ecbb0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x3ecbb0` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ecbb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x3ecbb8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x3ecbb8` | **CALLOTHER** | `(unique, 0x100003cb, 1)` | `(const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x3ecbb8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3ecbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 8 | `0x3ecbb8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x3ecbb8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3ecbb8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3ecbb8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3ecbb8` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3ecbb8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003cb, 1)` | Type cast without changing bit representation |
| 14 | `0x3ecbbc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x3ecbbc` | **CBRANCH** | `` | `(ram, 0x3ecbb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3ecbcc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 17 | `0x3ecbd0` | **CBRANCH** | `` | `(ram, 0x3ecbf8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3ecbf0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3ecbf4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000ec, 8), (unique, 0x100000fc, 8),...` | Direct function call |
| 20 | `0x3ecbf4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3ecbf4` | **COPY** | `(unique, 0x100000ec, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 22 | `0x3ecbf4` | **COPY** | `(unique, 0x100000f4, 8)` | `(const, 0x833c03, 8)` | Direct copy/assignment of a value |
| 23 | `0x3ecbf4` | **COPY** | `(unique, 0x100000fc, 8)` | `(const, 0x833c33, 8)` | Direct copy/assignment of a value |
| 24 | `0x3ecbf8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x3ecbf8` | **CBRANCH** | `` | `(ram, 0x3ecc10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3ecbf8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3ecc0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x3ecc0c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 29 | `0x3ecc14` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 30 | `0x3ecc18` | **CBRANCH** | `` | `(ram, 0x3ecc3c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3ecc38` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000e4, 8), (unique, 0x10000124, 8),...` | Direct function call |
| 32 | `0x3ecc38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3ecc38` | **COPY** | `(unique, 0x100000e4, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 34 | `0x3ecc38` | **COPY** | `(unique, 0x1000011c, 8)` | `(const, 0x833e27, 8)` | Direct copy/assignment of a value |
| 35 | `0x3ecc38` | **COPY** | `(unique, 0x10000124, 8)` | `(const, 0x834462, 8)` | Direct copy/assignment of a value |
| 36 | `0x3ecc3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x3ecc3c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3ecc3c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3ecc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3ecc44` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 41 | `0x3ecc44` | **CBRANCH** | `` | `(ram, 0x3ecc7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3ecc4c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 43 | `0x3ecc50` | **CBRANCH** | `` | `(ram, 0x3ecc74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3ecc70` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000104, 8), (unique, 0x1000012c, 8),...` | Direct function call |
| 45 | `0x3ecc70` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3ecc70` | **COPY** | `(unique, 0x10000104, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 47 | `0x3ecc70` | **COPY** | `(unique, 0x1000012c, 8)` | `(const, 0x834462, 8)` | Direct copy/assignment of a value |
| 48 | `0x3ecc70` | **COPY** | `(unique, 0x1000013c, 8)` | `(const, 0x83446e, 8)` | Direct copy/assignment of a value |
| 49 | `0x3ecc74` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3ecc78` | **CALL** | `` | `(ram, 0x410310, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x3ecc78` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3ecc7c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3ecc7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x3ecc80` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x3ecc80` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0x10000174, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ecc80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3ecc84` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 58 | `0x3ecc84` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3ecc88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x3ecc8c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x3ecc8c` | **CALLOTHER** | `(unique, 0x100003cc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x3ecc8c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3ecc8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 64 | `0x3ecc8c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x3ecc8c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3ecc8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ecc8c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3ecc8c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003cc, 1)` | Type cast without changing bit representation |
| 69 | `0x3ecc90` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3ecc90` | **CBRANCH** | `` | `(ram, 0x3ecc84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3ecc94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 72 | `0x3ecc94` | **CBRANCH** | `` | `(ram, 0x3eccd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ecc98` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3ecc98` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0x10000184, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x3ecc98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x3ecca0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 77 | `0x3ecca0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3ecca4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 79 | `0x3ecca4` | **CALLOTHER** | `(unique, 0x100003cd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x3ecca4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3ecca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 82 | `0x3ecca4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3ecca4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3ecca4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x3ecca4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3ecca4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003cd, 1)` | Type cast without changing bit representation |
| 87 | `0x3ecca8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x3ecca8` | **CBRANCH** | `` | `(ram, 0x3ecca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3eccac` | **INT_EQUAL** | `(unique, 0x10000294, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 90 | `0x3eccb0` | **CBRANCH** | `` | `(ram, 0x3eccd0, 1), (unique, 0x10000294, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3eccb0` | **MULTIEQUAL** | `(unique, 0x10000295, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3eccb0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3eccb8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 94 | `0x3eccb8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000295, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3eccbc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 96 | `0x3eccbc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3eccc0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 98 | `0x3eccc0` | **CALLOTHER** | `(unique, 0x100003ce, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x3eccc0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3eccc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 101 | `0x3eccc0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x3eccc0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3eccc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3eccc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3eccc0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003ce, 1)` | Type cast without changing bit representation |
| 106 | `0x3eccc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 107 | `0x3eccc4` | **CBRANCH** | `` | `(ram, 0x3eccbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3eccd0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3eccd0` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3eccd0` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x10000194, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x3eccd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3eccd8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 113 | `0x3eccd8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3eccdc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 115 | `0x3eccdc` | **CALLOTHER** | `(unique, 0x100003cf, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x3eccdc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3eccdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 118 | `0x3eccdc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 119 | `0x3eccdc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3eccdc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3eccdc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3eccdc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003cf, 1)` | Type cast without changing bit representation |
| 123 | `0x3ecce0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x3ecce0` | **CBRANCH** | `` | `(ram, 0x3eccd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3ecce4` | **INT_EQUAL** | `(unique, 0x10000299, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 126 | `0x3ecce8` | **CBRANCH** | `` | `(ram, 0x3ecd08, 1), (unique, 0x10000299, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3ecce8` | **MULTIEQUAL** | `(unique, 0x1000029a, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3ecce8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3eccf0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 130 | `0x3eccf0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000029a, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3eccf4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 132 | `0x3eccf4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3eccf8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 134 | `0x3eccf8` | **CALLOTHER** | `(unique, 0x100003d0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 135 | `0x3eccf8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 136 | `0x3eccf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 137 | `0x3eccf8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 138 | `0x3eccf8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x3eccf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3eccf8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3eccf8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d0, 1)` | Type cast without changing bit representation |
| 142 | `0x3eccfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 143 | `0x3eccfc` | **CBRANCH** | `` | `(ram, 0x3eccf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3ecd08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 145 | `0x3ecd08` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x3ecd0c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 147 | `0x3ecd0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000029a, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3ecd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8)` | Store value to memory address |
| 149 | `0x3ecd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x3ecd10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3ecd10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3ecd10` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3ecd10` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3ecd10` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x1000038b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3ecd10` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3ecd10` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x1000039b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x3ecd10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x3ecd14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3ecd18` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x3ecd18` | **CALLOTHER** | `(unique, 0x100003d1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 161 | `0x3ecd18` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3ecd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x3ecd18` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 164 | `0x3ecd18` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3ecd18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3ecd18` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3ecd18` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d1, 1)` | Type cast without changing bit representation |
| 168 | `0x3ecd1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 169 | `0x3ecd1c` | **CBRANCH** | `` | `(ram, 0x3ecd14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3ecd20` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 171 | `0x3ecd20` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3ecd24` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 173 | `0x3ecd24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 174 | `0x3ecd28` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x3ecd28` | **CALLOTHER** | `(unique, 0x100003d2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 176 | `0x3ecd28` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3ecd28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 178 | `0x3ecd28` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x3ecd28` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3ecd28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ecd28` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ecd28` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d2, 1)` | Type cast without changing bit representation |
| 183 | `0x3ecd2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x3ecd2c` | **CBRANCH** | `` | `(ram, 0x3ecd20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3ecd30` | **CBRANCH** | `` | `(ram, 0x3ecd44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3ecd34` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x3ecd34` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x100001c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3ecd34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3ecd38` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3ecd3c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 191 | `0x3ecd3c` | **CALLOTHER** | `(unique, 0x100003d3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 192 | `0x3ecd3c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3ecd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x3ecd3c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 195 | `0x3ecd3c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3ecd3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3ecd3c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3ecd3c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d3, 1)` | Type cast without changing bit representation |
| 199 | `0x3ecd40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 200 | `0x3ecd40` | **CBRANCH** | `` | `(ram, 0x3ecd38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3ecd44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 202 | `0x3ecd44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x3ecd44` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x3ecd44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3ecd4c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 206 | `0x3ecd4c` | **CBRANCH** | `` | `(ram, 0x3ecd84, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3ecd54` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 208 | `0x3ecd58` | **CBRANCH** | `` | `(ram, 0x3ecd7c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3ecd78` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000010c, 8), (unique, 0x10000134, 8),...` | Direct function call |
| 210 | `0x3ecd78` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3ecd78` | **COPY** | `(unique, 0x1000010c, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 212 | `0x3ecd78` | **COPY** | `(unique, 0x10000134, 8)` | `(const, 0x834462, 8)` | Direct copy/assignment of a value |
| 213 | `0x3ecd78` | **COPY** | `(unique, 0x10000144, 8)` | `(const, 0x83448a, 8)` | Direct copy/assignment of a value |
| 214 | `0x3ecd7c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3ecd80` | **CALL** | `` | `(ram, 0x3ee07c, 8), (register, 0x4000, 8)` | Direct function call |
| 216 | `0x3ecd80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ecd84` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3ecd84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3ecd88` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3ecd88` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(unique, 0x100001ec, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3ecd88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000301, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3ecd8c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 223 | `0x3ecd8c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x3ecd90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 225 | `0x3ecd94` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 226 | `0x3ecd94` | **CALLOTHER** | `(unique, 0x100003d4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 227 | `0x3ecd94` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3ecd94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 229 | `0x3ecd94` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 230 | `0x3ecd94` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3ecd94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3ecd94` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3ecd94` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d4, 1)` | Type cast without changing bit representation |
| 234 | `0x3ecd98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 235 | `0x3ecd98` | **CBRANCH** | `` | `(ram, 0x3ecd8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3ecd9c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 237 | `0x3ecd9c` | **CBRANCH** | `` | `(ram, 0x3ecdd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3ecda0` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3ecda0` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(unique, 0x100001fc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3ecda0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3ecda8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 242 | `0x3ecda8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3ecdac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 244 | `0x3ecdac` | **CALLOTHER** | `(unique, 0x100003d5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 245 | `0x3ecdac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3ecdac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 247 | `0x3ecdac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 248 | `0x3ecdac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3ecdac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x3ecdac` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3ecdac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d5, 1)` | Type cast without changing bit representation |
| 252 | `0x3ecdb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 253 | `0x3ecdb0` | **CBRANCH** | `` | `(ram, 0x3ecda8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3ecdb4` | **INT_EQUAL** | `(unique, 0x1000029e, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 255 | `0x3ecdb8` | **CBRANCH** | `` | `(ram, 0x3ecdd8, 1), (unique, 0x1000029e, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3ecdb8` | **MULTIEQUAL** | `(unique, 0x1000029f, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3ecdb8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3ecdc0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 259 | `0x3ecdc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000029f, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3ecdc4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 261 | `0x3ecdc4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3ecdc8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 263 | `0x3ecdc8` | **CALLOTHER** | `(unique, 0x100003d6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 264 | `0x3ecdc8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 265 | `0x3ecdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 266 | `0x3ecdc8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 267 | `0x3ecdc8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3ecdc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3ecdc8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3ecdc8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d6, 1)` | Type cast without changing bit representation |
| 271 | `0x3ecdcc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 272 | `0x3ecdcc` | **CBRANCH** | `` | `(ram, 0x3ecdc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 273 | `0x3ecdd8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x1000029f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3ecdd8` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x3ecdd8` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(unique, 0x1000020c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x3ecdd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000321, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x3ecde0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 278 | `0x3ecde0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3ecde4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x3ecde4` | **CALLOTHER** | `(unique, 0x100003d7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 281 | `0x3ecde4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 282 | `0x3ecde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 283 | `0x3ecde4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 284 | `0x3ecde4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3ecde4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3ecde4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3ecde4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d7, 1)` | Type cast without changing bit representation |
| 288 | `0x3ecde8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 289 | `0x3ecde8` | **CBRANCH** | `` | `(ram, 0x3ecde0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 290 | `0x3ecdec` | **INT_EQUAL** | `(unique, 0x100002a3, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 291 | `0x3ecdf0` | **CBRANCH** | `` | `(ram, 0x3ece10, 1), (unique, 0x100002a3, 1)` | Conditional branch based on boolean condition |
| 292 | `0x3ecdf0` | **MULTIEQUAL** | `(unique, 0x100002a4, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x3ecdf0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3ecdf8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 295 | `0x3ecdf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100002a4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3ecdfc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 297 | `0x3ecdfc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3ece00` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 299 | `0x3ece00` | **CALLOTHER** | `(unique, 0x100003d8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 300 | `0x3ece00` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 301 | `0x3ece00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 302 | `0x3ece00` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 303 | `0x3ece00` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3ece00` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3ece00` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3ece00` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d8, 1)` | Type cast without changing bit representation |
| 307 | `0x3ece04` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x3ece04` | **CBRANCH** | `` | `(ram, 0x3ecdfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 309 | `0x3ece10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8)` | Load value from memory address |
| 310 | `0x3ece10` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x3ece14` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 312 | `0x3ece14` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100002a4, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3ece18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 8)` | Store value to memory address |
| 314 | `0x3ece18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4)` | Store value to memory address |
| 315 | `0x3ece18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3ece18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3ece18` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3ece18` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3ece18` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x100003ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3ece18` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x3ece18` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x100003bb, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3ece18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 4)` | Store value to memory address |
| 323 | `0x3ece1c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3ece20` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 325 | `0x3ece20` | **CALLOTHER** | `(unique, 0x100003d9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 326 | `0x3ece20` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 327 | `0x3ece20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 328 | `0x3ece20` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 329 | `0x3ece20` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3ece20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x29a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x3ece20` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x3ece20` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003d9, 1)` | Type cast without changing bit representation |
| 333 | `0x3ece24` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 334 | `0x3ece24` | **CBRANCH** | `` | `(ram, 0x3ece1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 335 | `0x3ece28` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 336 | `0x3ece28` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x3ece2c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 338 | `0x3ece2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 339 | `0x3ece30` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 340 | `0x3ece30` | **CALLOTHER** | `(unique, 0x100003da, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 341 | `0x3ece30` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 342 | `0x3ece30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 343 | `0x3ece30` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 344 | `0x3ece30` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3ece30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3ece30` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3ece30` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003da, 1)` | Type cast without changing bit representation |
| 348 | `0x3ece34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 349 | `0x3ece34` | **CBRANCH** | `` | `(ram, 0x3ece28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3ece38` | **CBRANCH** | `` | `(ram, 0x3ece4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x3ece3c` | **PTRSUB** | `(unique, 0x1000023c, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3ece3c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x1000023c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3ece3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000339, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x3ece40` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3ece44` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 356 | `0x3ece44` | **CALLOTHER** | `(unique, 0x100003db, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 357 | `0x3ece44` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 358 | `0x3ece44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 359 | `0x3ece44` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 360 | `0x3ece44` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3ece44` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3ece44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3ece44` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003db, 1)` | Type cast without changing bit representation |
| 364 | `0x3ece48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 365 | `0x3ece48` | **CBRANCH** | `` | `(ram, 0x3ece40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 366 | `0x3ece4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x3ece4c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3ece4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x3ece50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 370 | `0x3ece50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3ece50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x3ece54` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 373 | `0x3ece54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3ece58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x3ece58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x3ece5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 377 | `0x3ece5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3ece5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3ece60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 380 | `0x3ece60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3ece60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3ece64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 383 | `0x3ece64` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3ece64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x3ece68` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 386 | `0x3ece68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3ece6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x3ece6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x3ece70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 390 | `0x3ece70` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3ece70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3ece74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 393 | `0x3ece74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3ece74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x3ece78` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4000, 8)` | Direct function call |
| 396 | `0x3ece78` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3ece90` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 398 | `0x3ece90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 399 | `0x3ece90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3ece90` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 34 | 91 | 57 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 39 | 2235 | 2196 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 248 | 2236 | 1988 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 269 | 2237 | 1968 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 295 | 2238 | 1943 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 325 | 2239 | 1914 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 351 | 2240 | 1889 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 388 | 2241 | 1853 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 410 | 2242 | 1832 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 433 | 2243 | 1810 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 525 | 2244 | 1719 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 546 | 2245 | 1699 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 572 | 2246 | 1674 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 602 | 2247 | 1645 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 628 | 2248 | 1620 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 665 | 2249 | 1584 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 687 | 2250 | 1563 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 710 | 2251 | 1541 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 43 | 970 | 927 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 36 | 970 | 934 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 41 | 970 | 929 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 252 | 968 | 716 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 245 | 968 | 723 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 250 | 968 | 718 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 273 | 966 | 693 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 266 | 966 | 700 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 271 | 966 | 695 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 299 | 958 | 659 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 292 | 958 | 666 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 297 | 958 | 661 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 329 | 964 | 635 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 322 | 964 | 642 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 327 | 964 | 637 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 355 | 954 | 599 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 348 | 954 | 606 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 353 | 954 | 601 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 392 | 962 | 570 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 385 | 962 | 577 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 390 | 962 | 572 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 414 | 952 | 538 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 407 | 952 | 545 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 412 | 952 | 540 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 437 | 949 | 512 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 430 | 949 | 519 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 435 | 949 | 514 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 529 | 947 | 418 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 522 | 947 | 425 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 527 | 947 | 420 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 550 | 945 | 395 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 543 | 945 | 402 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 548 | 945 | 397 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 576 | 937 | 361 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 569 | 937 | 368 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 574 | 937 | 363 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 606 | 943 | 337 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 599 | 943 | 344 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 604 | 943 | 339 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 632 | 933 | 301 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 625 | 933 | 308 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 630 | 933 | 303 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 669 | 941 | 272 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 662 | 941 | 279 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 667 | 941 | 274 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 691 | 931 | 240 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 684 | 931 | 247 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 689 | 931 | 242 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 714 | 928 | 214 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 707 | 928 | 221 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 712 | 928 | 216 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 280 | 2191 | 1911 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 264 | 2191 | 1927 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 290 | 2191 | 1901 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 336 | 2192 | 1856 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 320 | 2192 | 1872 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 346 | 2192 | 1846 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 557 | 2193 | 1636 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 541 | 2193 | 1652 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 567 | 2193 | 1626 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 613 | 2194 | 1581 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 597 | 2194 | 1597 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 623 | 2194 | 1571 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 236 | 254 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 394 | 399 | 5 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 513 | 531 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 671 | 676 | 5 |
| context | (register, 0x4000, 8) | ? | — | 37 | 2232 | 2195 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 264 | 2217 | 1953 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 320 | 2218 | 1898 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 431 | 2219 | 1788 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 541 | 2221 | 1680 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 597 | 2222 | 1625 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 708 | 2223 | 1515 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 236 | 2216 | 1980 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 513 | 2220 | 1707 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecbb8 | INT_NOTEQUAL@0x3ecbbc |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecc8c | INT_NOTEQUAL@0x3ecc90 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecca4 | INT_NOTEQUAL@0x3ecca8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3eccc0 | INT_NOTEQUAL@0x3eccc4 |
| cVar5 | (unique, 0x71f00, 1) | 0x3eccdc | INT_NOTEQUAL@0x3ecce0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3eccf8 | INT_NOTEQUAL@0x3eccfc |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecd18 | INT_NOTEQUAL@0x3ecd1c |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecd28 | INT_NOTEQUAL@0x3ecd2c |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecd3c | INT_NOTEQUAL@0x3ecd40 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecd94 | INT_NOTEQUAL@0x3ecd98 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecdac | INT_NOTEQUAL@0x3ecdb0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecdc8 | INT_NOTEQUAL@0x3ecdcc |
| cVar5 | (unique, 0x71f00, 1) | 0x3ecde4 | INT_NOTEQUAL@0x3ecde8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ece00 | INT_NOTEQUAL@0x3ece04 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ece20 | INT_NOTEQUAL@0x3ece24 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ece30 | INT_NOTEQUAL@0x3ece34 |
| cVar5 | (unique, 0x71f00, 1) | 0x3ece44 | INT_NOTEQUAL@0x3ece48 |
| iVar4 | (unique, 0x46200, 4) | 0x3eccb0 | INT_EQUAL@0x3eccac |
| iVar4 | (unique, 0x46200, 4) | 0x3ecce8 | INT_EQUAL@0x3ecce4 |
| iVar4 | (unique, 0x46200, 4) | 0x3ecdb8 | INT_EQUAL@0x3ecdb4 |
| iVar4 | (unique, 0x46200, 4) | 0x3ecdf0 | INT_EQUAL@0x3ecdec |

### SSA Def-Use Graph

Nodes: 94 | Edges: 261

## Decompiler AST

Nodes: 892 | Edges: 891

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ecb98 | — |
| block_1 | BlockNode | B1 | 0x3ecbb0 | — |
| block_2 | BlockNode | B2 | 0x3ecbb8 | — |
| block_3 | BlockNode | B3 | 0x3ecbb8 | — |
| block_4 | BlockNode | B4 | 0x3ecbc0 | — |
| block_5 | BlockNode | B5 | 0x3ecbd4 | — |
| block_6 | BlockNode | B6 | 0x3ecbf8 | — |
| block_7 | BlockNode | B7 | 0x3ecbfc | — |
| block_8 | BlockNode | B8 | 0x3ecc10 | — |
| block_9 | BlockNode | B9 | 0x3ecc1c | — |
| block_10 | BlockNode | B10 | 0x3ecc3c | — |
| block_11 | BlockNode | B11 | 0x3ecc48 | — |
| block_12 | BlockNode | B12 | 0x3ecc54 | — |
| block_13 | BlockNode | B13 | 0x3ecc74 | — |
| block_14 | BlockNode | B14 | 0x3ecc7c | — |
| block_15 | BlockNode | B15 | 0x3ecc84 | — |
| block_16 | BlockNode | B16 | 0x3ecc8c | — |
| block_17 | BlockNode | B17 | 0x3ecc8c | — |
| block_18 | BlockNode | B18 | 0x3ecc94 | — |
| block_19 | BlockNode | B19 | 0x3ecc98 | — |
| block_20 | BlockNode | B20 | 0x3ecca0 | — |
| block_21 | BlockNode | B21 | 0x3ecca4 | — |
| block_22 | BlockNode | B22 | 0x3ecca4 | — |
| block_23 | BlockNode | B23 | 0x3eccb0 | — |
| block_24 | BlockNode | B24 | 0x3eccb8 | — |
| block_25 | BlockNode | B25 | 0x3eccbc | — |
| block_26 | BlockNode | B26 | 0x3eccc0 | — |
| block_27 | BlockNode | B27 | 0x3eccc0 | — |
| block_28 | BlockNode | B28 | 0x3eccd0 | — |
| block_29 | BlockNode | B29 | 0x3eccd8 | — |
| block_30 | BlockNode | B30 | 0x3eccdc | — |
| block_31 | BlockNode | B31 | 0x3eccdc | — |
| block_32 | BlockNode | B32 | 0x3ecce8 | — |
| block_33 | BlockNode | B33 | 0x3eccf0 | — |
| block_34 | BlockNode | B34 | 0x3eccf4 | — |
| block_35 | BlockNode | B35 | 0x3eccf8 | — |
| block_36 | BlockNode | B36 | 0x3eccf8 | — |
| block_37 | BlockNode | B37 | 0x3ecd08 | — |
| block_38 | BlockNode | B38 | 0x3ecd14 | — |
| block_39 | BlockNode | B39 | 0x3ecd18 | — |
| block_40 | BlockNode | B40 | 0x3ecd18 | — |
| block_41 | BlockNode | B41 | 0x3ecd20 | — |
| block_42 | BlockNode | B42 | 0x3ecd28 | — |
| block_43 | BlockNode | B43 | 0x3ecd28 | — |
| block_44 | BlockNode | B44 | 0x3ecd30 | — |
| block_45 | BlockNode | B45 | 0x3ecd34 | — |
| block_46 | BlockNode | B46 | 0x3ecd38 | — |
| block_47 | BlockNode | B47 | 0x3ecd3c | — |
| block_48 | BlockNode | B48 | 0x3ecd3c | — |
| block_49 | BlockNode | B49 | 0x3ecd44 | — |
| block_50 | BlockNode | B50 | 0x3ecd50 | — |
| block_51 | BlockNode | B51 | 0x3ecd5c | — |
| block_52 | BlockNode | B52 | 0x3ecd7c | — |
| block_53 | BlockNode | B53 | 0x3ecd84 | — |
| block_54 | BlockNode | B54 | 0x3ecd8c | — |
| block_55 | BlockNode | B55 | 0x3ecd94 | — |
| block_56 | BlockNode | B56 | 0x3ecd94 | — |
| block_57 | BlockNode | B57 | 0x3ecd9c | — |
| block_58 | BlockNode | B58 | 0x3ecda0 | — |
| block_59 | BlockNode | B59 | 0x3ecda8 | — |
| block_60 | BlockNode | B60 | 0x3ecdac | — |
| block_61 | BlockNode | B61 | 0x3ecdac | — |
| block_62 | BlockNode | B62 | 0x3ecdb8 | — |
| block_63 | BlockNode | B63 | 0x3ecdc0 | — |
| block_64 | BlockNode | B64 | 0x3ecdc4 | — |
| block_65 | BlockNode | B65 | 0x3ecdc8 | — |
| block_66 | BlockNode | B66 | 0x3ecdc8 | — |
| block_67 | BlockNode | B67 | 0x3ecdd8 | — |
| block_68 | BlockNode | B68 | 0x3ecde0 | — |
| block_69 | BlockNode | B69 | 0x3ecde4 | — |
| block_70 | BlockNode | B70 | 0x3ecde4 | — |
| block_71 | BlockNode | B71 | 0x3ecdf0 | — |
| block_72 | BlockNode | B72 | 0x3ecdf8 | — |
| block_73 | BlockNode | B73 | 0x3ecdfc | — |
| block_74 | BlockNode | B74 | 0x3ece00 | — |
| block_75 | BlockNode | B75 | 0x3ece00 | — |
| block_76 | BlockNode | B76 | 0x3ece10 | — |
| block_77 | BlockNode | B77 | 0x3ece1c | — |
| block_78 | BlockNode | B78 | 0x3ece20 | — |
| block_79 | BlockNode | B79 | 0x3ece20 | — |
| block_80 | BlockNode | B80 | 0x3ece28 | — |
| block_81 | BlockNode | B81 | 0x3ece30 | — |
| block_82 | BlockNode | B82 | 0x3ece30 | — |
| block_83 | BlockNode | B83 | 0x3ece38 | — |
| block_84 | BlockNode | B84 | 0x3ece3c | — |
| block_85 | BlockNode | B85 | 0x3ece40 | — |
| block_86 | BlockNode | B86 | 0x3ece44 | — |
| block_87 | BlockNode | B87 | 0x3ece44 | — |
| block_88 | BlockNode | B88 | 0x3ece4c | — |
| stmt_0 | StmtNode | load | 0x3ecbb0 | 0 |
| expr_1 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ecbb0 | 1 |
| expr_3 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ecbb0 | 2 |
| expr_5 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ecbb4 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ecbb8 | 4 |
| expr_9 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3ecbb8 | 5 |
| expr_11 | ExprNode | (unique, 0x100003cb, 1) (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_12 | StmtNode | branch | 0x3ecbb8 | 6 |
| expr_13 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_14 | StmtNode | store | 0x3ecbb8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3ecbb8 | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ecbb8 | 9 |
| expr_19 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3ecbb8 | 10 |
| expr_21 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ecbb8 | 11 |
| expr_23 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ecbb8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ecbb8 | 13 |
| expr_27 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003cb, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ecbbc | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3ecbbc | 15 |
| expr_31 | ExprNode | None (ram, 0x3ecbb0, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ecbcc | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3ecbd0 | 17 |
| expr_35 | ExprNode | None (ram, 0x3ecbf8, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ecbf0 | 18 |
| expr_37 | ExprNode | (register, 0x4020, 8) (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | call | 0x3ecbf4 | 19 |
| expr_39 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100000ec, 8), (unique, 0x100000fc, 8), (u... | — | — |
| stmt_40 | StmtNode | assignment | 0x3ecbf4 | 20 |
| expr_41 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3ecbf4 | 21 |
| expr_43 | ExprNode | (unique, 0x100000ec, 8) (const, 0x833bbe, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ecbf4 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f4, 8) (const, 0x833c03, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ecbf4 | 23 |
| expr_47 | ExprNode | (unique, 0x100000fc, 8) (const, 0x833c33, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ecbf8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3ecbf8 | 25 |
| expr_51 | ExprNode | None (ram, 0x3ecc10, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3ecbf8 | 26 |
| expr_53 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_54 | StmtNode | return | 0x3ecc0c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ecc0c | 28 |
| expr_57 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ecc14 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3ecc18 | 30 |
| expr_61 | ExprNode | None (ram, 0x3ecc3c, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3ecc38 | 31 |
| expr_63 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100000e4, 8), (unique, 0x10000124, 8), (u... | — | — |
| stmt_64 | StmtNode | assignment | 0x3ecc38 | 32 |
| expr_65 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ecc38 | 33 |
| expr_67 | ExprNode | (unique, 0x100000e4, 8) (const, 0x833ab1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ecc38 | 34 |
| expr_69 | ExprNode | (unique, 0x1000011c, 8) (const, 0x833e27, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ecc38 | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (const, 0x834462, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3ecc3c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ecc3c | 37 |
| expr_75 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3ecc3c | 38 |
| expr_77 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ecc3c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015c, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ecc44 | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x3ecc44 | 41 |
| expr_83 | ExprNode | None (ram, 0x3ecc7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ecc4c | 42 |
| expr_85 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x95d958, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x3ecc50 | 43 |
| expr_87 | ExprNode | None (ram, 0x3ecc74, 1), (register, 0x105, 1) | — | — |
| stmt_88 | StmtNode | call | 0x3ecc70 | 44 |
| expr_89 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000104, 8), (unique, 0x1000012c, 8), (u... | — | — |
| stmt_90 | StmtNode | assignment | 0x3ecc70 | 45 |
| expr_91 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xda, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ecc70 | 46 |
| expr_93 | ExprNode | (unique, 0x10000104, 8) (const, 0x833db6, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ecc70 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012c, 8) (const, 0x834462, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3ecc70 | 48 |
| expr_97 | ExprNode | (unique, 0x1000013c, 8) (const, 0x83446e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ecc74 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_100 | StmtNode | call | 0x3ecc78 | 50 |
| expr_101 | ExprNode | None (ram, 0x410310, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3ecc78 | 51 |
| expr_103 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdd, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3ecc7c | 52 |
| expr_105 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ecc7c | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ecc80 | 54 |
| expr_109 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ecc80 | 55 |
| expr_111 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x10000174, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3ecc80 | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002b1, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3ecc84 | 57 |
| expr_115 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ecc84 | 58 |
| expr_117 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3ecc88 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ecc8c | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3ecc8c | 61 |
| expr_123 | ExprNode | (unique, 0x100003cc, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3ecc8c | 62 |
| expr_125 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_126 | StmtNode | store | 0x3ecc8c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3ecc8c | 64 |
| expr_129 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ecc8c | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ecc8c | 66 |
| expr_133 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xf9, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ecc8c | 67 |
| expr_135 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ecc8c | 68 |
| expr_137 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003cc, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ecc90 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3ecc90 | 70 |
| expr_141 | ExprNode | None (ram, 0x3ecc84, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ecc94 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3ecc94 | 72 |
| expr_145 | ExprNode | None (ram, 0x3eccd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3ecc98 | 73 |
| expr_147 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ecc98 | 74 |
| expr_149 | ExprNode | (unique, 0x100002c1, 8) (unique, 0x10000184, 8), (const, 0x14, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ecc98 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c1, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3ecca0 | 76 |
| expr_153 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ecca0 | 77 |
| expr_155 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ecca4 | 78 |
| expr_157 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_158 | StmtNode | call | 0x3ecca4 | 79 |
| expr_159 | ExprNode | (unique, 0x100003cd, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x3ecca4 | 80 |
| expr_161 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_162 | StmtNode | store | 0x3ecca4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | call | 0x3ecca4 | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3ecca4 | 83 |
| expr_167 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3ecca4 | 84 |
| expr_169 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x10e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ecca4 | 85 |
| expr_171 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ecca4 | 86 |
| expr_173 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003cd, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ecca8 | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x3ecca8 | 88 |
| expr_177 | ExprNode | None (ram, 0x3ecca0, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3eccac | 89 |
| expr_179 | ExprNode | (unique, 0x10000294, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x3eccb0 | 90 |
| expr_181 | ExprNode | None (ram, 0x3eccd0, 1), (unique, 0x10000294, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3eccb0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000295, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3eccb0 | 92 |
| expr_185 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_186 | StmtNode | call | 0x3eccb8 | 93 |
| expr_187 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3eccb8 | 94 |
| expr_189 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000295, 4), (const, 0x121, 4) | — | — |
| stmt_190 | StmtNode | load | 0x3eccbc | 95 |
| expr_191 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3eccbc | 96 |
| expr_193 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3eccc0 | 97 |
| expr_195 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_196 | StmtNode | call | 0x3eccc0 | 98 |
| expr_197 | ExprNode | (unique, 0x100003ce, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x3eccc0 | 99 |
| expr_199 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_200 | StmtNode | store | 0x3eccc0 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_202 | StmtNode | call | 0x3eccc0 | 101 |
| expr_203 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3eccc0 | 102 |
| expr_205 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3eccc0 | 103 |
| expr_207 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x128, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3eccc0 | 104 |
| expr_209 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3eccc0 | 105 |
| expr_211 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003ce, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3eccc4 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x3eccc4 | 107 |
| expr_215 | ExprNode | None (ram, 0x3eccbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3eccd0 | 108 |
| expr_217 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (unique, 0x10000295, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3eccd0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3eccd0 | 110 |
| expr_221 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x10000194, 8), (const, 0x14, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3eccd0 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d1, 8), (const, 0x10, 8) | — | — |
| stmt_224 | StmtNode | load | 0x3eccd8 | 112 |
| expr_225 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3eccd8 | 113 |
| expr_227 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3eccdc | 114 |
| expr_229 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | call | 0x3eccdc | 115 |
| expr_231 | ExprNode | (unique, 0x100003cf, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x3eccdc | 116 |
| expr_233 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_234 | StmtNode | store | 0x3eccdc | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | call | 0x3eccdc | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3eccdc | 119 |
| expr_239 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3eccdc | 120 |
| expr_241 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x146, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3eccdc | 121 |
| expr_243 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3eccdc | 122 |
| expr_245 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003cf, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3ecce0 | 123 |
| expr_247 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x3ecce0 | 124 |
| expr_249 | ExprNode | None (ram, 0x3eccd8, 1), (unique, 0x31300, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ecce4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000299, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x3ecce8 | 126 |
| expr_253 | ExprNode | None (ram, 0x3ecd08, 1), (unique, 0x10000299, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ecce8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000029a, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ecce8 | 128 |
| expr_257 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_258 | StmtNode | call | 0x3eccf0 | 129 |
| expr_259 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x3eccf0 | 130 |
| expr_261 | ExprNode | (ram, 0x95d958, 4) (unique, 0x1000029a, 4), (const, 0x159, 4) | — | — |
| stmt_262 | StmtNode | load | 0x3eccf4 | 131 |
| expr_263 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3eccf4 | 132 |
| expr_265 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3eccf8 | 133 |
| expr_267 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_268 | StmtNode | call | 0x3eccf8 | 134 |
| expr_269 | ExprNode | (unique, 0x100003d0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x3eccf8 | 135 |
| expr_271 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_272 | StmtNode | store | 0x3eccf8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_274 | StmtNode | call | 0x3eccf8 | 137 |
| expr_275 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3eccf8 | 138 |
| expr_277 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3eccf8 | 139 |
| expr_279 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x160, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3eccf8 | 140 |
| expr_281 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3eccf8 | 141 |
| expr_283 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003d0, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x3eccfc | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3eccfc | 143 |
| expr_287 | ExprNode | None (ram, 0x3eccf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | load | 0x3ecd08 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ecd08 | 145 |
| expr_291 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | call | 0x3ecd0c | 146 |
| expr_293 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ecd0c | 147 |
| expr_295 | ExprNode | (ram, 0x95d958, 4) (unique, 0x1000029a, 4), (const, 0x173, 4) | — | — |
| stmt_296 | StmtNode | store | 0x3ecd10 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x3ecd10 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ecd10 | 150 |
| expr_301 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x179, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ecd10 | 151 |
| expr_303 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x17b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ecd10 | 152 |
| expr_305 | ExprNode | (unique, 0x100001ac, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3ecd10 | 153 |
| expr_307 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ecd10 | 154 |
| expr_309 | ExprNode | (unique, 0x10000393, 8) (unique, 0x1000038b, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ecd10 | 155 |
| expr_311 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ecd10 | 156 |
| expr_313 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x1000039b, 8), (const, 0xc, 8) | — | — |
| stmt_314 | StmtNode | store | 0x3ecd10 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3ecd14 | 158 |
| expr_317 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ecd18 | 159 |
| expr_319 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | call | 0x3ecd18 | 160 |
| expr_321 | ExprNode | (unique, 0x100003d1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x3ecd18 | 161 |
| expr_323 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_324 | StmtNode | store | 0x3ecd18 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | call | 0x3ecd18 | 163 |
| expr_327 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ecd18 | 164 |
| expr_329 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ecd18 | 165 |
| expr_331 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x185, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ecd18 | 166 |
| expr_333 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ecd18 | 167 |
| expr_335 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003d1, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ecd1c | 168 |
| expr_337 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x3ecd1c | 169 |
| expr_339 | ExprNode | None (ram, 0x3ecd14, 1), (unique, 0x31300, 1) | — | — |
| stmt_340 | StmtNode | load | 0x3ecd20 | 170 |
| expr_341 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ecd20 | 171 |
| expr_343 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ecd24 | 172 |
| expr_345 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ecd24 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ecd28 | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | call | 0x3ecd28 | 175 |
| expr_351 | ExprNode | (unique, 0x100003d2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x3ecd28 | 176 |
| expr_353 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_354 | StmtNode | store | 0x3ecd28 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | — | — |
| stmt_356 | StmtNode | call | 0x3ecd28 | 178 |
| expr_357 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ecd28 | 179 |
| expr_359 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ecd28 | 180 |
| expr_361 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x19b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ecd28 | 181 |
| expr_363 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3ecd28 | 182 |
| expr_365 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003d2, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ecd2c | 183 |
| expr_367 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_368 | StmtNode | branch | 0x3ecd2c | 184 |
| expr_369 | ExprNode | None (ram, 0x3ecd20, 1), (unique, 0x31300, 1) | — | — |
| stmt_370 | StmtNode | branch | 0x3ecd30 | 185 |
| expr_371 | ExprNode | None (ram, 0x3ecd44, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ecd34 | 186 |
| expr_373 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ecd34 | 187 |
| expr_375 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x100001c4, 8), (const, 0x14, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3ecd34 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e9, 8), (const, 0x8, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ecd38 | 189 |
| expr_379 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ecd3c | 190 |
| expr_381 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | call | 0x3ecd3c | 191 |
| expr_383 | ExprNode | (unique, 0x100003d3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x3ecd3c | 192 |
| expr_385 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_386 | StmtNode | store | 0x3ecd3c | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | call | 0x3ecd3c | 194 |
| expr_389 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ecd3c | 195 |
| expr_391 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3ecd3c | 196 |
| expr_393 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1b2, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ecd3c | 197 |
| expr_395 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ecd3c | 198 |
| expr_397 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003d3, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ecd40 | 199 |
| expr_399 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x3ecd40 | 200 |
| expr_401 | ExprNode | None (ram, 0x3ecd38, 1), (unique, 0x31300, 1) | — | — |
| stmt_402 | StmtNode | load | 0x3ecd44 | 201 |
| expr_403 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ecd44 | 202 |
| expr_405 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ecd44 | 203 |
| expr_407 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ecd44 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d4, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ecbb0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 1 | 0x3ecbb0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 2 | 0x3ecbb0 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ecbb4 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 4 | 0x3ecbb8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x3ecbb8 | (unique, 0x100003cb, 1) = (const, 0x3f, 4)((register, 0x4000, 8), (const, 0x10, 1)) | (unique, 0x100003cb, 1) | (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1) | inferred |
| 6 | 0x3ecbb8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 7 | 0x3ecbb8 | *((unique, 0x10000154, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000154, 8), (unique, 0x78c00, 4) | exact |
| 8 | 0x3ecbb8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 9 | 0x3ecbb8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 10 | 0x3ecbb8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x28, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x28, 4) | inferred |
| 11 | 0x3ecbb8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 12 | 0x3ecbb8 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3ecbb8 | (unique, 0x72200, 1) = cast((unique, 0x100003cb, 1)) | (unique, 0x72200, 1) | (unique, 0x100003cb, 1) | inferred |
| 14 | 0x3ecbbc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 15 | 0x3ecbbc | if ((unique, 0x31300, 1)) goto (ram, 0x3ecbb0, 1) |  | (ram, 0x3ecbb0, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x3ecbcc | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 17 | 0x3ecbd0 | if ((register, 0x105, 1)) goto (ram, 0x3ecbf8, 1) |  | (ram, 0x3ecbf8, 1), (register, 0x105, 1) | inferred |
| 18 | 0x3ecbf0 | (register, 0x4020, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4020, 8) | (unique, 0x78c00, 4) | inferred |
| 19 | 0x3ecbf4 | (ram, 0x3f9044, 8)((unique, 0x100000ec, 8), (unique, 0x100000fc, 8), (unique, 0x100000f4, 8), (register, 0x4000, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000ec, 8), (unique, 0x100000fc, 8... | inferred |
| 20 | 0x3ecbf4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x3ecbf4 | (unique, 0x100000ec, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x100000ec, 8) | (const, 0x833bbe, 8) | inferred |
| 22 | 0x3ecbf4 | (unique, 0x100000f4, 8) = copy((const, 0x833c03, 8)) | (unique, 0x100000f4, 8) | (const, 0x833c03, 8) | inferred |
| 23 | 0x3ecbf4 | (unique, 0x100000fc, 8) = copy((const, 0x833c33, 8)) | (unique, 0x100000fc, 8) | (const, 0x833c33, 8) | inferred |
| 24 | 0x3ecbf8 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3ecbf8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ecc10, 1) |  | (ram, 0x3ecc10, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x3ecbf8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 27 | 0x3ecc0c | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x3ecc0c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 29 | 0x3ecc14 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 30 | 0x3ecc18 | if ((register, 0x105, 1)) goto (ram, 0x3ecc3c, 1) |  | (ram, 0x3ecc3c, 1), (register, 0x105, 1) | inferred |
| 31 | 0x3ecc38 | (ram, 0x3f9044, 8)((unique, 0x100000e4, 8), (unique, 0x10000124, 8), (unique, 0x1000011c, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000e4, 8), (unique, 0x10000124, 8... | inferred |
| 32 | 0x3ecc38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa1, 4) | inferred |
| 33 | 0x3ecc38 | (unique, 0x100000e4, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x100000e4, 8) | (const, 0x833ab1, 8) | inferred |
| 34 | 0x3ecc38 | (unique, 0x1000011c, 8) = copy((const, 0x833e27, 8)) | (unique, 0x1000011c, 8) | (const, 0x833e27, 8) | inferred |
| 35 | 0x3ecc38 | (unique, 0x10000124, 8) = copy((const, 0x834462, 8)) | (unique, 0x10000124, 8) | (const, 0x834462, 8) | inferred |
| 36 | 0x3ecc3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x3ecc3c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 38 | 0x3ecc3c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000015c, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 39 | 0x3ecc3c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015c, 8), (const, 0x8, 8) | inferred |
| 40 | 0x3ecc44 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 41 | 0x3ecc44 | if ((unique, 0x2400, 1)) goto (ram, 0x3ecc7c, 1) |  | (ram, 0x3ecc7c, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x3ecc4c | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x95d958, 4) | inferred |
| 43 | 0x3ecc50 | if ((register, 0x105, 1)) goto (ram, 0x3ecc74, 1) |  | (ram, 0x3ecc74, 1), (register, 0x105, 1) | inferred |
| 44 | 0x3ecc70 | (ram, 0x3f9044, 8)((unique, 0x10000104, 8), (unique, 0x1000012c, 8), (unique, 0x1000013c, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000104, 8), (unique, 0x1000012c, 8... | inferred |
| 45 | 0x3ecc70 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xda, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xda, 4) | inferred |
| 46 | 0x3ecc70 | (unique, 0x10000104, 8) = copy((const, 0x833db6, 8)) | (unique, 0x10000104, 8) | (const, 0x833db6, 8) | inferred |
| 47 | 0x3ecc70 | (unique, 0x1000012c, 8) = copy((const, 0x834462, 8)) | (unique, 0x1000012c, 8) | (const, 0x834462, 8) | inferred |
| 48 | 0x3ecc70 | (unique, 0x1000013c, 8) = copy((const, 0x83446e, 8)) | (unique, 0x1000013c, 8) | (const, 0x83446e, 8) | inferred |
| 49 | 0x3ecc74 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 50 | 0x3ecc78 | (ram, 0x410310, 8)((register, 0x4000, 8)) |  | (ram, 0x410310, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x3ecc78 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdd, 4) | inferred |
| 52 | 0x3ecc7c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 53 | 0x3ecc7c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 54 | 0x3ecc80 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 55 | 0x3ecc80 | (unique, 0x100002b1, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x14, 8)) | (unique, 0x100002b1, 8) | (unique, 0x10000174, 8), (const, 0x14, 8) | inferred |
| 56 | 0x3ecc80 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100002b1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x3ecc84 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 58 | 0x3ecc84 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 59 | 0x3ecc88 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 60 | 0x3ecc8c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x3ecc8c | (unique, 0x100003cc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003cc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 62 | 0x3ecc8c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 63 | 0x3ecc8c | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 64 | 0x3ecc8c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 65 | 0x3ecc8c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 66 | 0x3ecc8c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf9, 4) | inferred |
| 67 | 0x3ecc8c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 68 | 0x3ecc8c | (unique, 0x72200, 1) = cast((unique, 0x100003cc, 1)) | (unique, 0x72200, 1) | (unique, 0x100003cc, 1) | inferred |
| 69 | 0x3ecc90 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3ecc90 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecc84, 1) |  | (ram, 0x3ecc84, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3ecc94 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 72 | 0x3ecc94 | if ((unique, 0x31300, 1)) goto (ram, 0x3eccd0, 1) |  | (ram, 0x3eccd0, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x3ecc98 | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 74 | 0x3ecc98 | (unique, 0x100002c1, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x14, 8)) | (unique, 0x100002c1, 8) | (unique, 0x10000184, 8), (const, 0x14, 8) | inferred |
| 75 | 0x3ecc98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c1, 8), (const, 0x8, 8) | inferred |
| 76 | 0x3ecca0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 77 | 0x3ecca0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 78 | 0x3ecca4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 79 | 0x3ecca4 | (unique, 0x100003cd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003cd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 80 | 0x3ecca4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 81 | 0x3ecca4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 82 | 0x3ecca4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 83 | 0x3ecca4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 84 | 0x3ecca4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10e, 4) | inferred |
| 85 | 0x3ecca4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 86 | 0x3ecca4 | (unique, 0x72200, 1) = cast((unique, 0x100003cd, 1)) | (unique, 0x72200, 1) | (unique, 0x100003cd, 1) | inferred |
| 87 | 0x3ecca8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 88 | 0x3ecca8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecca0, 1) |  | (ram, 0x3ecca0, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x3eccac | (unique, 0x10000294, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000294, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 90 | 0x3eccb0 | if ((unique, 0x10000294, 1)) goto (ram, 0x3eccd0, 1) |  | (ram, 0x3eccd0, 1), (unique, 0x10000294, 1) | inferred |
| 91 | 0x3eccb0 | (unique, 0x10000295, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000295, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 92 | 0x3eccb0 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 93 | 0x3eccb8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 94 | 0x3eccb8 | (ram, 0x95d958, 4) = indirect((unique, 0x10000295, 4), (const, 0x121, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000295, 4), (const, 0x121, 4) | inferred |
| 95 | 0x3eccbc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 96 | 0x3eccbc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 97 | 0x3eccc0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 98 | 0x3eccc0 | (unique, 0x100003ce, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003ce, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 99 | 0x3eccc0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 100 | 0x3eccc0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 101 | 0x3eccc0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 102 | 0x3eccc0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 103 | 0x3eccc0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x128, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x128, 4) | inferred |
| 104 | 0x3eccc0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 105 | 0x3eccc0 | (unique, 0x72200, 1) = cast((unique, 0x100003ce, 1)) | (unique, 0x72200, 1) | (unique, 0x100003ce, 1) | inferred |
| 106 | 0x3eccc4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 107 | 0x3eccc4 | if ((unique, 0x31300, 1)) goto (ram, 0x3eccbc, 1) |  | (ram, 0x3eccbc, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x3eccd0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (unique, 0x10000295, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (unique, 0x10000295, 4) | inferred |
| 109 | 0x3eccd0 | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 110 | 0x3eccd0 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x14, 8)) | (unique, 0x100002d1, 8) | (unique, 0x10000194, 8), (const, 0x14, 8) | inferred |
| 111 | 0x3eccd0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d1, 8), (const, 0x10, 8) | inferred |
| 112 | 0x3eccd8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 113 | 0x3eccd8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 114 | 0x3eccdc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 115 | 0x3eccdc | (unique, 0x100003cf, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003cf, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 116 | 0x3eccdc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 117 | 0x3eccdc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 118 | 0x3eccdc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 119 | 0x3eccdc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 120 | 0x3eccdc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x146, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x146, 4) | inferred |
| 121 | 0x3eccdc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 122 | 0x3eccdc | (unique, 0x72200, 1) = cast((unique, 0x100003cf, 1)) | (unique, 0x72200, 1) | (unique, 0x100003cf, 1) | inferred |
| 123 | 0x3ecce0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 124 | 0x3ecce0 | if ((unique, 0x31300, 1)) goto (ram, 0x3eccd8, 1) |  | (ram, 0x3eccd8, 1), (unique, 0x31300, 1) | inferred |
| 125 | 0x3ecce4 | (unique, 0x10000299, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000299, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 126 | 0x3ecce8 | if ((unique, 0x10000299, 1)) goto (ram, 0x3ecd08, 1) |  | (ram, 0x3ecd08, 1), (unique, 0x10000299, 1) | inferred |
| 127 | 0x3ecce8 | (unique, 0x1000029a, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x1000029a, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 128 | 0x3ecce8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 129 | 0x3eccf0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 130 | 0x3eccf0 | (ram, 0x95d958, 4) = indirect((unique, 0x1000029a, 4), (const, 0x159, 4)) | (ram, 0x95d958, 4) | (unique, 0x1000029a, 4), (const, 0x159, 4) | inferred |
| 131 | 0x3eccf4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 132 | 0x3eccf4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 133 | 0x3eccf8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 134 | 0x3eccf8 | (unique, 0x100003d0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 135 | 0x3eccf8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 136 | 0x3eccf8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 137 | 0x3eccf8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 138 | 0x3eccf8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 139 | 0x3eccf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x160, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x160, 4) | inferred |
| 140 | 0x3eccf8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 141 | 0x3eccf8 | (unique, 0x72200, 1) = cast((unique, 0x100003d0, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d0, 1) | inferred |
| 142 | 0x3eccfc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 143 | 0x3eccfc | if ((unique, 0x31300, 1)) goto (ram, 0x3eccf4, 1) |  | (ram, 0x3eccf4, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x3ecd08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 145 | 0x3ecd08 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 146 | 0x3ecd0c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 147 | 0x3ecd0c | (ram, 0x95d958, 4) = indirect((unique, 0x1000029a, 4), (const, 0x173, 4)) | (ram, 0x95d958, 4) | (unique, 0x1000029a, 4), (const, 0x173, 4) | inferred |
| 148 | 0x3ecd10 | *((unique, 0x100001ac, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (const, 0x0, 8) | exact |
| 149 | 0x3ecd10 | *((unique, 0x10000393, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000393, 8), (const, 0x0, 4) | exact |
| 150 | 0x3ecd10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x179, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x179, 4) | inferred |
| 151 | 0x3ecd10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x17b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x17b, 4) | inferred |
| 152 | 0x3ecd10 | (unique, 0x100001ac, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 153 | 0x3ecd10 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 154 | 0x3ecd10 | (unique, 0x10000393, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x8, 8)) | (unique, 0x10000393, 8) | (unique, 0x1000038b, 8), (const, 0x8, 8) | inferred |
| 155 | 0x3ecd10 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 156 | 0x3ecd10 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0xc, 8)) | (unique, 0x100003a3, 8) | (unique, 0x1000039b, 8), (const, 0xc, 8) | inferred |
| 157 | 0x3ecd10 | *((unique, 0x100003a3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003a3, 8), (const, 0x0, 4) | exact |
| 158 | 0x3ecd14 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 159 | 0x3ecd18 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 160 | 0x3ecd18 | (unique, 0x100003d1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 161 | 0x3ecd18 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 162 | 0x3ecd18 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 163 | 0x3ecd18 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 164 | 0x3ecd18 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 165 | 0x3ecd18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x185, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x185, 4) | inferred |
| 166 | 0x3ecd18 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 167 | 0x3ecd18 | (unique, 0x72200, 1) = cast((unique, 0x100003d1, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d1, 1) | inferred |
| 168 | 0x3ecd1c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 169 | 0x3ecd1c | if ((unique, 0x31300, 1)) goto (ram, 0x3ecd14, 1) |  | (ram, 0x3ecd14, 1), (unique, 0x31300, 1) | inferred |
| 170 | 0x3ecd20 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 171 | 0x3ecd20 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 172 | 0x3ecd24 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 173 | 0x3ecd24 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 174 | 0x3ecd28 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x3ecd28 | (unique, 0x100003d2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 176 | 0x3ecd28 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 177 | 0x3ecd28 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 178 | 0x3ecd28 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 179 | 0x3ecd28 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 180 | 0x3ecd28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x19b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x19b, 4) | inferred |
| 181 | 0x3ecd28 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 182 | 0x3ecd28 | (unique, 0x72200, 1) = cast((unique, 0x100003d2, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d2, 1) | inferred |
| 183 | 0x3ecd2c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 184 | 0x3ecd2c | if ((unique, 0x31300, 1)) goto (ram, 0x3ecd20, 1) |  | (ram, 0x3ecd20, 1), (unique, 0x31300, 1) | inferred |
| 185 | 0x3ecd30 | if ((register, 0x108, 1)) goto (ram, 0x3ecd44, 1) |  | (ram, 0x3ecd44, 1), (register, 0x108, 1) | inferred |
| 186 | 0x3ecd34 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x100001c4, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 187 | 0x3ecd34 | (unique, 0x100002e9, 8) = ptrsub((unique, 0x100001c4, 8), (const, 0x14, 8)) | (unique, 0x100002e9, 8) | (unique, 0x100001c4, 8), (const, 0x14, 8) | inferred |
| 188 | 0x3ecd34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e9, 8), (const, 0x8, 8) | inferred |
| 189 | 0x3ecd38 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 190 | 0x3ecd3c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 191 | 0x3ecd3c | (unique, 0x100003d3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 192 | 0x3ecd3c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 193 | 0x3ecd3c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 194 | 0x3ecd3c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 195 | 0x3ecd3c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 196 | 0x3ecd3c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1b2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1b2, 4) | inferred |
| 197 | 0x3ecd3c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 198 | 0x3ecd3c | (unique, 0x72200, 1) = cast((unique, 0x100003d3, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d3, 1) | inferred |
| 199 | 0x3ecd40 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 200 | 0x3ecd40 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecd38, 1) |  | (ram, 0x3ecd38, 1), (unique, 0x31300, 1) | inferred |
| 201 | 0x3ecd44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 202 | 0x3ecd44 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 203 | 0x3ecd44 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 204 | 0x3ecd44 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d4, 8), (const, 0x8, 8) | inferred |
| 205 | 0x3ecd4c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 206 | 0x3ecd4c | if ((unique, 0x2400, 1)) goto (ram, 0x3ecd84, 1) |  | (ram, 0x3ecd84, 1), (unique, 0x2400, 1) | inferred |
| 207 | 0x3ecd54 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x95d958, 4) | inferred |
| 208 | 0x3ecd58 | if ((register, 0x105, 1)) goto (ram, 0x3ecd7c, 1) |  | (ram, 0x3ecd7c, 1), (register, 0x105, 1) | inferred |
| 209 | 0x3ecd78 | (ram, 0x3f9044, 8)((unique, 0x1000010c, 8), (unique, 0x10000134, 8), (unique, 0x10000144, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000010c, 8), (unique, 0x10000134, 8... | inferred |
| 210 | 0x3ecd78 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1ef, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1ef, 4) | inferred |
| 211 | 0x3ecd78 | (unique, 0x1000010c, 8) = copy((const, 0x833db6, 8)) | (unique, 0x1000010c, 8) | (const, 0x833db6, 8) | inferred |
| 212 | 0x3ecd78 | (unique, 0x10000134, 8) = copy((const, 0x834462, 8)) | (unique, 0x10000134, 8) | (const, 0x834462, 8) | inferred |
| 213 | 0x3ecd78 | (unique, 0x10000144, 8) = copy((const, 0x83448a, 8)) | (unique, 0x10000144, 8) | (const, 0x83448a, 8) | inferred |
| 214 | 0x3ecd7c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 215 | 0x3ecd80 | (ram, 0x3ee07c, 8)((register, 0x4000, 8)) |  | (ram, 0x3ee07c, 8), (register, 0x4000, 8) | inferred |
| 216 | 0x3ecd80 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f2, 4) | inferred |
| 217 | 0x3ecd84 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 218 | 0x3ecd84 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 219 | 0x3ecd88 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 220 | 0x3ecd88 | (unique, 0x10000301, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x14, 8)) | (unique, 0x10000301, 8) | (unique, 0x100001ec, 8), (const, 0x14, 8) | inferred |
| 221 | 0x3ecd88 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000301, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000301, 8), (const, 0x4, 8) | inferred |
| 222 | 0x3ecd8c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 223 | 0x3ecd8c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 224 | 0x3ecd90 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 225 | 0x3ecd94 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 226 | 0x3ecd94 | (unique, 0x100003d4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 227 | 0x3ecd94 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 228 | 0x3ecd94 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 229 | 0x3ecd94 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 230 | 0x3ecd94 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 231 | 0x3ecd94 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x20e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x20e, 4) | inferred |
| 232 | 0x3ecd94 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 233 | 0x3ecd94 | (unique, 0x72200, 1) = cast((unique, 0x100003d4, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d4, 1) | inferred |
| 234 | 0x3ecd98 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 235 | 0x3ecd98 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecd8c, 1) |  | (ram, 0x3ecd8c, 1), (unique, 0x31300, 1) | inferred |
| 236 | 0x3ecd9c | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 237 | 0x3ecd9c | if ((unique, 0x31300, 1)) goto (ram, 0x3ecdd8, 1) |  | (ram, 0x3ecdd8, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x3ecda0 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 239 | 0x3ecda0 | (unique, 0x10000311, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x14, 8)) | (unique, 0x10000311, 8) | (unique, 0x100001fc, 8), (const, 0x14, 8) | inferred |
| 240 | 0x3ecda0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000311, 8), (const, 0x8, 8) | inferred |
| 241 | 0x3ecda8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 242 | 0x3ecda8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 243 | 0x3ecdac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 244 | 0x3ecdac | (unique, 0x100003d5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 245 | 0x3ecdac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 246 | 0x3ecdac | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 247 | 0x3ecdac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 248 | 0x3ecdac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 249 | 0x3ecdac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x223, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x223, 4) | inferred |
| 250 | 0x3ecdac | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 251 | 0x3ecdac | (unique, 0x72200, 1) = cast((unique, 0x100003d5, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d5, 1) | inferred |
| 252 | 0x3ecdb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 253 | 0x3ecdb0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecda8, 1) |  | (ram, 0x3ecda8, 1), (unique, 0x31300, 1) | inferred |
| 254 | 0x3ecdb4 | (unique, 0x1000029e, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x1000029e, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 255 | 0x3ecdb8 | if ((unique, 0x1000029e, 1)) goto (ram, 0x3ecdd8, 1) |  | (ram, 0x3ecdd8, 1), (unique, 0x1000029e, 1) | inferred |
| 256 | 0x3ecdb8 | (unique, 0x1000029f, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x1000029f, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 257 | 0x3ecdb8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 258 | 0x3ecdc0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 259 | 0x3ecdc0 | (ram, 0x95d958, 4) = indirect((unique, 0x1000029f, 4), (const, 0x236, 4)) | (ram, 0x95d958, 4) | (unique, 0x1000029f, 4), (const, 0x236, 4) | inferred |
| 260 | 0x3ecdc4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 261 | 0x3ecdc4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 262 | 0x3ecdc8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 263 | 0x3ecdc8 | (unique, 0x100003d6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 264 | 0x3ecdc8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 265 | 0x3ecdc8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 266 | 0x3ecdc8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 267 | 0x3ecdc8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 268 | 0x3ecdc8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x23d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x23d, 4) | inferred |
| 269 | 0x3ecdc8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 270 | 0x3ecdc8 | (unique, 0x72200, 1) = cast((unique, 0x100003d6, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d6, 1) | inferred |
| 271 | 0x3ecdcc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 272 | 0x3ecdcc | if ((unique, 0x31300, 1)) goto (ram, 0x3ecdc4, 1) |  | (ram, 0x3ecdc4, 1), (unique, 0x31300, 1) | inferred |
| 273 | 0x3ecdd8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (unique, 0x1000029f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (unique, 0x1000029f, 4) | inferred |
| 274 | 0x3ecdd8 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 275 | 0x3ecdd8 | (unique, 0x10000321, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x14, 8)) | (unique, 0x10000321, 8) | (unique, 0x1000020c, 8), (const, 0x14, 8) | inferred |
| 276 | 0x3ecdd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000321, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000321, 8), (const, 0x10, 8) | inferred |
| 277 | 0x3ecde0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 278 | 0x3ecde0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 279 | 0x3ecde4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 280 | 0x3ecde4 | (unique, 0x100003d7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 281 | 0x3ecde4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 282 | 0x3ecde4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 283 | 0x3ecde4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 284 | 0x3ecde4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 285 | 0x3ecde4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x25b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x25b, 4) | inferred |
| 286 | 0x3ecde4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 287 | 0x3ecde4 | (unique, 0x72200, 1) = cast((unique, 0x100003d7, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d7, 1) | inferred |
| 288 | 0x3ecde8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 289 | 0x3ecde8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecde0, 1) |  | (ram, 0x3ecde0, 1), (unique, 0x31300, 1) | inferred |
| 290 | 0x3ecdec | (unique, 0x100002a3, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100002a3, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 291 | 0x3ecdf0 | if ((unique, 0x100002a3, 1)) goto (ram, 0x3ece10, 1) |  | (ram, 0x3ece10, 1), (unique, 0x100002a3, 1) | inferred |
| 292 | 0x3ecdf0 | (unique, 0x100002a4, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100002a4, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 293 | 0x3ecdf0 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 294 | 0x3ecdf8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 295 | 0x3ecdf8 | (ram, 0x95d958, 4) = indirect((unique, 0x100002a4, 4), (const, 0x26e, 4)) | (ram, 0x95d958, 4) | (unique, 0x100002a4, 4), (const, 0x26e, 4) | inferred |
| 296 | 0x3ecdfc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 297 | 0x3ecdfc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 298 | 0x3ece00 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 299 | 0x3ece00 | (unique, 0x100003d8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 300 | 0x3ece00 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 301 | 0x3ece00 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 302 | 0x3ece00 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 303 | 0x3ece00 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 304 | 0x3ece00 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x275, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x275, 4) | inferred |
| 305 | 0x3ece00 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 306 | 0x3ece00 | (unique, 0x72200, 1) = cast((unique, 0x100003d8, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d8, 1) | inferred |
| 307 | 0x3ece04 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 308 | 0x3ece04 | if ((unique, 0x31300, 1)) goto (ram, 0x3ecdfc, 1) |  | (ram, 0x3ecdfc, 1), (unique, 0x31300, 1) | inferred |
| 309 | 0x3ece10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000021c, 8) | exact |
| 310 | 0x3ece10 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 311 | 0x3ece14 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 312 | 0x3ece14 | (ram, 0x95d958, 4) = indirect((unique, 0x100002a4, 4), (const, 0x288, 4)) | (ram, 0x95d958, 4) | (unique, 0x100002a4, 4), (const, 0x288, 4) | inferred |
| 313 | 0x3ece18 | *((unique, 0x10000224, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000224, 8), (const, 0x0, 8) | exact |
| 314 | 0x3ece18 | *((unique, 0x100003b3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003b3, 8), (const, 0x0, 4) | exact |
| 315 | 0x3ece18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x28e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x28e, 4) | inferred |
| 316 | 0x3ece18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x290, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x290, 4) | inferred |
| 317 | 0x3ece18 | (unique, 0x10000224, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 318 | 0x3ece18 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 319 | 0x3ece18 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x8, 8)) | (unique, 0x100003b3, 8) | (unique, 0x100003ab, 8), (const, 0x8, 8) | inferred |
| 320 | 0x3ece18 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 321 | 0x3ece18 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0xc, 8)) | (unique, 0x100003c3, 8) | (unique, 0x100003bb, 8), (const, 0xc, 8) | inferred |
| 322 | 0x3ece18 | *((unique, 0x100003c3, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100003c3, 8), (const, 0x0, 4) | exact |
| 323 | 0x3ece1c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 324 | 0x3ece20 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 325 | 0x3ece20 | (unique, 0x100003d9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003d9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 326 | 0x3ece20 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 327 | 0x3ece20 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 328 | 0x3ece20 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 329 | 0x3ece20 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 330 | 0x3ece20 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x29a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x29a, 4) | inferred |
| 331 | 0x3ece20 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 332 | 0x3ece20 | (unique, 0x72200, 1) = cast((unique, 0x100003d9, 1)) | (unique, 0x72200, 1) | (unique, 0x100003d9, 1) | inferred |
| 333 | 0x3ece24 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 334 | 0x3ece24 | if ((unique, 0x31300, 1)) goto (ram, 0x3ece1c, 1) |  | (ram, 0x3ece1c, 1), (unique, 0x31300, 1) | inferred |
| 335 | 0x3ece28 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 336 | 0x3ece28 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 337 | 0x3ece2c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 338 | 0x3ece2c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 339 | 0x3ece30 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 340 | 0x3ece30 | (unique, 0x100003da, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003da, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 341 | 0x3ece30 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 342 | 0x3ece30 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 343 | 0x3ece30 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 344 | 0x3ece30 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 345 | 0x3ece30 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2b0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2b0, 4) | inferred |
| 346 | 0x3ece30 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 347 | 0x3ece30 | (unique, 0x72200, 1) = cast((unique, 0x100003da, 1)) | (unique, 0x72200, 1) | (unique, 0x100003da, 1) | inferred |
| 348 | 0x3ece34 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 349 | 0x3ece34 | if ((unique, 0x31300, 1)) goto (ram, 0x3ece28, 1) |  | (ram, 0x3ece28, 1), (unique, 0x31300, 1) | inferred |
| 350 | 0x3ece38 | if ((register, 0x108, 1)) goto (ram, 0x3ece4c, 1) |  | (ram, 0x3ece4c, 1), (register, 0x108, 1) | inferred |
| 351 | 0x3ece3c | (unique, 0x1000023c, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000023c, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 352 | 0x3ece3c | (unique, 0x10000339, 8) = ptrsub((unique, 0x1000023c, 8), (const, 0x14, 8)) | (unique, 0x10000339, 8) | (unique, 0x1000023c, 8), (const, 0x14, 8) | inferred |
| 353 | 0x3ece3c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000339, 8), (const, 0x8, 8) | inferred |
| 354 | 0x3ece40 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 355 | 0x3ece44 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 356 | 0x3ece44 | (unique, 0x100003db, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003db, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 357 | 0x3ece44 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 358 | 0x3ece44 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 359 | 0x3ece44 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 360 | 0x3ece44 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 361 | 0x3ece44 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2c7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2c7, 4) | inferred |
| 362 | 0x3ece44 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 363 | 0x3ece44 | (unique, 0x72200, 1) = cast((unique, 0x100003db, 1)) | (unique, 0x72200, 1) | (unique, 0x100003db, 1) | inferred |
| 364 | 0x3ece48 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 365 | 0x3ece48 | if ((unique, 0x31300, 1)) goto (ram, 0x3ece40, 1) |  | (ram, 0x3ece40, 1), (unique, 0x31300, 1) | inferred |
| 366 | 0x3ece4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x3ece4c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 368 | 0x3ece4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 369 | 0x3ece50 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 370 | 0x3ece50 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2d0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2d0, 4) | inferred |
| 371 | 0x3ece50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 372 | 0x3ece54 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 373 | 0x3ece54 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2d2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2d2, 4) | inferred |
| 374 | 0x3ece58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x3ece58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 376 | 0x3ece5c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 377 | 0x3ece5c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2d7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2d7, 4) | inferred |
| 378 | 0x3ece5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 379 | 0x3ece60 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 380 | 0x3ece60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2da, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2da, 4) | inferred |
| 381 | 0x3ece60 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 382 | 0x3ece64 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 383 | 0x3ece64 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2dd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2dd, 4) | inferred |
| 384 | 0x3ece64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 385 | 0x3ece68 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 386 | 0x3ece68 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2df, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2df, 4) | inferred |
| 387 | 0x3ece6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x3ece6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 389 | 0x3ece70 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 390 | 0x3ece70 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e4, 4) | inferred |
| 391 | 0x3ece70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 392 | 0x3ece74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 393 | 0x3ece74 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e7, 4) | inferred |
| 394 | 0x3ece74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 395 | 0x3ece78 | (ram, 0x3f9e74, 8)((register, 0x4000, 8)) |  | (ram, 0x3f9e74, 8), (register, 0x4000, 8) | inferred |
| 396 | 0x3ece78 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e9, 4) | inferred |
| 397 | 0x3ece90 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 398 | 0x3ece90 | return  |  | (const, 0x0, 8) | inferred |
| 399 | 0x3ece90 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x304, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x304, 4) | inferred |
| 400 | 0x3ece90 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x3ecb98\n0x3ecbac"]
    BB1["Block 1\n0x3ecbb0\n0x3ecbb8"]
    BB2["Block 2\n0x3ecbb8\n0x3ecbb8"]
    BB3["Block 3\n0x3ecbb8\n0x3ecbbc"]
    BB4["Block 4\n0x3ecbc0\n0x3ecbd0"]
    BB5["Block 5\n0x3ecbd4\n0x3ecbf4"]
    BB6["Block 6\n0x3ecbf8\n0x3ecbf8"]
    BB7["Block 7\n0x3ecbfc\n0x3ecc0c"]
    BB8["Block 8\n0x3ecc10\n0x3ecc18"]
    BB9["Block 9\n0x3ecc1c\n0x3ecc38"]
    BB10["Block 10\n0x3ecc3c\n0x3ecc44"]
    BB11["Block 11\n0x3ecc48\n0x3ecc50"]
    BB12["Block 12\n0x3ecc54\n0x3ecc70"]
    BB13["Block 13\n0x3ecc74\n0x3ecc78"]
    BB14["Block 14\n0x3ecc7c\n0x3ecc80"]
    BB15["Block 15\n0x3ecc84\n0x3ecc8c"]
    BB16["Block 16\n0x3ecc8c\n0x3ecc8c"]
    BB17["Block 17\n0x3ecc8c\n0x3ecc90"]
    BB18["Block 18\n0x3ecc94\n0x3ecc94"]
    BB19["Block 19\n0x3ecc98\n0x3ecc9c"]
    BB20["Block 20\n0x3ecca0\n0x3ecca4"]
    BB21["Block 21\n0x3ecca4\n0x3ecca4"]
    BB22["Block 22\n0x3ecca4\n0x3ecca8"]
    BB23["Block 23\n0x3eccb0\n0x3eccb0"]
    BB24["Block 24\n0x3eccb8\n0x3eccb8"]
    BB25["Block 25\n0x3eccbc\n0x3eccc0"]
    BB26["Block 26\n0x3eccc0\n0x3eccc0"]
    BB27["Block 27\n0x3eccc0\n0x3eccc4"]
    BB28["Block 28\n0x3eccd0\n0x3eccd4"]
    BB29["Block 29\n0x3eccd8\n0x3eccdc"]
    BB30["Block 30\n0x3eccdc\n0x3eccdc"]
    BB31["Block 31\n0x3eccdc\n0x3ecce0"]
    BB32["Block 32\n0x3ecce8\n0x3ecce8"]
    BB33["Block 33\n0x3eccf0\n0x3eccf0"]
    BB34["Block 34\n0x3eccf4\n0x3eccf8"]
    BB35["Block 35\n0x3eccf8\n0x3eccf8"]
    BB36["Block 36\n0x3eccf8\n0x3eccfc"]
    BB37["Block 37\n0x3ecd08\n0x3ecd10"]
    BB38["Block 38\n0x3ecd14\n0x3ecd18"]
    BB39["Block 39\n0x3ecd18\n0x3ecd18"]
    BB40["Block 40\n0x3ecd18\n0x3ecd1c"]
    BB41["Block 41\n0x3ecd20\n0x3ecd28"]
    BB42["Block 42\n0x3ecd28\n0x3ecd28"]
    BB43["Block 43\n0x3ecd28\n0x3ecd2c"]
    BB44["Block 44\n0x3ecd30\n0x3ecd30"]
    BB45["Block 45\n0x3ecd34\n0x3ecd34"]
    BB46["Block 46\n0x3ecd38\n0x3ecd3c"]
    BB47["Block 47\n0x3ecd3c\n0x3ecd3c"]
    BB48["Block 48\n0x3ecd3c\n0x3ecd40"]
    BB49["Block 49\n0x3ecd44\n0x3ecd4c"]
    BB50["Block 50\n0x3ecd50\n0x3ecd58"]
    BB51["Block 51\n0x3ecd5c\n0x3ecd78"]
    BB52["Block 52\n0x3ecd7c\n0x3ecd80"]
    BB53["Block 53\n0x3ecd84\n0x3ecd88"]
    BB54["Block 54\n0x3ecd8c\n0x3ecd94"]
    BB55["Block 55\n0x3ecd94\n0x3ecd94"]
    BB56["Block 56\n0x3ecd94\n0x3ecd98"]
    BB57["Block 57\n0x3ecd9c\n0x3ecd9c"]
    BB58["Block 58\n0x3ecda0\n0x3ecda4"]
    BB59["Block 59\n0x3ecda8\n0x3ecdac"]
    BB60["Block 60\n0x3ecdac\n0x3ecdac"]
    BB61["Block 61\n0x3ecdac\n0x3ecdb0"]
    BB62["Block 62\n0x3ecdb8\n0x3ecdb8"]
    BB63["Block 63\n0x3ecdc0\n0x3ecdc0"]
    BB64["Block 64\n0x3ecdc4\n0x3ecdc8"]
    BB65["Block 65\n0x3ecdc8\n0x3ecdc8"]
    BB66["Block 66\n0x3ecdc8\n0x3ecdcc"]
    BB67["Block 67\n0x3ecdd8\n0x3ecddc"]
    BB68["Block 68\n0x3ecde0\n0x3ecde4"]
    BB69["Block 69\n0x3ecde4\n0x3ecde4"]
    BB70["Block 70\n0x3ecde4\n0x3ecde8"]
    BB71["Block 71\n0x3ecdf0\n0x3ecdf0"]
    BB72["Block 72\n0x3ecdf8\n0x3ecdf8"]
    BB73["Block 73\n0x3ecdfc\n0x3ece00"]
    BB74["Block 74\n0x3ece00\n0x3ece00"]
    BB75["Block 75\n0x3ece00\n0x3ece04"]
    BB76["Block 76\n0x3ece10\n0x3ece18"]
    BB77["Block 77\n0x3ece1c\n0x3ece20"]
    BB78["Block 78\n0x3ece20\n0x3ece20"]
    BB79["Block 79\n0x3ece20\n0x3ece24"]
    BB80["Block 80\n0x3ece28\n0x3ece30"]
    BB81["Block 81\n0x3ece30\n0x3ece30"]
    BB82["Block 82\n0x3ece30\n0x3ece34"]
    BB83["Block 83\n0x3ece38\n0x3ece38"]
    BB84["Block 84\n0x3ece3c\n0x3ece3c"]
    BB85["Block 85\n0x3ece40\n0x3ece44"]
    BB86["Block 86\n0x3ece44\n0x3ece44"]
    BB87["Block 87\n0x3ece44\n0x3ece48"]
    BB88["Block 88\n0x3ece4c\n0x3ece90"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB28
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB23
    BB27 -->|"branch true"| BB25
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB32
    BB36 -->|"branch true"| BB34
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB38
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB54
    BB57 -->|"branch false"| BB67
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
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
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB68
    BB71 -->|"branch false"| BB76
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB71
    BB75 -->|"branch true"| BB73
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB77
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB80
    BB83 -->|"branch false"| BB88
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ecb98 | 0x3ecbac | 0 | 1 |
| 1 | 0x3ecbb0 | 0x3ecbb8 | 2 | 2 |
| 2 | 0x3ecbb8 | 0x3ecbb8 | 1 | 1 |
| 3 | 0x3ecbb8 | 0x3ecbbc | 2 | 2 |
| 4 | 0x3ecbc0 | 0x3ecbd0 | 1 | 2 |
| 5 | 0x3ecbd4 | 0x3ecbf4 | 1 | 1 |
| 6 | 0x3ecbf8 | 0x3ecbf8 | 2 | 2 |
| 7 | 0x3ecbfc | 0x3ecc0c | 1 | 0 |
| 8 | 0x3ecc10 | 0x3ecc18 | 1 | 2 |
| 9 | 0x3ecc1c | 0x3ecc38 | 1 | 1 |
| 10 | 0x3ecc3c | 0x3ecc44 | 2 | 2 |
| 11 | 0x3ecc48 | 0x3ecc50 | 1 | 2 |
| 12 | 0x3ecc54 | 0x3ecc70 | 1 | 1 |
| 13 | 0x3ecc74 | 0x3ecc78 | 2 | 1 |
| 14 | 0x3ecc7c | 0x3ecc80 | 2 | 1 |
| 15 | 0x3ecc84 | 0x3ecc8c | 2 | 2 |
| 16 | 0x3ecc8c | 0x3ecc8c | 1 | 1 |
| 17 | 0x3ecc8c | 0x3ecc90 | 2 | 2 |
| 18 | 0x3ecc94 | 0x3ecc94 | 1 | 2 |
| 19 | 0x3ecc98 | 0x3ecc9c | 1 | 1 |
| 20 | 0x3ecca0 | 0x3ecca4 | 2 | 2 |
| 21 | 0x3ecca4 | 0x3ecca4 | 1 | 1 |
| 22 | 0x3ecca4 | 0x3ecca8 | 2 | 2 |
| 23 | 0x3eccb0 | 0x3eccb0 | 2 | 2 |
| 24 | 0x3eccb8 | 0x3eccb8 | 1 | 1 |
| 25 | 0x3eccbc | 0x3eccc0 | 2 | 2 |
| 26 | 0x3eccc0 | 0x3eccc0 | 1 | 1 |
| 27 | 0x3eccc0 | 0x3eccc4 | 2 | 2 |
| 28 | 0x3eccd0 | 0x3eccd4 | 2 | 1 |
| 29 | 0x3eccd8 | 0x3eccdc | 2 | 2 |
| 30 | 0x3eccdc | 0x3eccdc | 1 | 1 |
| 31 | 0x3eccdc | 0x3ecce0 | 2 | 2 |
| 32 | 0x3ecce8 | 0x3ecce8 | 2 | 2 |
| 33 | 0x3eccf0 | 0x3eccf0 | 1 | 1 |
| 34 | 0x3eccf4 | 0x3eccf8 | 2 | 2 |
| 35 | 0x3eccf8 | 0x3eccf8 | 1 | 1 |
| 36 | 0x3eccf8 | 0x3eccfc | 2 | 2 |
| 37 | 0x3ecd08 | 0x3ecd10 | 1 | 1 |
| 38 | 0x3ecd14 | 0x3ecd18 | 2 | 2 |
| 39 | 0x3ecd18 | 0x3ecd18 | 1 | 1 |
| 40 | 0x3ecd18 | 0x3ecd1c | 2 | 2 |
| 41 | 0x3ecd20 | 0x3ecd28 | 2 | 2 |
| 42 | 0x3ecd28 | 0x3ecd28 | 1 | 1 |
| 43 | 0x3ecd28 | 0x3ecd2c | 2 | 2 |
| 44 | 0x3ecd30 | 0x3ecd30 | 1 | 2 |
| 45 | 0x3ecd34 | 0x3ecd34 | 1 | 1 |
| 46 | 0x3ecd38 | 0x3ecd3c | 2 | 2 |
| 47 | 0x3ecd3c | 0x3ecd3c | 1 | 1 |
| 48 | 0x3ecd3c | 0x3ecd40 | 2 | 2 |
| 49 | 0x3ecd44 | 0x3ecd4c | 2 | 2 |
| 50 | 0x3ecd50 | 0x3ecd58 | 1 | 2 |
| 51 | 0x3ecd5c | 0x3ecd78 | 1 | 1 |
| 52 | 0x3ecd7c | 0x3ecd80 | 2 | 1 |
| 53 | 0x3ecd84 | 0x3ecd88 | 2 | 1 |
| 54 | 0x3ecd8c | 0x3ecd94 | 2 | 2 |
| 55 | 0x3ecd94 | 0x3ecd94 | 1 | 1 |
| 56 | 0x3ecd94 | 0x3ecd98 | 2 | 2 |
| 57 | 0x3ecd9c | 0x3ecd9c | 1 | 2 |
| 58 | 0x3ecda0 | 0x3ecda4 | 1 | 1 |
| 59 | 0x3ecda8 | 0x3ecdac | 2 | 2 |
| 60 | 0x3ecdac | 0x3ecdac | 1 | 1 |
| 61 | 0x3ecdac | 0x3ecdb0 | 2 | 2 |
| 62 | 0x3ecdb8 | 0x3ecdb8 | 2 | 2 |
| 63 | 0x3ecdc0 | 0x3ecdc0 | 1 | 1 |
| 64 | 0x3ecdc4 | 0x3ecdc8 | 2 | 2 |
| 65 | 0x3ecdc8 | 0x3ecdc8 | 1 | 1 |
| 66 | 0x3ecdc8 | 0x3ecdcc | 2 | 2 |
| 67 | 0x3ecdd8 | 0x3ecddc | 2 | 1 |
| 68 | 0x3ecde0 | 0x3ecde4 | 2 | 2 |
| 69 | 0x3ecde4 | 0x3ecde4 | 1 | 1 |
| 70 | 0x3ecde4 | 0x3ecde8 | 2 | 2 |
| 71 | 0x3ecdf0 | 0x3ecdf0 | 2 | 2 |
| 72 | 0x3ecdf8 | 0x3ecdf8 | 1 | 1 |
| 73 | 0x3ecdfc | 0x3ece00 | 2 | 2 |
| 74 | 0x3ece00 | 0x3ece00 | 1 | 1 |
| 75 | 0x3ece00 | 0x3ece04 | 2 | 2 |
| 76 | 0x3ece10 | 0x3ece18 | 1 | 1 |
| 77 | 0x3ece1c | 0x3ece20 | 2 | 2 |
| 78 | 0x3ece20 | 0x3ece20 | 1 | 1 |
| 79 | 0x3ece20 | 0x3ece24 | 2 | 2 |
| 80 | 0x3ece28 | 0x3ece30 | 2 | 2 |
| 81 | 0x3ece30 | 0x3ece30 | 1 | 1 |
| 82 | 0x3ece30 | 0x3ece34 | 2 | 2 |
| 83 | 0x3ece38 | 0x3ece38 | 1 | 2 |
| 84 | 0x3ece3c | 0x3ece3c | 1 | 1 |
| 85 | 0x3ece40 | 0x3ece44 | 2 | 2 |
| 86 | 0x3ece44 | 0x3ece44 | 1 | 1 |
| 87 | 0x3ece44 | 0x3ece48 | 2 | 2 |
| 88 | 0x3ece4c | 0x3ece90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x3ecb98\n0x3ecbaf"]
    BB1["Block 1\n0x3ecbb0\n0x3ecbbf"]
    BB2["Block 2\n0x3ecbc0\n0x3ecbd3"]
    BB3["Block 3\n0x3ecbd4\n0x3ecbf7"]
    BB4["Block 4\n0x3ecbf8\n0x3ecbfb"]
    BB5["Block 5\n0x3ecbfc\n0x3ecc0f"]
    BB6["Block 6\n0x3ecc10\n0x3ecc1b"]
    BB7["Block 7\n0x3ecc1c\n0x3ecc3b"]
    BB8["Block 8\n0x3ecc3c\n0x3ecc47"]
    BB9["Block 9\n0x3ecc48\n0x3ecc53"]
    BB10["Block 10\n0x3ecc54\n0x3ecc73"]
    BB11["Block 11\n0x3ecc74\n0x3ecc7b"]
    BB12["Block 12\n0x3ecc7c\n0x3ecc83"]
    BB13["Block 13\n0x3ecc84\n0x3ecc93"]
    BB14["Block 14\n0x3ecc94\n0x3ecc97"]
    BB15["Block 15\n0x3ecc98\n0x3ecc9f"]
    BB16["Block 16\n0x3ecca0\n0x3eccab"]
    BB17["Block 17\n0x3eccac\n0x3eccb3"]
    BB18["Block 18\n0x3eccb4\n0x3eccb7"]
    BB19["Block 19\n0x3eccb8\n0x3eccbb"]
    BB20["Block 20\n0x3eccbc\n0x3eccc7"]
    BB21["Block 21\n0x3eccc8\n0x3ecccf"]
    BB22["Block 22\n0x3eccd0\n0x3eccd7"]
    BB23["Block 23\n0x3eccd8\n0x3ecce3"]
    BB24["Block 24\n0x3ecce4\n0x3ecceb"]
    BB25["Block 25\n0x3eccec\n0x3eccef"]
    BB26["Block 26\n0x3eccf0\n0x3eccf3"]
    BB27["Block 27\n0x3eccf4\n0x3eccff"]
    BB28["Block 28\n0x3ecd00\n0x3ecd07"]
    BB29["Block 29\n0x3ecd08\n0x3ecd13"]
    BB30["Block 30\n0x3ecd14\n0x3ecd1f"]
    BB31["Block 31\n0x3ecd20\n0x3ecd2f"]
    BB32["Block 32\n0x3ecd30\n0x3ecd33"]
    BB33["Block 33\n0x3ecd34\n0x3ecd37"]
    BB34["Block 34\n0x3ecd38\n0x3ecd43"]
    BB35["Block 35\n0x3ecd44\n0x3ecd4f"]
    BB36["Block 36\n0x3ecd50\n0x3ecd5b"]
    BB37["Block 37\n0x3ecd5c\n0x3ecd7b"]
    BB38["Block 38\n0x3ecd7c\n0x3ecd83"]
    BB39["Block 39\n0x3ecd84\n0x3ecd8b"]
    BB40["Block 40\n0x3ecd8c\n0x3ecd9b"]
    BB41["Block 41\n0x3ecd9c\n0x3ecd9f"]
    BB42["Block 42\n0x3ecda0\n0x3ecda7"]
    BB43["Block 43\n0x3ecda8\n0x3ecdb3"]
    BB44["Block 44\n0x3ecdb4\n0x3ecdbb"]
    BB45["Block 45\n0x3ecdbc\n0x3ecdbf"]
    BB46["Block 46\n0x3ecdc0\n0x3ecdc3"]
    BB47["Block 47\n0x3ecdc4\n0x3ecdcf"]
    BB48["Block 48\n0x3ecdd0\n0x3ecdd7"]
    BB49["Block 49\n0x3ecdd8\n0x3ecddf"]
    BB50["Block 50\n0x3ecde0\n0x3ecdeb"]
    BB51["Block 51\n0x3ecdec\n0x3ecdf3"]
    BB52["Block 52\n0x3ecdf4\n0x3ecdf7"]
    BB53["Block 53\n0x3ecdf8\n0x3ecdfb"]
    BB54["Block 54\n0x3ecdfc\n0x3ece07"]
    BB55["Block 55\n0x3ece08\n0x3ece0f"]
    BB56["Block 56\n0x3ece10\n0x3ece1b"]
    BB57["Block 57\n0x3ece1c\n0x3ece27"]
    BB58["Block 58\n0x3ece28\n0x3ece37"]
    BB59["Block 59\n0x3ece38\n0x3ece3b"]
    BB60["Block 60\n0x3ece3c\n0x3ece3f"]
    BB61["Block 61\n0x3ece40\n0x3ece4b"]
    BB62["Block 62\n0x3ece4c\n0x3ece93"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB19
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB26
    BB28 -->|"FALL THROUGH"| BB29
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
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB49
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB49
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB46
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB53
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB61
    BB61 -->|"FALL THROUGH"| BB62
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ecb98 | 0x3ecbaf | 6 |
| 1 | 0x3ecbb0 | 0x3ecbbf | 4 |
| 2 | 0x3ecbc0 | 0x3ecbd3 | 5 |
| 3 | 0x3ecbd4 | 0x3ecbf7 | 9 |
| 4 | 0x3ecbf8 | 0x3ecbfb | 1 |
| 5 | 0x3ecbfc | 0x3ecc0f | 5 |
| 6 | 0x3ecc10 | 0x3ecc1b | 3 |
| 7 | 0x3ecc1c | 0x3ecc3b | 8 |
| 8 | 0x3ecc3c | 0x3ecc47 | 3 |
| 9 | 0x3ecc48 | 0x3ecc53 | 3 |
| 10 | 0x3ecc54 | 0x3ecc73 | 8 |
| 11 | 0x3ecc74 | 0x3ecc7b | 2 |
| 12 | 0x3ecc7c | 0x3ecc83 | 2 |
| 13 | 0x3ecc84 | 0x3ecc93 | 4 |
| 14 | 0x3ecc94 | 0x3ecc97 | 1 |
| 15 | 0x3ecc98 | 0x3ecc9f | 2 |
| 16 | 0x3ecca0 | 0x3eccab | 3 |
| 17 | 0x3eccac | 0x3eccb3 | 2 |
| 18 | 0x3eccb4 | 0x3eccb7 | 1 |
| 19 | 0x3eccb8 | 0x3eccbb | 1 |
| 20 | 0x3eccbc | 0x3eccc7 | 3 |
| 21 | 0x3eccc8 | 0x3ecccf | 2 |
| 22 | 0x3eccd0 | 0x3eccd7 | 2 |
| 23 | 0x3eccd8 | 0x3ecce3 | 3 |
| 24 | 0x3ecce4 | 0x3ecceb | 2 |
| 25 | 0x3eccec | 0x3eccef | 1 |
| 26 | 0x3eccf0 | 0x3eccf3 | 1 |
| 27 | 0x3eccf4 | 0x3eccff | 3 |
| 28 | 0x3ecd00 | 0x3ecd07 | 2 |
| 29 | 0x3ecd08 | 0x3ecd13 | 3 |
| 30 | 0x3ecd14 | 0x3ecd1f | 3 |
| 31 | 0x3ecd20 | 0x3ecd2f | 4 |
| 32 | 0x3ecd30 | 0x3ecd33 | 1 |
| 33 | 0x3ecd34 | 0x3ecd37 | 1 |
| 34 | 0x3ecd38 | 0x3ecd43 | 3 |
| 35 | 0x3ecd44 | 0x3ecd4f | 3 |
| 36 | 0x3ecd50 | 0x3ecd5b | 3 |
| 37 | 0x3ecd5c | 0x3ecd7b | 8 |
| 38 | 0x3ecd7c | 0x3ecd83 | 2 |
| 39 | 0x3ecd84 | 0x3ecd8b | 2 |
| 40 | 0x3ecd8c | 0x3ecd9b | 4 |
| 41 | 0x3ecd9c | 0x3ecd9f | 1 |
| 42 | 0x3ecda0 | 0x3ecda7 | 2 |
| 43 | 0x3ecda8 | 0x3ecdb3 | 3 |
| 44 | 0x3ecdb4 | 0x3ecdbb | 2 |
| 45 | 0x3ecdbc | 0x3ecdbf | 1 |
| 46 | 0x3ecdc0 | 0x3ecdc3 | 1 |
| 47 | 0x3ecdc4 | 0x3ecdcf | 3 |
| 48 | 0x3ecdd0 | 0x3ecdd7 | 2 |
| 49 | 0x3ecdd8 | 0x3ecddf | 2 |
| 50 | 0x3ecde0 | 0x3ecdeb | 3 |
| 51 | 0x3ecdec | 0x3ecdf3 | 2 |
| 52 | 0x3ecdf4 | 0x3ecdf7 | 1 |
| 53 | 0x3ecdf8 | 0x3ecdfb | 1 |
| 54 | 0x3ecdfc | 0x3ece07 | 3 |
| 55 | 0x3ece08 | 0x3ece0f | 2 |
| 56 | 0x3ece10 | 0x3ece1b | 3 |
| 57 | 0x3ece1c | 0x3ece27 | 3 |
| 58 | 0x3ece28 | 0x3ece37 | 4 |
| 59 | 0x3ece38 | 0x3ece3b | 1 |
| 60 | 0x3ece3c | 0x3ece3f | 1 |
| 61 | 0x3ece40 | 0x3ece4b | 3 |
| 62 | 0x3ece4c | 0x3ece93 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 10 | 14 |
| 17 | 18 |
| 18 | 19 |
| 23 | 24 |
| 32 | 33 |
| 32 | 37 |
| 43 | 44 |
| 44 | 45 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 49 | 53 |
| 56 | 57 |
| 57 | 58 |
| 62 | 63 |
| 71 | 72 |
| 71 | 76 |
| 82 | 83 |
| 83 | 84 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x10000154, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x410310, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (unique, 0x10000393, 8) |
| global_write | addr: (unique, 0x100003a3, 8) |
| call_arg | callee: (const, 0x3f, 4) |

## Call Graph

```mermaid
flowchart LR
    ALCcontext_DecRef["ALCcontext_DecRef"]
    alAuxiliaryEffectSloti_caller["alAuxiliaryEffectSloti"]
    alAuxiliaryEffectSloti_caller --> ALCcontext_DecRef
    alGetFilteriv_caller["alGetFilteriv"]
    alGetFilteriv_caller --> ALCcontext_DecRef
    alGetSourcedvSOFT_caller["alGetSourcedvSOFT"]
    alGetSourcedvSOFT_caller --> ALCcontext_DecRef
    alBufferSamplesSOFT_caller["alBufferSamplesSOFT"]
    alBufferSamplesSOFT_caller --> ALCcontext_DecRef
    alSpeedOfSound_caller["alSpeedOfSound"]
    alSpeedOfSound_caller --> ALCcontext_DecRef
    alGetError_caller["alGetError"]
    alGetError_caller --> ALCcontext_DecRef
    alDeleteFilters_caller["alDeleteFilters"]
    alDeleteFilters_caller --> ALCcontext_DecRef
    alGetEffecti_caller["alGetEffecti"]
    alGetEffecti_caller --> ALCcontext_DecRef
    alSource3i_caller["alSource3i"]
    alSource3i_caller --> ALCcontext_DecRef
    alDeleteBuffers_caller["alDeleteBuffers"]
    alDeleteBuffers_caller --> ALCcontext_DecRef
    alBufferiv_caller["alBufferiv"]
    alBufferiv_caller --> ALCcontext_DecRef
    alIsAuxiliaryEffectSlot_caller["alIsAuxiliaryEffectSlot"]
    alIsAuxiliaryEffectSlot_caller --> ALCcontext_DecRef
    alListeneriv_caller["alListeneriv"]
    alListeneriv_caller --> ALCcontext_DecRef
    alIsEffect_caller["alIsEffect"]
    alIsEffect_caller --> ALCcontext_DecRef
    alSourcef_caller["alSourcef"]
    alSourcef_caller --> ALCcontext_DecRef
    alGetSource3i64SOFT_caller["alGetSource3i64SOFT"]
    alGetSource3i64SOFT_caller --> ALCcontext_DecRef
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> ALCcontext_DecRef
    alDeferUpdatesSOFT_caller["alDeferUpdatesSOFT"]
    alDeferUpdatesSOFT_caller --> ALCcontext_DecRef
    alGetListenerf_caller["alGetListenerf"]
    alGetListenerf_caller --> ALCcontext_DecRef
    alGetAuxiliaryEffectSloti_caller["alGetAuxiliaryEffectSloti"]
    alGetAuxiliaryEffectSloti_caller --> ALCcontext_DecRef
    alBufferf_caller["alBufferf"]
    alBufferf_caller --> ALCcontext_DecRef
    alListenerfv_caller["alListenerfv"]
    alListenerfv_caller --> ALCcontext_DecRef
    alBuffer3i_caller["alBuffer3i"]
    alBuffer3i_caller --> ALCcontext_DecRef
    alGetBufferi_caller["alGetBufferi"]
    alGetBufferi_caller --> ALCcontext_DecRef
    alBufferi_caller["alBufferi"]
    alBufferi_caller --> ALCcontext_DecRef
    alSourceRewindv_caller["alSourceRewindv"]
    alSourceRewindv_caller --> ALCcontext_DecRef
    alListeneri_caller["alListeneri"]
    alListeneri_caller --> ALCcontext_DecRef
    alSource3f_caller["alSource3f"]
    alSource3f_caller --> ALCcontext_DecRef
    alGetAuxiliaryEffectSlotf_caller["alGetAuxiliaryEffectSlotf"]
    alGetAuxiliaryEffectSlotf_caller --> ALCcontext_DecRef
    alDeleteSources_caller["alDeleteSources"]
    alDeleteSources_caller --> ALCcontext_DecRef
    alGetSource3i_caller["alGetSource3i"]
    alGetSource3i_caller --> ALCcontext_DecRef
    alGetFilteri_caller["alGetFilteri"]
    alGetFilteri_caller --> ALCcontext_DecRef
    alGetAuxiliaryEffectSlotiv_caller["alGetAuxiliaryEffectSlotiv"]
    alGetAuxiliaryEffectSlotiv_caller --> ALCcontext_DecRef
    alcSetThreadContext_caller["alcSetThreadContext"]
    alcSetThreadContext_caller --> ALCcontext_DecRef
    alGetEffectiv_caller["alGetEffectiv"]
    alGetEffectiv_caller --> ALCcontext_DecRef
    alGetSource3dSOFT_caller["alGetSource3dSOFT"]
    alGetSource3dSOFT_caller --> ALCcontext_DecRef
    alDopplerFactor_caller["alDopplerFactor"]
    alDopplerFactor_caller --> ALCcontext_DecRef
    alSourcedvSOFT_caller["alSourcedvSOFT"]
    alSourcedvSOFT_caller --> ALCcontext_DecRef
    alGetBufferf_caller["alGetBufferf"]
    alGetBufferf_caller --> ALCcontext_DecRef
    alGetBoolean_caller["alGetBoolean"]
    alGetBoolean_caller --> ALCcontext_DecRef
    alcGetContextsDevice_caller["alcGetContextsDevice"]
    alcGetContextsDevice_caller --> ALCcontext_DecRef
    alSourceQueueBuffers_caller["alSourceQueueBuffers"]
    alSourceQueueBuffers_caller --> ALCcontext_DecRef
    alBufferSubSamplesSOFT_caller["alBufferSubSamplesSOFT"]
    alBufferSubSamplesSOFT_caller --> ALCcontext_DecRef
    alSource3i64SOFT_caller["alSource3i64SOFT"]
    alSource3i64SOFT_caller --> ALCcontext_DecRef
    alGetInteger_caller["alGetInteger"]
    alGetInteger_caller --> ALCcontext_DecRef
    alGetFilterf_caller["alGetFilterf"]
    alGetFilterf_caller --> ALCcontext_DecRef
    alProcessUpdatesSOFT_caller["alProcessUpdatesSOFT"]
    alProcessUpdatesSOFT_caller --> ALCcontext_DecRef
    ReleaseContext_caller["ReleaseContext"]
    ReleaseContext_caller --> ALCcontext_DecRef
    alGetSourcef_caller["alGetSourcef"]
    alGetSourcef_caller --> ALCcontext_DecRef
    alAuxiliaryEffectSlotiv_caller["alAuxiliaryEffectSlotiv"]
    alAuxiliaryEffectSlotiv_caller --> ALCcontext_DecRef
    alBufferData_caller["alBufferData"]
    alBufferData_caller --> ALCcontext_DecRef
    alGetListeneri_caller["alGetListeneri"]
    alGetListeneri_caller --> ALCcontext_DecRef
    alListener3i_caller["alListener3i"]
    alListener3i_caller --> ALCcontext_DecRef
    alGetSourcedSOFT_caller["alGetSourcedSOFT"]
    alGetSourcedSOFT_caller --> ALCcontext_DecRef
    alBufferSubDataSOFT_caller["alBufferSubDataSOFT"]
    alBufferSubDataSOFT_caller --> ALCcontext_DecRef
    alGenSources_caller["alGenSources"]
    alGenSources_caller --> ALCcontext_DecRef
    alGetString_caller["alGetString"]
    alGetString_caller --> ALCcontext_DecRef
    alSourcei64vSOFT_caller["alSourcei64vSOFT"]
    alSourcei64vSOFT_caller --> ALCcontext_DecRef
    alGetFloat_caller["alGetFloat"]
    alGetFloat_caller --> ALCcontext_DecRef
    alGetSourcei_caller["alGetSourcei"]
    alGetSourcei_caller --> ALCcontext_DecRef
    alGenFilters_caller["alGenFilters"]
    alGenFilters_caller --> ALCcontext_DecRef
    alGetSource3f_caller["alGetSource3f"]
    alGetSource3f_caller --> ALCcontext_DecRef
    alEffecti_caller["alEffecti"]
    alEffecti_caller --> ALCcontext_DecRef
    alSourcePausev_caller["alSourcePausev"]
    alSourcePausev_caller --> ALCcontext_DecRef
    alDisable_caller["alDisable"]
    alDisable_caller --> ALCcontext_DecRef
    alGetBufferSamplesSOFT_caller["alGetBufferSamplesSOFT"]
    alGetBufferSamplesSOFT_caller --> ALCcontext_DecRef
    alBuffer3f_caller["alBuffer3f"]
    alBuffer3f_caller --> ALCcontext_DecRef
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    al_print_callee["al_print"]
    ALCcontext_DecRef -->|"call"| al_print_callee
    al_print_callee["al_print"]
    ALCcontext_DecRef -->|"call"| al_print_callee
    al_print_callee["al_print"]
    ALCcontext_DecRef -->|"call"| al_print_callee
    ReleaseALSources_callee["ReleaseALSources"]
    ALCcontext_DecRef -->|"call"| ReleaseALSources_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCcontext_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCcontext_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    free_callee["free"]
    ALCcontext_DecRef -->|"call"| free_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    al_print_callee["al_print"]
    ALCcontext_DecRef -->|"call"| al_print_callee
    ReleaseALAuxiliaryEffectSlots_callee["ReleaseALAuxiliaryEffectSlots"]
    ALCcontext_DecRef -->|"call"| ReleaseALAuxiliaryEffectSlots_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCcontext_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCcontext_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    free_callee["free"]
    ALCcontext_DecRef -->|"call"| free_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCcontext_DecRef -->|"call"| None_callee
    free_callee["free"]
    ALCcontext_DecRef -->|"call"| free_callee
    free_callee["free"]
    ALCcontext_DecRef -->|"call"| free_callee
    ALCdevice_DecRef_callee["ALCdevice_DecRef"]
    ALCcontext_DecRef -->|"call"| ALCdevice_DecRef_callee
    free_callee["free"]
    ALCcontext_DecRef -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alAuxiliaryEffectSloti` | `—` | `0x3ed228` |
| `alGetFilteriv` | `—` | `0x407708` |
| `alGetSourcedvSOFT` | `—` | `0x40c618` |
| `alBufferSamplesSOFT` | `—` | `0x3f7194` |
| `alSpeedOfSound` | `—` | `0x411348` |
| `alGetError` | `—` | `0x4069f0` |
| `alDeleteFilters` | `—` | `0x406f68` |
| `alGetEffecti` | `—` | `0x4060f0` |
| `alSource3i` | `—` | `0x40b0b0` |
| `alDeleteBuffers` | `—` | `0x3ee554` |
| `alBufferiv` | `—` | `0x3f8054` |
| `alIsAuxiliaryEffectSlot` | `—` | `0x3ed1d8` |
| `alListeneriv` | `—` | `0x408218` |
| `alIsEffect` | `—` | `0x405958` |
| `alSourcef` | `—` | `0x4093ac` |
| `alGetSource3i64SOFT` | `—` | `0x40d3b8` |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alDeferUpdatesSOFT` | `—` | `0x41148c` |
| `alGetListenerf` | `—` | `0x408334` |
| `alGetAuxiliaryEffectSloti` | `—` | `0x3ed9ec` |
| `alBufferf` | `—` | `0x3f7cb8` |
| `alListenerfv` | `—` | `0x407ec4` |
| `alBuffer3i` | `—` | `0x3f7fa8` |
| `alGetBufferi` | `—` | `0x3f8798` |
| `alBufferi` | `—` | `0x3f7efc` |
| `alSourceRewindv` | `—` | `0x40de30` |
| `alListeneri` | `—` | `0x408118` |
| `alSource3f` | `—` | `0x409e6c` |
| `alGetAuxiliaryEffectSlotf` | `—` | `0x3edba0` |
| `alDeleteSources` | `—` | `0x408fb0` |
| `alGetSource3i` | `—` | `0x40cc18` |
| `alGetFilteri` | `—` | `0x407640` |
| `alGetAuxiliaryEffectSlotiv` | `—` | `0x3edadc` |
| `alcSetThreadContext` | `—` | `0x3fcf6c` |
| `alGetEffectiv` | `—` | `0x4061b8` |
| `alGetSource3dSOFT` | `—` | `0x40c4c4` |
| `alDopplerFactor` | `—` | `0x4111f8` |
| `alSourcedvSOFT` | `—` | `0x40a354` |
| `alGetBufferf` | `—` | `0x3f832c` |
| `alGetBoolean` | `—` | `0x410724` |
| `alcGetContextsDevice` | `—` | `0x3fcc7c` |
| `alSourceQueueBuffers` | `—` | `0x40dfac` |
| `alBufferSubSamplesSOFT` | `—` | `0x3f733c` |
| `alSource3i64SOFT` | `—` | `0x40b768` |
| `alGetInteger` | `—` | `0x4109d4` |
| `alGetFilterf` | `—` | `0x407824` |
| `alProcessUpdatesSOFT` | `—` | `0x411614` |
| `ReleaseContext` | `—` | `0x3fccd0` |
| `alGetSourcef` | `—` | `0x40ba3c` |
| `alAuxiliaryEffectSlotiv` | `—` | `0x3ed72c` |
| `alBufferData` | `—` | `0x3ee86c` |
| `alGetListeneri` | `—` | `0x4087ec` |
| `alListener3i` | `—` | `0x408184` |
| `alGetSourcedSOFT` | `—` | `0x40c348` |
| `alBufferSubDataSOFT` | `—` | `0x3ef21c` |
| `alGenSources` | `—` | `0x408b94` |
| `alGetString` | `—` | `0x4110c4` |
| `alSourcei64vSOFT` | `—` | `0x40b88c` |
| `alGetFloat` | `—` | `0x4108fc` |
| `alGetSourcei` | `—` | `0x40c7b8` |
| `alGenFilters` | `—` | `0x406c08` |
| `alGetSource3f` | `—` | `0x40c010` |
| `alEffecti` | `—` | `0x4059b8` |
| `alSourcePausev` | `—` | `0x40dacc` |
| `alDisable` | `—` | `0x410614` |
| `alGetBufferSamplesSOFT` | `—` | `0x3f76c0` |
| `alBuffer3f` | `—` | `0x3f7d64` |
| `alSourcedSOFT` | `—` | `0x40a0f0` |
| `alGetBooleanv` | `—` | `0x410aa8` |
| `alGetBuffer3f` | `—` | `0x3f857c` |
| `alGetEffectf` | `—` | `0x4062d4` |
| `alcDestroyContext` | `—` | `0x3fcb84` |
| `alFilterf` | `—` | `0x4074d4` |
| `alListenerf` | `—` | `0x407b74` |
| `alGenEffects` | `—` | `0x405318` |
| `alEffectfv` | `—` | `0x406040` |
| `alGetListeneriv` | `—` | `0x408a14` |
| `alIsBufferFormatSupportedSOFT` | `—` | `0x3f7c30` |
| `alSourcei64SOFT` | `—` | `0x40b350` |
| `alGetDouble` | `—` | `0x410814` |
| `alGetBufferiv` | `—` | `0x3f8bc4` |
| `alGetListener3i` | `—` | `0x408888` |
| `alDeleteAuxiliaryEffectSlots` | `—` | `0x3ec85c` |
| `alSourcei` | `—` | `0x40a544` |
| `alFilteriv` | `—` | `0x4073fc` |
| `alListener3f` | `—` | `0x407cd4` |
| `alIsFilter` | `—` | `0x4071dc` |
| `alBufferfv` | `—` | `0x3f7e10` |
| `alEffectf` | `—` | `0x405f84` |
| `alIsExtensionPresent` | `—` | `0x406a48` |
| `alGetSourceiv` | `—` | `0x40cd90` |
| `alGetSourcei64vSOFT` | `—` | `0x40d530` |
| `alGetSourcefv` | `—` | `0x40c170` |
| `alGetBufferfv` | `—` | `0x3f8684` |
| `alGetEffectfv` | `—` | `0x406384` |
| `alAuxiliaryEffectSlotfv` | `—` | `0x3ed928` |
| `alGetListener3f` | `—` | `0x408428` |
| `alSource3dSOFT` | `—` | `0x40a240` |
| `alGetListenerfv` | `—` | `0x4085a0` |
| `alSourcePlayv` | `—` | `0x40d708` |
| `alGetFilterfv` | `—` | `0x4078d4` |
| `alSourcefv` | `—` | `0x409f74` |
| `alGetDoublev` | `—` | `0x410c3c` |
| `alGetAuxiliaryEffectSlotfv` | `—` | `0x3edc7c` |
| `alGetSourcei64SOFT` | `—` | `0x40cf20` |
| `alIsBuffer` | `—` | `0x3ee80c` |
| `alDistanceModel` | `—` | `0x4113f0` |
| `alSourceUnqueueBuffers` | `—` | `0x40ff84` |
| `alGetIntegerv` | `—` | `0x410f4c` |
| `alAuxiliaryEffectSlotf` | `—` | `0x3ed7f4` |
| `alGenBuffers` | `—` | `0x3ee240` |
| `alFilteri` | `—` | `0x40723c` |
| `alFilterfv` | `—` | `0x407590` |
| `alGetFloatv` | `—` | `0x410dcc` |
| `alcMakeContextCurrent` | `—` | `0x3fce30` |
| `alDopplerVelocity` | `—` | `0x4112a0` |
| `alDeleteEffects` | `—` | `0x4056e4` |
| `alSourceStopv` | `—` | `0x40dc7c` |
| `alIsEnabled` | `—` | `0x41069c` |
| `alEnable` | `—` | `0x41058c` |
| `alGetBuffer3i` | `—` | `0x3f8abc` |
| `alSourceiv` | `—` | `0x40b1c0` |
| `alEffectiv` | `—` | `0x405eac` |
| `ReleaseThreadCtx` | `—` | `0x3f94c8` |
| `alIsSource` | `—` | `0x40935c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecbb8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecbb8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ecbf4` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ecc38` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ecc70` | No | No |  |
| `ReleaseALSources` | `—` | `0x410310` | `0x3ecc78` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecc8c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecc8c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecca4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecca4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3eccb8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eccc0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eccc0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eccdc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eccdc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3eccf0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eccf8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eccf8` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ecd0c` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecd18` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecd18` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecd28` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecd28` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecd3c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecd3c` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3ecd78` | No | No |  |
| `ReleaseALAuxiliaryEffectSlots` | `—` | `0x3ee07c` | `0x3ecd80` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecd94` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecd94` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecdac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecdac` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ecdc0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecdc8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecdc8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ecde4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ecde4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ecdf8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ece00` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ece00` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ece14` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ece20` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ece20` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ece30` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ece30` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ece44` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ece44` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ece54` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ece68` | No | Yes | free |
| `ALCdevice_DecRef` | `—` | `0x3f9e74` | `0x3ece78` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3ece90` | No | Yes | free |

## Reference Graph

**Incoming:** 135 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c138` | — | — | INDIRECTION | No | Yes |
| `0x89d078` | — | — | DATA | No | Yes |
| `0x3ed20c` | alIsAuxiliaryEffectSlot | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee858` | alIsBuffer | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7ca4` | alIsBufferFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcbb4` | alcDestroyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcc94` | alcGetContextsDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcd44` | ReleaseContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcd68` | ReleaseContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcfdc` | alcSetThreadContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fce64` | alcMakeContextCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fce8c` | alcMakeContextCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4059a4` | alIsEffect | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406a14` | alGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406b24` | alIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407228` | alIsFilter | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409390` | alIsSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4094d0` | alSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409f54` | alSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a224` | alSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a334` | alSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a52c` | alSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a67c` | alSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b1a4` | alSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40bbac` | alGetSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c154` | alGetSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c32c` | alGetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c5fc` | alGetSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410710` | alIsEnabled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410800` | alGetBoolean | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4108e4` | alGetDouble | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4109bc` | alGetFloat | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410a94` | alGetInteger | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410c24` | alGetBooleanv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410db0` | alGetDoublev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410f30` | alGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4110ac` | alGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4111e4` | alGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ebdc4` | alGenAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ecb94` | alDeleteAuxiliaryEffectSlots | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed3f4` | alAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed7f0` | alAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed924` | alAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ed9e8` | alAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edad8` | alGetAuxiliaryEffectSloti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edb9c` | alGetAuxiliaryEffectSlotiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edc78` | alGetAuxiliaryEffectSlotf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3edd94` | alGetAuxiliaryEffectSlotfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee500` | alGenBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ee808` | alDeleteBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eed74` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ef598` | alBufferSubDataSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7338` | alBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7674` | alBufferSubSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7aa0` | alGetBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7d60` | alBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7e0c` | alBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7ef8` | alBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f7fa4` | alBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8050` | alBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f82e8` | alBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8548` | alGetBufferf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8680` | alGetBuffer3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8794` | alGetBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8a2c` | alGetBufferi | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8bc0` | alGetBuffer3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f8e44` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3f9518` | ReleaseThreadCtx | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcdf0` | ReleaseContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40563c` | alGenEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405954` | alDeleteEffects | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405ea8` | alEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405f80` | alEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40603c` | alEffectf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4060ec` | alEffectfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4061b4` | alGetEffecti | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4062d0` | alGetEffectiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406380` | alGetEffectf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406430` | alGetEffectfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x406f2c` | alGenFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4071d8` | alDeleteFilters | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4073f8` | alFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4074d0` | alFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40758c` | alFilterf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40763c` | alFilterfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407704` | alGetFilteri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407820` | alGetFilteriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4078d0` | alGetFilterf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407980` | alGetFilterfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407cd0` | alListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x407ec0` | alListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408114` | alListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408180` | alListeneri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408214` | alListener3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408330` | alListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408424` | alGetListenerf | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40859c` | alGetListener3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4087e8` | alGetListenerfv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408884` | alGetListeneri | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408a10` | alGetListener3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408b90` | alGetListeneriv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x408f70` | alGenSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409358` | alDeleteSources | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a0ec` | alSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b34c` | alSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b4a4` | alSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b888` | alSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ba38` | alSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c4c0` | alGetSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c7b4` | alGetSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c944` | alGetSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cd8c` | alGetSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cf1c` | alGetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d0ac` | alGetSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d52c` | alGetSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d6dc` | alGetSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d900` | alSourcePlayv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dc50` | alSourcePausev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40de04` | alSourceStopv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40dfa8` | alSourceRewindv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e494` | alSourceQueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4100e8` | alSourceUnqueueBuffers | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410610` | alEnable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410698` | alDisable | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410b98` | alGetBooleanv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410d30` | alGetDoublev | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x410ebc` | alGetFloatv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411038` | alGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41129c` | alDopplerFactor | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411344` | alDopplerVelocity | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4113ec` | alSpeedOfSound | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41143c` | alDistanceModel | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4115f8` | alDeferUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x411808` | alProcessUpdatesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ALCcontext_DecRef | — | WRITE | Yes | Yes |
