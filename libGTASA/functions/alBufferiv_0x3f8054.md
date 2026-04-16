# Function: `alBufferiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f8054` |
| **Signature** | `void alBufferiv(ALuint buffer, ALenum param, ALint * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 182 |
| **Body Range** | `0x3f8054` .. `0x3f832b` |

## Function Metadata

**Comment:**

alBuffer.c:752
DWARF DIE: 20f99d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f8054
 * Signature: void alBufferiv(ALuint buffer, ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: bool | bool
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALint * | ALint
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: int * | int
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:752
   DWARF DIE: 20f99d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alBufferiv(ALuint buffer,ALenum param,ALint *values)

{
  int *piVar1;
  int *piVar2;
  ALenum *pAVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
  ALCcontext *context;
  ALvoid *pAVar7;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALbuffer * ALBuf@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
  pAVar7 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
  if (pAVar7 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar3 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar3 != 0) goto LAB_003f82d0;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
      if (bVar6) {
        *pAVar3 = 0xa001;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  else if (values == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar3 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar3 != 0) goto LAB_003f82d0;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
      if (bVar6) {
        *pAVar3 = 0xa003;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  else if (param == 0x2015) {
                    /* Begin: inline void WriteLock(RWLock * lock) */
    piVar1 = (int *)((long)pAVar7 + 0x38);
    do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
      iVar4 = *piVar1;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar6) {
        *piVar1 = iVar4 + 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    if (iVar4 == 0) {
      piVar2 = (int *)((long)pAVar7 + 0x3c);
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar4 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      while (iVar4 == 1) {
        sched_yield();
        do {
          iVar4 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
    }
    piVar2 = (int *)((long)pAVar7 + 0x44);
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar4 = *piVar2;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar6) {
        *piVar2 = 1;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    while (iVar4 == 1) {
      sched_yield();
      do {
        iVar4 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
    if (*(int *)((long)pAVar7 + 0x30) == 0) {
      iVar4 = *values;
      if (((iVar4 < 0) || (values[1] <= iVar4)) || (*(int *)((long)pAVar7 + 0x10) < values[1])) {
        do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
          iVar4 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar4 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar4 + -1 == 0) {
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass((undefined4 *)((long)pAVar7 + 0x3c),0x10);
            if (bVar6) {
              *(undefined4 *)((long)pAVar7 + 0x3c) = 0;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar3 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar3 != 0) goto LAB_003f82d0;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
          if (bVar6) {
            *pAVar3 = 0xa003;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
      else {
        *(int *)((long)pAVar7 + 0x28) = iVar4;
        *(ALint *)((long)pAVar7 + 0x2c) = values[1];
        do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
          iVar4 = *piVar1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar6) {
            *piVar1 = iVar4 + -1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar4 + -1 == 0) {
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass((undefined4 *)((long)pAVar7 + 0x3c),0x10);
            if (bVar6) {
              *(undefined4 *)((long)pAVar7 + 0x3c) = 0;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
      }
    }
    else {
      do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = 0;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
        iVar4 = *piVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar6) {
          *piVar1 = iVar4 + -1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if (iVar4 + -1 == 0) {
        do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass((undefined4 *)((long)pAVar7 + 0x3c),0x10);
          if (bVar6) {
            *(undefined4 *)((long)pAVar7 + 0x3c) = 0;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar3 = &context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar3 != 0) goto LAB_003f82d0;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
        if (bVar6) {
          *pAVar3 = 0xa004;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar3 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar3 != 0) goto LAB_003f82d0;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
      if (bVar6) {
        *pAVar3 = 0xa002;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
LAB_003f82d4:
  ALCcontext_DecRef(context);
  return;
LAB_003f82d0:
  ClearExclusiveLocal();
  goto LAB_003f82d4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f8074` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f8074` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f807c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f807c` | **CBRANCH** | `` | `(ram, 0x3f819c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f8080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f8080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f8088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f808c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f808c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f8094` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f8094` | **CBRANCH** | `` | `(ram, 0x3f81b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f8098` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3f8098` | **CBRANCH** | `` | `(ram, 0x3f81e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f80a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2015, 4)` | Integer equality comparison (==) |
| 14 | `0x3f80a4` | **CBRANCH** | `` | `(ram, 0x3f8218, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3f80a8` | **INT_ADD** | `(unique, 0x100000fc, 8)` | `(unique, 0x100000f4, 8), (const, 0x38, 8)` | Integer addition |
| 16 | `0x3f80a8` | **CAST** | `(unique, 0x100000f4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x3f80a8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000fc, 8)` | Type cast without changing bit representation |
| 18 | `0x3f80ac` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 19 | `0x3f80ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3f80b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x3f80b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 22 | `0x3f80b4` | **CALLOTHER** | `(unique, 0x10000104, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 23 | `0x3f80b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3f80b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 25 | `0x3f80b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x3f80b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3f80b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3f80b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3f80b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000104, 1)` | Type cast without changing bit representation |
| 30 | `0x3f80b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x3f80b8` | **CBRANCH** | `` | `(ram, 0x3f80ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3f80bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x3f80bc` | **CBRANCH** | `` | `(ram, 0x3f80f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3f80c0` | **INT_ADD** | `(unique, 0x1000010d, 8)` | `(unique, 0x10000105, 8), (const, 0x3c, 8)` | Integer addition |
| 35 | `0x3f80c0` | **CAST** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x3f80c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000010d, 8)` | Type cast without changing bit representation |
| 37 | `0x3f80c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 38 | `0x3f80c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3f80cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 40 | `0x3f80cc` | **CALLOTHER** | `(unique, 0x10000115, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x3f80cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3f80cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 43 | `0x3f80cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x3f80cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3f80cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3f80cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3f80cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000115, 1)` | Type cast without changing bit representation |
| 48 | `0x3f80d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 49 | `0x3f80d0` | **CBRANCH** | `` | `(ram, 0x3f80c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x3f80d4` | **INT_EQUAL** | `(unique, 0x100000ed, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 51 | `0x3f80d8` | **CBRANCH** | `` | `(ram, 0x3f80f8, 1), (unique, 0x100000ed, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3f80d8` | **MULTIEQUAL** | `(unique, 0x100000ee, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3f80d8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3f80e0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 55 | `0x3f80e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000ee, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3f80e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 57 | `0x3f80e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3f80e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x3f80e8` | **CALLOTHER** | `(unique, 0x10000116, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3f80e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3f80e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 62 | `0x3f80e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3f80e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3f80e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3f80e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3f80e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000116, 1)` | Type cast without changing bit representation |
| 67 | `0x3f80ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x3f80ec` | **CBRANCH** | `` | `(ram, 0x3f80e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3f80f8` | **INT_ADD** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000117, 8), (const, 0x44, 8)` | Integer addition |
| 70 | `0x3f80f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x100000ee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3f80f8` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x3f80f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000011f, 8)` | Type cast without changing bit representation |
| 73 | `0x3f8100` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 74 | `0x3f8100` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3f8104` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x3f8104` | **CALLOTHER** | `(unique, 0x10000127, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 77 | `0x3f8104` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 78 | `0x3f8104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 79 | `0x3f8104` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 80 | `0x3f8104` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3f8104` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3f8104` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3f8104` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000127, 1)` | Type cast without changing bit representation |
| 84 | `0x3f8108` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x3f8108` | **CBRANCH** | `` | `(ram, 0x3f8100, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3f810c` | **INT_EQUAL** | `(unique, 0x100000ef, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 87 | `0x3f8110` | **CBRANCH** | `` | `(ram, 0x3f8130, 1), (unique, 0x100000ef, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3f8110` | **MULTIEQUAL** | `(unique, 0x100000f0, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3f8110` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3f8118` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 91 | `0x3f8118` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000f0, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x3f811c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 93 | `0x3f811c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3f8120` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 95 | `0x3f8120` | **CALLOTHER** | `(unique, 0x10000128, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x3f8120` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 97 | `0x3f8120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 98 | `0x3f8120` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 99 | `0x3f8120` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3f8120` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3f8120` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3f8120` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000128, 1)` | Type cast without changing bit representation |
| 103 | `0x3f8124` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x3f8124` | **CBRANCH** | `` | `(ram, 0x3f811c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3f8130` | **INT_ADD** | `(unique, 0x10000131, 8)` | `(unique, 0x10000129, 8), (const, 0x30, 8)` | Integer addition |
| 106 | `0x3f8130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 107 | `0x3f8130` | **CAST** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x3f8130` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000131, 8)` | Type cast without changing bit representation |
| 109 | `0x3f8134` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x3f8134` | **CBRANCH** | `` | `(ram, 0x3f824c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3f8138` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000f0, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3f813c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x3f813c` | **CALLOTHER** | `(unique, 0x10000190, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x3f813c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3f813c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 116 | `0x3f813c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 117 | `0x3f813c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3f813c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3f813c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3f813c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000190, 1)` | Type cast without changing bit representation |
| 121 | `0x3f8140` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x3f8140` | **CBRANCH** | `` | `(ram, 0x3f8138, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3f8144` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 124 | `0x3f8144` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3f8148` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 126 | `0x3f8148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 127 | `0x3f814c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 128 | `0x3f814c` | **CALLOTHER** | `(unique, 0x10000191, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 129 | `0x3f814c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3f814c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 131 | `0x3f814c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 132 | `0x3f814c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3f814c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3f814c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3f814c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000191, 1)` | Type cast without changing bit representation |
| 136 | `0x3f8150` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 137 | `0x3f8150` | **CBRANCH** | `` | `(ram, 0x3f8144, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3f8154` | **CBRANCH** | `` | `(ram, 0x3f8168, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3f8158` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x3c, 8)` | Integer addition |
| 140 | `0x3f8158` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 141 | `0x3f8158` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 142 | `0x3f815c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3f8160` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 144 | `0x3f8160` | **CALLOTHER** | `(unique, 0x100001a2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x3f8160` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3f8160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 147 | `0x3f8160` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 148 | `0x3f8160` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3f8160` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3f8160` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3f8160` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a2, 1)` | Type cast without changing bit representation |
| 152 | `0x3f8164` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 153 | `0x3f8164` | **CBRANCH** | `` | `(ram, 0x3f815c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x3f8168` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3f8174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x3f8174` | **CBRANCH** | `` | `(ram, 0x3f8180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3f817c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 158 | `0x3f817c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3f8180` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3f8180` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3f8188` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 162 | `0x3f8188` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3f818c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x3f818c` | **CBRANCH** | `` | `(ram, 0x3f82d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3f8190` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x3f8190` | **CALLOTHER** | `(unique, 0x100001a3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x3f8190` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3f8190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 169 | `0x3f8190` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x3f8190` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3f8190` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3f8190` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3f8190` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a3, 1)` | Type cast without changing bit representation |
| 174 | `0x3f8194` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x3f8194` | **CBRANCH** | `` | `(ram, 0x3f8188, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3f81ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 177 | `0x3f81ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 178 | `0x3f81bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 179 | `0x3f81bc` | **CBRANCH** | `` | `(ram, 0x3f81c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3f81c4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 181 | `0x3f81c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3f81c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3f81c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3f81d0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 185 | `0x3f81d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3f81d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x3f81d4` | **CBRANCH** | `` | `(ram, 0x3f82d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3f81d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 189 | `0x3f81d8` | **CALLOTHER** | `(unique, 0x100000f1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 190 | `0x3f81d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 191 | `0x3f81d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 192 | `0x3f81d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 193 | `0x3f81d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3f81d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3f81d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3f81d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000f1, 1)` | Type cast without changing bit representation |
| 197 | `0x3f81dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 198 | `0x3f81dc` | **CBRANCH** | `` | `(ram, 0x3f81d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3f81f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 200 | `0x3f81f0` | **CBRANCH** | `` | `(ram, 0x3f81fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3f81f8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 202 | `0x3f81f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3f81fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3f81fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3f8204` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 206 | `0x3f8204` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3f8208` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 208 | `0x3f8208` | **CBRANCH** | `` | `(ram, 0x3f82d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3f820c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 210 | `0x3f820c` | **CALLOTHER** | `(unique, 0x100000f2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 211 | `0x3f820c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3f820c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 213 | `0x3f820c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x3f820c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3f820c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3f820c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3f820c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000f2, 1)` | Type cast without changing bit representation |
| 218 | `0x3f8210` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x3f8210` | **CBRANCH** | `` | `(ram, 0x3f8204, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3f8224` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 221 | `0x3f8224` | **CBRANCH** | `` | `(ram, 0x3f8230, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3f822c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 223 | `0x3f822c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3f8230` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3f8230` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3f8238` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 227 | `0x3f8238` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3f823c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x3f823c` | **CBRANCH** | `` | `(ram, 0x3f82d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3f8240` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 231 | `0x3f8240` | **CALLOTHER** | `(unique, 0x100000f3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 232 | `0x3f8240` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 233 | `0x3f8240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 234 | `0x3f8240` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 235 | `0x3f8240` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3f8240` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3f8240` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3f8240` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000f3, 1)` | Type cast without changing bit representation |
| 239 | `0x3f8244` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 240 | `0x3f8244` | **CBRANCH** | `` | `(ram, 0x3f8238, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3f824c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 242 | `0x3f8250` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 243 | `0x3f8250` | **CBRANCH** | `` | `(ram, 0x3f826c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3f8254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x3f8254` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x3f825c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 247 | `0x3f825c` | **CBRANCH** | `` | `(ram, 0x3f826c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 248 | `0x3f8260` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x10, 8)` | Integer addition |
| 249 | `0x3f8260` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x3f8260` | **CAST** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x3f8260` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 252 | `0x3f8268` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 253 | `0x3f8268` | **CBRANCH** | `` | `(ram, 0x3f82ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3f826c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000f0, 1), (unique, 0x100000f0, 1), (unique, 0x100000f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3f8270` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 256 | `0x3f8270` | **CALLOTHER** | `(unique, 0x10000149, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 257 | `0x3f8270` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3f8270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 259 | `0x3f8270` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 260 | `0x3f8270` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3f8270` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3f8270` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3f8270` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000149, 1)` | Type cast without changing bit representation |
| 264 | `0x3f8274` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 265 | `0x3f8274` | **CBRANCH** | `` | `(ram, 0x3f826c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3f8278` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 267 | `0x3f8278` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3f827c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 269 | `0x3f827c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 270 | `0x3f8280` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 271 | `0x3f8280` | **CALLOTHER** | `(unique, 0x1000014a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 272 | `0x3f8280` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 273 | `0x3f8280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 274 | `0x3f8280` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 275 | `0x3f8280` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3f8280` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3f8280` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3f8280` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000014a, 1)` | Type cast without changing bit representation |
| 279 | `0x3f8284` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 280 | `0x3f8284` | **CBRANCH** | `` | `(ram, 0x3f8278, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 281 | `0x3f8288` | **CBRANCH** | `` | `(ram, 0x3f829c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x3f828c` | **INT_ADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x3c, 8)` | Integer addition |
| 283 | `0x3f828c` | **CAST** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 284 | `0x3f828c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000153, 8)` | Type cast without changing bit representation |
| 285 | `0x3f8290` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x3f8294` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 287 | `0x3f8294` | **CALLOTHER** | `(unique, 0x1000015b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 288 | `0x3f8294` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 289 | `0x3f8294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 290 | `0x3f8294` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 291 | `0x3f8294` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x3f8294` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3f8294` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x3f8294` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000015b, 1)` | Type cast without changing bit representation |
| 295 | `0x3f8298` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 296 | `0x3f8298` | **CBRANCH** | `` | `(ram, 0x3f8290, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 297 | `0x3f829c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3f82a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 299 | `0x3f82a8` | **CBRANCH** | `` | `(ram, 0x3f82b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 300 | `0x3f82b0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 301 | `0x3f82b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3f82b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3f82b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x3f82bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 305 | `0x3f82bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3f82c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 307 | `0x3f82c0` | **CBRANCH** | `` | `(ram, 0x3f82d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 308 | `0x3f82c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 309 | `0x3f82c4` | **CALLOTHER** | `(unique, 0x1000015c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 310 | `0x3f82c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 311 | `0x3f82c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 312 | `0x3f82c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 313 | `0x3f82c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x3f82c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3f82c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3f82c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000015c, 1)` | Type cast without changing bit representation |
| 317 | `0x3f82c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 318 | `0x3f82c8` | **CBRANCH** | `` | `(ram, 0x3f82bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 319 | `0x3f82d0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 320 | `0x3f82d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x3f82d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3f82e8` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 323 | `0x3f82e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 324 | `0x3f82e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3f82e8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 326 | `0x3f82ec` | **INT_ADD** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x28, 8)` | Integer addition |
| 327 | `0x3f82ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 328 | `0x3f82ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000f0, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3f82ec` | **CAST** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 330 | `0x3f82ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 331 | `0x3f82f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x3f82f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x3f82f4` | **INT_ADD** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x2c, 8)` | Integer addition |
| 334 | `0x3f82f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 335 | `0x3f82f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3f82f4` | **CAST** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 337 | `0x3f82f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8)` | Type cast without changing bit representation |
| 338 | `0x3f82f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x3f82fc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 340 | `0x3f82fc` | **CALLOTHER** | `(unique, 0x1000017d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 341 | `0x3f82fc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 342 | `0x3f82fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 343 | `0x3f82fc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 344 | `0x3f82fc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3f82fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3f82fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3f82fc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000017d, 1)` | Type cast without changing bit representation |
| 348 | `0x3f8300` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 349 | `0x3f8300` | **CBRANCH** | `` | `(ram, 0x3f82f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3f8304` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 351 | `0x3f8304` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3f8308` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 353 | `0x3f8308` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 354 | `0x3f830c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 355 | `0x3f830c` | **CALLOTHER** | `(unique, 0x1000017e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 356 | `0x3f830c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 357 | `0x3f830c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 358 | `0x3f830c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 359 | `0x3f830c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3f830c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3f830c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3f830c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000017e, 1)` | Type cast without changing bit representation |
| 363 | `0x3f8310` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 364 | `0x3f8310` | **CBRANCH** | `` | `(ram, 0x3f8304, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 365 | `0x3f8314` | **CBRANCH** | `` | `(ram, 0x3f82d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 366 | `0x3f8318` | **INT_ADD** | `(unique, 0x10000187, 8)` | `(unique, 0x1000017f, 8), (const, 0x3c, 8)` | Integer addition |
| 367 | `0x3f8318` | **CAST** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 368 | `0x3f8318` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 369 | `0x3f831c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3f8320` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 371 | `0x3f8320` | **CALLOTHER** | `(unique, 0x1000018f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 372 | `0x3f8320` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 373 | `0x3f8320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 374 | `0x3f8320` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 375 | `0x3f8320` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x3f8320` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3f8320` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x3f8320` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000018f, 1)` | Type cast without changing bit representation |
| 379 | `0x3f8324` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 380 | `0x3f8324` | **CBRANCH** | `` | `(ram, 0x3f831c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar6 | (unique, 0x72200, 1) | ? | — | 621 | 1792 | 1171 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 588 | 1793 | 1205 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 555 | 1794 | 1239 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 87 | 1797 | 1710 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 108 | 1800 | 1692 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 134 | 1801 | 1667 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 164 | 1804 | 1640 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 190 | 1805 | 1615 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 378 | 1810 | 1432 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 400 | 1811 | 1411 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 423 | 1814 | 1391 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 455 | 1815 | 1360 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 477 | 1820 | 1343 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 499 | 1821 | 1322 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 522 | 1824 | 1302 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 220 | 1825 | 1605 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 242 | 1826 | 1584 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 265 | 1829 | 1564 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 297 | 1830 | 1533 |
| buffer | (register, 0x4000, 4) | ? | — | 50 | 50 | 0 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 625 | 857 | 232 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 618 | 857 | 239 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 623 | 857 | 234 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 592 | 855 | 263 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 585 | 855 | 270 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 590 | 855 | 265 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 559 | 853 | 294 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 552 | 853 | 301 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 557 | 853 | 296 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 91 | 859 | 768 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 84 | 859 | 775 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 89 | 859 | 770 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 112 | 851 | 739 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 105 | 851 | 746 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 110 | 851 | 741 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 138 | 843 | 705 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 131 | 843 | 712 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 136 | 843 | 707 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 168 | 849 | 681 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 161 | 849 | 688 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 166 | 849 | 683 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 194 | 839 | 645 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 187 | 839 | 652 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 192 | 839 | 647 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 382 | 837 | 455 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 375 | 837 | 462 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 380 | 837 | 457 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 404 | 833 | 429 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 397 | 833 | 436 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 402 | 833 | 431 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 427 | 823 | 396 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 420 | 823 | 403 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 425 | 823 | 398 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 459 | 818 | 359 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 452 | 818 | 366 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 457 | 818 | 361 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 481 | 831 | 350 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 474 | 831 | 357 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 479 | 831 | 352 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 503 | 826 | 323 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 496 | 826 | 330 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 501 | 826 | 325 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 526 | 815 | 289 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 519 | 815 | 296 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 524 | 815 | 291 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 224 | 847 | 623 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 217 | 847 | 630 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 222 | 847 | 625 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 246 | 835 | 589 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 239 | 835 | 596 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 244 | 835 | 591 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 269 | 828 | 559 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 262 | 828 | 566 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 267 | 828 | 561 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 301 | 820 | 519 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 294 | 820 | 526 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 299 | 820 | 521 |
| param | (register, 0x4008, 4) | ? | — | 61 | 61 | 0 |
| pAVar7 | (register, 0x4000, 8) | ? | — | 50 | 1827 | 1777 |
| values | (register, 0x4010, 8) | ? | — | 54 | 1785 | 1731 |
| context | (register, 0x4000, 8) | ? | — | 35 | 1784 | 1749 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 103 | 1799 | 1696 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 159 | 1803 | 1644 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 75 | 1796 | 1721 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 75 | 93 | 18 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 119 | 1790 | 1671 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 103 | 1790 | 1687 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 129 | 1790 | 1661 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 175 | 1791 | 1616 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 159 | 1791 | 1632 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 185 | 1791 | 1606 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 384 | 389 | 5 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 483 | 488 | 5 |
| iVar4 | (unique, 0x46200, 4) | ? | — | 226 | 231 | 5 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 334 | 463 | 129 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 614 | 1780 | 1166 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 581 | 1781 | 1200 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 548 | 1782 | 1234 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 448 | 1784 | 1336 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 290 | 1779 | 1489 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| values | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar5 | (unique, 0x71f00, 1) | 0x3f81d8 | INT_NOTEQUAL@0x3f81dc |
| cVar5 | (unique, 0x71f00, 1) | 0x3f820c | INT_NOTEQUAL@0x3f8210 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8240 | INT_NOTEQUAL@0x3f8244 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f80b4 | INT_NOTEQUAL@0x3f80b8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f80cc | INT_NOTEQUAL@0x3f80d0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f80e8 | INT_NOTEQUAL@0x3f80ec |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8104 | INT_NOTEQUAL@0x3f8108 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8120 | INT_NOTEQUAL@0x3f8124 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8270 | INT_NOTEQUAL@0x3f8274 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8280 | INT_NOTEQUAL@0x3f8284 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8294 | INT_NOTEQUAL@0x3f8298 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f82c4 | INT_NOTEQUAL@0x3f82c8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f82fc | INT_NOTEQUAL@0x3f8300 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f830c | INT_NOTEQUAL@0x3f8310 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8320 | INT_NOTEQUAL@0x3f8324 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f813c | INT_NOTEQUAL@0x3f8140 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f814c | INT_NOTEQUAL@0x3f8150 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8160 | INT_NOTEQUAL@0x3f8164 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f8190 | INT_NOTEQUAL@0x3f8194 |
| iVar4 | (unique, 0x46200, 4) | 0x3f80d8 | INT_EQUAL@0x3f80d4 |
| iVar4 | (unique, 0x46200, 4) | 0x3f8110 | INT_EQUAL@0x3f810c |

### SSA Def-Use Graph

Nodes: 100 | Edges: 257

## Decompiler AST

Nodes: 866 | Edges: 865

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f8054 | — |
| block_1 | BlockNode | B1 | 0x3f819c | — |
| block_2 | BlockNode | B2 | 0x3f8080 | — |
| block_3 | BlockNode | B3 | 0x3f81b0 | — |
| block_4 | BlockNode | B4 | 0x3f81c0 | — |
| block_5 | BlockNode | B5 | 0x3f81c8 | — |
| block_6 | BlockNode | B6 | 0x3f81d0 | — |
| block_7 | BlockNode | B7 | 0x3f81d8 | — |
| block_8 | BlockNode | B8 | 0x3f81d8 | — |
| block_9 | BlockNode | B9 | 0x3f81d8 | — |
| block_10 | BlockNode | B10 | 0x3f8098 | — |
| block_11 | BlockNode | B11 | 0x3f81e4 | — |
| block_12 | BlockNode | B12 | 0x3f81f4 | — |
| block_13 | BlockNode | B13 | 0x3f81fc | — |
| block_14 | BlockNode | B14 | 0x3f8204 | — |
| block_15 | BlockNode | B15 | 0x3f820c | — |
| block_16 | BlockNode | B16 | 0x3f820c | — |
| block_17 | BlockNode | B17 | 0x3f820c | — |
| block_18 | BlockNode | B18 | 0x3f809c | — |
| block_19 | BlockNode | B19 | 0x3f8218 | — |
| block_20 | BlockNode | B20 | 0x3f8228 | — |
| block_21 | BlockNode | B21 | 0x3f8230 | — |
| block_22 | BlockNode | B22 | 0x3f8238 | — |
| block_23 | BlockNode | B23 | 0x3f8240 | — |
| block_24 | BlockNode | B24 | 0x3f8240 | — |
| block_25 | BlockNode | B25 | 0x3f8240 | — |
| block_26 | BlockNode | B26 | 0x3f80a8 | — |
| block_27 | BlockNode | B27 | 0x3f80ac | — |
| block_28 | BlockNode | B28 | 0x3f80b4 | — |
| block_29 | BlockNode | B29 | 0x3f80b4 | — |
| block_30 | BlockNode | B30 | 0x3f80bc | — |
| block_31 | BlockNode | B31 | 0x3f80c0 | — |
| block_32 | BlockNode | B32 | 0x3f80c8 | — |
| block_33 | BlockNode | B33 | 0x3f80cc | — |
| block_34 | BlockNode | B34 | 0x3f80cc | — |
| block_35 | BlockNode | B35 | 0x3f80d8 | — |
| block_36 | BlockNode | B36 | 0x3f80e0 | — |
| block_37 | BlockNode | B37 | 0x3f80e4 | — |
| block_38 | BlockNode | B38 | 0x3f80e8 | — |
| block_39 | BlockNode | B39 | 0x3f80e8 | — |
| block_40 | BlockNode | B40 | 0x3f80f8 | — |
| block_41 | BlockNode | B41 | 0x3f8100 | — |
| block_42 | BlockNode | B42 | 0x3f8104 | — |
| block_43 | BlockNode | B43 | 0x3f8104 | — |
| block_44 | BlockNode | B44 | 0x3f8110 | — |
| block_45 | BlockNode | B45 | 0x3f8118 | — |
| block_46 | BlockNode | B46 | 0x3f811c | — |
| block_47 | BlockNode | B47 | 0x3f8120 | — |
| block_48 | BlockNode | B48 | 0x3f8120 | — |
| block_49 | BlockNode | B49 | 0x3f8130 | — |
| block_50 | BlockNode | B50 | 0x3f824c | — |
| block_51 | BlockNode | B51 | 0x3f8254 | — |
| block_52 | BlockNode | B52 | 0x3f8260 | — |
| block_53 | BlockNode | B53 | 0x3f826c | — |
| block_54 | BlockNode | B54 | 0x3f8270 | — |
| block_55 | BlockNode | B55 | 0x3f8270 | — |
| block_56 | BlockNode | B56 | 0x3f8278 | — |
| block_57 | BlockNode | B57 | 0x3f8280 | — |
| block_58 | BlockNode | B58 | 0x3f8280 | — |
| block_59 | BlockNode | B59 | 0x3f8288 | — |
| block_60 | BlockNode | B60 | 0x3f828c | — |
| block_61 | BlockNode | B61 | 0x3f8290 | — |
| block_62 | BlockNode | B62 | 0x3f8294 | — |
| block_63 | BlockNode | B63 | 0x3f8294 | — |
| block_64 | BlockNode | B64 | 0x3f829c | — |
| block_65 | BlockNode | B65 | 0x3f82ac | — |
| block_66 | BlockNode | B66 | 0x3f82b4 | — |
| block_67 | BlockNode | B67 | 0x3f82bc | — |
| block_68 | BlockNode | B68 | 0x3f82c4 | — |
| block_69 | BlockNode | B69 | 0x3f82c4 | — |
| block_70 | BlockNode | B70 | 0x3f82c4 | — |
| block_71 | BlockNode | B71 | 0x3f82ec | — |
| block_72 | BlockNode | B72 | 0x3f82f8 | — |
| block_73 | BlockNode | B73 | 0x3f82fc | — |
| block_74 | BlockNode | B74 | 0x3f82fc | — |
| block_75 | BlockNode | B75 | 0x3f8304 | — |
| block_76 | BlockNode | B76 | 0x3f830c | — |
| block_77 | BlockNode | B77 | 0x3f830c | — |
| block_78 | BlockNode | B78 | 0x3f8314 | — |
| block_79 | BlockNode | B79 | 0x3f8318 | — |
| block_80 | BlockNode | B80 | 0x3f831c | — |
| block_81 | BlockNode | B81 | 0x3f8320 | — |
| block_82 | BlockNode | B82 | 0x3f8320 | — |
| block_83 | BlockNode | B83 | 0x3f8138 | — |
| block_84 | BlockNode | B84 | 0x3f813c | — |
| block_85 | BlockNode | B85 | 0x3f813c | — |
| block_86 | BlockNode | B86 | 0x3f8144 | — |
| block_87 | BlockNode | B87 | 0x3f814c | — |
| block_88 | BlockNode | B88 | 0x3f814c | — |
| block_89 | BlockNode | B89 | 0x3f8154 | — |
| block_90 | BlockNode | B90 | 0x3f8158 | — |
| block_91 | BlockNode | B91 | 0x3f815c | — |
| block_92 | BlockNode | B92 | 0x3f8160 | — |
| block_93 | BlockNode | B93 | 0x3f8160 | — |
| block_94 | BlockNode | B94 | 0x3f8168 | — |
| block_95 | BlockNode | B95 | 0x3f8178 | — |
| block_96 | BlockNode | B96 | 0x3f8180 | — |
| block_97 | BlockNode | B97 | 0x3f8188 | — |
| block_98 | BlockNode | B98 | 0x3f82d0 | — |
| block_99 | BlockNode | B99 | 0x3f8190 | — |
| block_100 | BlockNode | B100 | 0x3f8190 | — |
| block_101 | BlockNode | B101 | 0x3f8190 | — |
| block_102 | BlockNode | B102 | 0x3f82d4 | — |
| stmt_0 | StmtNode | call | 0x3f8074 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f8074 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f807c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f807c | 3 |
| expr_7 | ExprNode | None (ram, 0x3f819c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f8080 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f8080 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f8088 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f808c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f808c | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x32, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f8094 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f8094 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f81b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f8098 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3f8098 | 12 |
| expr_25 | ExprNode | None (ram, 0x3f81e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f80a0 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2015, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3f80a4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3f8218, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f80a8 | 15 |
| expr_31 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x100000f4, 8), (const, 0x38, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f80a8 | 16 |
| expr_33 | ExprNode | (unique, 0x100000f4, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f80a8 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000fc, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3f80ac | 18 |
| expr_37 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f80ac | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f80b0 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f80b4 | 21 |
| expr_43 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x3f80b4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000104, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x3f80b4 | 23 |
| expr_47 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_48 | StmtNode | store | 0x3f80b4 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_50 | StmtNode | call | 0x3f80b4 | 25 |
| expr_51 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f80b4 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f80b4 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x58, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f80b4 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f80b4 | 29 |
| expr_59 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000104, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f80b8 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x3f80b8 | 31 |
| expr_63 | ExprNode | None (ram, 0x3f80ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f80bc | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x3f80bc | 33 |
| expr_67 | ExprNode | None (ram, 0x3f80f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f80c0 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x10000105, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f80c0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f80c0 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010d, 8) | — | — |
| stmt_74 | StmtNode | load | 0x3f80c8 | 37 |
| expr_75 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f80c8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f80cc | 39 |
| expr_79 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | call | 0x3f80cc | 40 |
| expr_81 | ExprNode | (unique, 0x10000115, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x3f80cc | 41 |
| expr_83 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_84 | StmtNode | store | 0x3f80cc | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | call | 0x3f80cc | 43 |
| expr_87 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f80cc | 44 |
| expr_89 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f80cc | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f80cc | 46 |
| expr_93 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f80cc | 47 |
| expr_95 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000115, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f80d0 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x3f80d0 | 49 |
| expr_99 | ExprNode | None (ram, 0x3f80c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f80d4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000ed, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x3f80d8 | 51 |
| expr_103 | ExprNode | None (ram, 0x3f80f8, 1), (unique, 0x100000ed, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f80d8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000ee, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f80d8 | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_108 | StmtNode | call | 0x3f80e0 | 54 |
| expr_109 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f80e0 | 55 |
| expr_111 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000ee, 1), (const, 0x80, 4) | — | — |
| stmt_112 | StmtNode | load | 0x3f80e4 | 56 |
| expr_113 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f80e4 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f80e8 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3f80e8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000116, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3f80e8 | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x3f80e8 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3f80e8 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f80e8 | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f80e8 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x87, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f80e8 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f80e8 | 66 |
| expr_133 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000116, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f80ec | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x3f80ec | 68 |
| expr_137 | ExprNode | None (ram, 0x3f80e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f80f8 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000117, 8), (const, 0x44, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f80f8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (unique, 0x100000ee, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f80f8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000117, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f80f8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011f, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3f8100 | 73 |
| expr_147 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f8100 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f8104 | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | call | 0x3f8104 | 76 |
| expr_153 | ExprNode | (unique, 0x10000127, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x3f8104 | 77 |
| expr_155 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_156 | StmtNode | store | 0x3f8104 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | call | 0x3f8104 | 79 |
| expr_159 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f8104 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f8104 | 81 |
| expr_163 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f8104 | 82 |
| expr_165 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f8104 | 83 |
| expr_167 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000127, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f8108 | 84 |
| expr_169 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x3f8108 | 85 |
| expr_171 | ExprNode | None (ram, 0x3f8100, 1), (unique, 0x31300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f810c | 86 |
| expr_173 | ExprNode | (unique, 0x100000ef, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3f8110 | 87 |
| expr_175 | ExprNode | None (ram, 0x3f8130, 1), (unique, 0x100000ef, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f8110 | 88 |
| expr_177 | ExprNode | (unique, 0x100000f0, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f8110 | 89 |
| expr_179 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_180 | StmtNode | call | 0x3f8118 | 90 |
| expr_181 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f8118 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000f0, 1), (const, 0xb8, 4) | — | — |
| stmt_184 | StmtNode | load | 0x3f811c | 92 |
| expr_185 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f811c | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f8120 | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | call | 0x3f8120 | 95 |
| expr_191 | ExprNode | (unique, 0x10000128, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x3f8120 | 96 |
| expr_193 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_194 | StmtNode | store | 0x3f8120 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | call | 0x3f8120 | 98 |
| expr_197 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f8120 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f8120 | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3f8120 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f8120 | 102 |
| expr_205 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000128, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f8124 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x3f8124 | 104 |
| expr_209 | ExprNode | None (ram, 0x3f811c, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f8130 | 105 |
| expr_211 | ExprNode | (unique, 0x10000131, 8) (unique, 0x10000129, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3f8130 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f8130 | 107 |
| expr_215 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f8130 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000131, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f8134 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3f8134 | 110 |
| expr_221 | ExprNode | None (ram, 0x3f824c, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3f8138 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000f0, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f813c | 112 |
| expr_225 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | call | 0x3f813c | 113 |
| expr_227 | ExprNode | (unique, 0x10000190, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x3f813c | 114 |
| expr_229 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_230 | StmtNode | store | 0x3f813c | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x3f813c | 116 |
| expr_233 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f813c | 117 |
| expr_235 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f813c | 118 |
| expr_237 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f813c | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f813c | 120 |
| expr_241 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000190, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3f8140 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x3f8140 | 122 |
| expr_245 | ExprNode | None (ram, 0x3f8138, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | load | 0x3f8144 | 123 |
| expr_247 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f8144 | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f8148 | 125 |
| expr_251 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3f8148 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f814c | 127 |
| expr_255 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_256 | StmtNode | call | 0x3f814c | 128 |
| expr_257 | ExprNode | (unique, 0x10000191, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x3f814c | 129 |
| expr_259 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_260 | StmtNode | store | 0x3f814c | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | — | — |
| stmt_262 | StmtNode | call | 0x3f814c | 131 |
| expr_263 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3f814c | 132 |
| expr_265 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3f814c | 133 |
| expr_267 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3f814c | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f814c | 135 |
| expr_271 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000191, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3f8150 | 136 |
| expr_273 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x3f8150 | 137 |
| expr_275 | ExprNode | None (ram, 0x3f8144, 1), (unique, 0x31300, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x3f8154 | 138 |
| expr_277 | ExprNode | None (ram, 0x3f8168, 1), (register, 0x108, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3f8158 | 139 |
| expr_279 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x3c, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3f8158 | 140 |
| expr_281 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f8158 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019a, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3f815c | 142 |
| expr_285 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3f8160 | 143 |
| expr_287 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_288 | StmtNode | call | 0x3f8160 | 144 |
| expr_289 | ExprNode | (unique, 0x100001a2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x3f8160 | 145 |
| expr_291 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_292 | StmtNode | store | 0x3f8160 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | call | 0x3f8160 | 147 |
| expr_295 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3f8160 | 148 |
| expr_297 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f8160 | 149 |
| expr_299 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3f8160 | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f8160 | 151 |
| expr_303 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a2, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3f8164 | 152 |
| expr_305 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_306 | StmtNode | branch | 0x3f8164 | 153 |
| expr_307 | ExprNode | None (ram, 0x3f815c, 1), (unique, 0x31300, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3f8168 | 154 |
| expr_309 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3f8174 | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x3f8174 | 156 |
| expr_313 | ExprNode | None (ram, 0x3f8180, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | call | 0x3f817c | 157 |
| expr_315 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3f817c | 158 |
| expr_317 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x119, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3f8180 | 159 |
| expr_319 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3f8180 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3f8188 | 161 |
| expr_323 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3f8188 | 162 |
| expr_325 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f818c | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3f818c | 164 |
| expr_329 | ExprNode | None (ram, 0x3f82d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3f8190 | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | call | 0x3f8190 | 166 |
| expr_333 | ExprNode | (unique, 0x100001a3, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x3f8190 | 167 |
| expr_335 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_336 | StmtNode | store | 0x3f8190 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | — | — |
| stmt_338 | StmtNode | call | 0x3f8190 | 169 |
| expr_339 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3f8190 | 170 |
| expr_341 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3f8190 | 171 |
| expr_343 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x12a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3f8190 | 172 |
| expr_345 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3f8190 | 173 |
| expr_347 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001a3, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f8194 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x3f8194 | 175 |
| expr_351 | ExprNode | None (ram, 0x3f8188, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | return | 0x3f81ac | 176 |
| expr_353 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3f81ac | 177 |
| expr_355 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3f81bc | 178 |
| expr_357 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x3f81bc | 179 |
| expr_359 | ExprNode | None (ram, 0x3f81c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_360 | StmtNode | call | 0x3f81c4 | 180 |
| expr_361 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3f81c4 | 181 |
| expr_363 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x25d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3f81c8 | 182 |
| expr_365 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3f81c8 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3f81d0 | 184 |
| expr_369 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3f81d0 | 185 |
| expr_371 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3f81d4 | 186 |
| expr_373 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x3f81d4 | 187 |
| expr_375 | ExprNode | None (ram, 0x3f82d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3f81d8 | 188 |
| expr_377 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_378 | StmtNode | call | 0x3f81d8 | 189 |
| expr_379 | ExprNode | (unique, 0x100000f1, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x3f81d8 | 190 |
| expr_381 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_382 | StmtNode | store | 0x3f81d8 | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_384 | StmtNode | call | 0x3f81d8 | 192 |
| expr_385 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3f81d8 | 193 |
| expr_387 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3f81d8 | 194 |
| expr_389 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x26e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3f81d8 | 195 |
| expr_391 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x3f81d8 | 196 |
| expr_393 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000f1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3f81dc | 197 |
| expr_395 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f8074 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f8074 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x23, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x23, 4) | inferred |
| 2 | 0x3f807c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f807c | if ((unique, 0x31600, 1)) goto (ram, 0x3f819c, 1) |  | (ram, 0x3f819c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f8080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f8080 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f8088 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f808c | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f808c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x32, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x32, 4) | inferred |
| 9 | 0x3f8094 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f8094 | if ((unique, 0x31600, 1)) goto (ram, 0x3f81b0, 1) |  | (ram, 0x3f81b0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f8098 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3f8098 | if ((unique, 0x31600, 1)) goto (ram, 0x3f81e4, 1) |  | (ram, 0x3f81e4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3f80a0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2015, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2015, 4) | inferred |
| 14 | 0x3f80a4 | if ((register, 0x108, 1)) goto (ram, 0x3f8218, 1) |  | (ram, 0x3f8218, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3f80a8 | (unique, 0x100000fc, 8) = (unique, 0x100000f4, 8) + (const, 0x38, 8) | (unique, 0x100000fc, 8) | (unique, 0x100000f4, 8), (const, 0x38, 8) | exact |
| 16 | 0x3f80a8 | (unique, 0x100000f4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f4, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x3f80a8 | (unique, 0x23700, 8) = cast((unique, 0x100000fc, 8)) | (unique, 0x23700, 8) | (unique, 0x100000fc, 8) | inferred |
| 18 | 0x3f80ac | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 19 | 0x3f80ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 20 | 0x3f80b0 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 21 | 0x3f80b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 22 | 0x3f80b4 | (unique, 0x10000104, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000104, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 23 | 0x3f80b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 24 | 0x3f80b4 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 25 | 0x3f80b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 26 | 0x3f80b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 27 | 0x3f80b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x58, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x58, 4) | inferred |
| 28 | 0x3f80b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x3f80b4 | (unique, 0x72200, 1) = cast((unique, 0x10000104, 1)) | (unique, 0x72200, 1) | (unique, 0x10000104, 1) | inferred |
| 30 | 0x3f80b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 31 | 0x3f80b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f80ac, 1) |  | (ram, 0x3f80ac, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x3f80bc | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 33 | 0x3f80bc | if ((unique, 0x31300, 1)) goto (ram, 0x3f80f8, 1) |  | (ram, 0x3f80f8, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x3f80c0 | (unique, 0x1000010d, 8) = (unique, 0x10000105, 8) + (const, 0x3c, 8) | (unique, 0x1000010d, 8) | (unique, 0x10000105, 8), (const, 0x3c, 8) | exact |
| 35 | 0x3f80c0 | (unique, 0x10000105, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x3f80c0 | (unique, 0x23700, 8) = cast((unique, 0x1000010d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010d, 8) | inferred |
| 37 | 0x3f80c8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 38 | 0x3f80c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x3f80cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 40 | 0x3f80cc | (unique, 0x10000115, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000115, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 41 | 0x3f80cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 42 | 0x3f80cc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 43 | 0x3f80cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 44 | 0x3f80cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 45 | 0x3f80cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6d, 4) | inferred |
| 46 | 0x3f80cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 47 | 0x3f80cc | (unique, 0x72200, 1) = cast((unique, 0x10000115, 1)) | (unique, 0x72200, 1) | (unique, 0x10000115, 1) | inferred |
| 48 | 0x3f80d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 49 | 0x3f80d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f80c8, 1) |  | (ram, 0x3f80c8, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x3f80d4 | (unique, 0x100000ed, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000ed, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 51 | 0x3f80d8 | if ((unique, 0x100000ed, 1)) goto (ram, 0x3f80f8, 1) |  | (ram, 0x3f80f8, 1), (unique, 0x100000ed, 1) | inferred |
| 52 | 0x3f80d8 | (unique, 0x100000ee, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000ee, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x3f80d8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 54 | 0x3f80e0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 55 | 0x3f80e0 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000ee, 1), (const, 0x80, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000ee, 1), (const, 0x80, 4) | inferred |
| 56 | 0x3f80e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 57 | 0x3f80e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3f80e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x3f80e8 | (unique, 0x10000116, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000116, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x3f80e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x3f80e8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 62 | 0x3f80e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x3f80e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x3f80e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x87, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x87, 4) | inferred |
| 65 | 0x3f80e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x3f80e8 | (unique, 0x72200, 1) = cast((unique, 0x10000116, 1)) | (unique, 0x72200, 1) | (unique, 0x10000116, 1) | inferred |
| 67 | 0x3f80ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 68 | 0x3f80ec | if ((unique, 0x31300, 1)) goto (ram, 0x3f80e4, 1) |  | (ram, 0x3f80e4, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x3f80f8 | (unique, 0x1000011f, 8) = (unique, 0x10000117, 8) + (const, 0x44, 8) | (unique, 0x1000011f, 8) | (unique, 0x10000117, 8), (const, 0x44, 8) | exact |
| 70 | 0x3f80f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x100000ee, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x100000ee, 1) | inferred |
| 71 | 0x3f80f8 | (unique, 0x10000117, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000117, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3f80f8 | (unique, 0x23700, 8) = cast((unique, 0x1000011f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011f, 8) | inferred |
| 73 | 0x3f8100 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 74 | 0x3f8100 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 75 | 0x3f8104 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x3f8104 | (unique, 0x10000127, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000127, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 77 | 0x3f8104 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 78 | 0x3f8104 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 79 | 0x3f8104 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 80 | 0x3f8104 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 81 | 0x3f8104 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa5, 4) | inferred |
| 82 | 0x3f8104 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 83 | 0x3f8104 | (unique, 0x72200, 1) = cast((unique, 0x10000127, 1)) | (unique, 0x72200, 1) | (unique, 0x10000127, 1) | inferred |
| 84 | 0x3f8108 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 85 | 0x3f8108 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8100, 1) |  | (ram, 0x3f8100, 1), (unique, 0x31300, 1) | inferred |
| 86 | 0x3f810c | (unique, 0x100000ef, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000ef, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 87 | 0x3f8110 | if ((unique, 0x100000ef, 1)) goto (ram, 0x3f8130, 1) |  | (ram, 0x3f8130, 1), (unique, 0x100000ef, 1) | inferred |
| 88 | 0x3f8110 | (unique, 0x100000f0, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000f0, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x3f8110 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 90 | 0x3f8118 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 91 | 0x3f8118 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000f0, 1), (const, 0xb8, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000f0, 1), (const, 0xb8, 4) | inferred |
| 92 | 0x3f811c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 93 | 0x3f811c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 94 | 0x3f8120 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 95 | 0x3f8120 | (unique, 0x10000128, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000128, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 96 | 0x3f8120 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 97 | 0x3f8120 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 98 | 0x3f8120 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 99 | 0x3f8120 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 100 | 0x3f8120 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbf, 4) | inferred |
| 101 | 0x3f8120 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 102 | 0x3f8120 | (unique, 0x72200, 1) = cast((unique, 0x10000128, 1)) | (unique, 0x72200, 1) | (unique, 0x10000128, 1) | inferred |
| 103 | 0x3f8124 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 104 | 0x3f8124 | if ((unique, 0x31300, 1)) goto (ram, 0x3f811c, 1) |  | (ram, 0x3f811c, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x3f8130 | (unique, 0x10000131, 8) = (unique, 0x10000129, 8) + (const, 0x30, 8) | (unique, 0x10000131, 8) | (unique, 0x10000129, 8), (const, 0x30, 8) | exact |
| 106 | 0x3f8130 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 107 | 0x3f8130 | (unique, 0x10000129, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x3f8130 | (unique, 0xc000, 8) = cast((unique, 0x10000131, 8)) | (unique, 0xc000, 8) | (unique, 0x10000131, 8) | inferred |
| 109 | 0x3f8134 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x3f8134 | if ((unique, 0x31500, 1)) goto (ram, 0x3f824c, 1) |  | (ram, 0x3f824c, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x3f8138 | (ram, 0x9b45fd, 1) = phi((unique, 0x100000f0, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100000f0, 1), (ram, 0x9b45fd, 1) | inferred |
| 112 | 0x3f813c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x3f813c | (unique, 0x10000190, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000190, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 114 | 0x3f813c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 115 | 0x3f813c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 116 | 0x3f813c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 117 | 0x3f813c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 118 | 0x3f813c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdd, 4) | inferred |
| 119 | 0x3f813c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 120 | 0x3f813c | (unique, 0x72200, 1) = cast((unique, 0x10000190, 1)) | (unique, 0x72200, 1) | (unique, 0x10000190, 1) | inferred |
| 121 | 0x3f8140 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 122 | 0x3f8140 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8138, 1) |  | (ram, 0x3f8138, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x3f8144 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 124 | 0x3f8144 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 125 | 0x3f8148 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 126 | 0x3f8148 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 127 | 0x3f814c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 128 | 0x3f814c | (unique, 0x10000191, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000191, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 129 | 0x3f814c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 130 | 0x3f814c | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 131 | 0x3f814c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 132 | 0x3f814c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 133 | 0x3f814c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf3, 4) | inferred |
| 134 | 0x3f814c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 135 | 0x3f814c | (unique, 0x72200, 1) = cast((unique, 0x10000191, 1)) | (unique, 0x72200, 1) | (unique, 0x10000191, 1) | inferred |
| 136 | 0x3f8150 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 137 | 0x3f8150 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8144, 1) |  | (ram, 0x3f8144, 1), (unique, 0x31300, 1) | inferred |
| 138 | 0x3f8154 | if ((register, 0x108, 1)) goto (ram, 0x3f8168, 1) |  | (ram, 0x3f8168, 1), (register, 0x108, 1) | inferred |
| 139 | 0x3f8158 | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0x3c, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x3c, 8) | exact |
| 140 | 0x3f8158 | (unique, 0x10000192, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8) | inferred |
| 141 | 0x3f8158 | (unique, 0x23700, 8) = cast((unique, 0x1000019a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019a, 8) | inferred |
| 142 | 0x3f815c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 143 | 0x3f8160 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 144 | 0x3f8160 | (unique, 0x100001a2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001a2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 145 | 0x3f8160 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 146 | 0x3f8160 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 147 | 0x3f8160 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 148 | 0x3f8160 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 149 | 0x3f8160 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10a, 4) | inferred |
| 150 | 0x3f8160 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 151 | 0x3f8160 | (unique, 0x72200, 1) = cast((unique, 0x100001a2, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a2, 1) | inferred |
| 152 | 0x3f8164 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 153 | 0x3f8164 | if ((unique, 0x31300, 1)) goto (ram, 0x3f815c, 1) |  | (ram, 0x3f815c, 1), (unique, 0x31300, 1) | inferred |
| 154 | 0x3f8168 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 155 | 0x3f8174 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 156 | 0x3f8174 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8180, 1) |  | (ram, 0x3f8180, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x3f817c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 158 | 0x3f817c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x119, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x119, 4) | inferred |
| 159 | 0x3f8180 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 160 | 0x3f8180 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 161 | 0x3f8188 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 162 | 0x3f8188 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 163 | 0x3f818c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 164 | 0x3f818c | if ((unique, 0x31300, 1)) goto (ram, 0x3f82d0, 1) |  | (ram, 0x3f82d0, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x3f8190 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 166 | 0x3f8190 | (unique, 0x100001a3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001a3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 167 | 0x3f8190 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 168 | 0x3f8190 | *((unique, 0x23700, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | exact |
| 169 | 0x3f8190 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 170 | 0x3f8190 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 171 | 0x3f8190 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x12a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x12a, 4) | inferred |
| 172 | 0x3f8190 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 173 | 0x3f8190 | (unique, 0x72200, 1) = cast((unique, 0x100001a3, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a3, 1) | inferred |
| 174 | 0x3f8194 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 175 | 0x3f8194 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8188, 1) |  | (ram, 0x3f8188, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x3f81ac | return  |  | (const, 0x0, 8) | inferred |
| 177 | 0x3f81ac | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 178 | 0x3f81bc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 179 | 0x3f81bc | if ((unique, 0x31500, 1)) goto (ram, 0x3f81c8, 1) |  | (ram, 0x3f81c8, 1), (unique, 0x31500, 1) | inferred |
| 180 | 0x3f81c4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 181 | 0x3f81c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25d, 4) | inferred |
| 182 | 0x3f81c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 183 | 0x3f81c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 184 | 0x3f81d0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 185 | 0x3f81d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 186 | 0x3f81d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 187 | 0x3f81d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f82d0, 1) |  | (ram, 0x3f82d0, 1), (unique, 0x31300, 1) | inferred |
| 188 | 0x3f81d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 189 | 0x3f81d8 | (unique, 0x100000f1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000f1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 190 | 0x3f81d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 191 | 0x3f81d8 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 192 | 0x3f81d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 193 | 0x3f81d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 194 | 0x3f81d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26e, 4) | inferred |
| 195 | 0x3f81d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 196 | 0x3f81d8 | (unique, 0x72200, 1) = cast((unique, 0x100000f1, 1)) | (unique, 0x72200, 1) | (unique, 0x100000f1, 1) | inferred |
| 197 | 0x3f81dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 198 | 0x3f81dc | if ((unique, 0x31300, 1)) goto (ram, 0x3f81d0, 1) |  | (ram, 0x3f81d0, 1), (unique, 0x31300, 1) | inferred |
| 199 | 0x3f81f0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 200 | 0x3f81f0 | if ((unique, 0x31500, 1)) goto (ram, 0x3f81fc, 1) |  | (ram, 0x3f81fc, 1), (unique, 0x31500, 1) | inferred |
| 201 | 0x3f81f8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 202 | 0x3f81f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x23c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x23c, 4) | inferred |
| 203 | 0x3f81fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 204 | 0x3f81fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 205 | 0x3f8204 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 206 | 0x3f8204 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 207 | 0x3f8208 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 208 | 0x3f8208 | if ((unique, 0x31300, 1)) goto (ram, 0x3f82d0, 1) |  | (ram, 0x3f82d0, 1), (unique, 0x31300, 1) | inferred |
| 209 | 0x3f820c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 210 | 0x3f820c | (unique, 0x100000f2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000f2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 211 | 0x3f820c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 212 | 0x3f820c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 213 | 0x3f820c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 214 | 0x3f820c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 215 | 0x3f820c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x24d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x24d, 4) | inferred |
| 216 | 0x3f820c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 217 | 0x3f820c | (unique, 0x72200, 1) = cast((unique, 0x100000f2, 1)) | (unique, 0x72200, 1) | (unique, 0x100000f2, 1) | inferred |
| 218 | 0x3f8210 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 219 | 0x3f8210 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8204, 1) |  | (ram, 0x3f8204, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x3f8224 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 221 | 0x3f8224 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8230, 1) |  | (ram, 0x3f8230, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x3f822c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 223 | 0x3f822c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21b, 4) | inferred |
| 224 | 0x3f8230 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 225 | 0x3f8230 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 226 | 0x3f8238 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 227 | 0x3f8238 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 228 | 0x3f823c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 229 | 0x3f823c | if ((unique, 0x31300, 1)) goto (ram, 0x3f82d0, 1) |  | (ram, 0x3f82d0, 1), (unique, 0x31300, 1) | inferred |
| 230 | 0x3f8240 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 231 | 0x3f8240 | (unique, 0x100000f3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000f3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 232 | 0x3f8240 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 233 | 0x3f8240 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 234 | 0x3f8240 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 235 | 0x3f8240 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 236 | 0x3f8240 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22c, 4) | inferred |
| 237 | 0x3f8240 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 238 | 0x3f8240 | (unique, 0x72200, 1) = cast((unique, 0x100000f3, 1)) | (unique, 0x72200, 1) | (unique, 0x100000f3, 1) | inferred |
| 239 | 0x3f8244 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 240 | 0x3f8244 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8238, 1) |  | (ram, 0x3f8238, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x3f824c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 242 | 0x3f8250 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 243 | 0x3f8250 | if ((unique, 0x30c00, 1)) goto (ram, 0x3f826c, 1) |  | (ram, 0x3f826c, 1), (unique, 0x30c00, 1) | inferred |
| 244 | 0x3f8254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x3f8254 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 246 | 0x3f825c | (unique, 0x2200, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 247 | 0x3f825c | if ((unique, 0x2200, 1)) goto (ram, 0x3f826c, 1) |  | (ram, 0x3f826c, 1), (unique, 0x2200, 1) | inferred |
| 248 | 0x3f8260 | (unique, 0x10000141, 8) = (unique, 0x10000139, 8) + (const, 0x10, 8) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x10, 8) | exact |
| 249 | 0x3f8260 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x3f8260 | (unique, 0x10000139, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x3f8260 | (unique, 0xc000, 8) = cast((unique, 0x10000141, 8)) | (unique, 0xc000, 8) | (unique, 0x10000141, 8) | inferred |
| 252 | 0x3f8268 | (unique, 0x2b00, 1) = int_sless((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 253 | 0x3f8268 | if ((unique, 0x2b00, 1)) goto (ram, 0x3f82ec, 1) |  | (ram, 0x3f82ec, 1), (unique, 0x2b00, 1) | inferred |
| 254 | 0x3f826c | (ram, 0x9b45fd, 1) = phi((unique, 0x100000f0, 1), (unique, 0x100000f0, 1), (unique, 0x100000f0, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100000f0, 1), (unique, 0x100000f0, 1), (unique, 0x100000... | inferred |
| 255 | 0x3f8270 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 256 | 0x3f8270 | (unique, 0x10000149, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000149, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 257 | 0x3f8270 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 258 | 0x3f8270 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 259 | 0x3f8270 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 260 | 0x3f8270 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 261 | 0x3f8270 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17b, 4) | inferred |
| 262 | 0x3f8270 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 263 | 0x3f8270 | (unique, 0x72200, 1) = cast((unique, 0x10000149, 1)) | (unique, 0x72200, 1) | (unique, 0x10000149, 1) | inferred |
| 264 | 0x3f8274 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 265 | 0x3f8274 | if ((unique, 0x31300, 1)) goto (ram, 0x3f826c, 1) |  | (ram, 0x3f826c, 1), (unique, 0x31300, 1) | inferred |
| 266 | 0x3f8278 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 267 | 0x3f8278 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 268 | 0x3f827c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 269 | 0x3f827c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 270 | 0x3f8280 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 271 | 0x3f8280 | (unique, 0x1000014a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000014a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 272 | 0x3f8280 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 273 | 0x3f8280 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 274 | 0x3f8280 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 275 | 0x3f8280 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 276 | 0x3f8280 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x191, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x191, 4) | inferred |
| 277 | 0x3f8280 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 278 | 0x3f8280 | (unique, 0x72200, 1) = cast((unique, 0x1000014a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000014a, 1) | inferred |
| 279 | 0x3f8284 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 280 | 0x3f8284 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8278, 1) |  | (ram, 0x3f8278, 1), (unique, 0x31300, 1) | inferred |
| 281 | 0x3f8288 | if ((register, 0x108, 1)) goto (ram, 0x3f829c, 1) |  | (ram, 0x3f829c, 1), (register, 0x108, 1) | inferred |
| 282 | 0x3f828c | (unique, 0x10000153, 8) = (unique, 0x1000014b, 8) + (const, 0x3c, 8) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x3c, 8) | exact |
| 283 | 0x3f828c | (unique, 0x1000014b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8) | inferred |
| 284 | 0x3f828c | (unique, 0x23700, 8) = cast((unique, 0x10000153, 8)) | (unique, 0x23700, 8) | (unique, 0x10000153, 8) | inferred |
| 285 | 0x3f8290 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 286 | 0x3f8294 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 287 | 0x3f8294 | (unique, 0x1000015b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000015b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 288 | 0x3f8294 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 289 | 0x3f8294 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 290 | 0x3f8294 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 291 | 0x3f8294 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 292 | 0x3f8294 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a8, 4) | inferred |
| 293 | 0x3f8294 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 294 | 0x3f8294 | (unique, 0x72200, 1) = cast((unique, 0x1000015b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000015b, 1) | inferred |
| 295 | 0x3f8298 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 296 | 0x3f8298 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8290, 1) |  | (ram, 0x3f8290, 1), (unique, 0x31300, 1) | inferred |
| 297 | 0x3f829c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 298 | 0x3f82a8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 299 | 0x3f82a8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f82b4, 1) |  | (ram, 0x3f82b4, 1), (unique, 0x31500, 1) | inferred |
| 300 | 0x3f82b0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 301 | 0x3f82b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b7, 4) | inferred |
| 302 | 0x3f82b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 303 | 0x3f82b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 304 | 0x3f82bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 305 | 0x3f82bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 306 | 0x3f82c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 307 | 0x3f82c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f82d0, 1) |  | (ram, 0x3f82d0, 1), (unique, 0x31300, 1) | inferred |
| 308 | 0x3f82c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 309 | 0x3f82c4 | (unique, 0x1000015c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000015c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 310 | 0x3f82c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 311 | 0x3f82c4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 312 | 0x3f82c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 313 | 0x3f82c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 314 | 0x3f82c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c8, 4) | inferred |
| 315 | 0x3f82c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 316 | 0x3f82c4 | (unique, 0x72200, 1) = cast((unique, 0x1000015c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000015c, 1) | inferred |
| 317 | 0x3f82c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 318 | 0x3f82c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f82bc, 1) |  | (ram, 0x3f82bc, 1), (unique, 0x31300, 1) | inferred |
| 319 | 0x3f82d0 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 320 | 0x3f82d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 321 | 0x3f82d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 322 | 0x3f82e8 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 323 | 0x3f82e8 | return  |  | (const, 0x0, 8) | inferred |
| 324 | 0x3f82e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14a, 4) | inferred |
| 325 | 0x3f82e8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 326 | 0x3f82ec | (unique, 0x10000165, 8) = (unique, 0x1000015d, 8) + (const, 0x28, 8) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x28, 8) | exact |
| 327 | 0x3f82ec | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 328 | 0x3f82ec | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000f0, 1), (const, 0x1cf, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000f0, 1), (const, 0x1cf, 4) | inferred |
| 329 | 0x3f82ec | (unique, 0x1000015d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8) | inferred |
| 330 | 0x3f82ec | (unique, 0xc000, 8) = cast((unique, 0x10000165, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8) | inferred |
| 331 | 0x3f82f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x3f82f0 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 333 | 0x3f82f4 | (unique, 0x10000175, 8) = (unique, 0x1000016d, 8) + (const, 0x2c, 8) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x2c, 8) | exact |
| 334 | 0x3f82f4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 335 | 0x3f82f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d4, 4) | inferred |
| 336 | 0x3f82f4 | (unique, 0x1000016d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8) | inferred |
| 337 | 0x3f82f4 | (unique, 0xc000, 8) = cast((unique, 0x10000175, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8) | inferred |
| 338 | 0x3f82f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 339 | 0x3f82fc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 340 | 0x3f82fc | (unique, 0x1000017d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000017d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 341 | 0x3f82fc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 342 | 0x3f82fc | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 343 | 0x3f82fc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 344 | 0x3f82fc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 345 | 0x3f82fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1de, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1de, 4) | inferred |
| 346 | 0x3f82fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 347 | 0x3f82fc | (unique, 0x72200, 1) = cast((unique, 0x1000017d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000017d, 1) | inferred |
| 348 | 0x3f8300 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 349 | 0x3f8300 | if ((unique, 0x31300, 1)) goto (ram, 0x3f82f8, 1) |  | (ram, 0x3f82f8, 1), (unique, 0x31300, 1) | inferred |
| 350 | 0x3f8304 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 351 | 0x3f8304 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 352 | 0x3f8308 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 353 | 0x3f8308 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 354 | 0x3f830c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 355 | 0x3f830c | (unique, 0x1000017e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000017e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 356 | 0x3f830c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 357 | 0x3f830c | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 358 | 0x3f830c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 359 | 0x3f830c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 360 | 0x3f830c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f4, 4) | inferred |
| 361 | 0x3f830c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 362 | 0x3f830c | (unique, 0x72200, 1) = cast((unique, 0x1000017e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000017e, 1) | inferred |
| 363 | 0x3f8310 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 364 | 0x3f8310 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8304, 1) |  | (ram, 0x3f8304, 1), (unique, 0x31300, 1) | inferred |
| 365 | 0x3f8314 | if ((register, 0x108, 1)) goto (ram, 0x3f82d4, 1) |  | (ram, 0x3f82d4, 1), (register, 0x108, 1) | inferred |
| 366 | 0x3f8318 | (unique, 0x10000187, 8) = (unique, 0x1000017f, 8) + (const, 0x3c, 8) | (unique, 0x10000187, 8) | (unique, 0x1000017f, 8), (const, 0x3c, 8) | exact |
| 367 | 0x3f8318 | (unique, 0x1000017f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8) | inferred |
| 368 | 0x3f8318 | (unique, 0x23700, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x23700, 8) | (unique, 0x10000187, 8) | inferred |
| 369 | 0x3f831c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 370 | 0x3f8320 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 371 | 0x3f8320 | (unique, 0x1000018f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000018f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 372 | 0x3f8320 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 373 | 0x3f8320 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 374 | 0x3f8320 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 375 | 0x3f8320 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 376 | 0x3f8320 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20b, 4) | inferred |
| 377 | 0x3f8320 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 378 | 0x3f8320 | (unique, 0x72200, 1) = cast((unique, 0x1000018f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000018f, 1) | inferred |
| 379 | 0x3f8324 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 380 | 0x3f8324 | if ((unique, 0x31300, 1)) goto (ram, 0x3f831c, 1) |  | (ram, 0x3f831c, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 103 | **Edges:** 163

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8054\n0x3f807c"]
    BB1["Block 1\n0x3f819c\n0x3f81ac"]
    BB2["Block 2\n0x3f8080\n0x3f8094"]
    BB3["Block 3\n0x3f81b0\n0x3f81bc"]
    BB4["Block 4\n0x3f81c0\n0x3f81c4"]
    BB5["Block 5\n0x3f81c8\n0x3f81cc"]
    BB6["Block 6\n0x3f81d0\n0x3f81d4"]
    BB7["Block 7\n0x3f81d8\n0x3f81d8"]
    BB8["Block 8\n0x3f81d8\n0x3f81d8"]
    BB9["Block 9\n0x3f81d8\n0x3f81dc"]
    BB10["Block 10\n0x3f8098\n0x3f8098"]
    BB11["Block 11\n0x3f81e4\n0x3f81f0"]
    BB12["Block 12\n0x3f81f4\n0x3f81f8"]
    BB13["Block 13\n0x3f81fc\n0x3f8200"]
    BB14["Block 14\n0x3f8204\n0x3f8208"]
    BB15["Block 15\n0x3f820c\n0x3f820c"]
    BB16["Block 16\n0x3f820c\n0x3f820c"]
    BB17["Block 17\n0x3f820c\n0x3f8210"]
    BB18["Block 18\n0x3f809c\n0x3f80a4"]
    BB19["Block 19\n0x3f8218\n0x3f8224"]
    BB20["Block 20\n0x3f8228\n0x3f822c"]
    BB21["Block 21\n0x3f8230\n0x3f8234"]
    BB22["Block 22\n0x3f8238\n0x3f823c"]
    BB23["Block 23\n0x3f8240\n0x3f8240"]
    BB24["Block 24\n0x3f8240\n0x3f8240"]
    BB25["Block 25\n0x3f8240\n0x3f8244"]
    BB26["Block 26\n0x3f80a8\n0x3f80a8"]
    BB27["Block 27\n0x3f80ac\n0x3f80b4"]
    BB28["Block 28\n0x3f80b4\n0x3f80b4"]
    BB29["Block 29\n0x3f80b4\n0x3f80b8"]
    BB30["Block 30\n0x3f80bc\n0x3f80bc"]
    BB31["Block 31\n0x3f80c0\n0x3f80c4"]
    BB32["Block 32\n0x3f80c8\n0x3f80cc"]
    BB33["Block 33\n0x3f80cc\n0x3f80cc"]
    BB34["Block 34\n0x3f80cc\n0x3f80d0"]
    BB35["Block 35\n0x3f80d8\n0x3f80d8"]
    BB36["Block 36\n0x3f80e0\n0x3f80e0"]
    BB37["Block 37\n0x3f80e4\n0x3f80e8"]
    BB38["Block 38\n0x3f80e8\n0x3f80e8"]
    BB39["Block 39\n0x3f80e8\n0x3f80ec"]
    BB40["Block 40\n0x3f80f8\n0x3f80fc"]
    BB41["Block 41\n0x3f8100\n0x3f8104"]
    BB42["Block 42\n0x3f8104\n0x3f8104"]
    BB43["Block 43\n0x3f8104\n0x3f8108"]
    BB44["Block 44\n0x3f8110\n0x3f8110"]
    BB45["Block 45\n0x3f8118\n0x3f8118"]
    BB46["Block 46\n0x3f811c\n0x3f8120"]
    BB47["Block 47\n0x3f8120\n0x3f8120"]
    BB48["Block 48\n0x3f8120\n0x3f8124"]
    BB49["Block 49\n0x3f8130\n0x3f8134"]
    BB50["Block 50\n0x3f824c\n0x3f8250"]
    BB51["Block 51\n0x3f8254\n0x3f825c"]
    BB52["Block 52\n0x3f8260\n0x3f8268"]
    BB53["Block 53\n0x3f826c\n0x3f8270"]
    BB54["Block 54\n0x3f8270\n0x3f8270"]
    BB55["Block 55\n0x3f8270\n0x3f8274"]
    BB56["Block 56\n0x3f8278\n0x3f8280"]
    BB57["Block 57\n0x3f8280\n0x3f8280"]
    BB58["Block 58\n0x3f8280\n0x3f8284"]
    BB59["Block 59\n0x3f8288\n0x3f8288"]
    BB60["Block 60\n0x3f828c\n0x3f828c"]
    BB61["Block 61\n0x3f8290\n0x3f8294"]
    BB62["Block 62\n0x3f8294\n0x3f8294"]
    BB63["Block 63\n0x3f8294\n0x3f8298"]
    BB64["Block 64\n0x3f829c\n0x3f82a8"]
    BB65["Block 65\n0x3f82ac\n0x3f82b0"]
    BB66["Block 66\n0x3f82b4\n0x3f82b8"]
    BB67["Block 67\n0x3f82bc\n0x3f82c0"]
    BB68["Block 68\n0x3f82c4\n0x3f82c4"]
    BB69["Block 69\n0x3f82c4\n0x3f82c4"]
    BB70["Block 70\n0x3f82c4\n0x3f82c8"]
    BB71["Block 71\n0x3f82ec\n0x3f82f4"]
    BB72["Block 72\n0x3f82f8\n0x3f82fc"]
    BB73["Block 73\n0x3f82fc\n0x3f82fc"]
    BB74["Block 74\n0x3f82fc\n0x3f8300"]
    BB75["Block 75\n0x3f8304\n0x3f830c"]
    BB76["Block 76\n0x3f830c\n0x3f830c"]
    BB77["Block 77\n0x3f830c\n0x3f8310"]
    BB78["Block 78\n0x3f8314\n0x3f8314"]
    BB79["Block 79\n0x3f8318\n0x3f8318"]
    BB80["Block 80\n0x3f831c\n0x3f8320"]
    BB81["Block 81\n0x3f8320\n0x3f8320"]
    BB82["Block 82\n0x3f8320\n0x3f8324"]
    BB83["Block 83\n0x3f8138\n0x3f813c"]
    BB84["Block 84\n0x3f813c\n0x3f813c"]
    BB85["Block 85\n0x3f813c\n0x3f8140"]
    BB86["Block 86\n0x3f8144\n0x3f814c"]
    BB87["Block 87\n0x3f814c\n0x3f814c"]
    BB88["Block 88\n0x3f814c\n0x3f8150"]
    BB89["Block 89\n0x3f8154\n0x3f8154"]
    BB90["Block 90\n0x3f8158\n0x3f8158"]
    BB91["Block 91\n0x3f815c\n0x3f8160"]
    BB92["Block 92\n0x3f8160\n0x3f8160"]
    BB93["Block 93\n0x3f8160\n0x3f8164"]
    BB94["Block 94\n0x3f8168\n0x3f8174"]
    BB95["Block 95\n0x3f8178\n0x3f817c"]
    BB96["Block 96\n0x3f8180\n0x3f8184"]
    BB97["Block 97\n0x3f8188\n0x3f818c"]
    BB98["Block 98\n0x3f82d0\n0x3f82d0"]
    BB99["Block 99\n0x3f8190\n0x3f8190"]
    BB100["Block 100\n0x3f8190\n0x3f8190"]
    BB101["Block 101\n0x3f8190\n0x3f8194"]
    BB102["Block 102\n0x3f82d4\n0x3f82e8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB98
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB102
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB98
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB102
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB98
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB102
    BB25 -->|"branch true"| BB22
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB27
    BB30 -->|"branch false"| BB40
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB32
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB35
    BB39 -->|"branch true"| BB37
    BB40 -->|"fallthrough"| BB41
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
    BB48 -->|"branch false"| BB44
    BB48 -->|"branch true"| BB46
    BB49 -->|"branch false"| BB83
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB53
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB71
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB53
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB56
    BB59 -->|"branch false"| BB64
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB61
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB98
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB102
    BB70 -->|"branch true"| BB67
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB72
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB75
    BB78 -->|"branch false"| BB102
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB102
    BB82 -->|"branch true"| BB80
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB83
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB86
    BB89 -->|"branch false"| BB94
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB91
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB102
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f8054 | 0x3f807c | 0 | 2 |
| 1 | 0x3f819c | 0x3f81ac | 1 | 0 |
| 2 | 0x3f8080 | 0x3f8094 | 1 | 2 |
| 3 | 0x3f81b0 | 0x3f81bc | 1 | 2 |
| 4 | 0x3f81c0 | 0x3f81c4 | 1 | 1 |
| 5 | 0x3f81c8 | 0x3f81cc | 2 | 1 |
| 6 | 0x3f81d0 | 0x3f81d4 | 2 | 2 |
| 7 | 0x3f81d8 | 0x3f81d8 | 1 | 2 |
| 8 | 0x3f81d8 | 0x3f81d8 | 1 | 1 |
| 9 | 0x3f81d8 | 0x3f81dc | 2 | 2 |
| 10 | 0x3f8098 | 0x3f8098 | 1 | 2 |
| 11 | 0x3f81e4 | 0x3f81f0 | 1 | 2 |
| 12 | 0x3f81f4 | 0x3f81f8 | 1 | 1 |
| 13 | 0x3f81fc | 0x3f8200 | 2 | 1 |
| 14 | 0x3f8204 | 0x3f8208 | 2 | 2 |
| 15 | 0x3f820c | 0x3f820c | 1 | 2 |
| 16 | 0x3f820c | 0x3f820c | 1 | 1 |
| 17 | 0x3f820c | 0x3f8210 | 2 | 2 |
| 18 | 0x3f809c | 0x3f80a4 | 1 | 2 |
| 19 | 0x3f8218 | 0x3f8224 | 1 | 2 |
| 20 | 0x3f8228 | 0x3f822c | 1 | 1 |
| 21 | 0x3f8230 | 0x3f8234 | 2 | 1 |
| 22 | 0x3f8238 | 0x3f823c | 2 | 2 |
| 23 | 0x3f8240 | 0x3f8240 | 1 | 2 |
| 24 | 0x3f8240 | 0x3f8240 | 1 | 1 |
| 25 | 0x3f8240 | 0x3f8244 | 2 | 2 |
| 26 | 0x3f80a8 | 0x3f80a8 | 1 | 1 |
| 27 | 0x3f80ac | 0x3f80b4 | 2 | 2 |
| 28 | 0x3f80b4 | 0x3f80b4 | 1 | 1 |
| 29 | 0x3f80b4 | 0x3f80b8 | 2 | 2 |
| 30 | 0x3f80bc | 0x3f80bc | 1 | 2 |
| 31 | 0x3f80c0 | 0x3f80c4 | 1 | 1 |
| 32 | 0x3f80c8 | 0x3f80cc | 2 | 2 |
| 33 | 0x3f80cc | 0x3f80cc | 1 | 1 |
| 34 | 0x3f80cc | 0x3f80d0 | 2 | 2 |
| 35 | 0x3f80d8 | 0x3f80d8 | 2 | 2 |
| 36 | 0x3f80e0 | 0x3f80e0 | 1 | 1 |
| 37 | 0x3f80e4 | 0x3f80e8 | 2 | 2 |
| 38 | 0x3f80e8 | 0x3f80e8 | 1 | 1 |
| 39 | 0x3f80e8 | 0x3f80ec | 2 | 2 |
| 40 | 0x3f80f8 | 0x3f80fc | 2 | 1 |
| 41 | 0x3f8100 | 0x3f8104 | 2 | 2 |
| 42 | 0x3f8104 | 0x3f8104 | 1 | 1 |
| 43 | 0x3f8104 | 0x3f8108 | 2 | 2 |
| 44 | 0x3f8110 | 0x3f8110 | 2 | 2 |
| 45 | 0x3f8118 | 0x3f8118 | 1 | 1 |
| 46 | 0x3f811c | 0x3f8120 | 2 | 2 |
| 47 | 0x3f8120 | 0x3f8120 | 1 | 1 |
| 48 | 0x3f8120 | 0x3f8124 | 2 | 2 |
| 49 | 0x3f8130 | 0x3f8134 | 1 | 2 |
| 50 | 0x3f824c | 0x3f8250 | 1 | 2 |
| 51 | 0x3f8254 | 0x3f825c | 1 | 2 |
| 52 | 0x3f8260 | 0x3f8268 | 1 | 2 |
| 53 | 0x3f826c | 0x3f8270 | 4 | 2 |
| 54 | 0x3f8270 | 0x3f8270 | 1 | 1 |
| 55 | 0x3f8270 | 0x3f8274 | 2 | 2 |
| 56 | 0x3f8278 | 0x3f8280 | 2 | 2 |
| 57 | 0x3f8280 | 0x3f8280 | 1 | 1 |
| 58 | 0x3f8280 | 0x3f8284 | 2 | 2 |
| 59 | 0x3f8288 | 0x3f8288 | 1 | 2 |
| 60 | 0x3f828c | 0x3f828c | 1 | 1 |
| 61 | 0x3f8290 | 0x3f8294 | 2 | 2 |
| 62 | 0x3f8294 | 0x3f8294 | 1 | 1 |
| 63 | 0x3f8294 | 0x3f8298 | 2 | 2 |
| 64 | 0x3f829c | 0x3f82a8 | 2 | 2 |
| 65 | 0x3f82ac | 0x3f82b0 | 1 | 1 |
| 66 | 0x3f82b4 | 0x3f82b8 | 2 | 1 |
| 67 | 0x3f82bc | 0x3f82c0 | 2 | 2 |
| 68 | 0x3f82c4 | 0x3f82c4 | 1 | 2 |
| 69 | 0x3f82c4 | 0x3f82c4 | 1 | 1 |
| 70 | 0x3f82c4 | 0x3f82c8 | 2 | 2 |
| 71 | 0x3f82ec | 0x3f82f4 | 1 | 1 |
| 72 | 0x3f82f8 | 0x3f82fc | 2 | 2 |
| 73 | 0x3f82fc | 0x3f82fc | 1 | 1 |
| 74 | 0x3f82fc | 0x3f8300 | 2 | 2 |
| 75 | 0x3f8304 | 0x3f830c | 2 | 2 |
| 76 | 0x3f830c | 0x3f830c | 1 | 1 |
| 77 | 0x3f830c | 0x3f8310 | 2 | 2 |
| 78 | 0x3f8314 | 0x3f8314 | 1 | 2 |
| 79 | 0x3f8318 | 0x3f8318 | 1 | 1 |
| 80 | 0x3f831c | 0x3f8320 | 2 | 2 |
| 81 | 0x3f8320 | 0x3f8320 | 1 | 1 |
| 82 | 0x3f8320 | 0x3f8324 | 2 | 2 |
| 83 | 0x3f8138 | 0x3f813c | 2 | 2 |
| 84 | 0x3f813c | 0x3f813c | 1 | 1 |
| 85 | 0x3f813c | 0x3f8140 | 2 | 2 |
| 86 | 0x3f8144 | 0x3f814c | 2 | 2 |
| 87 | 0x3f814c | 0x3f814c | 1 | 1 |
| 88 | 0x3f814c | 0x3f8150 | 2 | 2 |
| 89 | 0x3f8154 | 0x3f8154 | 1 | 2 |
| 90 | 0x3f8158 | 0x3f8158 | 1 | 1 |
| 91 | 0x3f815c | 0x3f8160 | 2 | 2 |
| 92 | 0x3f8160 | 0x3f8160 | 1 | 1 |
| 93 | 0x3f8160 | 0x3f8164 | 2 | 2 |
| 94 | 0x3f8168 | 0x3f8174 | 2 | 2 |
| 95 | 0x3f8178 | 0x3f817c | 1 | 1 |
| 96 | 0x3f8180 | 0x3f8184 | 2 | 1 |
| 97 | 0x3f8188 | 0x3f818c | 2 | 2 |
| 98 | 0x3f82d0 | 0x3f82d0 | 5 | 1 |
| 99 | 0x3f8190 | 0x3f8190 | 1 | 2 |
| 100 | 0x3f8190 | 0x3f8190 | 1 | 1 |
| 101 | 0x3f8190 | 0x3f8194 | 2 | 2 |
| 102 | 0x3f82d4 | 0x3f82e8 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 75 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8054\n0x3f807f"]
    BB1["Block 1\n0x3f8080\n0x3f8097"]
    BB2["Block 2\n0x3f8098\n0x3f809b"]
    BB3["Block 3\n0x3f809c\n0x3f80a7"]
    BB4["Block 4\n0x3f80a8\n0x3f80ab"]
    BB5["Block 5\n0x3f80ac\n0x3f80bb"]
    BB6["Block 6\n0x3f80bc\n0x3f80bf"]
    BB7["Block 7\n0x3f80c0\n0x3f80c7"]
    BB8["Block 8\n0x3f80c8\n0x3f80d3"]
    BB9["Block 9\n0x3f80d4\n0x3f80db"]
    BB10["Block 10\n0x3f80dc\n0x3f80df"]
    BB11["Block 11\n0x3f80e0\n0x3f80e3"]
    BB12["Block 12\n0x3f80e4\n0x3f80ef"]
    BB13["Block 13\n0x3f80f0\n0x3f80f7"]
    BB14["Block 14\n0x3f80f8\n0x3f80ff"]
    BB15["Block 15\n0x3f8100\n0x3f810b"]
    BB16["Block 16\n0x3f810c\n0x3f8113"]
    BB17["Block 17\n0x3f8114\n0x3f8117"]
    BB18["Block 18\n0x3f8118\n0x3f811b"]
    BB19["Block 19\n0x3f811c\n0x3f8127"]
    BB20["Block 20\n0x3f8128\n0x3f812f"]
    BB21["Block 21\n0x3f8130\n0x3f8137"]
    BB22["Block 22\n0x3f8138\n0x3f8143"]
    BB23["Block 23\n0x3f8144\n0x3f8153"]
    BB24["Block 24\n0x3f8154\n0x3f8157"]
    BB25["Block 25\n0x3f8158\n0x3f815b"]
    BB26["Block 26\n0x3f815c\n0x3f8167"]
    BB27["Block 27\n0x3f8168\n0x3f8177"]
    BB28["Block 28\n0x3f8178\n0x3f817f"]
    BB29["Block 29\n0x3f8180\n0x3f8187"]
    BB30["Block 30\n0x3f8188\n0x3f818f"]
    BB31["Block 31\n0x3f8190\n0x3f8197"]
    BB32["Block 32\n0x3f8198\n0x3f819b"]
    BB33["Block 33\n0x3f819c\n0x3f81af"]
    BB34["Block 34\n0x3f81b0\n0x3f81bf"]
    BB35["Block 35\n0x3f81c0\n0x3f81c7"]
    BB36["Block 36\n0x3f81c8\n0x3f81cf"]
    BB37["Block 37\n0x3f81d0\n0x3f81d7"]
    BB38["Block 38\n0x3f81d8\n0x3f81df"]
    BB39["Block 39\n0x3f81e0\n0x3f81e3"]
    BB40["Block 40\n0x3f81e4\n0x3f81f3"]
    BB41["Block 41\n0x3f81f4\n0x3f81fb"]
    BB42["Block 42\n0x3f81fc\n0x3f8203"]
    BB43["Block 43\n0x3f8204\n0x3f820b"]
    BB44["Block 44\n0x3f820c\n0x3f8213"]
    BB45["Block 45\n0x3f8214\n0x3f8217"]
    BB46["Block 46\n0x3f8218\n0x3f8227"]
    BB47["Block 47\n0x3f8228\n0x3f822f"]
    BB48["Block 48\n0x3f8230\n0x3f8237"]
    BB49["Block 49\n0x3f8238\n0x3f823f"]
    BB50["Block 50\n0x3f8240\n0x3f8247"]
    BB51["Block 51\n0x3f8248\n0x3f824b"]
    BB52["Block 52\n0x3f824c\n0x3f8253"]
    BB53["Block 53\n0x3f8254\n0x3f825f"]
    BB54["Block 54\n0x3f8260\n0x3f826b"]
    BB55["Block 55\n0x3f826c\n0x3f8277"]
    BB56["Block 56\n0x3f8278\n0x3f8287"]
    BB57["Block 57\n0x3f8288\n0x3f828b"]
    BB58["Block 58\n0x3f828c\n0x3f828f"]
    BB59["Block 59\n0x3f8290\n0x3f829b"]
    BB60["Block 60\n0x3f829c\n0x3f82ab"]
    BB61["Block 61\n0x3f82ac\n0x3f82b3"]
    BB62["Block 62\n0x3f82b4\n0x3f82bb"]
    BB63["Block 63\n0x3f82bc\n0x3f82c3"]
    BB64["Block 64\n0x3f82c4\n0x3f82cb"]
    BB65["Block 65\n0x3f82cc\n0x3f82cf"]
    BB66["Block 66\n0x3f82d0\n0x3f82d3"]
    BB67["Block 67\n0x3f82d4\n0x3f82eb"]
    BB68["Block 68\n0x3f82ec\n0x3f82f7"]
    BB69["Block 69\n0x3f82f8\n0x3f8303"]
    BB70["Block 70\n0x3f8304\n0x3f8313"]
    BB71["Block 71\n0x3f8314\n0x3f8317"]
    BB72["Block 72\n0x3f8318\n0x3f831b"]
    BB73["Block 73\n0x3f831c\n0x3f8327"]
    BB74["Block 74\n0x3f8328\n0x3f832b"]
    BB0 -->|"CONDITIONAL JUMP"| BB33
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB34
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB40
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB46
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB14
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB52
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB66
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB67
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB66
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB67
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB66
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB67
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB66
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB67
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB68
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB63
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB67
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB67
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB67
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f8054 | 0x3f807f | 11 |
| 1 | 0x3f8080 | 0x3f8097 | 6 |
| 2 | 0x3f8098 | 0x3f809b | 1 |
| 3 | 0x3f809c | 0x3f80a7 | 3 |
| 4 | 0x3f80a8 | 0x3f80ab | 1 |
| 5 | 0x3f80ac | 0x3f80bb | 4 |
| 6 | 0x3f80bc | 0x3f80bf | 1 |
| 7 | 0x3f80c0 | 0x3f80c7 | 2 |
| 8 | 0x3f80c8 | 0x3f80d3 | 3 |
| 9 | 0x3f80d4 | 0x3f80db | 2 |
| 10 | 0x3f80dc | 0x3f80df | 1 |
| 11 | 0x3f80e0 | 0x3f80e3 | 1 |
| 12 | 0x3f80e4 | 0x3f80ef | 3 |
| 13 | 0x3f80f0 | 0x3f80f7 | 2 |
| 14 | 0x3f80f8 | 0x3f80ff | 2 |
| 15 | 0x3f8100 | 0x3f810b | 3 |
| 16 | 0x3f810c | 0x3f8113 | 2 |
| 17 | 0x3f8114 | 0x3f8117 | 1 |
| 18 | 0x3f8118 | 0x3f811b | 1 |
| 19 | 0x3f811c | 0x3f8127 | 3 |
| 20 | 0x3f8128 | 0x3f812f | 2 |
| 21 | 0x3f8130 | 0x3f8137 | 2 |
| 22 | 0x3f8138 | 0x3f8143 | 3 |
| 23 | 0x3f8144 | 0x3f8153 | 4 |
| 24 | 0x3f8154 | 0x3f8157 | 1 |
| 25 | 0x3f8158 | 0x3f815b | 1 |
| 26 | 0x3f815c | 0x3f8167 | 3 |
| 27 | 0x3f8168 | 0x3f8177 | 4 |
| 28 | 0x3f8178 | 0x3f817f | 2 |
| 29 | 0x3f8180 | 0x3f8187 | 2 |
| 30 | 0x3f8188 | 0x3f818f | 2 |
| 31 | 0x3f8190 | 0x3f8197 | 2 |
| 32 | 0x3f8198 | 0x3f819b | 1 |
| 33 | 0x3f819c | 0x3f81af | 5 |
| 34 | 0x3f81b0 | 0x3f81bf | 4 |
| 35 | 0x3f81c0 | 0x3f81c7 | 2 |
| 36 | 0x3f81c8 | 0x3f81cf | 2 |
| 37 | 0x3f81d0 | 0x3f81d7 | 2 |
| 38 | 0x3f81d8 | 0x3f81df | 2 |
| 39 | 0x3f81e0 | 0x3f81e3 | 1 |
| 40 | 0x3f81e4 | 0x3f81f3 | 4 |
| 41 | 0x3f81f4 | 0x3f81fb | 2 |
| 42 | 0x3f81fc | 0x3f8203 | 2 |
| 43 | 0x3f8204 | 0x3f820b | 2 |
| 44 | 0x3f820c | 0x3f8213 | 2 |
| 45 | 0x3f8214 | 0x3f8217 | 1 |
| 46 | 0x3f8218 | 0x3f8227 | 4 |
| 47 | 0x3f8228 | 0x3f822f | 2 |
| 48 | 0x3f8230 | 0x3f8237 | 2 |
| 49 | 0x3f8238 | 0x3f823f | 2 |
| 50 | 0x3f8240 | 0x3f8247 | 2 |
| 51 | 0x3f8248 | 0x3f824b | 1 |
| 52 | 0x3f824c | 0x3f8253 | 2 |
| 53 | 0x3f8254 | 0x3f825f | 3 |
| 54 | 0x3f8260 | 0x3f826b | 3 |
| 55 | 0x3f826c | 0x3f8277 | 3 |
| 56 | 0x3f8278 | 0x3f8287 | 4 |
| 57 | 0x3f8288 | 0x3f828b | 1 |
| 58 | 0x3f828c | 0x3f828f | 1 |
| 59 | 0x3f8290 | 0x3f829b | 3 |
| 60 | 0x3f829c | 0x3f82ab | 4 |
| 61 | 0x3f82ac | 0x3f82b3 | 2 |
| 62 | 0x3f82b4 | 0x3f82bb | 2 |
| 63 | 0x3f82bc | 0x3f82c3 | 2 |
| 64 | 0x3f82c4 | 0x3f82cb | 2 |
| 65 | 0x3f82cc | 0x3f82cf | 1 |
| 66 | 0x3f82d0 | 0x3f82d3 | 1 |
| 67 | 0x3f82d4 | 0x3f82eb | 6 |
| 68 | 0x3f82ec | 0x3f82f7 | 3 |
| 69 | 0x3f82f8 | 0x3f8303 | 3 |
| 70 | 0x3f8304 | 0x3f8313 | 4 |
| 71 | 0x3f8314 | 0x3f8317 | 1 |
| 72 | 0x3f8318 | 0x3f831b | 1 |
| 73 | 0x3f831c | 0x3f8327 | 3 |
| 74 | 0x3f8328 | 0x3f832b | 1 |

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
| 11 | 13 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 26 |
| 29 | 30 |
| 30 | 31 |
| 35 | 36 |
| 44 | 45 |
| 44 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 58 | 59 |
| 59 | 60 |
| 64 | 65 |
| 64 | 66 |
| 52 | 71 |
| 77 | 78 |
| 78 | 79 |
| 88 | 89 |
| 89 | 90 |
| 94 | 95 |
| 94 | 96 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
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
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |

## Call Graph

```mermaid
flowchart LR
    alBufferiv["alBufferiv"]
    GetContextRef_callee["GetContextRef"]
    alBufferiv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alBufferiv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alBufferiv -->|"call"| sched_yield_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alBufferiv -->|"call"| sched_yield_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    raise_callee["raise"]
    alBufferiv -->|"call"| raise_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    raise_callee["raise"]
    alBufferiv -->|"call"| raise_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    raise_callee["raise"]
    alBufferiv -->|"call"| raise_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    raise_callee["raise"]
    alBufferiv -->|"call"| raise_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    raise_callee["raise"]
    alBufferiv -->|"call"| raise_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alBufferiv -->|"call"| ALCcontext_DecRef_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
    None_callee[""]
    alBufferiv -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f8074` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f808c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f80b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f80b4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f80cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f80cc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f80e0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f80e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f80e8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8104` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8104` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8118` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8120` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8120` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f813c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f813c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f814c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f814c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8160` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8160` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f817c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8190` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8190` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f81c4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f81d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f81d8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f81f8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f820c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f820c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f822c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8240` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8240` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8270` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8270` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8280` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8280` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8294` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8294` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f82b0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f82c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f82c4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f82d0` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f82e8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f82fc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f82fc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f830c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f830c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8320` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8320` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9231f8` | — | — | DATA | No | Yes |
| `0x86c2c8` | — | — | INDIRECTION | No | Yes |
| `0x89d748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alBufferiv | — | WRITE | Yes | Yes |
