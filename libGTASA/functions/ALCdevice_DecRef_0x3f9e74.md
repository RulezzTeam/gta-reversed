# Function: `ALCdevice_DecRef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9e74` |
| **Signature** | `void ALCdevice_DecRef(ALCdevice * device)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 286 |
| **Body Range** | `0x3f9e74` .. `0x3fa2eb` |

## Function Metadata

**Comment:**

ALc.c:1831
DWARF DIE: 211a7a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9e74
 * Signature: void ALCdevice_DecRef(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ReleaseALBuffers @ 0x3f8e48 | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ReleaseALEffects @ 0x406434 | (global)
 * CALLEE: ReleaseALFilters @ 0x4079dc | (global)
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALenum * | ALenum
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: RefCount * | RefCount
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: _func_void_ALCdevice_ptr * | _func_void_ALCdevice_ptr
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:1831
   DWARF DIE: 211a7a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void ALCdevice_DecRef(ALCdevice *device)

{
  RefCount *pRVar1;
  ALenum *pAVar2;
  RefCount RVar3;
  char cVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  ALeffectState *pAVar8;
  _func_void_ALCdevice_ptr *p_Var9;
  ALeffectslot *pAVar10;
  
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    uVar6 = device->ref - 1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(device,0x10);
    if (bVar5) {
      device->ref = uVar6;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (LogTrace < LogLevel) {
    al_print("(--)","ALCdevice_DecRef","%p decreasing refcount to %u\n",device,(ulong)uVar6);
  }
  if (uVar6 != 0) {
    return;
  }
                    /* Begin: inline ALCvoid FreeDevice(ALCdevice * device) */
  if (LogWarning < LogLevel) {
    al_print("(II)","FreeDevice","%p\n",device);
  }
  if (device->Type == Capture) {
    p_Var9 = device->Funcs->CloseCapture;
  }
  else {
    p_Var9 = device->Funcs->ClosePlayback;
  }
  (*p_Var9)(device);
  pAVar10 = device->DefaultSlot;
  if (pAVar10 != (ALeffectslot *)0x0) {
    pAVar8 = pAVar10->EffectState;
    (*pAVar8->Destroy)(pAVar8);
    device->DefaultSlot->EffectState = (ALeffectState *)0x0;
  }
  if (0 < (device->BufferMap).size) {
    if (LogError < LogLevel) {
      al_print("(WW)","FreeDevice","(%p) Deleting %d Buffer(s)\n",device);
    }
    ReleaseALBuffers(device);
  }
                    /* Begin: inline void ResetUIntMap(UIntMap * map)
                       Begin: inline void WriteLock(RWLock * lock) */
  pRVar1 = &(device->BufferMap).lock.write_count;
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar3 = *pRVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar5) {
      *pRVar1 = RVar3 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (RVar3 == 0) {
    pAVar2 = &(device->BufferMap).lock.read_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar7 = *pAVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    while (iVar7 == 1) {
      sched_yield();
      do {
        iVar7 = *pAVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar5) {
          *pAVar2 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
  pAVar2 = &(device->BufferMap).lock.write_lock;
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar7 = *pAVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar5) {
      *pAVar2 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  while (iVar7 == 1) {
    sched_yield();
    do {
      iVar7 = *pAVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  free((device->BufferMap).array);
  (device->BufferMap).array = (anon_struct_16_2_d986389b *)0x0;
  (device->BufferMap).size = 0;
  (device->BufferMap).maxsize = 0;
  do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar5) {
      *pAVar2 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar3 = *pRVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar5) {
      *pRVar1 = RVar3 - 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (RVar3 - 1 == 0) {
    pAVar2 = &(device->BufferMap).lock.read_lock;
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (0 < (device->EffectMap).size) {
    if (LogError < LogLevel) {
      al_print("(WW)","FreeDevice","(%p) Deleting %d Effect(s)\n",device);
    }
    ReleaseALEffects(device);
  }
                    /* Begin: inline void ResetUIntMap(UIntMap * map)
                       Begin: inline void WriteLock(RWLock * lock) */
  pRVar1 = &(device->EffectMap).lock.write_count;
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar3 = *pRVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar5) {
      *pRVar1 = RVar3 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (RVar3 == 0) {
    pAVar2 = &(device->EffectMap).lock.read_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar7 = *pAVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    while (iVar7 == 1) {
      sched_yield();
      do {
        iVar7 = *pAVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar5) {
          *pAVar2 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
  pAVar2 = &(device->EffectMap).lock.write_lock;
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar7 = *pAVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar5) {
      *pAVar2 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  while (iVar7 == 1) {
    sched_yield();
    do {
      iVar7 = *pAVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  free((device->EffectMap).array);
  (device->EffectMap).array = (anon_struct_16_2_d986389b *)0x0;
  (device->EffectMap).size = 0;
  (device->EffectMap).maxsize = 0;
  do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar5) {
      *pAVar2 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar3 = *pRVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar5) {
      *pRVar1 = RVar3 - 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (RVar3 - 1 == 0) {
    pAVar2 = &(device->EffectMap).lock.read_lock;
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  if (0 < (device->FilterMap).size) {
    if (LogError < LogLevel) {
      al_print("(WW)","FreeDevice","(%p) Deleting %d Filter(s)\n",device);
    }
    ReleaseALFilters(device);
  }
                    /* Begin: inline void ResetUIntMap(UIntMap * map)
                       Begin: inline void WriteLock(RWLock * lock) */
  pRVar1 = &(device->FilterMap).lock.write_count;
  do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
    RVar3 = *pRVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar5) {
      *pRVar1 = RVar3 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (RVar3 == 0) {
    pAVar2 = &(device->FilterMap).lock.read_lock;
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar7 = *pAVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    while (iVar7 == 1) {
      sched_yield();
      do {
        iVar7 = *pAVar2;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
        if (bVar5) {
          *pAVar2 = 1;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
    }
  }
  pAVar2 = &(device->FilterMap).lock.write_lock;
  do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    iVar7 = *pAVar2;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar5) {
      *pAVar2 = 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  while (iVar7 == 1) {
    sched_yield();
    do {
      iVar7 = *pAVar2;
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  free((device->FilterMap).array);
  (device->FilterMap).array = (anon_struct_16_2_d986389b *)0x0;
  (device->FilterMap).size = 0;
  (device->FilterMap).maxsize = 0;
  do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
    if (bVar5) {
      *pAVar2 = 0;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar3 = *pRVar1;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(pRVar1,0x10);
    if (bVar5) {
      *pRVar1 = RVar3 - 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  if (RVar3 - 1 == 0) {
    pAVar2 = &(device->FilterMap).lock.read_lock;
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar4 = '\x01';
      bVar5 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar5) {
        *pAVar2 = 0;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  free(device->Bs2b);
  device->Bs2b = (bs2b *)0x0;
  free(device->DeviceName);
  device->DeviceName = (ALCchar *)0x0;
                    /* Begin: inline void DeleteCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar7 = pthread_mutex_destroy((pthread_mutex_t *)&device->Mutex);
  if (iVar7 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x165,
              "void DeleteCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  do {
    device = (ALCdevice *)&device[-1].field_0x1621f;
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_1_4_0
                       Unresolved local var: char * finder@[???] */
  } while (*(char *)device == 'U');
  free(device);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9e8c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 1 | `0x3f9e8c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x3f9e8c` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3f9e90` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x3f9e94` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x3f9e94` | **CALLOTHER** | `(unique, 0x100005bd, 1)` | `(const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 6 | `0x3f9e94` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3f9e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 8 | `0x3f9e94` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 9 | `0x3f9e94` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3f9e94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3f9e94` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3f9e94` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3f9e94` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005bd, 1)` | Type cast without changing bit representation |
| 14 | `0x3f9e98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x3f9e98` | **CBRANCH** | `` | `(ram, 0x3f9e8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x3f9ea8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 17 | `0x3f9eac` | **CBRANCH** | `` | `(ram, 0x3f9ed4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3f9ecc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x3f9ed0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8),...` | Direct function call |
| 20 | `0x3f9ed0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3f9ed0` | **COPY** | `(unique, 0x10000164, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 22 | `0x3f9ed0` | **COPY** | `(unique, 0x1000016c, 8)` | `(const, 0x833bf2, 8)` | Direct copy/assignment of a value |
| 23 | `0x3f9ed0` | **COPY** | `(unique, 0x10000174, 8)` | `(const, 0x833c03, 8)` | Direct copy/assignment of a value |
| 24 | `0x3f9ed4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x3f9ed4` | **CBRANCH** | `` | `(ram, 0x3f9eec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3f9ed4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3f9ee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 28 | `0x3f9ee8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 29 | `0x3f9ef0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 30 | `0x3f9ef4` | **CBRANCH** | `` | `(ram, 0x3f9f18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3f9f14` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000015c, 8), (unique, 0x100001bc, 8),...` | Direct function call |
| 32 | `0x3f9f14` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3f9f14` | **COPY** | `(unique, 0x1000015c, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 34 | `0x3f9f14` | **COPY** | `(unique, 0x1000019c, 8)` | `(const, 0x833e27, 8)` | Direct copy/assignment of a value |
| 35 | `0x3f9f14` | **COPY** | `(unique, 0x100001bc, 8)` | `(const, 0x834403, 8)` | Direct copy/assignment of a value |
| 36 | `0x3f9f18` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3f9f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x3f9f1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3f9f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 40 | `0x3f9f24` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3f9f28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 42 | `0x3f9f2c` | **CBRANCH** | `` | `(ram, 0x3f9f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3f9f30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x3f9f30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x3f9f34` | **BRANCH** | `` | `(ram, 0x3f9f3c, 1)` | Unconditional jump to target address |
| 46 | `0x3f9f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x3f9f38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3f9f3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3f9f40` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x3f9f40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3f9f4c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x161e8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3f9f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 53 | `0x3f9f54` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 54 | `0x3f9f54` | **CBRANCH** | `` | `(ram, 0x3f9f6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x3f9f58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x3f9f58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3f9f5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000234, 8)` | Load value from memory address |
| 58 | `0x3f9f5c` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3f9f60` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x3f9f60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3f9f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 62 | `0x3f9f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 63 | `0x3f9f68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3f9f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3f9f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x3f9f6c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x3f9f6c` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3f9f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000244, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x3f9f74` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 70 | `0x3f9f74` | **CBRANCH** | `` | `(ram, 0x3f9fac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3f9f7c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 72 | `0x3f9f80` | **CBRANCH** | `` | `(ram, 0x3f9fa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3f9fa0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000017c, 8), (unique, 0x100001c4, 8),...` | Direct function call |
| 74 | `0x3f9fa0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3f9fa0` | **COPY** | `(unique, 0x1000017c, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 76 | `0x3f9fa0` | **COPY** | `(unique, 0x100001c4, 8)` | `(const, 0x834403, 8)` | Direct copy/assignment of a value |
| 77 | `0x3f9fa0` | **COPY** | `(unique, 0x100001dc, 8)` | `(const, 0x83440e, 8)` | Direct copy/assignment of a value |
| 78 | `0x3f9fa4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3f9fa8` | **CALL** | `` | `(ram, 0x3f8e48, 8), (register, 0x4000, 8)` | Direct function call |
| 80 | `0x3f9fa8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3f9fac` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3f9fac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3f9fb0` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3f9fb0` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(unique, 0x1000025c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3f9fb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000413, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3f9fb4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 87 | `0x3f9fb4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3f9fb8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 89 | `0x3f9fbc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 90 | `0x3f9fbc` | **CALLOTHER** | `(unique, 0x100005be, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 91 | `0x3f9fbc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3f9fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 93 | `0x3f9fbc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 94 | `0x3f9fbc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3f9fbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3f9fbc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3f9fbc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005be, 1)` | Type cast without changing bit representation |
| 98 | `0x3f9fc0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 99 | `0x3f9fc0` | **CBRANCH** | `` | `(ram, 0x3f9fb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 100 | `0x3f9fc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 101 | `0x3f9fc4` | **CBRANCH** | `` | `(ram, 0x3fa000, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3f9fc8` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x3f9fc8` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x1000026c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x3f9fc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000423, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3f9fd0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 106 | `0x3f9fd0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3f9fd4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 108 | `0x3f9fd4` | **CALLOTHER** | `(unique, 0x100005bf, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x3f9fd4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 110 | `0x3f9fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 111 | `0x3f9fd4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 112 | `0x3f9fd4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3f9fd4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3f9fd4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3f9fd4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005bf, 1)` | Type cast without changing bit representation |
| 116 | `0x3f9fd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x3f9fd8` | **CBRANCH** | `` | `(ram, 0x3f9fd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x3f9fdc` | **INT_EQUAL** | `(unique, 0x100003ec, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 119 | `0x3f9fe0` | **CBRANCH** | `` | `(ram, 0x3fa000, 1), (unique, 0x100003ec, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3f9fe0` | **MULTIEQUAL** | `(unique, 0x100003ed, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3f9fe0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3f9fe8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 123 | `0x3f9fe8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003ed, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3f9fec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 125 | `0x3f9fec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3f9ff0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x3f9ff0` | **CALLOTHER** | `(unique, 0x100005c0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x3f9ff0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3f9ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 130 | `0x3f9ff0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x3f9ff0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3f9ff0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3f9ff0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3f9ff0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c0, 1)` | Type cast without changing bit representation |
| 135 | `0x3f9ff4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x3f9ff4` | **CBRANCH** | `` | `(ram, 0x3f9fec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3fa000` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x100003ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3fa000` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3fa000` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000027c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3fa000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000433, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x3fa008` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 142 | `0x3fa008` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3fa00c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 144 | `0x3fa00c` | **CALLOTHER** | `(unique, 0x100005c1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x3fa00c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3fa00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 147 | `0x3fa00c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x3fa00c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3fa00c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3fa00c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3fa00c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c1, 1)` | Type cast without changing bit representation |
| 152 | `0x3fa010` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x3fa010` | **CBRANCH** | `` | `(ram, 0x3fa008, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3fa014` | **INT_EQUAL** | `(unique, 0x100003f1, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 155 | `0x3fa018` | **CBRANCH** | `` | `(ram, 0x3fa038, 1), (unique, 0x100003f1, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3fa018` | **MULTIEQUAL** | `(unique, 0x100003f2, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x3fa018` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3fa020` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 159 | `0x3fa020` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003f2, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3fa024` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 161 | `0x3fa024` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3fa028` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 163 | `0x3fa028` | **CALLOTHER** | `(unique, 0x100005c2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 164 | `0x3fa028` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3fa028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 166 | `0x3fa028` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x3fa028` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3fa028` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3fa028` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3fa028` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c2, 1)` | Type cast without changing bit representation |
| 171 | `0x3fa02c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 172 | `0x3fa02c` | **CBRANCH** | `` | `(ram, 0x3fa024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 173 | `0x3fa038` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 174 | `0x3fa038` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3fa03c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 176 | `0x3fa03c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003f2, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3fa040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 8)` | Store value to memory address |
| 178 | `0x3fa040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000565, 8), (const, 0x0, 4)` | Store value to memory address |
| 179 | `0x3fa040` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3fa040` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3fa040` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x3fa040` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3fa040` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x1000055d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3fa040` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3fa040` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(unique, 0x1000056d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x3fa040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000575, 8), (const, 0x0, 4)` | Store value to memory address |
| 187 | `0x3fa044` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3fa048` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 189 | `0x3fa048` | **CALLOTHER** | `(unique, 0x100005c3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x3fa048` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3fa048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 192 | `0x3fa048` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 193 | `0x3fa048` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3fa048` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3fa048` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3fa048` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c3, 1)` | Type cast without changing bit representation |
| 197 | `0x3fa04c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 198 | `0x3fa04c` | **CBRANCH** | `` | `(ram, 0x3fa044, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3fa050` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 200 | `0x3fa050` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3fa054` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 202 | `0x3fa054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 203 | `0x3fa058` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 204 | `0x3fa058` | **CALLOTHER** | `(unique, 0x100005c4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 205 | `0x3fa058` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3fa058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 207 | `0x3fa058` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 208 | `0x3fa058` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3fa058` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3fa058` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3fa058` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c4, 1)` | Type cast without changing bit representation |
| 212 | `0x3fa05c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 213 | `0x3fa05c` | **CBRANCH** | `` | `(ram, 0x3fa050, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 214 | `0x3fa060` | **CBRANCH** | `` | `(ram, 0x3fa074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3fa064` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x3fa064` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x100002ac, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3fa064` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000044b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3fa068` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x3fa06c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 220 | `0x3fa06c` | **CALLOTHER** | `(unique, 0x100005c5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 221 | `0x3fa06c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3fa06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 223 | `0x3fa06c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 224 | `0x3fa06c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3fa06c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3fa06c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3fa06c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c5, 1)` | Type cast without changing bit representation |
| 228 | `0x3fa070` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 229 | `0x3fa070` | **CBRANCH** | `` | `(ram, 0x3fa068, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3fa074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x3fa074` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3fa074` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3fa074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3fa07c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 235 | `0x3fa07c` | **CBRANCH** | `` | `(ram, 0x3fa0b4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 236 | `0x3fa084` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 237 | `0x3fa088` | **CBRANCH** | `` | `(ram, 0x3fa0ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3fa0a8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000184, 8), (unique, 0x100001cc, 8),...` | Direct function call |
| 239 | `0x3fa0a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3fa0a8` | **COPY** | `(unique, 0x10000184, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 241 | `0x3fa0a8` | **COPY** | `(unique, 0x100001cc, 8)` | `(const, 0x834403, 8)` | Direct copy/assignment of a value |
| 242 | `0x3fa0a8` | **COPY** | `(unique, 0x100001e4, 8)` | `(const, 0x83442a, 8)` | Direct copy/assignment of a value |
| 243 | `0x3fa0ac` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3fa0b0` | **CALL** | `` | `(ram, 0x406434, 8), (register, 0x4000, 8)` | Direct function call |
| 245 | `0x3fa0b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3fa0b4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3fa0b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3fa0b8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3fa0b8` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x100002d4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x3fa0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000463, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3fa0bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 252 | `0x3fa0bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3fa0c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 254 | `0x3fa0c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 255 | `0x3fa0c4` | **CALLOTHER** | `(unique, 0x100005c6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 256 | `0x3fa0c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3fa0c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 258 | `0x3fa0c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 259 | `0x3fa0c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3fa0c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3fa0c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x3fa0c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c6, 1)` | Type cast without changing bit representation |
| 263 | `0x3fa0c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 264 | `0x3fa0c8` | **CBRANCH** | `` | `(ram, 0x3fa0bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 265 | `0x3fa0cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x3fa0cc` | **CBRANCH** | `` | `(ram, 0x3fa108, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 267 | `0x3fa0d0` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3fa0d0` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x100002e4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3fa0d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000473, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3fa0d8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 271 | `0x3fa0d8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3fa0dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 273 | `0x3fa0dc` | **CALLOTHER** | `(unique, 0x100005c7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 274 | `0x3fa0dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 275 | `0x3fa0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 276 | `0x3fa0dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 277 | `0x3fa0dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3fa0dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3fa0dc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3fa0dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c7, 1)` | Type cast without changing bit representation |
| 281 | `0x3fa0e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 282 | `0x3fa0e0` | **CBRANCH** | `` | `(ram, 0x3fa0d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 283 | `0x3fa0e4` | **INT_EQUAL** | `(unique, 0x100003f6, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 284 | `0x3fa0e8` | **CBRANCH** | `` | `(ram, 0x3fa108, 1), (unique, 0x100003f6, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3fa0e8` | **MULTIEQUAL** | `(unique, 0x100003f7, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3fa0e8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3fa0f0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 288 | `0x3fa0f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003f7, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3fa0f4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 290 | `0x3fa0f4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3fa0f8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 292 | `0x3fa0f8` | **CALLOTHER** | `(unique, 0x100005c8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 293 | `0x3fa0f8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 294 | `0x3fa0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 295 | `0x3fa0f8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 296 | `0x3fa0f8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x3fa0f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3fa0f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x3fa0f8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c8, 1)` | Type cast without changing bit representation |
| 300 | `0x3fa0fc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 301 | `0x3fa0fc` | **CBRANCH** | `` | `(ram, 0x3fa0f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 302 | `0x3fa108` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x100003f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3fa108` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3fa108` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x100002f4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x3fa108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000483, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3fa110` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 307 | `0x3fa110` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3fa114` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 309 | `0x3fa114` | **CALLOTHER** | `(unique, 0x100005c9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x3fa114` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3fa114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 312 | `0x3fa114` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 313 | `0x3fa114` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3fa114` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3fa114` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3fa114` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005c9, 1)` | Type cast without changing bit representation |
| 317 | `0x3fa118` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 318 | `0x3fa118` | **CBRANCH** | `` | `(ram, 0x3fa110, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3fa11c` | **INT_EQUAL** | `(unique, 0x100003fb, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 320 | `0x3fa120` | **CBRANCH** | `` | `(ram, 0x3fa140, 1), (unique, 0x100003fb, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3fa120` | **MULTIEQUAL** | `(unique, 0x100003fc, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3fa120` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3fa128` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 324 | `0x3fa128` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003fc, 4), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3fa12c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 326 | `0x3fa12c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x3fa130` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 328 | `0x3fa130` | **CALLOTHER** | `(unique, 0x100005ca, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 329 | `0x3fa130` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 330 | `0x3fa130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 331 | `0x3fa130` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 332 | `0x3fa130` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3fa130` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3fa130` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3fa130` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005ca, 1)` | Type cast without changing bit representation |
| 336 | `0x3fa134` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 337 | `0x3fa134` | **CBRANCH** | `` | `(ram, 0x3fa12c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3fa140` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000304, 8)` | Load value from memory address |
| 339 | `0x3fa140` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x3fa144` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 341 | `0x3fa144` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100003fc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3fa148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x0, 8)` | Store value to memory address |
| 343 | `0x3fa148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000585, 8), (const, 0x0, 4)` | Store value to memory address |
| 344 | `0x3fa148` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3fa148` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3fa148` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x3fa148` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x3fa148` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x1000057d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x3fa148` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x3fa148` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3fa148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000595, 8), (const, 0x0, 4)` | Store value to memory address |
| 352 | `0x3fa14c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3fa150` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 354 | `0x3fa150` | **CALLOTHER** | `(unique, 0x100005cb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 355 | `0x3fa150` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 356 | `0x3fa150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 357 | `0x3fa150` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 358 | `0x3fa150` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3fa150` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3fa150` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3fa150` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005cb, 1)` | Type cast without changing bit representation |
| 362 | `0x3fa154` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 363 | `0x3fa154` | **CBRANCH** | `` | `(ram, 0x3fa14c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 364 | `0x3fa158` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 365 | `0x3fa158` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3fa15c` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 367 | `0x3fa15c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 368 | `0x3fa160` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 369 | `0x3fa160` | **CALLOTHER** | `(unique, 0x100005cc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 370 | `0x3fa160` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3fa160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 372 | `0x3fa160` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 373 | `0x3fa160` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3fa160` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3fa160` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3fa160` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005cc, 1)` | Type cast without changing bit representation |
| 377 | `0x3fa164` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 378 | `0x3fa164` | **CBRANCH** | `` | `(ram, 0x3fa158, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 379 | `0x3fa168` | **CBRANCH** | `` | `(ram, 0x3fa17c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 380 | `0x3fa16c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3fa16c` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x10000324, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x3fa16c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000049b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x3fa170` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3fa174` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 385 | `0x3fa174` | **CALLOTHER** | `(unique, 0x100005cd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 386 | `0x3fa174` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 387 | `0x3fa174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 388 | `0x3fa174` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 389 | `0x3fa174` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3fa174` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3fa174` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3fa174` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005cd, 1)` | Type cast without changing bit representation |
| 393 | `0x3fa178` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 394 | `0x3fa178` | **CBRANCH** | `` | `(ram, 0x3fa170, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 395 | `0x3fa17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 396 | `0x3fa17c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3fa17c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x3fa17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000334, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x3fa184` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 400 | `0x3fa184` | **CBRANCH** | `` | `(ram, 0x3fa1bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 401 | `0x3fa18c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 402 | `0x3fa190` | **CBRANCH** | `` | `(ram, 0x3fa1b4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 403 | `0x3fa1b0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000018c, 8), (unique, 0x100001d4, 8),...` | Direct function call |
| 404 | `0x3fa1b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x33e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3fa1b0` | **COPY** | `(unique, 0x1000018c, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 406 | `0x3fa1b0` | **COPY** | `(unique, 0x100001d4, 8)` | `(const, 0x834403, 8)` | Direct copy/assignment of a value |
| 407 | `0x3fa1b0` | **COPY** | `(unique, 0x100001ec, 8)` | `(const, 0x834446, 8)` | Direct copy/assignment of a value |
| 408 | `0x3fa1b4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x3fa1b8` | **CALL** | `` | `(ram, 0x4079dc, 8), (register, 0x4000, 8)` | Direct function call |
| 410 | `0x3fa1b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3fa1bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3fa1bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x3fa1c0` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3fa1c0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x1000034c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3fa1c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3fa1c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 417 | `0x3fa1c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3fa1c8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 419 | `0x3fa1cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 420 | `0x3fa1cc` | **CALLOTHER** | `(unique, 0x100005ce, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 421 | `0x3fa1cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 422 | `0x3fa1cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 423 | `0x3fa1cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 424 | `0x3fa1cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3fa1cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x3fa1cc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3fa1cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005ce, 1)` | Type cast without changing bit representation |
| 428 | `0x3fa1d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 429 | `0x3fa1d0` | **CBRANCH** | `` | `(ram, 0x3fa1c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 430 | `0x3fa1d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x3fa1d4` | **CBRANCH** | `` | `(ram, 0x3fa210, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 432 | `0x3fa1d8` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x3fa1d8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x1000035c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x3fa1d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x3fa1e0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 436 | `0x3fa1e0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3fa1e4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 438 | `0x3fa1e4` | **CALLOTHER** | `(unique, 0x100005cf, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 439 | `0x3fa1e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 440 | `0x3fa1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 441 | `0x3fa1e4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 442 | `0x3fa1e4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3fa1e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3fa1e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3fa1e4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005cf, 1)` | Type cast without changing bit representation |
| 446 | `0x3fa1e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 447 | `0x3fa1e8` | **CBRANCH** | `` | `(ram, 0x3fa1e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 448 | `0x3fa1ec` | **INT_EQUAL** | `(unique, 0x10000400, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 449 | `0x3fa1f0` | **CBRANCH** | `` | `(ram, 0x3fa210, 1), (unique, 0x10000400, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3fa1f0` | **MULTIEQUAL** | `(unique, 0x10000401, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3fa1f0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3fa1f8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 453 | `0x3fa1f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000401, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3fa1fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 455 | `0x3fa1fc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3fa200` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 457 | `0x3fa200` | **CALLOTHER** | `(unique, 0x100005d0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 458 | `0x3fa200` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 459 | `0x3fa200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 460 | `0x3fa200` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 461 | `0x3fa200` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x3fa200` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3fa200` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3fa200` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005d0, 1)` | Type cast without changing bit representation |
| 465 | `0x3fa204` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 466 | `0x3fa204` | **CBRANCH** | `` | `(ram, 0x3fa1fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 467 | `0x3fa210` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x10000401, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x3fa210` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x3fa210` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x1000036c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x3fa210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x3fa218` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 472 | `0x3fa218` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3fa21c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 474 | `0x3fa21c` | **CALLOTHER** | `(unique, 0x100005d1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 475 | `0x3fa21c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 476 | `0x3fa21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 477 | `0x3fa21c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 478 | `0x3fa21c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3fa21c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3fa21c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3fa21c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005d1, 1)` | Type cast without changing bit representation |
| 482 | `0x3fa220` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 483 | `0x3fa220` | **CBRANCH** | `` | `(ram, 0x3fa218, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 484 | `0x3fa224` | **INT_EQUAL** | `(unique, 0x10000405, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 485 | `0x3fa228` | **CBRANCH** | `` | `(ram, 0x3fa248, 1), (unique, 0x10000405, 1)` | Conditional branch based on boolean condition |
| 486 | `0x3fa228` | **MULTIEQUAL** | `(unique, 0x10000406, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x3fa228` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x3fa230` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 489 | `0x3fa230` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000406, 4), (const, 0x3bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3fa234` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 491 | `0x3fa234` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3fa238` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 493 | `0x3fa238` | **CALLOTHER** | `(unique, 0x100005d2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 494 | `0x3fa238` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 495 | `0x3fa238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 496 | `0x3fa238` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 497 | `0x3fa238` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3fa238` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x3fa238` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3fa238` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005d2, 1)` | Type cast without changing bit representation |
| 501 | `0x3fa23c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 502 | `0x3fa23c` | **CBRANCH** | `` | `(ram, 0x3fa234, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 503 | `0x3fa248` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037c, 8)` | Load value from memory address |
| 504 | `0x3fa248` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x3fa24c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 506 | `0x3fa24c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000406, 4), (const, 0x3d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3fa250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000384, 8), (const, 0x0, 8)` | Store value to memory address |
| 508 | `0x3fa250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8), (const, 0x0, 4)` | Store value to memory address |
| 509 | `0x3fa250` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x3fa250` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x3fa250` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x3fa250` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x3fa250` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000059d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x3fa250` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x3fa250` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x100005ad, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x3fa250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005b5, 8), (const, 0x0, 4)` | Store value to memory address |
| 517 | `0x3fa254` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3fa258` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 519 | `0x3fa258` | **CALLOTHER** | `(unique, 0x100005d3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 520 | `0x3fa258` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 521 | `0x3fa258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 522 | `0x3fa258` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 523 | `0x3fa258` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x3fa258` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x3fa258` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x3fa258` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005d3, 1)` | Type cast without changing bit representation |
| 527 | `0x3fa25c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 528 | `0x3fa25c` | **CBRANCH** | `` | `(ram, 0x3fa254, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 529 | `0x3fa260` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 530 | `0x3fa260` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3fa264` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 532 | `0x3fa264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 533 | `0x3fa268` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 534 | `0x3fa268` | **CALLOTHER** | `(unique, 0x100005d4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 535 | `0x3fa268` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 536 | `0x3fa268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 537 | `0x3fa268` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 538 | `0x3fa268` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x3fa268` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3fa268` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x3fa268` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005d4, 1)` | Type cast without changing bit representation |
| 542 | `0x3fa26c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 543 | `0x3fa26c` | **CBRANCH** | `` | `(ram, 0x3fa260, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 544 | `0x3fa270` | **CBRANCH** | `` | `(ram, 0x3fa284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 545 | `0x3fa274` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x3fa274` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(unique, 0x1000039c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x3fa274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x3fa278` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x3fa27c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 550 | `0x3fa27c` | **CALLOTHER** | `(unique, 0x100005d5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 551 | `0x3fa27c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 552 | `0x3fa27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 553 | `0x3fa27c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 554 | `0x3fa27c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x3fa27c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3fa27c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x3fa27c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100005d5, 1)` | Type cast without changing bit representation |
| 558 | `0x3fa280` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 559 | `0x3fa280` | **CBRANCH** | `` | `(ram, 0x3fa278, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 560 | `0x3fa284` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x3fa284` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x3fa284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x3fa288` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 564 | `0x3fa288` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x41e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3fa28c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x3fa28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x3fa290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 568 | `0x3fa290` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x423, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3fa290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x3fa294` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 571 | `0x3fa294` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3fa298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x3fa29c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 574 | `0x3fa29c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x3fa29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x3fa2a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f860, 8), (unique, 0x100005d6, 8)` | Direct function call |
| 577 | `0x3fa2a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x3fa2a0` | **CAST** | `(unique, 0x100005d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 579 | `0x3fa2a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 580 | `0x3fa2a4` | **CBRANCH** | `` | `(ram, 0x3fa2cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 581 | `0x3fa2a8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8)` | Load value from memory address |
| 582 | `0x3fa2a8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3fa2a8` | **PTRADD** | `(unique, 0x100003d4, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1622...` | Pointer arithmetic with element-size scaling |
| 584 | `0x3fa2a8` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100003d4, 8), (const, 0x1621f, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x3fa2a8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100005de, 8)` | Type cast without changing bit representation |
| 586 | `0x3fa2a8` | **CAST** | `(unique, 0x100005e6, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 587 | `0x3fa2ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 588 | `0x3fa2b0` | **CBRANCH** | `` | `(ram, 0x3fa2a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 589 | `0x3fa2c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 590 | `0x3fa2c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 591 | `0x3fa2c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x45c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3fa2c8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 593 | `0x3fa2e8` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100001a4, 8), (const, 0x165, 8), (uniq...` | Direct function call |
| 594 | `0x3fa2e8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 595 | `0x3fa2e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x478, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3fa2e8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 597 | `0x3fa2e8` | **COPY** | `(unique, 0x100001a4, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 598 | `0x3fa2e8` | **COPY** | `(unique, 0x100001ac, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 599 | `0x3fa2e8` | **COPY** | `(unique, 0x100001b4, 8)` | `(const, 0x83414a, 8)` | Direct copy/assignment of a value |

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
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 34 | 91 | 57 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 338 | 3289 | 2951 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 322 | 3289 | 2967 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 348 | 3289 | 2941 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 394 | 3290 | 2896 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 378 | 3290 | 2912 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 404 | 3290 | 2886 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 615 | 3291 | 2676 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 599 | 3291 | 2692 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 625 | 3291 | 2666 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 671 | 3292 | 2621 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 655 | 3292 | 2637 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 681 | 3292 | 2611 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 892 | 3293 | 2401 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 876 | 3293 | 2417 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 902 | 3293 | 2391 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 948 | 3294 | 2346 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 932 | 3294 | 2362 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 958 | 3294 | 2336 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1073 | 1074 | 1 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 43 | 1448 | 1405 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 36 | 1448 | 1412 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 41 | 1448 | 1407 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 310 | 1446 | 1136 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 303 | 1446 | 1143 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 308 | 1446 | 1138 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 331 | 1444 | 1113 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 324 | 1444 | 1120 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 329 | 1444 | 1115 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 357 | 1436 | 1079 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 350 | 1436 | 1086 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 355 | 1436 | 1081 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 387 | 1442 | 1055 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 380 | 1442 | 1062 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 385 | 1442 | 1057 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 413 | 1432 | 1019 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 406 | 1432 | 1026 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 411 | 1432 | 1021 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 450 | 1440 | 990 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 443 | 1440 | 997 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 448 | 1440 | 992 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 472 | 1430 | 958 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 465 | 1430 | 965 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 470 | 1430 | 960 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 495 | 1427 | 932 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 488 | 1427 | 939 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 493 | 1427 | 934 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 587 | 1425 | 838 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 580 | 1425 | 845 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 585 | 1425 | 840 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 608 | 1423 | 815 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 601 | 1423 | 822 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 606 | 1423 | 817 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 634 | 1415 | 781 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 627 | 1415 | 788 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 632 | 1415 | 783 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 664 | 1421 | 757 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 657 | 1421 | 764 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 662 | 1421 | 759 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 690 | 1411 | 721 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 683 | 1411 | 728 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 688 | 1411 | 723 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 727 | 1419 | 692 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 720 | 1419 | 699 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 725 | 1419 | 694 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 749 | 1409 | 660 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 742 | 1409 | 667 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 747 | 1409 | 662 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 772 | 1406 | 634 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 765 | 1406 | 641 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 770 | 1406 | 636 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 864 | 1404 | 540 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 857 | 1404 | 547 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 862 | 1404 | 542 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 885 | 1402 | 517 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 878 | 1402 | 524 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 883 | 1402 | 519 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 911 | 1394 | 483 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 904 | 1394 | 490 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 909 | 1394 | 485 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 941 | 1400 | 459 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 934 | 1400 | 466 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 939 | 1400 | 461 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 967 | 1390 | 423 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 960 | 1390 | 430 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 965 | 1390 | 425 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 1004 | 1398 | 394 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 997 | 1398 | 401 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 1002 | 1398 | 396 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 1026 | 1388 | 362 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 1019 | 1388 | 369 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 1024 | 1388 | 364 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 1049 | 1385 | 336 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 1042 | 1385 | 343 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 1047 | 1385 | 338 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 39 | 3355 | 3316 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 306 | 3356 | 3050 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 327 | 3357 | 3030 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 353 | 3358 | 3005 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 383 | 3359 | 2976 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 409 | 3360 | 2951 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 446 | 3361 | 2915 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 468 | 3362 | 2894 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 491 | 3363 | 2872 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 583 | 3364 | 2781 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 604 | 3365 | 2761 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 630 | 3366 | 2736 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 660 | 3367 | 2707 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 686 | 3368 | 2682 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 723 | 3369 | 2646 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 745 | 3370 | 2625 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 768 | 3371 | 2603 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 860 | 3372 | 2512 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 881 | 3373 | 2492 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 907 | 3374 | 2467 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 937 | 3375 | 2438 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 963 | 3376 | 2413 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 1000 | 3377 | 2377 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 1022 | 3378 | 2356 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 1045 | 3379 | 2334 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 322 | 3328 | 3006 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 378 | 3329 | 2951 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 489 | 3330 | 2841 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 599 | 3332 | 2733 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 655 | 3333 | 2678 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 766 | 3334 | 2568 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 876 | 3336 | 2460 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 932 | 3337 | 2405 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 1043 | 3338 | 2295 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 294 | 312 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 452 | 457 | 5 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 571 | 589 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 729 | 734 | 5 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 848 | 866 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 1006 | 1011 | 5 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 294 | 3327 | 3033 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 571 | 3331 | 2760 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 848 | 3335 | 2487 |
| device | (register, 0x4000, 8) | ? | — | 37 | 3352 | 3315 |
| device | (register, 0x4098, 8) | ? | — | 2561 | 3274 | 713 |
| device | (register, 0x4098, 8) | ? | — | 1116 | 3382 | 2266 |
| pAVar10 | (register, 0x4040, 8) | ? | — | 205 | 3221 | 3016 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 209 | 3222 | 3013 |
| p_Var9 | (register, 0x4040, 8) | ? | — | 192 | 2389 | 2197 |
| p_Var9 | (register, 0x4040, 8) | ? | — | 187 | 2389 | 2202 |
| p_Var9 | (register, 0x4040, 8) | ? | — | 1148 | 2389 | 1241 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (unique, 0x46200, 4) | 0x3f9fe0 | INT_EQUAL@0x3f9fdc |
| iVar7 | (unique, 0x46200, 4) | 0x3fa018 | INT_EQUAL@0x3fa014 |
| iVar7 | (unique, 0x46200, 4) | 0x3fa0e8 | INT_EQUAL@0x3fa0e4 |
| iVar7 | (unique, 0x46200, 4) | 0x3fa120 | INT_EQUAL@0x3fa11c |
| iVar7 | (unique, 0x46200, 4) | 0x3fa1f0 | INT_EQUAL@0x3fa1ec |
| iVar7 | (unique, 0x46200, 4) | 0x3fa228 | INT_EQUAL@0x3fa224 |
| cVar4 | (unique, 0x71f00, 1) | 0x3f9e94 | INT_NOTEQUAL@0x3f9e98 |
| cVar4 | (unique, 0x71f00, 1) | 0x3f9fbc | INT_NOTEQUAL@0x3f9fc0 |
| cVar4 | (unique, 0x71f00, 1) | 0x3f9fd4 | INT_NOTEQUAL@0x3f9fd8 |
| cVar4 | (unique, 0x71f00, 1) | 0x3f9ff0 | INT_NOTEQUAL@0x3f9ff4 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa00c | INT_NOTEQUAL@0x3fa010 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa028 | INT_NOTEQUAL@0x3fa02c |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa048 | INT_NOTEQUAL@0x3fa04c |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa058 | INT_NOTEQUAL@0x3fa05c |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa06c | INT_NOTEQUAL@0x3fa070 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa0c4 | INT_NOTEQUAL@0x3fa0c8 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa0dc | INT_NOTEQUAL@0x3fa0e0 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa0f8 | INT_NOTEQUAL@0x3fa0fc |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa114 | INT_NOTEQUAL@0x3fa118 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa130 | INT_NOTEQUAL@0x3fa134 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa150 | INT_NOTEQUAL@0x3fa154 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa160 | INT_NOTEQUAL@0x3fa164 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa174 | INT_NOTEQUAL@0x3fa178 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa1cc | INT_NOTEQUAL@0x3fa1d0 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa1e4 | INT_NOTEQUAL@0x3fa1e8 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa200 | INT_NOTEQUAL@0x3fa204 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa21c | INT_NOTEQUAL@0x3fa220 |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa238 | INT_NOTEQUAL@0x3fa23c |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa258 | INT_NOTEQUAL@0x3fa25c |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa268 | INT_NOTEQUAL@0x3fa26c |
| cVar4 | (unique, 0x71f00, 1) | 0x3fa27c | INT_NOTEQUAL@0x3fa280 |
| device | (register, 0x4098, 8) | 0x3fa2a8 | PTRADD@0x3fa2a8 |
| p_Var9 | (register, 0x4040, 8) | 0x3f9f3c | CALLIND@0x3f9f40 |

### SSA Def-Use Graph

Nodes: 146 | Edges: 398

## Decompiler AST

Nodes: 1337 | Edges: 1336

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9e74 | — |
| block_1 | BlockNode | B1 | 0x3f9e8c | — |
| block_2 | BlockNode | B2 | 0x3f9e94 | — |
| block_3 | BlockNode | B3 | 0x3f9e94 | — |
| block_4 | BlockNode | B4 | 0x3f9e9c | — |
| block_5 | BlockNode | B5 | 0x3f9eb0 | — |
| block_6 | BlockNode | B6 | 0x3f9ed4 | — |
| block_7 | BlockNode | B7 | 0x3f9ed8 | — |
| block_8 | BlockNode | B8 | 0x3f9eec | — |
| block_9 | BlockNode | B9 | 0x3f9ef8 | — |
| block_10 | BlockNode | B10 | 0x3f9f18 | — |
| block_11 | BlockNode | B11 | 0x3f9f38 | — |
| block_12 | BlockNode | B12 | 0x3f9f30 | — |
| block_13 | BlockNode | B13 | 0x3f9f3c | — |
| block_14 | BlockNode | B14 | 0x3f9f58 | — |
| block_15 | BlockNode | B15 | 0x3f9f6c | — |
| block_16 | BlockNode | B16 | 0x3f9f78 | — |
| block_17 | BlockNode | B17 | 0x3f9f84 | — |
| block_18 | BlockNode | B18 | 0x3f9fa4 | — |
| block_19 | BlockNode | B19 | 0x3f9fac | — |
| block_20 | BlockNode | B20 | 0x3f9fb4 | — |
| block_21 | BlockNode | B21 | 0x3f9fbc | — |
| block_22 | BlockNode | B22 | 0x3f9fbc | — |
| block_23 | BlockNode | B23 | 0x3f9fc4 | — |
| block_24 | BlockNode | B24 | 0x3f9fc8 | — |
| block_25 | BlockNode | B25 | 0x3f9fd0 | — |
| block_26 | BlockNode | B26 | 0x3f9fd4 | — |
| block_27 | BlockNode | B27 | 0x3f9fd4 | — |
| block_28 | BlockNode | B28 | 0x3f9fe0 | — |
| block_29 | BlockNode | B29 | 0x3f9fe8 | — |
| block_30 | BlockNode | B30 | 0x3f9fec | — |
| block_31 | BlockNode | B31 | 0x3f9ff0 | — |
| block_32 | BlockNode | B32 | 0x3f9ff0 | — |
| block_33 | BlockNode | B33 | 0x3fa000 | — |
| block_34 | BlockNode | B34 | 0x3fa008 | — |
| block_35 | BlockNode | B35 | 0x3fa00c | — |
| block_36 | BlockNode | B36 | 0x3fa00c | — |
| block_37 | BlockNode | B37 | 0x3fa018 | — |
| block_38 | BlockNode | B38 | 0x3fa020 | — |
| block_39 | BlockNode | B39 | 0x3fa024 | — |
| block_40 | BlockNode | B40 | 0x3fa028 | — |
| block_41 | BlockNode | B41 | 0x3fa028 | — |
| block_42 | BlockNode | B42 | 0x3fa038 | — |
| block_43 | BlockNode | B43 | 0x3fa044 | — |
| block_44 | BlockNode | B44 | 0x3fa048 | — |
| block_45 | BlockNode | B45 | 0x3fa048 | — |
| block_46 | BlockNode | B46 | 0x3fa050 | — |
| block_47 | BlockNode | B47 | 0x3fa058 | — |
| block_48 | BlockNode | B48 | 0x3fa058 | — |
| block_49 | BlockNode | B49 | 0x3fa060 | — |
| block_50 | BlockNode | B50 | 0x3fa064 | — |
| block_51 | BlockNode | B51 | 0x3fa068 | — |
| block_52 | BlockNode | B52 | 0x3fa06c | — |
| block_53 | BlockNode | B53 | 0x3fa06c | — |
| block_54 | BlockNode | B54 | 0x3fa074 | — |
| block_55 | BlockNode | B55 | 0x3fa080 | — |
| block_56 | BlockNode | B56 | 0x3fa08c | — |
| block_57 | BlockNode | B57 | 0x3fa0ac | — |
| block_58 | BlockNode | B58 | 0x3fa0b4 | — |
| block_59 | BlockNode | B59 | 0x3fa0bc | — |
| block_60 | BlockNode | B60 | 0x3fa0c4 | — |
| block_61 | BlockNode | B61 | 0x3fa0c4 | — |
| block_62 | BlockNode | B62 | 0x3fa0cc | — |
| block_63 | BlockNode | B63 | 0x3fa0d0 | — |
| block_64 | BlockNode | B64 | 0x3fa0d8 | — |
| block_65 | BlockNode | B65 | 0x3fa0dc | — |
| block_66 | BlockNode | B66 | 0x3fa0dc | — |
| block_67 | BlockNode | B67 | 0x3fa0e8 | — |
| block_68 | BlockNode | B68 | 0x3fa0f0 | — |
| block_69 | BlockNode | B69 | 0x3fa0f4 | — |
| block_70 | BlockNode | B70 | 0x3fa0f8 | — |
| block_71 | BlockNode | B71 | 0x3fa0f8 | — |
| block_72 | BlockNode | B72 | 0x3fa108 | — |
| block_73 | BlockNode | B73 | 0x3fa110 | — |
| block_74 | BlockNode | B74 | 0x3fa114 | — |
| block_75 | BlockNode | B75 | 0x3fa114 | — |
| block_76 | BlockNode | B76 | 0x3fa120 | — |
| block_77 | BlockNode | B77 | 0x3fa128 | — |
| block_78 | BlockNode | B78 | 0x3fa12c | — |
| block_79 | BlockNode | B79 | 0x3fa130 | — |
| block_80 | BlockNode | B80 | 0x3fa130 | — |
| block_81 | BlockNode | B81 | 0x3fa140 | — |
| block_82 | BlockNode | B82 | 0x3fa14c | — |
| block_83 | BlockNode | B83 | 0x3fa150 | — |
| block_84 | BlockNode | B84 | 0x3fa150 | — |
| block_85 | BlockNode | B85 | 0x3fa158 | — |
| block_86 | BlockNode | B86 | 0x3fa160 | — |
| block_87 | BlockNode | B87 | 0x3fa160 | — |
| block_88 | BlockNode | B88 | 0x3fa168 | — |
| block_89 | BlockNode | B89 | 0x3fa16c | — |
| block_90 | BlockNode | B90 | 0x3fa170 | — |
| block_91 | BlockNode | B91 | 0x3fa174 | — |
| block_92 | BlockNode | B92 | 0x3fa174 | — |
| block_93 | BlockNode | B93 | 0x3fa17c | — |
| block_94 | BlockNode | B94 | 0x3fa188 | — |
| block_95 | BlockNode | B95 | 0x3fa194 | — |
| block_96 | BlockNode | B96 | 0x3fa1b4 | — |
| block_97 | BlockNode | B97 | 0x3fa1bc | — |
| block_98 | BlockNode | B98 | 0x3fa1c4 | — |
| block_99 | BlockNode | B99 | 0x3fa1cc | — |
| block_100 | BlockNode | B100 | 0x3fa1cc | — |
| block_101 | BlockNode | B101 | 0x3fa1d4 | — |
| block_102 | BlockNode | B102 | 0x3fa1d8 | — |
| block_103 | BlockNode | B103 | 0x3fa1e0 | — |
| block_104 | BlockNode | B104 | 0x3fa1e4 | — |
| block_105 | BlockNode | B105 | 0x3fa1e4 | — |
| block_106 | BlockNode | B106 | 0x3fa1f0 | — |
| block_107 | BlockNode | B107 | 0x3fa1f8 | — |
| block_108 | BlockNode | B108 | 0x3fa1fc | — |
| block_109 | BlockNode | B109 | 0x3fa200 | — |
| block_110 | BlockNode | B110 | 0x3fa200 | — |
| block_111 | BlockNode | B111 | 0x3fa210 | — |
| block_112 | BlockNode | B112 | 0x3fa218 | — |
| block_113 | BlockNode | B113 | 0x3fa21c | — |
| block_114 | BlockNode | B114 | 0x3fa21c | — |
| block_115 | BlockNode | B115 | 0x3fa228 | — |
| block_116 | BlockNode | B116 | 0x3fa230 | — |
| block_117 | BlockNode | B117 | 0x3fa234 | — |
| block_118 | BlockNode | B118 | 0x3fa238 | — |
| block_119 | BlockNode | B119 | 0x3fa238 | — |
| block_120 | BlockNode | B120 | 0x3fa248 | — |
| block_121 | BlockNode | B121 | 0x3fa254 | — |
| block_122 | BlockNode | B122 | 0x3fa258 | — |
| block_123 | BlockNode | B123 | 0x3fa258 | — |
| block_124 | BlockNode | B124 | 0x3fa260 | — |
| block_125 | BlockNode | B125 | 0x3fa268 | — |
| block_126 | BlockNode | B126 | 0x3fa268 | — |
| block_127 | BlockNode | B127 | 0x3fa270 | — |
| block_128 | BlockNode | B128 | 0x3fa274 | — |
| block_129 | BlockNode | B129 | 0x3fa278 | — |
| block_130 | BlockNode | B130 | 0x3fa27c | — |
| block_131 | BlockNode | B131 | 0x3fa27c | — |
| block_132 | BlockNode | B132 | 0x3fa284 | — |
| block_133 | BlockNode | B133 | 0x3fa2a8 | — |
| block_134 | BlockNode | B134 | 0x3fa2b4 | — |
| block_135 | BlockNode | B135 | 0x3fa2cc | — |
| stmt_0 | StmtNode | load | 0x3f9e8c | 0 |
| expr_1 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f9e8c | 1 |
| expr_3 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f9e8c | 2 |
| expr_5 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f9e90 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f9e94 | 4 |
| expr_9 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3f9e94 | 5 |
| expr_11 | ExprNode | (unique, 0x100005bd, 1) (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10... | — | — |
| stmt_12 | StmtNode | branch | 0x3f9e94 | 6 |
| expr_13 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_14 | StmtNode | store | 0x3f9e94 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | call | 0x3f9e94 | 8 |
| expr_17 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f9e94 | 9 |
| expr_19 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3f9e94 | 10 |
| expr_21 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x28, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f9e94 | 11 |
| expr_23 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f9e94 | 12 |
| expr_25 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f9e94 | 13 |
| expr_27 | ExprNode | (unique, 0x72200, 1) (unique, 0x100005bd, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f9e98 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x3f9e98 | 15 |
| expr_31 | ExprNode | None (ram, 0x3f9e8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f9ea8 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (ram, 0x95d958, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3f9eac | 17 |
| expr_35 | ExprNode | None (ram, 0x3f9ed4, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f9ecc | 18 |
| expr_37 | ExprNode | (register, 0x4020, 8) (unique, 0x78c00, 4) | — | — |
| stmt_38 | StmtNode | call | 0x3f9ed0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8), (u... | — | — |
| stmt_40 | StmtNode | assignment | 0x3f9ed0 | 20 |
| expr_41 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f9ed0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000164, 8) (const, 0x833bbe, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f9ed0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000016c, 8) (const, 0x833bf2, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f9ed0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000174, 8) (const, 0x833c03, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f9ed4 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x3f9ed4 | 25 |
| expr_51 | ExprNode | None (ram, 0x3f9eec, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f9ed4 | 26 |
| expr_53 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_54 | StmtNode | return | 0x3f9ee8 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f9ee8 | 28 |
| expr_57 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f9ef0 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x3f9ef4 | 30 |
| expr_61 | ExprNode | None (ram, 0x3f9f18, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | call | 0x3f9f14 | 31 |
| expr_63 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000015c, 8), (unique, 0x100001bc, 8), (u... | — | — |
| stmt_64 | StmtNode | assignment | 0x3f9f14 | 32 |
| expr_65 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f9f14 | 33 |
| expr_67 | ExprNode | (unique, 0x1000015c, 8) (const, 0x833ab1, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f9f14 | 34 |
| expr_69 | ExprNode | (unique, 0x1000019c, 8) (const, 0x833e27, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f9f14 | 35 |
| expr_71 | ExprNode | (unique, 0x100001bc, 8) (const, 0x834403, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f9f18 | 36 |
| expr_73 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_74 | StmtNode | load | 0x3f9f1c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f9f1c | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3f9f24 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f9f24 | 40 |
| expr_81 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f9f28 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3f9f2c | 42 |
| expr_85 | ExprNode | None (ram, 0x3f9f38, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x3f9f30 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f9f30 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x3f9f34 | 45 |
| expr_91 | ExprNode | None (ram, 0x3f9f3c, 1) | — | — |
| stmt_92 | StmtNode | load | 0x3f9f38 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f9f38 | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f9f3c | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_98 | StmtNode | call | 0x3f9f40 | 49 |
| expr_99 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f9f40 | 50 |
| expr_101 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f9f4c | 51 |
| expr_103 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x161e8, 8) | — | — |
| stmt_104 | StmtNode | load | 0x3f9f50 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f9f54 | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x3f9f54 | 54 |
| expr_109 | ExprNode | None (ram, 0x3f9f6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x3f9f58 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3f9f58 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3f9f5c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000234, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f9f5c | 58 |
| expr_117 | ExprNode | (unique, 0x10000234, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3f9f60 | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f9f60 | 60 |
| expr_121 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd6, 4) | — | — |
| stmt_122 | StmtNode | load | 0x3f9f64 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_124 | StmtNode | store | 0x3f9f68 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f9f68 | 63 |
| expr_127 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdb, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f9f68 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf0, 8) | — | — |
| stmt_130 | StmtNode | load | 0x3f9f6c | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f9f6c | 66 |
| expr_133 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f9f6c | 67 |
| expr_135 | ExprNode | (unique, 0x10000244, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f9f6c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000244, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f9f74 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3f9f74 | 70 |
| expr_141 | ExprNode | None (ram, 0x3f9fac, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f9f7c | 71 |
| expr_143 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x95d958, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x3f9f80 | 72 |
| expr_145 | ExprNode | None (ram, 0x3f9fa4, 1), (register, 0x105, 1) | — | — |
| stmt_146 | StmtNode | call | 0x3f9fa0 | 73 |
| expr_147 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x1000017c, 8), (unique, 0x100001c4, 8), (u... | — | — |
| stmt_148 | StmtNode | assignment | 0x3f9fa0 | 74 |
| expr_149 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x114, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f9fa0 | 75 |
| expr_151 | ExprNode | (unique, 0x1000017c, 8) (const, 0x833db6, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f9fa0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001c4, 8) (const, 0x834403, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f9fa0 | 77 |
| expr_155 | ExprNode | (unique, 0x100001dc, 8) (const, 0x83440e, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f9fa4 | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_158 | StmtNode | call | 0x3f9fa8 | 79 |
| expr_159 | ExprNode | None (ram, 0x3f8e48, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f9fa8 | 80 |
| expr_161 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x117, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f9fac | 81 |
| expr_163 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f9fac | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f9fb0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f9fb0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000413, 8) (unique, 0x1000025c, 8), (const, 0x14, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f9fb0 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000413, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | load | 0x3f9fb4 | 86 |
| expr_173 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f9fb4 | 87 |
| expr_175 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f9fb8 | 88 |
| expr_177 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f9fbc | 89 |
| expr_179 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_180 | StmtNode | call | 0x3f9fbc | 90 |
| expr_181 | ExprNode | (unique, 0x100005be, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3f9fbc | 91 |
| expr_183 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_184 | StmtNode | store | 0x3f9fbc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | call | 0x3f9fbc | 93 |
| expr_187 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f9fbc | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f9fbc | 95 |
| expr_191 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x133, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f9fbc | 96 |
| expr_193 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f9fbc | 97 |
| expr_195 | ExprNode | (unique, 0x72200, 1) (unique, 0x100005be, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f9fc0 | 98 |
| expr_197 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x3f9fc0 | 99 |
| expr_199 | ExprNode | None (ram, 0x3f9fb4, 1), (unique, 0x31300, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f9fc4 | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3f9fc4 | 101 |
| expr_203 | ExprNode | None (ram, 0x3fa000, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f9fc8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000026c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f9fc8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000423, 8) (unique, 0x1000026c, 8), (const, 0x14, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f9fc8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000423, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x3f9fd0 | 105 |
| expr_211 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f9fd0 | 106 |
| expr_213 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f9fd4 | 107 |
| expr_215 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_216 | StmtNode | call | 0x3f9fd4 | 108 |
| expr_217 | ExprNode | (unique, 0x100005bf, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_218 | StmtNode | branch | 0x3f9fd4 | 109 |
| expr_219 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_220 | StmtNode | store | 0x3f9fd4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | call | 0x3f9fd4 | 111 |
| expr_223 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f9fd4 | 112 |
| expr_225 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f9fd4 | 113 |
| expr_227 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x148, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f9fd4 | 114 |
| expr_229 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f9fd4 | 115 |
| expr_231 | ExprNode | (unique, 0x72200, 1) (unique, 0x100005bf, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f9fd8 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x3f9fd8 | 117 |
| expr_235 | ExprNode | None (ram, 0x3f9fd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f9fdc | 118 |
| expr_237 | ExprNode | (unique, 0x100003ec, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x3f9fe0 | 119 |
| expr_239 | ExprNode | None (ram, 0x3fa000, 1), (unique, 0x100003ec, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f9fe0 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ed, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3f9fe0 | 121 |
| expr_243 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_244 | StmtNode | call | 0x3f9fe8 | 122 |
| expr_245 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3f9fe8 | 123 |
| expr_247 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100003ed, 4), (const, 0x15b, 4) | — | — |
| stmt_248 | StmtNode | load | 0x3f9fec | 124 |
| expr_249 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f9fec | 125 |
| expr_251 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3f9ff0 | 126 |
| expr_253 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | call | 0x3f9ff0 | 127 |
| expr_255 | ExprNode | (unique, 0x100005c0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x3f9ff0 | 128 |
| expr_257 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_258 | StmtNode | store | 0x3f9ff0 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_260 | StmtNode | call | 0x3f9ff0 | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f9ff0 | 131 |
| expr_263 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3f9ff0 | 132 |
| expr_265 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x162, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3f9ff0 | 133 |
| expr_267 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3f9ff0 | 134 |
| expr_269 | ExprNode | (unique, 0x72200, 1) (unique, 0x100005c0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f9ff4 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x3f9ff4 | 136 |
| expr_273 | ExprNode | None (ram, 0x3f9fec, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3fa000 | 137 |
| expr_275 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (unique, 0x100003ed, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3fa000 | 138 |
| expr_277 | ExprNode | (unique, 0x1000027c, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3fa000 | 139 |
| expr_279 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000027c, 8), (const, 0x14, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3fa000 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000433, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | load | 0x3fa008 | 141 |
| expr_283 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3fa008 | 142 |
| expr_285 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3fa00c | 143 |
| expr_287 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | call | 0x3fa00c | 144 |
| expr_289 | ExprNode | (unique, 0x100005c1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x3fa00c | 145 |
| expr_291 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_292 | StmtNode | store | 0x3fa00c | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | call | 0x3fa00c | 147 |
| expr_295 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3fa00c | 148 |
| expr_297 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3fa00c | 149 |
| expr_299 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x180, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3fa00c | 150 |
| expr_301 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3fa00c | 151 |
| expr_303 | ExprNode | (unique, 0x72200, 1) (unique, 0x100005c1, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3fa010 | 152 |
| expr_305 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x3fa010 | 153 |
| expr_307 | ExprNode | None (ram, 0x3fa008, 1), (unique, 0x31300, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3fa014 | 154 |
| expr_309 | ExprNode | (unique, 0x100003f1, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3fa018 | 155 |
| expr_311 | ExprNode | None (ram, 0x3fa038, 1), (unique, 0x100003f1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3fa018 | 156 |
| expr_313 | ExprNode | (unique, 0x100003f2, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3fa018 | 157 |
| expr_315 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_316 | StmtNode | call | 0x3fa020 | 158 |
| expr_317 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3fa020 | 159 |
| expr_319 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100003f2, 4), (const, 0x193, 4) | — | — |
| stmt_320 | StmtNode | load | 0x3fa024 | 160 |
| expr_321 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3fa024 | 161 |
| expr_323 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3fa028 | 162 |
| expr_325 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | call | 0x3fa028 | 163 |
| expr_327 | ExprNode | (unique, 0x100005c2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x3fa028 | 164 |
| expr_329 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_330 | StmtNode | store | 0x3fa028 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | call | 0x3fa028 | 166 |
| expr_333 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x3fa028 | 167 |
| expr_335 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3fa028 | 168 |
| expr_337 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x19a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x3fa028 | 169 |
| expr_339 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3fa028 | 170 |
| expr_341 | ExprNode | (unique, 0x72200, 1) (unique, 0x100005c2, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3fa02c | 171 |
| expr_343 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | branch | 0x3fa02c | 172 |
| expr_345 | ExprNode | None (ram, 0x3fa024, 1), (unique, 0x31300, 1) | — | — |
| stmt_346 | StmtNode | load | 0x3fa038 | 173 |
| expr_347 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000028c, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3fa038 | 174 |
| expr_349 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | call | 0x3fa03c | 175 |
| expr_351 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x3fa03c | 176 |
| expr_353 | ExprNode | (ram, 0x95d958, 4) (unique, 0x100003f2, 4), (const, 0x1ad, 4) | — | — |
| stmt_354 | StmtNode | store | 0x3fa040 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | store | 0x3fa040 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000565, 8), (const, 0x0, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3fa040 | 179 |
| expr_359 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1b3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3fa040 | 180 |
| expr_361 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1b5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3fa040 | 181 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9e8c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 1 | 0x3f9e8c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 2 | 0x3f9e8c | (unique, 0x100001f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f9e90 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 4 | 0x3f9e94 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x3f9e94 | (unique, 0x100005bd, 1) = (const, 0x3f, 4)((register, 0x4000, 8), (const, 0x10, 1)) | (unique, 0x100005bd, 1) | (const, 0x3f, 4), (register, 0x4000, 8), (const, 0x10, 1) | inferred |
| 6 | 0x3f9e94 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 7 | 0x3f9e94 | *((unique, 0x100001fc, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001fc, 8), (unique, 0x78c00, 4) | exact |
| 8 | 0x3f9e94 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 9 | 0x3f9e94 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 10 | 0x3f9e94 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x28, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x28, 4) | inferred |
| 11 | 0x3f9e94 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 12 | 0x3f9e94 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3f9e94 | (unique, 0x72200, 1) = cast((unique, 0x100005bd, 1)) | (unique, 0x72200, 1) | (unique, 0x100005bd, 1) | inferred |
| 14 | 0x3f9e98 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 15 | 0x3f9e98 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9e8c, 1) |  | (ram, 0x3f9e8c, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x3f9ea8 | (register, 0x105, 1) = int_less((const, 0x3, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (ram, 0x95d958, 4) | inferred |
| 17 | 0x3f9eac | if ((register, 0x105, 1)) goto (ram, 0x3f9ed4, 1) |  | (ram, 0x3f9ed4, 1), (register, 0x105, 1) | inferred |
| 18 | 0x3f9ecc | (register, 0x4020, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4020, 8) | (unique, 0x78c00, 4) | inferred |
| 19 | 0x3f9ed0 | (ram, 0x3f9044, 8)((unique, 0x10000164, 8), (unique, 0x1000016c, 8), (unique, 0x10000174, 8), (register, 0x4000, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000164, 8), (unique, 0x1000016c, 8... | inferred |
| 20 | 0x3f9ed0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5a, 4) | inferred |
| 21 | 0x3f9ed0 | (unique, 0x10000164, 8) = copy((const, 0x833bbe, 8)) | (unique, 0x10000164, 8) | (const, 0x833bbe, 8) | inferred |
| 22 | 0x3f9ed0 | (unique, 0x1000016c, 8) = copy((const, 0x833bf2, 8)) | (unique, 0x1000016c, 8) | (const, 0x833bf2, 8) | inferred |
| 23 | 0x3f9ed0 | (unique, 0x10000174, 8) = copy((const, 0x833c03, 8)) | (unique, 0x10000174, 8) | (const, 0x833c03, 8) | inferred |
| 24 | 0x3f9ed4 | (unique, 0x31500, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x3f9ed4 | if ((unique, 0x31500, 1)) goto (ram, 0x3f9eec, 1) |  | (ram, 0x3f9eec, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x3f9ed4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 27 | 0x3f9ee8 | return  |  | (const, 0x0, 8) | inferred |
| 28 | 0x3f9ee8 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 29 | 0x3f9ef0 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 30 | 0x3f9ef4 | if ((register, 0x105, 1)) goto (ram, 0x3f9f18, 1) |  | (ram, 0x3f9f18, 1), (register, 0x105, 1) | inferred |
| 31 | 0x3f9f14 | (ram, 0x3f9044, 8)((unique, 0x1000015c, 8), (unique, 0x100001bc, 8), (unique, 0x1000019c, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000015c, 8), (unique, 0x100001bc, 8... | inferred |
| 32 | 0x3f9f14 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa1, 4) | inferred |
| 33 | 0x3f9f14 | (unique, 0x1000015c, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x1000015c, 8) | (const, 0x833ab1, 8) | inferred |
| 34 | 0x3f9f14 | (unique, 0x1000019c, 8) = copy((const, 0x833e27, 8)) | (unique, 0x1000019c, 8) | (const, 0x833e27, 8) | inferred |
| 35 | 0x3f9f14 | (unique, 0x100001bc, 8) = copy((const, 0x834403, 8)) | (unique, 0x100001bc, 8) | (const, 0x834403, 8) | inferred |
| 36 | 0x3f9f18 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 37 | 0x3f9f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x3f9f1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 39 | 0x3f9f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 40 | 0x3f9f24 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 41 | 0x3f9f28 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 42 | 0x3f9f2c | if ((register, 0x108, 1)) goto (ram, 0x3f9f38, 1) |  | (ram, 0x3f9f38, 1), (register, 0x108, 1) | inferred |
| 43 | 0x3f9f30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x3f9f30 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 45 | 0x3f9f34 | branch((ram, 0x3f9f3c, 1)) |  | (ram, 0x3f9f3c, 1) | inferred |
| 46 | 0x3f9f38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x3f9f38 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3f9f3c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 49 | 0x3f9f40 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x3f9f40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc0, 4) | inferred |
| 51 | 0x3f9f4c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x161e8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x161e8, 8) | inferred |
| 52 | 0x3f9f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 53 | 0x3f9f54 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x3f9f54 | if ((unique, 0x31600, 1)) goto (ram, 0x3f9f6c, 1) |  | (ram, 0x3f9f6c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x3f9f58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x3f9f58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf0, 8) | inferred |
| 57 | 0x3f9f5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000234, 8) | exact |
| 58 | 0x3f9f5c | (unique, 0x10000234, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3f9f60 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3f9f60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd6, 4) | inferred |
| 61 | 0x3f9f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 62 | 0x3f9f68 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 63 | 0x3f9f68 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdb, 4) | inferred |
| 64 | 0x3f9f68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf0, 8) | inferred |
| 65 | 0x3f9f6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x3f9f6c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 67 | 0x3f9f6c | (unique, 0x10000244, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000244, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 68 | 0x3f9f6c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000244, 8), (const, 0x8, 8) | inferred |
| 69 | 0x3f9f74 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 70 | 0x3f9f74 | if ((unique, 0x2400, 1)) goto (ram, 0x3f9fac, 1) |  | (ram, 0x3f9fac, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x3f9f7c | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x95d958, 4) | inferred |
| 72 | 0x3f9f80 | if ((register, 0x105, 1)) goto (ram, 0x3f9fa4, 1) |  | (ram, 0x3f9fa4, 1), (register, 0x105, 1) | inferred |
| 73 | 0x3f9fa0 | (ram, 0x3f9044, 8)((unique, 0x1000017c, 8), (unique, 0x100001c4, 8), (unique, 0x100001dc, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000017c, 8), (unique, 0x100001c4, 8... | inferred |
| 74 | 0x3f9fa0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x114, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x114, 4) | inferred |
| 75 | 0x3f9fa0 | (unique, 0x1000017c, 8) = copy((const, 0x833db6, 8)) | (unique, 0x1000017c, 8) | (const, 0x833db6, 8) | inferred |
| 76 | 0x3f9fa0 | (unique, 0x100001c4, 8) = copy((const, 0x834403, 8)) | (unique, 0x100001c4, 8) | (const, 0x834403, 8) | inferred |
| 77 | 0x3f9fa0 | (unique, 0x100001dc, 8) = copy((const, 0x83440e, 8)) | (unique, 0x100001dc, 8) | (const, 0x83440e, 8) | inferred |
| 78 | 0x3f9fa4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 79 | 0x3f9fa8 | (ram, 0x3f8e48, 8)((register, 0x4000, 8)) |  | (ram, 0x3f8e48, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x3f9fa8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x117, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x117, 4) | inferred |
| 81 | 0x3f9fac | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 82 | 0x3f9fac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 83 | 0x3f9fb0 | (unique, 0x1000025c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000025c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 84 | 0x3f9fb0 | (unique, 0x10000413, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x14, 8)) | (unique, 0x10000413, 8) | (unique, 0x1000025c, 8), (const, 0x14, 8) | inferred |
| 85 | 0x3f9fb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000413, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000413, 8), (const, 0x4, 8) | inferred |
| 86 | 0x3f9fb4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 87 | 0x3f9fb4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 88 | 0x3f9fb8 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 89 | 0x3f9fbc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 90 | 0x3f9fbc | (unique, 0x100005be, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005be, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 91 | 0x3f9fbc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 92 | 0x3f9fbc | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 93 | 0x3f9fbc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 94 | 0x3f9fbc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 95 | 0x3f9fbc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x133, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x133, 4) | inferred |
| 96 | 0x3f9fbc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 97 | 0x3f9fbc | (unique, 0x72200, 1) = cast((unique, 0x100005be, 1)) | (unique, 0x72200, 1) | (unique, 0x100005be, 1) | inferred |
| 98 | 0x3f9fc0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 99 | 0x3f9fc0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9fb4, 1) |  | (ram, 0x3f9fb4, 1), (unique, 0x31300, 1) | inferred |
| 100 | 0x3f9fc4 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 101 | 0x3f9fc4 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa000, 1) |  | (ram, 0x3fa000, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x3f9fc8 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000026c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 103 | 0x3f9fc8 | (unique, 0x10000423, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x14, 8)) | (unique, 0x10000423, 8) | (unique, 0x1000026c, 8), (const, 0x14, 8) | inferred |
| 104 | 0x3f9fc8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000423, 8), (const, 0x8, 8) | inferred |
| 105 | 0x3f9fd0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 106 | 0x3f9fd0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 107 | 0x3f9fd4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 108 | 0x3f9fd4 | (unique, 0x100005bf, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005bf, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 109 | 0x3f9fd4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 110 | 0x3f9fd4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 111 | 0x3f9fd4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 112 | 0x3f9fd4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 113 | 0x3f9fd4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x148, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x148, 4) | inferred |
| 114 | 0x3f9fd4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 115 | 0x3f9fd4 | (unique, 0x72200, 1) = cast((unique, 0x100005bf, 1)) | (unique, 0x72200, 1) | (unique, 0x100005bf, 1) | inferred |
| 116 | 0x3f9fd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 117 | 0x3f9fd8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9fd0, 1) |  | (ram, 0x3f9fd0, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x3f9fdc | (unique, 0x100003ec, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100003ec, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 119 | 0x3f9fe0 | if ((unique, 0x100003ec, 1)) goto (ram, 0x3fa000, 1) |  | (ram, 0x3fa000, 1), (unique, 0x100003ec, 1) | inferred |
| 120 | 0x3f9fe0 | (unique, 0x100003ed, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100003ed, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 121 | 0x3f9fe0 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 122 | 0x3f9fe8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 123 | 0x3f9fe8 | (ram, 0x95d958, 4) = indirect((unique, 0x100003ed, 4), (const, 0x15b, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003ed, 4), (const, 0x15b, 4) | inferred |
| 124 | 0x3f9fec | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 125 | 0x3f9fec | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 126 | 0x3f9ff0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x3f9ff0 | (unique, 0x100005c0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 128 | 0x3f9ff0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 129 | 0x3f9ff0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 130 | 0x3f9ff0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 131 | 0x3f9ff0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 132 | 0x3f9ff0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x162, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x162, 4) | inferred |
| 133 | 0x3f9ff0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 134 | 0x3f9ff0 | (unique, 0x72200, 1) = cast((unique, 0x100005c0, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c0, 1) | inferred |
| 135 | 0x3f9ff4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 136 | 0x3f9ff4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f9fec, 1) |  | (ram, 0x3f9fec, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x3fa000 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (unique, 0x100003ed, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (unique, 0x100003ed, 4) | inferred |
| 138 | 0x3fa000 | (unique, 0x1000027c, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 139 | 0x3fa000 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x14, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000027c, 8), (const, 0x14, 8) | inferred |
| 140 | 0x3fa000 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000433, 8), (const, 0x10, 8) | inferred |
| 141 | 0x3fa008 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 142 | 0x3fa008 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 143 | 0x3fa00c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 144 | 0x3fa00c | (unique, 0x100005c1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 145 | 0x3fa00c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 146 | 0x3fa00c | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 147 | 0x3fa00c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 148 | 0x3fa00c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 149 | 0x3fa00c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x180, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x180, 4) | inferred |
| 150 | 0x3fa00c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 151 | 0x3fa00c | (unique, 0x72200, 1) = cast((unique, 0x100005c1, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c1, 1) | inferred |
| 152 | 0x3fa010 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 153 | 0x3fa010 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa008, 1) |  | (ram, 0x3fa008, 1), (unique, 0x31300, 1) | inferred |
| 154 | 0x3fa014 | (unique, 0x100003f1, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100003f1, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 155 | 0x3fa018 | if ((unique, 0x100003f1, 1)) goto (ram, 0x3fa038, 1) |  | (ram, 0x3fa038, 1), (unique, 0x100003f1, 1) | inferred |
| 156 | 0x3fa018 | (unique, 0x100003f2, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100003f2, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 157 | 0x3fa018 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 158 | 0x3fa020 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 159 | 0x3fa020 | (ram, 0x95d958, 4) = indirect((unique, 0x100003f2, 4), (const, 0x193, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003f2, 4), (const, 0x193, 4) | inferred |
| 160 | 0x3fa024 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 161 | 0x3fa024 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 162 | 0x3fa028 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 163 | 0x3fa028 | (unique, 0x100005c2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 164 | 0x3fa028 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 165 | 0x3fa028 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 166 | 0x3fa028 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 167 | 0x3fa028 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 168 | 0x3fa028 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x19a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x19a, 4) | inferred |
| 169 | 0x3fa028 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 170 | 0x3fa028 | (unique, 0x72200, 1) = cast((unique, 0x100005c2, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c2, 1) | inferred |
| 171 | 0x3fa02c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 172 | 0x3fa02c | if ((unique, 0x31300, 1)) goto (ram, 0x3fa024, 1) |  | (ram, 0x3fa024, 1), (unique, 0x31300, 1) | inferred |
| 173 | 0x3fa038 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 174 | 0x3fa038 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3fa03c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 176 | 0x3fa03c | (ram, 0x95d958, 4) = indirect((unique, 0x100003f2, 4), (const, 0x1ad, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003f2, 4), (const, 0x1ad, 4) | inferred |
| 177 | 0x3fa040 | *((unique, 0x10000294, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000294, 8), (const, 0x0, 8) | exact |
| 178 | 0x3fa040 | *((unique, 0x10000565, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000565, 8), (const, 0x0, 4) | exact |
| 179 | 0x3fa040 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1b3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1b3, 4) | inferred |
| 180 | 0x3fa040 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1b5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1b5, 4) | inferred |
| 181 | 0x3fa040 | (unique, 0x10000294, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 182 | 0x3fa040 | (unique, 0x1000055d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000055d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 183 | 0x3fa040 | (unique, 0x10000565, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x8, 8)) | (unique, 0x10000565, 8) | (unique, 0x1000055d, 8), (const, 0x8, 8) | inferred |
| 184 | 0x3fa040 | (unique, 0x1000056d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000056d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 185 | 0x3fa040 | (unique, 0x10000575, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0xc, 8)) | (unique, 0x10000575, 8) | (unique, 0x1000056d, 8), (const, 0xc, 8) | inferred |
| 186 | 0x3fa040 | *((unique, 0x10000575, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000575, 8), (const, 0x0, 4) | exact |
| 187 | 0x3fa044 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 188 | 0x3fa048 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 189 | 0x3fa048 | (unique, 0x100005c3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 190 | 0x3fa048 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 191 | 0x3fa048 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 192 | 0x3fa048 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 193 | 0x3fa048 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 194 | 0x3fa048 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1bf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1bf, 4) | inferred |
| 195 | 0x3fa048 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 196 | 0x3fa048 | (unique, 0x72200, 1) = cast((unique, 0x100005c3, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c3, 1) | inferred |
| 197 | 0x3fa04c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 198 | 0x3fa04c | if ((unique, 0x31300, 1)) goto (ram, 0x3fa044, 1) |  | (ram, 0x3fa044, 1), (unique, 0x31300, 1) | inferred |
| 199 | 0x3fa050 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 200 | 0x3fa050 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 201 | 0x3fa054 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 202 | 0x3fa054 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 203 | 0x3fa058 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 204 | 0x3fa058 | (unique, 0x100005c4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 205 | 0x3fa058 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 206 | 0x3fa058 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 207 | 0x3fa058 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 208 | 0x3fa058 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 209 | 0x3fa058 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1d5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1d5, 4) | inferred |
| 210 | 0x3fa058 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 211 | 0x3fa058 | (unique, 0x72200, 1) = cast((unique, 0x100005c4, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c4, 1) | inferred |
| 212 | 0x3fa05c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 213 | 0x3fa05c | if ((unique, 0x31300, 1)) goto (ram, 0x3fa050, 1) |  | (ram, 0x3fa050, 1), (unique, 0x31300, 1) | inferred |
| 214 | 0x3fa060 | if ((register, 0x108, 1)) goto (ram, 0x3fa074, 1) |  | (ram, 0x3fa074, 1), (register, 0x108, 1) | inferred |
| 215 | 0x3fa064 | (unique, 0x100002ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002ac, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 216 | 0x3fa064 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x14, 8)) | (unique, 0x1000044b, 8) | (unique, 0x100002ac, 8), (const, 0x14, 8) | inferred |
| 217 | 0x3fa064 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000044b, 8), (const, 0x8, 8) | inferred |
| 218 | 0x3fa068 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 219 | 0x3fa06c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 220 | 0x3fa06c | (unique, 0x100005c5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 221 | 0x3fa06c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 222 | 0x3fa06c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 223 | 0x3fa06c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 224 | 0x3fa06c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 225 | 0x3fa06c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1ec, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1ec, 4) | inferred |
| 226 | 0x3fa06c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 227 | 0x3fa06c | (unique, 0x72200, 1) = cast((unique, 0x100005c5, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c5, 1) | inferred |
| 228 | 0x3fa070 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 229 | 0x3fa070 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa068, 1) |  | (ram, 0x3fa068, 1), (unique, 0x31300, 1) | inferred |
| 230 | 0x3fa074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x3fa074 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 232 | 0x3fa074 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002bc, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 233 | 0x3fa074 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002bc, 8), (const, 0x8, 8) | inferred |
| 234 | 0x3fa07c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 235 | 0x3fa07c | if ((unique, 0x2400, 1)) goto (ram, 0x3fa0b4, 1) |  | (ram, 0x3fa0b4, 1), (unique, 0x2400, 1) | inferred |
| 236 | 0x3fa084 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x95d958, 4) | inferred |
| 237 | 0x3fa088 | if ((register, 0x105, 1)) goto (ram, 0x3fa0ac, 1) |  | (ram, 0x3fa0ac, 1), (register, 0x105, 1) | inferred |
| 238 | 0x3fa0a8 | (ram, 0x3f9044, 8)((unique, 0x10000184, 8), (unique, 0x100001cc, 8), (unique, 0x100001e4, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000184, 8), (unique, 0x100001cc, 8... | inferred |
| 239 | 0x3fa0a8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x229, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x229, 4) | inferred |
| 240 | 0x3fa0a8 | (unique, 0x10000184, 8) = copy((const, 0x833db6, 8)) | (unique, 0x10000184, 8) | (const, 0x833db6, 8) | inferred |
| 241 | 0x3fa0a8 | (unique, 0x100001cc, 8) = copy((const, 0x834403, 8)) | (unique, 0x100001cc, 8) | (const, 0x834403, 8) | inferred |
| 242 | 0x3fa0a8 | (unique, 0x100001e4, 8) = copy((const, 0x83442a, 8)) | (unique, 0x100001e4, 8) | (const, 0x83442a, 8) | inferred |
| 243 | 0x3fa0ac | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 244 | 0x3fa0b0 | (ram, 0x406434, 8)((register, 0x4000, 8)) |  | (ram, 0x406434, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x3fa0b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x22c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x22c, 4) | inferred |
| 246 | 0x3fa0b4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 247 | 0x3fa0b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 248 | 0x3fa0b8 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 249 | 0x3fa0b8 | (unique, 0x10000463, 8) = ptrsub((unique, 0x100002d4, 8), (const, 0x14, 8)) | (unique, 0x10000463, 8) | (unique, 0x100002d4, 8), (const, 0x14, 8) | inferred |
| 250 | 0x3fa0b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000463, 8), (const, 0x4, 8) | inferred |
| 251 | 0x3fa0bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 252 | 0x3fa0bc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 253 | 0x3fa0c0 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 254 | 0x3fa0c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 255 | 0x3fa0c4 | (unique, 0x100005c6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 256 | 0x3fa0c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 257 | 0x3fa0c4 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 258 | 0x3fa0c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 259 | 0x3fa0c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 260 | 0x3fa0c4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x248, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x248, 4) | inferred |
| 261 | 0x3fa0c4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 262 | 0x3fa0c4 | (unique, 0x72200, 1) = cast((unique, 0x100005c6, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c6, 1) | inferred |
| 263 | 0x3fa0c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 264 | 0x3fa0c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa0bc, 1) |  | (ram, 0x3fa0bc, 1), (unique, 0x31300, 1) | inferred |
| 265 | 0x3fa0cc | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 266 | 0x3fa0cc | if ((unique, 0x31300, 1)) goto (ram, 0x3fa108, 1) |  | (ram, 0x3fa108, 1), (unique, 0x31300, 1) | inferred |
| 267 | 0x3fa0d0 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002e4, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 268 | 0x3fa0d0 | (unique, 0x10000473, 8) = ptrsub((unique, 0x100002e4, 8), (const, 0x14, 8)) | (unique, 0x10000473, 8) | (unique, 0x100002e4, 8), (const, 0x14, 8) | inferred |
| 269 | 0x3fa0d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000473, 8), (const, 0x8, 8) | inferred |
| 270 | 0x3fa0d8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 271 | 0x3fa0d8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 272 | 0x3fa0dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 273 | 0x3fa0dc | (unique, 0x100005c7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 274 | 0x3fa0dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 275 | 0x3fa0dc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 276 | 0x3fa0dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 277 | 0x3fa0dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 278 | 0x3fa0dc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x25d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x25d, 4) | inferred |
| 279 | 0x3fa0dc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 280 | 0x3fa0dc | (unique, 0x72200, 1) = cast((unique, 0x100005c7, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c7, 1) | inferred |
| 281 | 0x3fa0e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 282 | 0x3fa0e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa0d8, 1) |  | (ram, 0x3fa0d8, 1), (unique, 0x31300, 1) | inferred |
| 283 | 0x3fa0e4 | (unique, 0x100003f6, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100003f6, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 284 | 0x3fa0e8 | if ((unique, 0x100003f6, 1)) goto (ram, 0x3fa108, 1) |  | (ram, 0x3fa108, 1), (unique, 0x100003f6, 1) | inferred |
| 285 | 0x3fa0e8 | (unique, 0x100003f7, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100003f7, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 286 | 0x3fa0e8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 287 | 0x3fa0f0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 288 | 0x3fa0f0 | (ram, 0x95d958, 4) = indirect((unique, 0x100003f7, 4), (const, 0x270, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003f7, 4), (const, 0x270, 4) | inferred |
| 289 | 0x3fa0f4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 290 | 0x3fa0f4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 291 | 0x3fa0f8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 292 | 0x3fa0f8 | (unique, 0x100005c8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 293 | 0x3fa0f8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 294 | 0x3fa0f8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 295 | 0x3fa0f8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 296 | 0x3fa0f8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 297 | 0x3fa0f8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x277, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x277, 4) | inferred |
| 298 | 0x3fa0f8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 299 | 0x3fa0f8 | (unique, 0x72200, 1) = cast((unique, 0x100005c8, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c8, 1) | inferred |
| 300 | 0x3fa0fc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 301 | 0x3fa0fc | if ((unique, 0x31300, 1)) goto (ram, 0x3fa0f4, 1) |  | (ram, 0x3fa0f4, 1), (unique, 0x31300, 1) | inferred |
| 302 | 0x3fa108 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (unique, 0x100003f7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (unique, 0x100003f7, 4) | inferred |
| 303 | 0x3fa108 | (unique, 0x100002f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x100002f4, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 304 | 0x3fa108 | (unique, 0x10000483, 8) = ptrsub((unique, 0x100002f4, 8), (const, 0x14, 8)) | (unique, 0x10000483, 8) | (unique, 0x100002f4, 8), (const, 0x14, 8) | inferred |
| 305 | 0x3fa108 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000483, 8), (const, 0x10, 8) | inferred |
| 306 | 0x3fa110 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 307 | 0x3fa110 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 308 | 0x3fa114 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 309 | 0x3fa114 | (unique, 0x100005c9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005c9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 310 | 0x3fa114 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 311 | 0x3fa114 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 312 | 0x3fa114 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 313 | 0x3fa114 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 314 | 0x3fa114 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x295, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x295, 4) | inferred |
| 315 | 0x3fa114 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 316 | 0x3fa114 | (unique, 0x72200, 1) = cast((unique, 0x100005c9, 1)) | (unique, 0x72200, 1) | (unique, 0x100005c9, 1) | inferred |
| 317 | 0x3fa118 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 318 | 0x3fa118 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa110, 1) |  | (ram, 0x3fa110, 1), (unique, 0x31300, 1) | inferred |
| 319 | 0x3fa11c | (unique, 0x100003fb, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100003fb, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 320 | 0x3fa120 | if ((unique, 0x100003fb, 1)) goto (ram, 0x3fa140, 1) |  | (ram, 0x3fa140, 1), (unique, 0x100003fb, 1) | inferred |
| 321 | 0x3fa120 | (unique, 0x100003fc, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x100003fc, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 322 | 0x3fa120 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 323 | 0x3fa128 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 324 | 0x3fa128 | (ram, 0x95d958, 4) = indirect((unique, 0x100003fc, 4), (const, 0x2a8, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003fc, 4), (const, 0x2a8, 4) | inferred |
| 325 | 0x3fa12c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 326 | 0x3fa12c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 327 | 0x3fa130 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 328 | 0x3fa130 | (unique, 0x100005ca, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005ca, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 329 | 0x3fa130 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 330 | 0x3fa130 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 331 | 0x3fa130 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 332 | 0x3fa130 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 333 | 0x3fa130 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2af, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2af, 4) | inferred |
| 334 | 0x3fa130 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 335 | 0x3fa130 | (unique, 0x72200, 1) = cast((unique, 0x100005ca, 1)) | (unique, 0x72200, 1) | (unique, 0x100005ca, 1) | inferred |
| 336 | 0x3fa134 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 337 | 0x3fa134 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa12c, 1) |  | (ram, 0x3fa12c, 1), (unique, 0x31300, 1) | inferred |
| 338 | 0x3fa140 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000304, 8) | exact |
| 339 | 0x3fa140 | (unique, 0x10000304, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 340 | 0x3fa144 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x3fa144 | (ram, 0x95d958, 4) = indirect((unique, 0x100003fc, 4), (const, 0x2c2, 4)) | (ram, 0x95d958, 4) | (unique, 0x100003fc, 4), (const, 0x2c2, 4) | inferred |
| 342 | 0x3fa148 | *((unique, 0x1000030c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000030c, 8), (const, 0x0, 8) | exact |
| 343 | 0x3fa148 | *((unique, 0x10000585, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000585, 8), (const, 0x0, 4) | exact |
| 344 | 0x3fa148 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2c8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2c8, 4) | inferred |
| 345 | 0x3fa148 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ca, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ca, 4) | inferred |
| 346 | 0x3fa148 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 347 | 0x3fa148 | (unique, 0x1000057d, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000057d, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 348 | 0x3fa148 | (unique, 0x10000585, 8) = ptrsub((unique, 0x1000057d, 8), (const, 0x8, 8)) | (unique, 0x10000585, 8) | (unique, 0x1000057d, 8), (const, 0x8, 8) | inferred |
| 349 | 0x3fa148 | (unique, 0x1000058d, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x1000058d, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 350 | 0x3fa148 | (unique, 0x10000595, 8) = ptrsub((unique, 0x1000058d, 8), (const, 0xc, 8)) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (const, 0xc, 8) | inferred |
| 351 | 0x3fa148 | *((unique, 0x10000595, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000595, 8), (const, 0x0, 4) | exact |
| 352 | 0x3fa14c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 353 | 0x3fa150 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 354 | 0x3fa150 | (unique, 0x100005cb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005cb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 355 | 0x3fa150 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 356 | 0x3fa150 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 357 | 0x3fa150 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 358 | 0x3fa150 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 359 | 0x3fa150 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2d4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2d4, 4) | inferred |
| 360 | 0x3fa150 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 361 | 0x3fa150 | (unique, 0x72200, 1) = cast((unique, 0x100005cb, 1)) | (unique, 0x72200, 1) | (unique, 0x100005cb, 1) | inferred |
| 362 | 0x3fa154 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 363 | 0x3fa154 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa14c, 1) |  | (ram, 0x3fa14c, 1), (unique, 0x31300, 1) | inferred |
| 364 | 0x3fa158 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 365 | 0x3fa158 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 366 | 0x3fa15c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 367 | 0x3fa15c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 368 | 0x3fa160 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 369 | 0x3fa160 | (unique, 0x100005cc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005cc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 370 | 0x3fa160 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 371 | 0x3fa160 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 372 | 0x3fa160 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 373 | 0x3fa160 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 374 | 0x3fa160 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ea, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ea, 4) | inferred |
| 375 | 0x3fa160 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 376 | 0x3fa160 | (unique, 0x72200, 1) = cast((unique, 0x100005cc, 1)) | (unique, 0x72200, 1) | (unique, 0x100005cc, 1) | inferred |
| 377 | 0x3fa164 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 378 | 0x3fa164 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa158, 1) |  | (ram, 0x3fa158, 1), (unique, 0x31300, 1) | inferred |
| 379 | 0x3fa168 | if ((register, 0x108, 1)) goto (ram, 0x3fa17c, 1) |  | (ram, 0x3fa17c, 1), (register, 0x108, 1) | inferred |
| 380 | 0x3fa16c | (unique, 0x10000324, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000324, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 381 | 0x3fa16c | (unique, 0x1000049b, 8) = ptrsub((unique, 0x10000324, 8), (const, 0x14, 8)) | (unique, 0x1000049b, 8) | (unique, 0x10000324, 8), (const, 0x14, 8) | inferred |
| 382 | 0x3fa16c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000049b, 8), (const, 0x8, 8) | inferred |
| 383 | 0x3fa170 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 384 | 0x3fa174 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 385 | 0x3fa174 | (unique, 0x100005cd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005cd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 386 | 0x3fa174 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 387 | 0x3fa174 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 388 | 0x3fa174 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 389 | 0x3fa174 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 390 | 0x3fa174 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x301, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x301, 4) | inferred |
| 391 | 0x3fa174 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 392 | 0x3fa174 | (unique, 0x72200, 1) = cast((unique, 0x100005cd, 1)) | (unique, 0x72200, 1) | (unique, 0x100005cd, 1) | inferred |
| 393 | 0x3fa178 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 394 | 0x3fa178 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa170, 1) |  | (ram, 0x3fa170, 1), (unique, 0x31300, 1) | inferred |
| 395 | 0x3fa17c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 396 | 0x3fa17c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 397 | 0x3fa17c | (unique, 0x10000334, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000334, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 398 | 0x3fa17c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000334, 8), (const, 0x8, 8) | inferred |
| 399 | 0x3fa184 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 400 | 0x3fa184 | if ((unique, 0x2400, 1)) goto (ram, 0x3fa1bc, 1) |  | (ram, 0x3fa1bc, 1), (unique, 0x2400, 1) | inferred |
| 401 | 0x3fa18c | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x95d958, 4) | inferred |
| 402 | 0x3fa190 | if ((register, 0x105, 1)) goto (ram, 0x3fa1b4, 1) |  | (ram, 0x3fa1b4, 1), (register, 0x105, 1) | inferred |
| 403 | 0x3fa1b0 | (ram, 0x3f9044, 8)((unique, 0x1000018c, 8), (unique, 0x100001d4, 8), (unique, 0x100001ec, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000018c, 8), (unique, 0x100001d4, 8... | inferred |
| 404 | 0x3fa1b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x33e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x33e, 4) | inferred |
| 405 | 0x3fa1b0 | (unique, 0x1000018c, 8) = copy((const, 0x833db6, 8)) | (unique, 0x1000018c, 8) | (const, 0x833db6, 8) | inferred |
| 406 | 0x3fa1b0 | (unique, 0x100001d4, 8) = copy((const, 0x834403, 8)) | (unique, 0x100001d4, 8) | (const, 0x834403, 8) | inferred |
| 407 | 0x3fa1b0 | (unique, 0x100001ec, 8) = copy((const, 0x834446, 8)) | (unique, 0x100001ec, 8) | (const, 0x834446, 8) | inferred |
| 408 | 0x3fa1b4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 409 | 0x3fa1b8 | (ram, 0x4079dc, 8)((register, 0x4000, 8)) |  | (ram, 0x4079dc, 8), (register, 0x4000, 8) | inferred |
| 410 | 0x3fa1b8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x341, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x341, 4) | inferred |
| 411 | 0x3fa1bc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 412 | 0x3fa1bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 413 | 0x3fa1c0 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000034c, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 414 | 0x3fa1c0 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x14, 8)) | (unique, 0x100004b3, 8) | (unique, 0x1000034c, 8), (const, 0x14, 8) | inferred |
| 415 | 0x3fa1c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b3, 8), (const, 0x4, 8) | inferred |
| 416 | 0x3fa1c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 417 | 0x3fa1c4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 418 | 0x3fa1c8 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 419 | 0x3fa1cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 420 | 0x3fa1cc | (unique, 0x100005ce, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005ce, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 421 | 0x3fa1cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 422 | 0x3fa1cc | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 423 | 0x3fa1cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 424 | 0x3fa1cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 425 | 0x3fa1cc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x35d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x35d, 4) | inferred |
| 426 | 0x3fa1cc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 427 | 0x3fa1cc | (unique, 0x72200, 1) = cast((unique, 0x100005ce, 1)) | (unique, 0x72200, 1) | (unique, 0x100005ce, 1) | inferred |
| 428 | 0x3fa1d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 429 | 0x3fa1d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa1c4, 1) |  | (ram, 0x3fa1c4, 1), (unique, 0x31300, 1) | inferred |
| 430 | 0x3fa1d4 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 431 | 0x3fa1d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa210, 1) |  | (ram, 0x3fa210, 1), (unique, 0x31300, 1) | inferred |
| 432 | 0x3fa1d8 | (unique, 0x1000035c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000035c, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 433 | 0x3fa1d8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x14, 8)) | (unique, 0x100004c3, 8) | (unique, 0x1000035c, 8), (const, 0x14, 8) | inferred |
| 434 | 0x3fa1d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004c3, 8), (const, 0x8, 8) | inferred |
| 435 | 0x3fa1e0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 436 | 0x3fa1e0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 437 | 0x3fa1e4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 438 | 0x3fa1e4 | (unique, 0x100005cf, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005cf, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 439 | 0x3fa1e4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 440 | 0x3fa1e4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 441 | 0x3fa1e4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 442 | 0x3fa1e4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 443 | 0x3fa1e4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x372, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x372, 4) | inferred |
| 444 | 0x3fa1e4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 445 | 0x3fa1e4 | (unique, 0x72200, 1) = cast((unique, 0x100005cf, 1)) | (unique, 0x72200, 1) | (unique, 0x100005cf, 1) | inferred |
| 446 | 0x3fa1e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 447 | 0x3fa1e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa1e0, 1) |  | (ram, 0x3fa1e0, 1), (unique, 0x31300, 1) | inferred |
| 448 | 0x3fa1ec | (unique, 0x10000400, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000400, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 449 | 0x3fa1f0 | if ((unique, 0x10000400, 1)) goto (ram, 0x3fa210, 1) |  | (ram, 0x3fa210, 1), (unique, 0x10000400, 1) | inferred |
| 450 | 0x3fa1f0 | (unique, 0x10000401, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000401, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 451 | 0x3fa1f0 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 452 | 0x3fa1f8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 453 | 0x3fa1f8 | (ram, 0x95d958, 4) = indirect((unique, 0x10000401, 4), (const, 0x385, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000401, 4), (const, 0x385, 4) | inferred |
| 454 | 0x3fa1fc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 455 | 0x3fa1fc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 456 | 0x3fa200 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 457 | 0x3fa200 | (unique, 0x100005d0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005d0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 458 | 0x3fa200 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 459 | 0x3fa200 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 460 | 0x3fa200 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 461 | 0x3fa200 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 462 | 0x3fa200 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x38c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x38c, 4) | inferred |
| 463 | 0x3fa200 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 464 | 0x3fa200 | (unique, 0x72200, 1) = cast((unique, 0x100005d0, 1)) | (unique, 0x72200, 1) | (unique, 0x100005d0, 1) | inferred |
| 465 | 0x3fa204 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 466 | 0x3fa204 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa1fc, 1) |  | (ram, 0x3fa1fc, 1), (unique, 0x31300, 1) | inferred |
| 467 | 0x3fa210 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (unique, 0x10000401, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (unique, 0x10000401, 4) | inferred |
| 468 | 0x3fa210 | (unique, 0x1000036c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000036c, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 469 | 0x3fa210 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x14, 8)) | (unique, 0x100004d3, 8) | (unique, 0x1000036c, 8), (const, 0x14, 8) | inferred |
| 470 | 0x3fa210 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d3, 8), (const, 0x10, 8) | inferred |
| 471 | 0x3fa218 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 472 | 0x3fa218 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 473 | 0x3fa21c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 474 | 0x3fa21c | (unique, 0x100005d1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005d1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 475 | 0x3fa21c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 476 | 0x3fa21c | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 477 | 0x3fa21c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 478 | 0x3fa21c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 479 | 0x3fa21c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3aa, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3aa, 4) | inferred |
| 480 | 0x3fa21c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 481 | 0x3fa21c | (unique, 0x72200, 1) = cast((unique, 0x100005d1, 1)) | (unique, 0x72200, 1) | (unique, 0x100005d1, 1) | inferred |
| 482 | 0x3fa220 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 483 | 0x3fa220 | if ((unique, 0x31300, 1)) goto (ram, 0x3fa218, 1) |  | (ram, 0x3fa218, 1), (unique, 0x31300, 1) | inferred |
| 484 | 0x3fa224 | (unique, 0x10000405, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000405, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 485 | 0x3fa228 | if ((unique, 0x10000405, 1)) goto (ram, 0x3fa248, 1) |  | (ram, 0x3fa248, 1), (unique, 0x10000405, 1) | inferred |
| 486 | 0x3fa228 | (unique, 0x10000406, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000406, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 487 | 0x3fa228 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 488 | 0x3fa230 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 489 | 0x3fa230 | (ram, 0x95d958, 4) = indirect((unique, 0x10000406, 4), (const, 0x3bd, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000406, 4), (const, 0x3bd, 4) | inferred |
| 490 | 0x3fa234 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 491 | 0x3fa234 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 492 | 0x3fa238 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 493 | 0x3fa238 | (unique, 0x100005d2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100005d2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 494 | 0x3fa238 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 495 | 0x3fa238 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 496 | 0x3fa238 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 497 | 0x3fa238 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 498 | 0x3fa238 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3c4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3c4, 4) | inferred |
| 499 | 0x3fa238 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 136 | **Edges:** 208

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9e74\n0x3f9e88"]
    BB1["Block 1\n0x3f9e8c\n0x3f9e94"]
    BB2["Block 2\n0x3f9e94\n0x3f9e94"]
    BB3["Block 3\n0x3f9e94\n0x3f9e98"]
    BB4["Block 4\n0x3f9e9c\n0x3f9eac"]
    BB5["Block 5\n0x3f9eb0\n0x3f9ed0"]
    BB6["Block 6\n0x3f9ed4\n0x3f9ed4"]
    BB7["Block 7\n0x3f9ed8\n0x3f9ee8"]
    BB8["Block 8\n0x3f9eec\n0x3f9ef4"]
    BB9["Block 9\n0x3f9ef8\n0x3f9f14"]
    BB10["Block 10\n0x3f9f18\n0x3f9f2c"]
    BB11["Block 11\n0x3f9f38\n0x3f9f38"]
    BB12["Block 12\n0x3f9f30\n0x3f9f34"]
    BB13["Block 13\n0x3f9f3c\n0x3f9f54"]
    BB14["Block 14\n0x3f9f58\n0x3f9f68"]
    BB15["Block 15\n0x3f9f6c\n0x3f9f74"]
    BB16["Block 16\n0x3f9f78\n0x3f9f80"]
    BB17["Block 17\n0x3f9f84\n0x3f9fa0"]
    BB18["Block 18\n0x3f9fa4\n0x3f9fa8"]
    BB19["Block 19\n0x3f9fac\n0x3f9fb0"]
    BB20["Block 20\n0x3f9fb4\n0x3f9fbc"]
    BB21["Block 21\n0x3f9fbc\n0x3f9fbc"]
    BB22["Block 22\n0x3f9fbc\n0x3f9fc0"]
    BB23["Block 23\n0x3f9fc4\n0x3f9fc4"]
    BB24["Block 24\n0x3f9fc8\n0x3f9fcc"]
    BB25["Block 25\n0x3f9fd0\n0x3f9fd4"]
    BB26["Block 26\n0x3f9fd4\n0x3f9fd4"]
    BB27["Block 27\n0x3f9fd4\n0x3f9fd8"]
    BB28["Block 28\n0x3f9fe0\n0x3f9fe0"]
    BB29["Block 29\n0x3f9fe8\n0x3f9fe8"]
    BB30["Block 30\n0x3f9fec\n0x3f9ff0"]
    BB31["Block 31\n0x3f9ff0\n0x3f9ff0"]
    BB32["Block 32\n0x3f9ff0\n0x3f9ff4"]
    BB33["Block 33\n0x3fa000\n0x3fa004"]
    BB34["Block 34\n0x3fa008\n0x3fa00c"]
    BB35["Block 35\n0x3fa00c\n0x3fa00c"]
    BB36["Block 36\n0x3fa00c\n0x3fa010"]
    BB37["Block 37\n0x3fa018\n0x3fa018"]
    BB38["Block 38\n0x3fa020\n0x3fa020"]
    BB39["Block 39\n0x3fa024\n0x3fa028"]
    BB40["Block 40\n0x3fa028\n0x3fa028"]
    BB41["Block 41\n0x3fa028\n0x3fa02c"]
    BB42["Block 42\n0x3fa038\n0x3fa040"]
    BB43["Block 43\n0x3fa044\n0x3fa048"]
    BB44["Block 44\n0x3fa048\n0x3fa048"]
    BB45["Block 45\n0x3fa048\n0x3fa04c"]
    BB46["Block 46\n0x3fa050\n0x3fa058"]
    BB47["Block 47\n0x3fa058\n0x3fa058"]
    BB48["Block 48\n0x3fa058\n0x3fa05c"]
    BB49["Block 49\n0x3fa060\n0x3fa060"]
    BB50["Block 50\n0x3fa064\n0x3fa064"]
    BB51["Block 51\n0x3fa068\n0x3fa06c"]
    BB52["Block 52\n0x3fa06c\n0x3fa06c"]
    BB53["Block 53\n0x3fa06c\n0x3fa070"]
    BB54["Block 54\n0x3fa074\n0x3fa07c"]
    BB55["Block 55\n0x3fa080\n0x3fa088"]
    BB56["Block 56\n0x3fa08c\n0x3fa0a8"]
    BB57["Block 57\n0x3fa0ac\n0x3fa0b0"]
    BB58["Block 58\n0x3fa0b4\n0x3fa0b8"]
    BB59["Block 59\n0x3fa0bc\n0x3fa0c4"]
    BB60["Block 60\n0x3fa0c4\n0x3fa0c4"]
    BB61["Block 61\n0x3fa0c4\n0x3fa0c8"]
    BB62["Block 62\n0x3fa0cc\n0x3fa0cc"]
    BB63["Block 63\n0x3fa0d0\n0x3fa0d4"]
    BB64["Block 64\n0x3fa0d8\n0x3fa0dc"]
    BB65["Block 65\n0x3fa0dc\n0x3fa0dc"]
    BB66["Block 66\n0x3fa0dc\n0x3fa0e0"]
    BB67["Block 67\n0x3fa0e8\n0x3fa0e8"]
    BB68["Block 68\n0x3fa0f0\n0x3fa0f0"]
    BB69["Block 69\n0x3fa0f4\n0x3fa0f8"]
    BB70["Block 70\n0x3fa0f8\n0x3fa0f8"]
    BB71["Block 71\n0x3fa0f8\n0x3fa0fc"]
    BB72["Block 72\n0x3fa108\n0x3fa10c"]
    BB73["Block 73\n0x3fa110\n0x3fa114"]
    BB74["Block 74\n0x3fa114\n0x3fa114"]
    BB75["Block 75\n0x3fa114\n0x3fa118"]
    BB76["Block 76\n0x3fa120\n0x3fa120"]
    BB77["Block 77\n0x3fa128\n0x3fa128"]
    BB78["Block 78\n0x3fa12c\n0x3fa130"]
    BB79["Block 79\n0x3fa130\n0x3fa130"]
    BB80["Block 80\n0x3fa130\n0x3fa134"]
    BB81["Block 81\n0x3fa140\n0x3fa148"]
    BB82["Block 82\n0x3fa14c\n0x3fa150"]
    BB83["Block 83\n0x3fa150\n0x3fa150"]
    BB84["Block 84\n0x3fa150\n0x3fa154"]
    BB85["Block 85\n0x3fa158\n0x3fa160"]
    BB86["Block 86\n0x3fa160\n0x3fa160"]
    BB87["Block 87\n0x3fa160\n0x3fa164"]
    BB88["Block 88\n0x3fa168\n0x3fa168"]
    BB89["Block 89\n0x3fa16c\n0x3fa16c"]
    BB90["Block 90\n0x3fa170\n0x3fa174"]
    BB91["Block 91\n0x3fa174\n0x3fa174"]
    BB92["Block 92\n0x3fa174\n0x3fa178"]
    BB93["Block 93\n0x3fa17c\n0x3fa184"]
    BB94["Block 94\n0x3fa188\n0x3fa190"]
    BB95["Block 95\n0x3fa194\n0x3fa1b0"]
    BB96["Block 96\n0x3fa1b4\n0x3fa1b8"]
    BB97["Block 97\n0x3fa1bc\n0x3fa1c0"]
    BB98["Block 98\n0x3fa1c4\n0x3fa1cc"]
    BB99["Block 99\n0x3fa1cc\n0x3fa1cc"]
    BB100["Block 100\n0x3fa1cc\n0x3fa1d0"]
    BB101["Block 101\n0x3fa1d4\n0x3fa1d4"]
    BB102["Block 102\n0x3fa1d8\n0x3fa1dc"]
    BB103["Block 103\n0x3fa1e0\n0x3fa1e4"]
    BB104["Block 104\n0x3fa1e4\n0x3fa1e4"]
    BB105["Block 105\n0x3fa1e4\n0x3fa1e8"]
    BB106["Block 106\n0x3fa1f0\n0x3fa1f0"]
    BB107["Block 107\n0x3fa1f8\n0x3fa1f8"]
    BB108["Block 108\n0x3fa1fc\n0x3fa200"]
    BB109["Block 109\n0x3fa200\n0x3fa200"]
    BB110["Block 110\n0x3fa200\n0x3fa204"]
    BB111["Block 111\n0x3fa210\n0x3fa214"]
    BB112["Block 112\n0x3fa218\n0x3fa21c"]
    BB113["Block 113\n0x3fa21c\n0x3fa21c"]
    BB114["Block 114\n0x3fa21c\n0x3fa220"]
    BB115["Block 115\n0x3fa228\n0x3fa228"]
    BB116["Block 116\n0x3fa230\n0x3fa230"]
    BB117["Block 117\n0x3fa234\n0x3fa238"]
    BB118["Block 118\n0x3fa238\n0x3fa238"]
    BB119["Block 119\n0x3fa238\n0x3fa23c"]
    BB120["Block 120\n0x3fa248\n0x3fa250"]
    BB121["Block 121\n0x3fa254\n0x3fa258"]
    BB122["Block 122\n0x3fa258\n0x3fa258"]
    BB123["Block 123\n0x3fa258\n0x3fa25c"]
    BB124["Block 124\n0x3fa260\n0x3fa268"]
    BB125["Block 125\n0x3fa268\n0x3fa268"]
    BB126["Block 126\n0x3fa268\n0x3fa26c"]
    BB127["Block 127\n0x3fa270\n0x3fa270"]
    BB128["Block 128\n0x3fa274\n0x3fa274"]
    BB129["Block 129\n0x3fa278\n0x3fa27c"]
    BB130["Block 130\n0x3fa27c\n0x3fa27c"]
    BB131["Block 131\n0x3fa27c\n0x3fa280"]
    BB132["Block 132\n0x3fa284\n0x3fa2a4"]
    BB133["Block 133\n0x3fa2a8\n0x3fa2b0"]
    BB134["Block 134\n0x3fa2b4\n0x3fa2c8"]
    BB135["Block 135\n0x3fa2cc\n0x3fa2e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB20
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB25
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB28
    BB32 -->|"branch true"| BB30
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
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB43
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
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB51
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB59
    BB62 -->|"branch false"| BB72
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB64
    BB67 -->|"branch false"| BB72
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB67
    BB71 -->|"branch true"| BB69
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB73
    BB76 -->|"branch false"| BB81
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB76
    BB80 -->|"branch true"| BB78
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB82
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB85
    BB88 -->|"branch false"| BB93
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB90
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB98
    BB101 -->|"branch false"| BB111
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB103
    BB106 -->|"branch false"| BB111
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB110
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB106
    BB110 -->|"branch true"| BB108
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB114
    BB112 -->|"branch true"| BB114
    BB113 -->|"fallthrough"| BB114
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB112
    BB115 -->|"branch false"| BB120
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB115
    BB119 -->|"branch true"| BB117
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB123
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB121
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB126
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB127
    BB126 -->|"branch true"| BB124
    BB127 -->|"branch false"| BB132
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB129
    BB132 -->|"branch false"| BB133
    BB132 -->|"branch true"| BB135
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB133
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9e74 | 0x3f9e88 | 0 | 1 |
| 1 | 0x3f9e8c | 0x3f9e94 | 2 | 2 |
| 2 | 0x3f9e94 | 0x3f9e94 | 1 | 1 |
| 3 | 0x3f9e94 | 0x3f9e98 | 2 | 2 |
| 4 | 0x3f9e9c | 0x3f9eac | 1 | 2 |
| 5 | 0x3f9eb0 | 0x3f9ed0 | 1 | 1 |
| 6 | 0x3f9ed4 | 0x3f9ed4 | 2 | 2 |
| 7 | 0x3f9ed8 | 0x3f9ee8 | 1 | 0 |
| 8 | 0x3f9eec | 0x3f9ef4 | 1 | 2 |
| 9 | 0x3f9ef8 | 0x3f9f14 | 1 | 1 |
| 10 | 0x3f9f18 | 0x3f9f2c | 2 | 2 |
| 11 | 0x3f9f38 | 0x3f9f38 | 1 | 1 |
| 12 | 0x3f9f30 | 0x3f9f34 | 1 | 1 |
| 13 | 0x3f9f3c | 0x3f9f54 | 2 | 2 |
| 14 | 0x3f9f58 | 0x3f9f68 | 1 | 1 |
| 15 | 0x3f9f6c | 0x3f9f74 | 2 | 2 |
| 16 | 0x3f9f78 | 0x3f9f80 | 1 | 2 |
| 17 | 0x3f9f84 | 0x3f9fa0 | 1 | 1 |
| 18 | 0x3f9fa4 | 0x3f9fa8 | 2 | 1 |
| 19 | 0x3f9fac | 0x3f9fb0 | 2 | 1 |
| 20 | 0x3f9fb4 | 0x3f9fbc | 2 | 2 |
| 21 | 0x3f9fbc | 0x3f9fbc | 1 | 1 |
| 22 | 0x3f9fbc | 0x3f9fc0 | 2 | 2 |
| 23 | 0x3f9fc4 | 0x3f9fc4 | 1 | 2 |
| 24 | 0x3f9fc8 | 0x3f9fcc | 1 | 1 |
| 25 | 0x3f9fd0 | 0x3f9fd4 | 2 | 2 |
| 26 | 0x3f9fd4 | 0x3f9fd4 | 1 | 1 |
| 27 | 0x3f9fd4 | 0x3f9fd8 | 2 | 2 |
| 28 | 0x3f9fe0 | 0x3f9fe0 | 2 | 2 |
| 29 | 0x3f9fe8 | 0x3f9fe8 | 1 | 1 |
| 30 | 0x3f9fec | 0x3f9ff0 | 2 | 2 |
| 31 | 0x3f9ff0 | 0x3f9ff0 | 1 | 1 |
| 32 | 0x3f9ff0 | 0x3f9ff4 | 2 | 2 |
| 33 | 0x3fa000 | 0x3fa004 | 2 | 1 |
| 34 | 0x3fa008 | 0x3fa00c | 2 | 2 |
| 35 | 0x3fa00c | 0x3fa00c | 1 | 1 |
| 36 | 0x3fa00c | 0x3fa010 | 2 | 2 |
| 37 | 0x3fa018 | 0x3fa018 | 2 | 2 |
| 38 | 0x3fa020 | 0x3fa020 | 1 | 1 |
| 39 | 0x3fa024 | 0x3fa028 | 2 | 2 |
| 40 | 0x3fa028 | 0x3fa028 | 1 | 1 |
| 41 | 0x3fa028 | 0x3fa02c | 2 | 2 |
| 42 | 0x3fa038 | 0x3fa040 | 1 | 1 |
| 43 | 0x3fa044 | 0x3fa048 | 2 | 2 |
| 44 | 0x3fa048 | 0x3fa048 | 1 | 1 |
| 45 | 0x3fa048 | 0x3fa04c | 2 | 2 |
| 46 | 0x3fa050 | 0x3fa058 | 2 | 2 |
| 47 | 0x3fa058 | 0x3fa058 | 1 | 1 |
| 48 | 0x3fa058 | 0x3fa05c | 2 | 2 |
| 49 | 0x3fa060 | 0x3fa060 | 1 | 2 |
| 50 | 0x3fa064 | 0x3fa064 | 1 | 1 |
| 51 | 0x3fa068 | 0x3fa06c | 2 | 2 |
| 52 | 0x3fa06c | 0x3fa06c | 1 | 1 |
| 53 | 0x3fa06c | 0x3fa070 | 2 | 2 |
| 54 | 0x3fa074 | 0x3fa07c | 2 | 2 |
| 55 | 0x3fa080 | 0x3fa088 | 1 | 2 |
| 56 | 0x3fa08c | 0x3fa0a8 | 1 | 1 |
| 57 | 0x3fa0ac | 0x3fa0b0 | 2 | 1 |
| 58 | 0x3fa0b4 | 0x3fa0b8 | 2 | 1 |
| 59 | 0x3fa0bc | 0x3fa0c4 | 2 | 2 |
| 60 | 0x3fa0c4 | 0x3fa0c4 | 1 | 1 |
| 61 | 0x3fa0c4 | 0x3fa0c8 | 2 | 2 |
| 62 | 0x3fa0cc | 0x3fa0cc | 1 | 2 |
| 63 | 0x3fa0d0 | 0x3fa0d4 | 1 | 1 |
| 64 | 0x3fa0d8 | 0x3fa0dc | 2 | 2 |
| 65 | 0x3fa0dc | 0x3fa0dc | 1 | 1 |
| 66 | 0x3fa0dc | 0x3fa0e0 | 2 | 2 |
| 67 | 0x3fa0e8 | 0x3fa0e8 | 2 | 2 |
| 68 | 0x3fa0f0 | 0x3fa0f0 | 1 | 1 |
| 69 | 0x3fa0f4 | 0x3fa0f8 | 2 | 2 |
| 70 | 0x3fa0f8 | 0x3fa0f8 | 1 | 1 |
| 71 | 0x3fa0f8 | 0x3fa0fc | 2 | 2 |
| 72 | 0x3fa108 | 0x3fa10c | 2 | 1 |
| 73 | 0x3fa110 | 0x3fa114 | 2 | 2 |
| 74 | 0x3fa114 | 0x3fa114 | 1 | 1 |
| 75 | 0x3fa114 | 0x3fa118 | 2 | 2 |
| 76 | 0x3fa120 | 0x3fa120 | 2 | 2 |
| 77 | 0x3fa128 | 0x3fa128 | 1 | 1 |
| 78 | 0x3fa12c | 0x3fa130 | 2 | 2 |
| 79 | 0x3fa130 | 0x3fa130 | 1 | 1 |
| 80 | 0x3fa130 | 0x3fa134 | 2 | 2 |
| 81 | 0x3fa140 | 0x3fa148 | 1 | 1 |
| 82 | 0x3fa14c | 0x3fa150 | 2 | 2 |
| 83 | 0x3fa150 | 0x3fa150 | 1 | 1 |
| 84 | 0x3fa150 | 0x3fa154 | 2 | 2 |
| 85 | 0x3fa158 | 0x3fa160 | 2 | 2 |
| 86 | 0x3fa160 | 0x3fa160 | 1 | 1 |
| 87 | 0x3fa160 | 0x3fa164 | 2 | 2 |
| 88 | 0x3fa168 | 0x3fa168 | 1 | 2 |
| 89 | 0x3fa16c | 0x3fa16c | 1 | 1 |
| 90 | 0x3fa170 | 0x3fa174 | 2 | 2 |
| 91 | 0x3fa174 | 0x3fa174 | 1 | 1 |
| 92 | 0x3fa174 | 0x3fa178 | 2 | 2 |
| 93 | 0x3fa17c | 0x3fa184 | 2 | 2 |
| 94 | 0x3fa188 | 0x3fa190 | 1 | 2 |
| 95 | 0x3fa194 | 0x3fa1b0 | 1 | 1 |
| 96 | 0x3fa1b4 | 0x3fa1b8 | 2 | 1 |
| 97 | 0x3fa1bc | 0x3fa1c0 | 2 | 1 |
| 98 | 0x3fa1c4 | 0x3fa1cc | 2 | 2 |
| 99 | 0x3fa1cc | 0x3fa1cc | 1 | 1 |
| 100 | 0x3fa1cc | 0x3fa1d0 | 2 | 2 |
| 101 | 0x3fa1d4 | 0x3fa1d4 | 1 | 2 |
| 102 | 0x3fa1d8 | 0x3fa1dc | 1 | 1 |
| 103 | 0x3fa1e0 | 0x3fa1e4 | 2 | 2 |
| 104 | 0x3fa1e4 | 0x3fa1e4 | 1 | 1 |
| 105 | 0x3fa1e4 | 0x3fa1e8 | 2 | 2 |
| 106 | 0x3fa1f0 | 0x3fa1f0 | 2 | 2 |
| 107 | 0x3fa1f8 | 0x3fa1f8 | 1 | 1 |
| 108 | 0x3fa1fc | 0x3fa200 | 2 | 2 |
| 109 | 0x3fa200 | 0x3fa200 | 1 | 1 |
| 110 | 0x3fa200 | 0x3fa204 | 2 | 2 |
| 111 | 0x3fa210 | 0x3fa214 | 2 | 1 |
| 112 | 0x3fa218 | 0x3fa21c | 2 | 2 |
| 113 | 0x3fa21c | 0x3fa21c | 1 | 1 |
| 114 | 0x3fa21c | 0x3fa220 | 2 | 2 |
| 115 | 0x3fa228 | 0x3fa228 | 2 | 2 |
| 116 | 0x3fa230 | 0x3fa230 | 1 | 1 |
| 117 | 0x3fa234 | 0x3fa238 | 2 | 2 |
| 118 | 0x3fa238 | 0x3fa238 | 1 | 1 |
| 119 | 0x3fa238 | 0x3fa23c | 2 | 2 |
| 120 | 0x3fa248 | 0x3fa250 | 1 | 1 |
| 121 | 0x3fa254 | 0x3fa258 | 2 | 2 |
| 122 | 0x3fa258 | 0x3fa258 | 1 | 1 |
| 123 | 0x3fa258 | 0x3fa25c | 2 | 2 |
| 124 | 0x3fa260 | 0x3fa268 | 2 | 2 |
| 125 | 0x3fa268 | 0x3fa268 | 1 | 1 |
| 126 | 0x3fa268 | 0x3fa26c | 2 | 2 |
| 127 | 0x3fa270 | 0x3fa270 | 1 | 2 |
| 128 | 0x3fa274 | 0x3fa274 | 1 | 1 |
| 129 | 0x3fa278 | 0x3fa27c | 2 | 2 |
| 130 | 0x3fa27c | 0x3fa27c | 1 | 1 |
| 131 | 0x3fa27c | 0x3fa280 | 2 | 2 |
| 132 | 0x3fa284 | 0x3fa2a4 | 2 | 2 |
| 133 | 0x3fa2a8 | 0x3fa2b0 | 2 | 2 |
| 134 | 0x3fa2b4 | 0x3fa2c8 | 1 | 0 |
| 135 | 0x3fa2cc | 0x3fa2e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 98 | **Edges:** 151

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9e74\n0x3f9e8b"]
    BB1["Block 1\n0x3f9e8c\n0x3f9e9b"]
    BB2["Block 2\n0x3f9e9c\n0x3f9eaf"]
    BB3["Block 3\n0x3f9eb0\n0x3f9ed3"]
    BB4["Block 4\n0x3f9ed4\n0x3f9ed7"]
    BB5["Block 5\n0x3f9ed8\n0x3f9eeb"]
    BB6["Block 6\n0x3f9eec\n0x3f9ef7"]
    BB7["Block 7\n0x3f9ef8\n0x3f9f17"]
    BB8["Block 8\n0x3f9f18\n0x3f9f2f"]
    BB9["Block 9\n0x3f9f30\n0x3f9f37"]
    BB10["Block 10\n0x3f9f38\n0x3f9f3b"]
    BB11["Block 11\n0x3f9f3c\n0x3f9f57"]
    BB12["Block 12\n0x3f9f58\n0x3f9f6b"]
    BB13["Block 13\n0x3f9f6c\n0x3f9f77"]
    BB14["Block 14\n0x3f9f78\n0x3f9f83"]
    BB15["Block 15\n0x3f9f84\n0x3f9fa3"]
    BB16["Block 16\n0x3f9fa4\n0x3f9fab"]
    BB17["Block 17\n0x3f9fac\n0x3f9fb3"]
    BB18["Block 18\n0x3f9fb4\n0x3f9fc3"]
    BB19["Block 19\n0x3f9fc4\n0x3f9fc7"]
    BB20["Block 20\n0x3f9fc8\n0x3f9fcf"]
    BB21["Block 21\n0x3f9fd0\n0x3f9fdb"]
    BB22["Block 22\n0x3f9fdc\n0x3f9fe3"]
    BB23["Block 23\n0x3f9fe4\n0x3f9fe7"]
    BB24["Block 24\n0x3f9fe8\n0x3f9feb"]
    BB25["Block 25\n0x3f9fec\n0x3f9ff7"]
    BB26["Block 26\n0x3f9ff8\n0x3f9fff"]
    BB27["Block 27\n0x3fa000\n0x3fa007"]
    BB28["Block 28\n0x3fa008\n0x3fa013"]
    BB29["Block 29\n0x3fa014\n0x3fa01b"]
    BB30["Block 30\n0x3fa01c\n0x3fa01f"]
    BB31["Block 31\n0x3fa020\n0x3fa023"]
    BB32["Block 32\n0x3fa024\n0x3fa02f"]
    BB33["Block 33\n0x3fa030\n0x3fa037"]
    BB34["Block 34\n0x3fa038\n0x3fa043"]
    BB35["Block 35\n0x3fa044\n0x3fa04f"]
    BB36["Block 36\n0x3fa050\n0x3fa05f"]
    BB37["Block 37\n0x3fa060\n0x3fa063"]
    BB38["Block 38\n0x3fa064\n0x3fa067"]
    BB39["Block 39\n0x3fa068\n0x3fa073"]
    BB40["Block 40\n0x3fa074\n0x3fa07f"]
    BB41["Block 41\n0x3fa080\n0x3fa08b"]
    BB42["Block 42\n0x3fa08c\n0x3fa0ab"]
    BB43["Block 43\n0x3fa0ac\n0x3fa0b3"]
    BB44["Block 44\n0x3fa0b4\n0x3fa0bb"]
    BB45["Block 45\n0x3fa0bc\n0x3fa0cb"]
    BB46["Block 46\n0x3fa0cc\n0x3fa0cf"]
    BB47["Block 47\n0x3fa0d0\n0x3fa0d7"]
    BB48["Block 48\n0x3fa0d8\n0x3fa0e3"]
    BB49["Block 49\n0x3fa0e4\n0x3fa0eb"]
    BB50["Block 50\n0x3fa0ec\n0x3fa0ef"]
    BB51["Block 51\n0x3fa0f0\n0x3fa0f3"]
    BB52["Block 52\n0x3fa0f4\n0x3fa0ff"]
    BB53["Block 53\n0x3fa100\n0x3fa107"]
    BB54["Block 54\n0x3fa108\n0x3fa10f"]
    BB55["Block 55\n0x3fa110\n0x3fa11b"]
    BB56["Block 56\n0x3fa11c\n0x3fa123"]
    BB57["Block 57\n0x3fa124\n0x3fa127"]
    BB58["Block 58\n0x3fa128\n0x3fa12b"]
    BB59["Block 59\n0x3fa12c\n0x3fa137"]
    BB60["Block 60\n0x3fa138\n0x3fa13f"]
    BB61["Block 61\n0x3fa140\n0x3fa14b"]
    BB62["Block 62\n0x3fa14c\n0x3fa157"]
    BB63["Block 63\n0x3fa158\n0x3fa167"]
    BB64["Block 64\n0x3fa168\n0x3fa16b"]
    BB65["Block 65\n0x3fa16c\n0x3fa16f"]
    BB66["Block 66\n0x3fa170\n0x3fa17b"]
    BB67["Block 67\n0x3fa17c\n0x3fa187"]
    BB68["Block 68\n0x3fa188\n0x3fa193"]
    BB69["Block 69\n0x3fa194\n0x3fa1b3"]
    BB70["Block 70\n0x3fa1b4\n0x3fa1bb"]
    BB71["Block 71\n0x3fa1bc\n0x3fa1c3"]
    BB72["Block 72\n0x3fa1c4\n0x3fa1d3"]
    BB73["Block 73\n0x3fa1d4\n0x3fa1d7"]
    BB74["Block 74\n0x3fa1d8\n0x3fa1df"]
    BB75["Block 75\n0x3fa1e0\n0x3fa1eb"]
    BB76["Block 76\n0x3fa1ec\n0x3fa1f3"]
    BB77["Block 77\n0x3fa1f4\n0x3fa1f7"]
    BB78["Block 78\n0x3fa1f8\n0x3fa1fb"]
    BB79["Block 79\n0x3fa1fc\n0x3fa207"]
    BB80["Block 80\n0x3fa208\n0x3fa20f"]
    BB81["Block 81\n0x3fa210\n0x3fa217"]
    BB82["Block 82\n0x3fa218\n0x3fa223"]
    BB83["Block 83\n0x3fa224\n0x3fa22b"]
    BB84["Block 84\n0x3fa22c\n0x3fa22f"]
    BB85["Block 85\n0x3fa230\n0x3fa233"]
    BB86["Block 86\n0x3fa234\n0x3fa23f"]
    BB87["Block 87\n0x3fa240\n0x3fa247"]
    BB88["Block 88\n0x3fa248\n0x3fa253"]
    BB89["Block 89\n0x3fa254\n0x3fa25f"]
    BB90["Block 90\n0x3fa260\n0x3fa26f"]
    BB91["Block 91\n0x3fa270\n0x3fa273"]
    BB92["Block 92\n0x3fa274\n0x3fa277"]
    BB93["Block 93\n0x3fa278\n0x3fa283"]
    BB94["Block 94\n0x3fa284\n0x3fa2a7"]
    BB95["Block 95\n0x3fa2a8\n0x3fa2b3"]
    BB96["Block 96\n0x3fa2b4\n0x3fa2cb"]
    BB97["Block 97\n0x3fa2cc\n0x3fa2eb"]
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
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB27
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB31
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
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
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB81
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB81
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB78
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB88
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB85
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB94
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB95
    BB95 -->|"FALL THROUGH"| BB96
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9e74 | 0x3f9e8b | 6 |
| 1 | 0x3f9e8c | 0x3f9e9b | 4 |
| 2 | 0x3f9e9c | 0x3f9eaf | 5 |
| 3 | 0x3f9eb0 | 0x3f9ed3 | 9 |
| 4 | 0x3f9ed4 | 0x3f9ed7 | 1 |
| 5 | 0x3f9ed8 | 0x3f9eeb | 5 |
| 6 | 0x3f9eec | 0x3f9ef7 | 3 |
| 7 | 0x3f9ef8 | 0x3f9f17 | 8 |
| 8 | 0x3f9f18 | 0x3f9f2f | 6 |
| 9 | 0x3f9f30 | 0x3f9f37 | 2 |
| 10 | 0x3f9f38 | 0x3f9f3b | 1 |
| 11 | 0x3f9f3c | 0x3f9f57 | 7 |
| 12 | 0x3f9f58 | 0x3f9f6b | 5 |
| 13 | 0x3f9f6c | 0x3f9f77 | 3 |
| 14 | 0x3f9f78 | 0x3f9f83 | 3 |
| 15 | 0x3f9f84 | 0x3f9fa3 | 8 |
| 16 | 0x3f9fa4 | 0x3f9fab | 2 |
| 17 | 0x3f9fac | 0x3f9fb3 | 2 |
| 18 | 0x3f9fb4 | 0x3f9fc3 | 4 |
| 19 | 0x3f9fc4 | 0x3f9fc7 | 1 |
| 20 | 0x3f9fc8 | 0x3f9fcf | 2 |
| 21 | 0x3f9fd0 | 0x3f9fdb | 3 |
| 22 | 0x3f9fdc | 0x3f9fe3 | 2 |
| 23 | 0x3f9fe4 | 0x3f9fe7 | 1 |
| 24 | 0x3f9fe8 | 0x3f9feb | 1 |
| 25 | 0x3f9fec | 0x3f9ff7 | 3 |
| 26 | 0x3f9ff8 | 0x3f9fff | 2 |
| 27 | 0x3fa000 | 0x3fa007 | 2 |
| 28 | 0x3fa008 | 0x3fa013 | 3 |
| 29 | 0x3fa014 | 0x3fa01b | 2 |
| 30 | 0x3fa01c | 0x3fa01f | 1 |
| 31 | 0x3fa020 | 0x3fa023 | 1 |
| 32 | 0x3fa024 | 0x3fa02f | 3 |
| 33 | 0x3fa030 | 0x3fa037 | 2 |
| 34 | 0x3fa038 | 0x3fa043 | 3 |
| 35 | 0x3fa044 | 0x3fa04f | 3 |
| 36 | 0x3fa050 | 0x3fa05f | 4 |
| 37 | 0x3fa060 | 0x3fa063 | 1 |
| 38 | 0x3fa064 | 0x3fa067 | 1 |
| 39 | 0x3fa068 | 0x3fa073 | 3 |
| 40 | 0x3fa074 | 0x3fa07f | 3 |
| 41 | 0x3fa080 | 0x3fa08b | 3 |
| 42 | 0x3fa08c | 0x3fa0ab | 8 |
| 43 | 0x3fa0ac | 0x3fa0b3 | 2 |
| 44 | 0x3fa0b4 | 0x3fa0bb | 2 |
| 45 | 0x3fa0bc | 0x3fa0cb | 4 |
| 46 | 0x3fa0cc | 0x3fa0cf | 1 |
| 47 | 0x3fa0d0 | 0x3fa0d7 | 2 |
| 48 | 0x3fa0d8 | 0x3fa0e3 | 3 |
| 49 | 0x3fa0e4 | 0x3fa0eb | 2 |
| 50 | 0x3fa0ec | 0x3fa0ef | 1 |
| 51 | 0x3fa0f0 | 0x3fa0f3 | 1 |
| 52 | 0x3fa0f4 | 0x3fa0ff | 3 |
| 53 | 0x3fa100 | 0x3fa107 | 2 |
| 54 | 0x3fa108 | 0x3fa10f | 2 |
| 55 | 0x3fa110 | 0x3fa11b | 3 |
| 56 | 0x3fa11c | 0x3fa123 | 2 |
| 57 | 0x3fa124 | 0x3fa127 | 1 |
| 58 | 0x3fa128 | 0x3fa12b | 1 |
| 59 | 0x3fa12c | 0x3fa137 | 3 |
| 60 | 0x3fa138 | 0x3fa13f | 2 |
| 61 | 0x3fa140 | 0x3fa14b | 3 |
| 62 | 0x3fa14c | 0x3fa157 | 3 |
| 63 | 0x3fa158 | 0x3fa167 | 4 |
| 64 | 0x3fa168 | 0x3fa16b | 1 |
| 65 | 0x3fa16c | 0x3fa16f | 1 |
| 66 | 0x3fa170 | 0x3fa17b | 3 |
| 67 | 0x3fa17c | 0x3fa187 | 3 |
| 68 | 0x3fa188 | 0x3fa193 | 3 |
| 69 | 0x3fa194 | 0x3fa1b3 | 8 |
| 70 | 0x3fa1b4 | 0x3fa1bb | 2 |
| 71 | 0x3fa1bc | 0x3fa1c3 | 2 |
| 72 | 0x3fa1c4 | 0x3fa1d3 | 4 |
| 73 | 0x3fa1d4 | 0x3fa1d7 | 1 |
| 74 | 0x3fa1d8 | 0x3fa1df | 2 |
| 75 | 0x3fa1e0 | 0x3fa1eb | 3 |
| 76 | 0x3fa1ec | 0x3fa1f3 | 2 |
| 77 | 0x3fa1f4 | 0x3fa1f7 | 1 |
| 78 | 0x3fa1f8 | 0x3fa1fb | 1 |
| 79 | 0x3fa1fc | 0x3fa207 | 3 |
| 80 | 0x3fa208 | 0x3fa20f | 2 |
| 81 | 0x3fa210 | 0x3fa217 | 2 |
| 82 | 0x3fa218 | 0x3fa223 | 3 |
| 83 | 0x3fa224 | 0x3fa22b | 2 |
| 84 | 0x3fa22c | 0x3fa22f | 1 |
| 85 | 0x3fa230 | 0x3fa233 | 1 |
| 86 | 0x3fa234 | 0x3fa23f | 3 |
| 87 | 0x3fa240 | 0x3fa247 | 2 |
| 88 | 0x3fa248 | 0x3fa253 | 3 |
| 89 | 0x3fa254 | 0x3fa25f | 3 |
| 90 | 0x3fa260 | 0x3fa26f | 4 |
| 91 | 0x3fa270 | 0x3fa273 | 1 |
| 92 | 0x3fa274 | 0x3fa277 | 1 |
| 93 | 0x3fa278 | 0x3fa283 | 3 |
| 94 | 0x3fa284 | 0x3fa2a7 | 9 |
| 95 | 0x3fa2a8 | 0x3fa2b3 | 3 |
| 96 | 0x3fa2b4 | 0x3fa2cb | 6 |
| 97 | 0x3fa2cc | 0x3fa2eb | 8 |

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
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 22 | 23 |
| 23 | 24 |
| 28 | 29 |
| 37 | 38 |
| 37 | 42 |
| 48 | 49 |
| 49 | 50 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 54 | 58 |
| 61 | 62 |
| 62 | 63 |
| 67 | 68 |
| 76 | 77 |
| 76 | 81 |
| 87 | 88 |
| 88 | 89 |
| 93 | 94 |
| 94 | 95 |
| 94 | 96 |
| 93 | 97 |
| 100 | 101 |
| 101 | 102 |
| 106 | 107 |
| 115 | 116 |
| 115 | 120 |
| 126 | 127 |
| 127 | 128 |
| 132 | 133 |
| 133 | 134 |
| 132 | 135 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100001fc, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3f8e48, 8) |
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
| global_write | addr: (unique, 0x10000294, 8) |

## Call Graph

```mermaid
flowchart LR
    ALCdevice_DecRef["ALCdevice_DecRef"]
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> ALCdevice_DecRef
    alcGetError_caller["alcGetError"]
    alcGetError_caller --> ALCdevice_DecRef
    alcIsExtensionPresent_caller["alcIsExtensionPresent"]
    alcIsExtensionPresent_caller --> ALCdevice_DecRef
    alcGetIntegerv_caller["alcGetIntegerv"]
    alcGetIntegerv_caller --> ALCdevice_DecRef
    alcCloseDevice_caller["alcCloseDevice"]
    alcCloseDevice_caller --> ALCdevice_DecRef
    alcIsRenderFormatSupportedSOFT_caller["alcIsRenderFormatSupportedSOFT"]
    alcIsRenderFormatSupportedSOFT_caller --> ALCdevice_DecRef
    ALCcontext_DecRef_caller["ALCcontext_DecRef"]
    ALCcontext_DecRef_caller --> ALCdevice_DecRef
    alcCaptureStop_caller["alcCaptureStop"]
    alcCaptureStop_caller --> ALCdevice_DecRef
    alcGetEnumValue_caller["alcGetEnumValue"]
    alcGetEnumValue_caller --> ALCdevice_DecRef
    alcCaptureCloseDevice_caller["alcCaptureCloseDevice"]
    alcCaptureCloseDevice_caller --> ALCdevice_DecRef
    alcCaptureSamples_caller["alcCaptureSamples"]
    alcCaptureSamples_caller --> ALCdevice_DecRef
    alcGetString_caller["alcGetString"]
    alcGetString_caller --> ALCdevice_DecRef
    alcGetProcAddress_caller["alcGetProcAddress"]
    alcGetProcAddress_caller --> ALCdevice_DecRef
    alcCaptureStart_caller["alcCaptureStart"]
    alcCaptureStart_caller --> ALCdevice_DecRef
    alcRenderSamplesSOFT_caller["alcRenderSamplesSOFT"]
    alcRenderSamplesSOFT_caller --> ALCdevice_DecRef
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    al_print_callee["al_print"]
    ALCdevice_DecRef -->|"call"| al_print_callee
    al_print_callee["al_print"]
    ALCdevice_DecRef -->|"call"| al_print_callee
    None_callee[""]
    ALCdevice_DecRef --->|"indirect"| None_callee
    None_callee[""]
    ALCdevice_DecRef --->|"indirect"| None_callee
    al_print_callee["al_print"]
    ALCdevice_DecRef -->|"call"| al_print_callee
    ReleaseALBuffers_callee["ReleaseALBuffers"]
    ALCdevice_DecRef -->|"call"| ReleaseALBuffers_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCdevice_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCdevice_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    free_callee["free"]
    ALCdevice_DecRef -->|"call"| free_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    al_print_callee["al_print"]
    ALCdevice_DecRef -->|"call"| al_print_callee
    ReleaseALEffects_callee["ReleaseALEffects"]
    ALCdevice_DecRef -->|"call"| ReleaseALEffects_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCdevice_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCdevice_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    free_callee["free"]
    ALCdevice_DecRef -->|"call"| free_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    al_print_callee["al_print"]
    ALCdevice_DecRef -->|"call"| al_print_callee
    ReleaseALFilters_callee["ReleaseALFilters"]
    ALCdevice_DecRef -->|"call"| ReleaseALFilters_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCdevice_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    ALCdevice_DecRef -->|"call"| sched_yield_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    free_callee["free"]
    ALCdevice_DecRef -->|"call"| free_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
    None_callee[""]
    ALCdevice_DecRef -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcCreateContext` | `—` | `0x3fb588` |
| `alcGetError` | `—` | `0x3fa37c` |
| `alcIsExtensionPresent` | `—` | `0x3fb0a4` |
| `alcGetIntegerv` | `—` | `0x3fac6c` |
| `alcCloseDevice` | `—` | `0x3fe970` |
| `alcIsRenderFormatSupportedSOFT` | `—` | `0x3ffa90` |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` |
| `alcCaptureStop` | `—` | `0x3ff3c0` |
| `alcGetEnumValue` | `—` | `0x3fb408` |
| `alcCaptureCloseDevice` | `—` | `0x3ff0c0` |
| `alcCaptureSamples` | `—` | `0x3ff574` |
| `alcGetString` | `—` | `0x3fa4ac` |
| `alcGetProcAddress` | `—` | `0x3fb288` |
| `alcCaptureStart` | `—` | `0x3ff204` |
| `alcRenderSamplesSOFT` | `—` | `0x3ffc84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f9e94` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f9e94` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3f9ed0` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3f9f14` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3f9f40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3f9f60` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3f9fa0` | No | No |  |
| `ReleaseALBuffers` | `—` | `0x3f8e48` | `0x3f9fa8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f9fbc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f9fbc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f9fd4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f9fd4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f9fe8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f9ff0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f9ff0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa00c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa00c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3fa020` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa028` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa028` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa03c` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa048` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa048` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa058` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa058` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa06c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa06c` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fa0a8` | No | No |  |
| `ReleaseALEffects` | `—` | `0x406434` | `0x3fa0b0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa0c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa0c4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa0dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa0dc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3fa0f0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa0f8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa0f8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa114` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa114` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3fa128` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa130` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa130` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa144` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa150` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa150` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa160` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa160` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa174` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa174` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fa1b0` | No | No |  |
| `ReleaseALFilters` | `—` | `0x4079dc` | `0x3fa1b8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa1cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa1cc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa1e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa1e4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3fa1f8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa200` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa200` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa21c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa21c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3fa230` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa238` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa238` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa24c` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa258` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa258` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa268` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa268` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fa27c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fa27c` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa288` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa294` | No | Yes | free |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x3fa2a0` | No | Yes | pthread_mutex_destroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fa2c8` | No | Yes | free |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fa2e8` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c3c8` | — | — | INDIRECTION | No | Yes |
| `0x89db70` | — | — | DATA | No | Yes |
| `0x3ece78` | ALCcontext_DecRef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa438` | alcGetError | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa85c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa88c` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb22c` | alcIsExtensionPresent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb3bc` | alcGetProcAddress | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb53c` | alcGetEnumValue | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb730` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fca90` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3feae0` | alcCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff168` | alcCaptureCloseDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffc28` | alcIsRenderFormatSupportedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fb060` | alcGetIntegerv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff370` | alcCaptureStart | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff524` | alcCaptureStop | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ff710` | alcCaptureSamples | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3ffdf8` | alcRenderSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fa944` | alcGetString | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | ALCdevice_DecRef | — | WRITE | Yes | Yes |
