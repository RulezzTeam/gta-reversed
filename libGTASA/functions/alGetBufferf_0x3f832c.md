# Function: `alGetBufferf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f832c` |
| **Signature** | `void alGetBufferf(ALuint buffer, ALenum param, ALfloat * value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x3f832c` .. `0x3f857b` |

## Function Metadata

**Comment:**

alBuffer.c:798
DWARF DIE: 20fd62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f832c
 * Signature: void alGetBufferf(ALuint buffer, ALenum param, ALfloat * value)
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
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: char | char
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: bool | bool
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 * TYPE: int * | int
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:798
   DWARF DIE: 20fd62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetBufferf(ALuint buffer,ALenum param,ALfloat *value)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  ALenum *pAVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  ALCcontext *context;
  ALvoid *pAVar9;
  ALfloat AVar10;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALbuffer * Buffer@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
  pAVar9 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
  if (pAVar9 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar5 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar5 != 0) goto LAB_003f852c;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar8) {
        *pAVar5 = 0xa001;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  else if (value == (ALfloat *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar5 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar5 != 0) goto LAB_003f852c;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar8) {
        *pAVar5 = 0xa003;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  else if (param == 0x200b) {
    piVar1 = (int *)((long)pAVar9 + 0x34);
                    /* Begin: inline void ReadLock(RWLock * lock) */
    piVar2 = (int *)((long)pAVar9 + 0x40);
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar6 = *piVar2;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar8) {
        *piVar2 = 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    while (iVar6 == 1) {
      sched_yield();
      do {
        iVar6 = *piVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar8) {
          *piVar2 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    piVar3 = (int *)((long)pAVar9 + 0x3c);
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar6 = *piVar3;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar8) {
        *piVar3 = 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    while (iVar6 == 1) {
      sched_yield();
      do {
        iVar6 = *piVar3;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
    do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
      iVar6 = *piVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = iVar6 + 1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar6 == 0) {
      piVar4 = (int *)((long)pAVar9 + 0x44);
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar6 = *piVar4;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar8) {
          *piVar4 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      while (iVar6 == 1) {
        sched_yield();
        do {
          iVar6 = *piVar4;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar8) {
            *piVar4 = 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
    }
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar8) {
        *piVar3 = 0;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar8) {
        *piVar2 = 0;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (*(int *)((long)pAVar9 + 0x10) == 0) {
      AVar10 = 0.0;
    }
    else {
      AVar10 = (float)*(int *)((long)pAVar9 + 0x10) / (float)*(int *)((long)pAVar9 + 8);
    }
    *value = AVar10;
    do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
      iVar6 = *piVar1;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar8) {
        *piVar1 = iVar6 + -1;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
    if (iVar6 + -1 == 0) {
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass((undefined4 *)((long)pAVar9 + 0x44),0x10);
        if (bVar8) {
          *(undefined4 *)((long)pAVar9 + 0x44) = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
  }
  else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar5 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar5 != 0) goto LAB_003f852c;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar8) {
        *pAVar5 = 0xa002;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
LAB_003f8530:
  ALCcontext_DecRef(context);
  return;
LAB_003f852c:
  ClearExclusiveLocal();
  goto LAB_003f8530;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f8350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f8350` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f8358` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f8358` | **CBRANCH** | `` | `(ram, 0x3f8478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f835c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f835c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f8364` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f8368` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f8368` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f8370` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f8370` | **CBRANCH** | `` | `(ram, 0x3f8490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f8374` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3f8374` | **CBRANCH** | `` | `(ram, 0x3f84c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f837c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x200b, 4)` | Integer equality comparison (==) |
| 14 | `0x3f8380` | **CBRANCH** | `` | `(ram, 0x3f84f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3f8384` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x34, 8)` | Integer addition |
| 16 | `0x3f8384` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x3f8384` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 18 | `0x3f8388` | **INT_ADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x40, 8)` | Integer addition |
| 19 | `0x3f8388` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 20 | `0x3f8388` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000d0, 8)` | Type cast without changing bit representation |
| 21 | `0x3f8390` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 22 | `0x3f8390` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3f8394` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x3f8394` | **CALLOTHER** | `(unique, 0x100000d8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 25 | `0x3f8394` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3f8394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 27 | `0x3f8394` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 28 | `0x3f8394` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x3f8394` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3f8394` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3f8394` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d8, 1)` | Type cast without changing bit representation |
| 32 | `0x3f8398` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x3f8398` | **CBRANCH** | `` | `(ram, 0x3f8390, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3f839c` | **INT_EQUAL** | `(unique, 0x100000af, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 35 | `0x3f83a0` | **CBRANCH** | `` | `(ram, 0x3f83c0, 1), (unique, 0x100000af, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3f83a0` | **MULTIEQUAL** | `(unique, 0x100000b0, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3f83a0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3f83a8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 39 | `0x3f83a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000b0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3f83ac` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 41 | `0x3f83ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3f83b0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x3f83b0` | **CALLOTHER** | `(unique, 0x100000d9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 44 | `0x3f83b0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3f83b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 46 | `0x3f83b0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x3f83b0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3f83b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3f83b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3f83b0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000d9, 1)` | Type cast without changing bit representation |
| 51 | `0x3f83b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 52 | `0x3f83b4` | **CBRANCH** | `` | `(ram, 0x3f83ac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x3f83c0` | **INT_ADD** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000da, 8), (const, 0x3c, 8)` | Integer addition |
| 54 | `0x3f83c0` | **CAST** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x3f83c0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 56 | `0x3f83c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 57 | `0x3f83c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000b0, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3f83cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 59 | `0x3f83cc` | **CALLOTHER** | `(unique, 0x100000ea, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3f83cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3f83cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 62 | `0x3f83cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 63 | `0x3f83cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x3f83cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3f83cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3f83cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ea, 1)` | Type cast without changing bit representation |
| 67 | `0x3f83d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 68 | `0x3f83d0` | **CBRANCH** | `` | `(ram, 0x3f83c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3f83d4` | **INT_EQUAL** | `(unique, 0x100000b1, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 70 | `0x3f83d8` | **CBRANCH** | `` | `(ram, 0x3f83f8, 1), (unique, 0x100000b1, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3f83d8` | **MULTIEQUAL** | `(unique, 0x100000b2, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x3f83d8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3f83e0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 74 | `0x3f83e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000b2, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3f83e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x3f83e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3f83e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x3f83e8` | **CALLOTHER** | `(unique, 0x100000eb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x3f83e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3f83e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 81 | `0x3f83e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 82 | `0x3f83e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3f83e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3f83e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3f83e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000eb, 1)` | Type cast without changing bit representation |
| 86 | `0x3f83ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x3f83ec` | **CBRANCH** | `` | `(ram, 0x3f83e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3f83f8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 89 | `0x3f83f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000b2, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3f83fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 91 | `0x3f8400` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 92 | `0x3f8400` | **CALLOTHER** | `(unique, 0x100000ec, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 93 | `0x3f8400` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3f8400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 95 | `0x3f8400` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 96 | `0x3f8400` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3f8400` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x3f8400` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3f8400` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ec, 1)` | Type cast without changing bit representation |
| 100 | `0x3f8404` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 101 | `0x3f8404` | **CBRANCH** | `` | `(ram, 0x3f83f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3f8408` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x3f8408` | **CBRANCH** | `` | `(ram, 0x3f8444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x3f840c` | **INT_ADD** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000ed, 8), (const, 0x44, 8)` | Integer addition |
| 105 | `0x3f840c` | **CAST** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x3f840c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 107 | `0x3f8414` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 108 | `0x3f8414` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x3f8418` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 110 | `0x3f8418` | **CALLOTHER** | `(unique, 0x100000fd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 111 | `0x3f8418` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3f8418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 113 | `0x3f8418` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 114 | `0x3f8418` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3f8418` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3f8418` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3f8418` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000fd, 1)` | Type cast without changing bit representation |
| 118 | `0x3f841c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 119 | `0x3f841c` | **CBRANCH** | `` | `(ram, 0x3f8414, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x3f8420` | **INT_EQUAL** | `(unique, 0x100000b3, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 121 | `0x3f8424` | **CBRANCH** | `` | `(ram, 0x3f8444, 1), (unique, 0x100000b3, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3f8424` | **MULTIEQUAL** | `(unique, 0x100000b4, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x3f8424` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3f842c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 125 | `0x3f842c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000b4, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3f8430` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 127 | `0x3f8430` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3f8434` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 129 | `0x3f8434` | **CALLOTHER** | `(unique, 0x100000fe, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x3f8434` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3f8434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 132 | `0x3f8434` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x3f8434` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3f8434` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3f8434` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3f8434` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000fe, 1)` | Type cast without changing bit representation |
| 137 | `0x3f8438` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x3f8438` | **CBRANCH** | `` | `(ram, 0x3f8430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x3f8444` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x100000b4, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3f8448` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 141 | `0x3f8448` | **CALLOTHER** | `(unique, 0x100000ff, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x3f8448` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3f8448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x3f8448` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x3f8448` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3f8448` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3f8448` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x3f8448` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ff, 1)` | Type cast without changing bit representation |
| 149 | `0x3f844c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x3f844c` | **CBRANCH** | `` | `(ram, 0x3f8444, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3f8450` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3f8454` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 153 | `0x3f8454` | **CALLOTHER** | `(unique, 0x10000100, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 154 | `0x3f8454` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3f8454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x3f8454` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 157 | `0x3f8454` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x3f8454` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3f8454` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3f8454` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000100, 1)` | Type cast without changing bit representation |
| 161 | `0x3f8458` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x3f8458` | **CBRANCH** | `` | `(ram, 0x3f8450, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3f845c` | **INT_ADD** | `(unique, 0x10000109, 8)` | `(unique, 0x10000101, 8), (const, 0x10, 8)` | Integer addition |
| 164 | `0x3f845c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x3f845c` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 166 | `0x3f845c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 167 | `0x3f8460` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x3f8460` | **CBRANCH** | `` | `(ram, 0x3f854c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3f8464` | **INT_ADD** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x8, 8)` | Integer addition |
| 170 | `0x3f8464` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x3f8464` | **CAST** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 172 | `0x3f8464` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 173 | `0x3f8468` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4)` | P-code operation |
| 174 | `0x3f846c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 175 | `0x3f8470` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 176 | `0x3f8474` | **BRANCH** | `` | `(ram, 0x3f8550, 1)` | Unconditional jump to target address |
| 177 | `0x3f848c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x3f848c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 179 | `0x3f849c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 180 | `0x3f849c` | **CBRANCH** | `` | `(ram, 0x3f84a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3f84a4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 182 | `0x3f84a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3f84a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3f84a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3f84b0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 186 | `0x3f84b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3f84b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x3f84b4` | **CBRANCH** | `` | `(ram, 0x3f852c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3f84b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 190 | `0x3f84b8` | **CALLOTHER** | `(unique, 0x100000b5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 191 | `0x3f84b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 192 | `0x3f84b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 193 | `0x3f84b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 194 | `0x3f84b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x3f84b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3f84b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3f84b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b5, 1)` | Type cast without changing bit representation |
| 198 | `0x3f84bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x3f84bc` | **CBRANCH** | `` | `(ram, 0x3f84b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3f84d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 201 | `0x3f84d0` | **CBRANCH** | `` | `(ram, 0x3f84dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 202 | `0x3f84d8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 203 | `0x3f84d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3f84dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3f84dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x3f84e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 207 | `0x3f84e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3f84e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x3f84e8` | **CBRANCH** | `` | `(ram, 0x3f852c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3f84ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 211 | `0x3f84ec` | **CALLOTHER** | `(unique, 0x100000b6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 212 | `0x3f84ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 213 | `0x3f84ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 214 | `0x3f84ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 215 | `0x3f84ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3f84ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3f84ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3f84ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b6, 1)` | Type cast without changing bit representation |
| 219 | `0x3f84f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 220 | `0x3f84f0` | **CBRANCH** | `` | `(ram, 0x3f84e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3f8504` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 222 | `0x3f8504` | **CBRANCH** | `` | `(ram, 0x3f8510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 223 | `0x3f850c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 224 | `0x3f850c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3f8510` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3f8510` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x3f8518` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 228 | `0x3f8518` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3f851c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 230 | `0x3f851c` | **CBRANCH** | `` | `(ram, 0x3f852c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3f8520` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 232 | `0x3f8520` | **CALLOTHER** | `(unique, 0x100000b7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 233 | `0x3f8520` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 234 | `0x3f8520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 235 | `0x3f8520` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 236 | `0x3f8520` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3f8520` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3f8520` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3f8520` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000b7, 1)` | Type cast without changing bit representation |
| 240 | `0x3f8524` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 241 | `0x3f8524` | **CBRANCH** | `` | `(ram, 0x3f8518, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3f852c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x3f852c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3f8530` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3f8548` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 246 | `0x3f8548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 247 | `0x3f8548` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x3f8548` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 249 | `0x3f854c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x3f8550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 251 | `0x3f8550` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3f8550` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3f8554` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 254 | `0x3f8554` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3f8558` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 256 | `0x3f8558` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 257 | `0x3f855c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 258 | `0x3f855c` | **CALLOTHER** | `(unique, 0x10000121, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 259 | `0x3f855c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3f855c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 261 | `0x3f855c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 262 | `0x3f855c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3f855c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3f855c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3f855c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000121, 1)` | Type cast without changing bit representation |
| 266 | `0x3f8560` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 267 | `0x3f8560` | **CBRANCH** | `` | `(ram, 0x3f8554, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 268 | `0x3f8564` | **CBRANCH** | `` | `(ram, 0x3f8530, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3f8568` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x44, 8)` | Integer addition |
| 270 | `0x3f8568` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 271 | `0x3f8568` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 272 | `0x3f856c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3f8570` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 274 | `0x3f8570` | **CALLOTHER** | `(unique, 0x10000132, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 275 | `0x3f8570` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3f8570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 277 | `0x3f8570` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 278 | `0x3f8570` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3f8570` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3f8570` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3f8570` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000132, 1)` | Type cast without changing bit representation |
| 282 | `0x3f8574` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 283 | `0x3f8574` | **CBRANCH** | `` | `(ram, 0x3f856c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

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
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar10 | (register, 0x5000, 4) | ? | — | 325 | 1185 | 860 |
| AVar10 | (register, 0x5000, 4) | ? | — | 318 | 1185 | 867 |
| AVar10 | (register, 0x5000, 4) | ? | — | 407 | 1185 | 778 |
| buffer | (register, 0x4000, 4) | ? | — | 56 | 56 | 0 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 509 | 690 | 181 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 502 | 690 | 188 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 507 | 690 | 183 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 476 | 687 | 211 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 469 | 687 | 218 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 474 | 687 | 213 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 442 | 685 | 243 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 435 | 685 | 250 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 440 | 685 | 245 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 98 | 692 | 594 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 91 | 692 | 601 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 96 | 692 | 596 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 124 | 679 | 555 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 117 | 679 | 562 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 122 | 679 | 557 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 154 | 683 | 529 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 147 | 683 | 536 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 152 | 683 | 531 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 180 | 674 | 494 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 173 | 674 | 501 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 178 | 674 | 496 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 209 | 678 | 469 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 202 | 678 | 476 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 207 | 678 | 471 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 230 | 671 | 441 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 223 | 671 | 448 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 228 | 671 | 443 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 256 | 665 | 409 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 249 | 665 | 416 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 254 | 665 | 411 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 281 | 673 | 392 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 274 | 673 | 399 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 279 | 673 | 394 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 295 | 669 | 374 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 288 | 669 | 381 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 293 | 669 | 376 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 346 | 663 | 317 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 339 | 663 | 324 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 344 | 663 | 319 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 369 | 660 | 291 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 362 | 660 | 298 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 367 | 660 | 293 |
| param | (register, 0x4008, 4) | ? | — | 67 | 67 | 0 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 505 | 1707 | 1202 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 472 | 1708 | 1236 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 438 | 1709 | 1271 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 94 | 1714 | 1620 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 120 | 1715 | 1595 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 150 | 1718 | 1568 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 176 | 1719 | 1543 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 205 | 1720 | 1515 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 226 | 1723 | 1497 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 252 | 1724 | 1472 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 277 | 1725 | 1448 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 291 | 1726 | 1435 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 342 | 1731 | 1389 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 365 | 1734 | 1369 |
| value | (register, 0x4010, 8) | ? | — | 60 | 325 | 265 |
| context | (register, 0x4000, 8) | ? | — | 41 | 1697 | 1656 |
| pAVar9 | (register, 0x4000, 8) | ? | — | 56 | 1732 | 1676 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 145 | 1717 | 1572 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 221 | 1722 | 1501 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 498 | 1695 | 1197 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 465 | 1696 | 1231 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 431 | 1697 | 1266 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 105 | 1704 | 1599 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 89 | 1704 | 1615 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 115 | 1704 | 1589 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 161 | 1705 | 1544 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 145 | 1705 | 1560 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 171 | 1705 | 1534 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 193 | 211 | 18 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 237 | 1706 | 1469 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 221 | 1706 | 1485 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 247 | 1706 | 1459 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 326 | 331 | 5 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 193 | 1711 | 1518 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 89 | 1713 | 1624 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALfloat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar10 | (register, 0x5000, 4) | 0x3f8550 | STORE@0x3f8550 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f84b8 | INT_NOTEQUAL@0x3f84bc |
| cVar7 | (unique, 0x71f00, 1) | 0x3f84ec | INT_NOTEQUAL@0x3f84f0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8520 | INT_NOTEQUAL@0x3f8524 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8394 | INT_NOTEQUAL@0x3f8398 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f83b0 | INT_NOTEQUAL@0x3f83b4 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f83cc | INT_NOTEQUAL@0x3f83d0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f83e8 | INT_NOTEQUAL@0x3f83ec |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8400 | INT_NOTEQUAL@0x3f8404 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8418 | INT_NOTEQUAL@0x3f841c |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8434 | INT_NOTEQUAL@0x3f8438 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8448 | INT_NOTEQUAL@0x3f844c |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8454 | INT_NOTEQUAL@0x3f8458 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f855c | INT_NOTEQUAL@0x3f8560 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8570 | INT_NOTEQUAL@0x3f8574 |
| iVar6 | (unique, 0x46200, 4) | 0x3f83a0 | INT_EQUAL@0x3f839c |
| iVar6 | (unique, 0x46200, 4) | 0x3f83d8 | INT_EQUAL@0x3f83d4 |
| iVar6 | (unique, 0x46200, 4) | 0x3f8424 | INT_EQUAL@0x3f8420 |

### SSA Def-Use Graph

Nodes: 82 | Edges: 205

## Decompiler AST

Nodes: 646 | Edges: 645

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f832c | — |
| block_1 | BlockNode | B1 | 0x3f8478 | — |
| block_2 | BlockNode | B2 | 0x3f835c | — |
| block_3 | BlockNode | B3 | 0x3f8490 | — |
| block_4 | BlockNode | B4 | 0x3f84a0 | — |
| block_5 | BlockNode | B5 | 0x3f84a8 | — |
| block_6 | BlockNode | B6 | 0x3f84b0 | — |
| block_7 | BlockNode | B7 | 0x3f84b8 | — |
| block_8 | BlockNode | B8 | 0x3f84b8 | — |
| block_9 | BlockNode | B9 | 0x3f84b8 | — |
| block_10 | BlockNode | B10 | 0x3f8374 | — |
| block_11 | BlockNode | B11 | 0x3f84c4 | — |
| block_12 | BlockNode | B12 | 0x3f84d4 | — |
| block_13 | BlockNode | B13 | 0x3f84dc | — |
| block_14 | BlockNode | B14 | 0x3f84e4 | — |
| block_15 | BlockNode | B15 | 0x3f84ec | — |
| block_16 | BlockNode | B16 | 0x3f84ec | — |
| block_17 | BlockNode | B17 | 0x3f84ec | — |
| block_18 | BlockNode | B18 | 0x3f8378 | — |
| block_19 | BlockNode | B19 | 0x3f84f8 | — |
| block_20 | BlockNode | B20 | 0x3f8508 | — |
| block_21 | BlockNode | B21 | 0x3f8510 | — |
| block_22 | BlockNode | B22 | 0x3f8518 | — |
| block_23 | BlockNode | B23 | 0x3f852c | — |
| block_24 | BlockNode | B24 | 0x3f8520 | — |
| block_25 | BlockNode | B25 | 0x3f8520 | — |
| block_26 | BlockNode | B26 | 0x3f8520 | — |
| block_27 | BlockNode | B27 | 0x3f8384 | — |
| block_28 | BlockNode | B28 | 0x3f8390 | — |
| block_29 | BlockNode | B29 | 0x3f8394 | — |
| block_30 | BlockNode | B30 | 0x3f8394 | — |
| block_31 | BlockNode | B31 | 0x3f83a0 | — |
| block_32 | BlockNode | B32 | 0x3f83a8 | — |
| block_33 | BlockNode | B33 | 0x3f83ac | — |
| block_34 | BlockNode | B34 | 0x3f83b0 | — |
| block_35 | BlockNode | B35 | 0x3f83b0 | — |
| block_36 | BlockNode | B36 | 0x3f83c0 | — |
| block_37 | BlockNode | B37 | 0x3f83c8 | — |
| block_38 | BlockNode | B38 | 0x3f83cc | — |
| block_39 | BlockNode | B39 | 0x3f83cc | — |
| block_40 | BlockNode | B40 | 0x3f83d8 | — |
| block_41 | BlockNode | B41 | 0x3f83e0 | — |
| block_42 | BlockNode | B42 | 0x3f83e4 | — |
| block_43 | BlockNode | B43 | 0x3f83e8 | — |
| block_44 | BlockNode | B44 | 0x3f83e8 | — |
| block_45 | BlockNode | B45 | 0x3f83f8 | — |
| block_46 | BlockNode | B46 | 0x3f8400 | — |
| block_47 | BlockNode | B47 | 0x3f8400 | — |
| block_48 | BlockNode | B48 | 0x3f8408 | — |
| block_49 | BlockNode | B49 | 0x3f840c | — |
| block_50 | BlockNode | B50 | 0x3f8414 | — |
| block_51 | BlockNode | B51 | 0x3f8418 | — |
| block_52 | BlockNode | B52 | 0x3f8418 | — |
| block_53 | BlockNode | B53 | 0x3f8424 | — |
| block_54 | BlockNode | B54 | 0x3f842c | — |
| block_55 | BlockNode | B55 | 0x3f8430 | — |
| block_56 | BlockNode | B56 | 0x3f8434 | — |
| block_57 | BlockNode | B57 | 0x3f8434 | — |
| block_58 | BlockNode | B58 | 0x3f8444 | — |
| block_59 | BlockNode | B59 | 0x3f8448 | — |
| block_60 | BlockNode | B60 | 0x3f8448 | — |
| block_61 | BlockNode | B61 | 0x3f8450 | — |
| block_62 | BlockNode | B62 | 0x3f8454 | — |
| block_63 | BlockNode | B63 | 0x3f8454 | — |
| block_64 | BlockNode | B64 | 0x3f845c | — |
| block_65 | BlockNode | B65 | 0x3f854c | — |
| block_66 | BlockNode | B66 | 0x3f8464 | — |
| block_67 | BlockNode | B67 | 0x3f8550 | — |
| block_68 | BlockNode | B68 | 0x3f8554 | — |
| block_69 | BlockNode | B69 | 0x3f855c | — |
| block_70 | BlockNode | B70 | 0x3f855c | — |
| block_71 | BlockNode | B71 | 0x3f8564 | — |
| block_72 | BlockNode | B72 | 0x3f8568 | — |
| block_73 | BlockNode | B73 | 0x3f856c | — |
| block_74 | BlockNode | B74 | 0x3f8570 | — |
| block_75 | BlockNode | B75 | 0x3f8570 | — |
| block_76 | BlockNode | B76 | 0x3f8530 | — |
| stmt_0 | StmtNode | call | 0x3f8350 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f8350 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x29, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f8358 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f8358 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f8478, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f835c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f835c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f8364 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f8368 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f8368 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f8370 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f8370 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f8490, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f8374 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3f8374 | 12 |
| expr_25 | ExprNode | None (ram, 0x3f84c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3f837c | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x200b, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x3f8380 | 14 |
| expr_29 | ExprNode | None (ram, 0x3f84f8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f8384 | 15 |
| expr_31 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x34, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f8384 | 16 |
| expr_33 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f8384 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f8388 | 18 |
| expr_37 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x40, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f8388 | 19 |
| expr_39 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f8388 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3f8390 | 21 |
| expr_43 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f8390 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f8394 | 23 |
| expr_47 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | call | 0x3f8394 | 24 |
| expr_49 | ExprNode | (unique, 0x100000d8, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x3f8394 | 25 |
| expr_51 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_52 | StmtNode | store | 0x3f8394 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | call | 0x3f8394 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f8394 | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f8394 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x5f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f8394 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f8394 | 31 |
| expr_63 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d8, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f8398 | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x3f8398 | 33 |
| expr_67 | ExprNode | None (ram, 0x3f8390, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f839c | 34 |
| expr_69 | ExprNode | (unique, 0x100000af, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3f83a0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3f83c0, 1), (unique, 0x100000af, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f83a0 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b0, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f83a0 | 37 |
| expr_75 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_76 | StmtNode | call | 0x3f83a8 | 38 |
| expr_77 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f83a8 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000b0, 1), (const, 0x72, 4) | — | — |
| stmt_80 | StmtNode | load | 0x3f83ac | 40 |
| expr_81 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f83ac | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f83b0 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | call | 0x3f83b0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d9, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x3f83b0 | 44 |
| expr_89 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_90 | StmtNode | store | 0x3f83b0 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | call | 0x3f83b0 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f83b0 | 47 |
| expr_95 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f83b0 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x79, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f83b0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f83b0 | 50 |
| expr_101 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000d9, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f83b4 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x3f83b4 | 52 |
| expr_105 | ExprNode | None (ram, 0x3f83ac, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f83c0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000da, 8), (const, 0x3c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f83c0 | 54 |
| expr_109 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f83c0 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3f83c8 | 56 |
| expr_113 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f83c8 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000b0, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f83cc | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | call | 0x3f83cc | 59 |
| expr_119 | ExprNode | (unique, 0x100000ea, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x3f83cc | 60 |
| expr_121 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_122 | StmtNode | store | 0x3f83cc | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x3f83cc | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f83cc | 63 |
| expr_127 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f83cc | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x97, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f83cc | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f83cc | 66 |
| expr_133 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ea, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f83d0 | 67 |
| expr_135 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | branch | 0x3f83d0 | 68 |
| expr_137 | ExprNode | None (ram, 0x3f83c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f83d4 | 69 |
| expr_139 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3f83d8 | 70 |
| expr_141 | ExprNode | None (ram, 0x3f83f8, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f83d8 | 71 |
| expr_143 | ExprNode | (unique, 0x100000b2, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f83d8 | 72 |
| expr_145 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_146 | StmtNode | call | 0x3f83e0 | 73 |
| expr_147 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f83e0 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000b2, 1), (const, 0xaa, 4) | — | — |
| stmt_150 | StmtNode | load | 0x3f83e4 | 75 |
| expr_151 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f83e4 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f83e8 | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | call | 0x3f83e8 | 78 |
| expr_157 | ExprNode | (unique, 0x100000eb, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x3f83e8 | 79 |
| expr_159 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3f83e8 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | call | 0x3f83e8 | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f83e8 | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f83e8 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f83e8 | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f83e8 | 85 |
| expr_171 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000eb, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f83ec | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3f83ec | 87 |
| expr_175 | ExprNode | None (ram, 0x3f83e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | load | 0x3f83f8 | 88 |
| expr_177 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f83f8 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000b2, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f83fc | 90 |
| expr_181 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f8400 | 91 |
| expr_183 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_184 | StmtNode | call | 0x3f8400 | 92 |
| expr_185 | ExprNode | (unique, 0x100000ec, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x3f8400 | 93 |
| expr_187 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_188 | StmtNode | store | 0x3f8400 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | call | 0x3f8400 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f8400 | 96 |
| expr_193 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f8400 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xce, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f8400 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f8400 | 99 |
| expr_199 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ec, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f8404 | 100 |
| expr_201 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x3f8404 | 101 |
| expr_203 | ExprNode | None (ram, 0x3f83f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f8408 | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x3f8408 | 103 |
| expr_207 | ExprNode | None (ram, 0x3f8444, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f840c | 104 |
| expr_209 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000ed, 8), (const, 0x44, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f840c | 105 |
| expr_211 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f840c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f5, 8) | — | — |
| stmt_214 | StmtNode | load | 0x3f8414 | 107 |
| expr_215 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f8414 | 108 |
| expr_217 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f8418 | 109 |
| expr_219 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | call | 0x3f8418 | 110 |
| expr_221 | ExprNode | (unique, 0x100000fd, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x3f8418 | 111 |
| expr_223 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_224 | StmtNode | store | 0x3f8418 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | call | 0x3f8418 | 113 |
| expr_227 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f8418 | 114 |
| expr_229 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f8418 | 115 |
| expr_231 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f8418 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f8418 | 117 |
| expr_235 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000fd, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f841c | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x3f841c | 119 |
| expr_239 | ExprNode | None (ram, 0x3f8414, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f8420 | 120 |
| expr_241 | ExprNode | (unique, 0x100000b3, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3f8424 | 121 |
| expr_243 | ExprNode | None (ram, 0x3f8444, 1), (unique, 0x100000b3, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3f8424 | 122 |
| expr_245 | ExprNode | (unique, 0x100000b4, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3f8424 | 123 |
| expr_247 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_248 | StmtNode | call | 0x3f842c | 124 |
| expr_249 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f842c | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000b4, 1), (const, 0xf6, 4) | — | — |
| stmt_252 | StmtNode | load | 0x3f8430 | 126 |
| expr_253 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f8430 | 127 |
| expr_255 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f8434 | 128 |
| expr_257 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | call | 0x3f8434 | 129 |
| expr_259 | ExprNode | (unique, 0x100000fe, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x3f8434 | 130 |
| expr_261 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_262 | StmtNode | store | 0x3f8434 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | call | 0x3f8434 | 132 |
| expr_265 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3f8434 | 133 |
| expr_267 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3f8434 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xfd, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f8434 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3f8434 | 136 |
| expr_273 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000fe, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3f8438 | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x3f8438 | 138 |
| expr_277 | ExprNode | None (ram, 0x3f8430, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x3f8444 | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (unique, 0x100000b4, 1), (ram, 0x9b45f... | — | — |
| stmt_280 | StmtNode | assignment | 0x3f8448 | 140 |
| expr_281 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | call | 0x3f8448 | 141 |
| expr_283 | ExprNode | (unique, 0x100000ff, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x3f8448 | 142 |
| expr_285 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_286 | StmtNode | store | 0x3f8448 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x3f8448 | 144 |
| expr_289 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3f8448 | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3f8448 | 146 |
| expr_293 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x116, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3f8448 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3f8448 | 148 |
| expr_297 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ff, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f844c | 149 |
| expr_299 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x3f844c | 150 |
| expr_301 | ExprNode | None (ram, 0x3f8444, 1), (unique, 0x31300, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f8450 | 151 |
| expr_303 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3f8454 | 152 |
| expr_305 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_306 | StmtNode | call | 0x3f8454 | 153 |
| expr_307 | ExprNode | (unique, 0x10000100, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x3f8454 | 154 |
| expr_309 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_310 | StmtNode | store | 0x3f8454 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x3f8454 | 156 |
| expr_313 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3f8454 | 157 |
| expr_315 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3f8454 | 158 |
| expr_317 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x124, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3f8454 | 159 |
| expr_319 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3f8454 | 160 |
| expr_321 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3f8458 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x3f8458 | 162 |
| expr_325 | ExprNode | None (ram, 0x3f8450, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f845c | 163 |
| expr_327 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000101, 8), (const, 0x10, 8) | — | — |
| stmt_328 | StmtNode | load | 0x3f845c | 164 |
| expr_329 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3f845c | 165 |
| expr_331 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3f845c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000109, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3f8460 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x3f8460 | 168 |
| expr_337 | ExprNode | None (ram, 0x3f854c, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3f8464 | 169 |
| expr_339 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3f8464 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3f8464 | 171 |
| expr_343 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3f8464 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000119, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3f8468 | 173 |
| expr_347 | ExprNode | (register, 0x5020, 4) (unique, 0x48f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f846c | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3f8470 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x3f8474 | 176 |
| expr_353 | ExprNode | None (ram, 0x3f8550, 1) | — | — |
| stmt_354 | StmtNode | return | 0x3f848c | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3f848c | 178 |
| expr_357 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3f849c | 179 |
| expr_359 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x3f849c | 180 |
| expr_361 | ExprNode | None (ram, 0x3f84a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_362 | StmtNode | call | 0x3f84a4 | 181 |
| expr_363 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3f84a4 | 182 |
| expr_365 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1e9, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3f84a8 | 183 |
| expr_367 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3f84a8 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_370 | StmtNode | load | 0x3f84b0 | 185 |
| expr_371 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3f84b0 | 186 |
| expr_373 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3f84b4 | 187 |
| expr_375 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3f84b4 | 188 |
| expr_377 | ExprNode | None (ram, 0x3f852c, 1), (unique, 0x31300, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3f84b8 | 189 |
| expr_379 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_380 | StmtNode | call | 0x3f84b8 | 190 |
| expr_381 | ExprNode | (unique, 0x100000b5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x3f84b8 | 191 |
| expr_383 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_384 | StmtNode | store | 0x3f84b8 | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_386 | StmtNode | call | 0x3f84b8 | 193 |
| expr_387 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3f84b8 | 194 |
| expr_389 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3f84b8 | 195 |
| expr_391 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1fa, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x3f84b8 | 196 |
| expr_393 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3f84b8 | 197 |
| expr_395 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000b5, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x3f84bc | 198 |
| expr_397 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x3f84bc | 199 |
| expr_399 | ExprNode | None (ram, 0x3f84b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3f84d0 | 200 |
| expr_401 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_402 | StmtNode | branch | 0x3f84d0 | 201 |
| expr_403 | ExprNode | None (ram, 0x3f84dc, 1), (unique, 0x31500, 1) | — | — |
| stmt_404 | StmtNode | call | 0x3f84d8 | 202 |
| expr_405 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x3f84d8 | 203 |
| expr_407 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1c8, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x3f84dc | 204 |
| expr_409 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3f84dc | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_412 | StmtNode | load | 0x3f84e4 | 206 |
| expr_413 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3f84e4 | 207 |
| expr_415 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x3f84e8 | 208 |
| expr_417 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x3f84e8 | 209 |
| expr_419 | ExprNode | None (ram, 0x3f852c, 1), (unique, 0x31300, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x3f84ec | 210 |
| expr_421 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f8350 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f8350 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x29, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x29, 4) | inferred |
| 2 | 0x3f8358 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f8358 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8478, 1) |  | (ram, 0x3f8478, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f835c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f835c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f8364 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f8368 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f8368 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38, 4) | inferred |
| 9 | 0x3f8370 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f8370 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8490, 1) |  | (ram, 0x3f8490, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f8374 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3f8374 | if ((unique, 0x31600, 1)) goto (ram, 0x3f84c4, 1) |  | (ram, 0x3f84c4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3f837c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x200b, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x200b, 4) | inferred |
| 14 | 0x3f8380 | if ((register, 0x108, 1)) goto (ram, 0x3f84f8, 1) |  | (ram, 0x3f84f8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x3f8384 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (const, 0x34, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x34, 8) | exact |
| 16 | 0x3f8384 | (unique, 0x100000b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x3f8384 | (unique, 0x23700, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c0, 8) | inferred |
| 18 | 0x3f8388 | (unique, 0x100000d0, 8) = (unique, 0x100000c8, 8) + (const, 0x40, 8) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x40, 8) | exact |
| 19 | 0x3f8388 | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x3f8388 | (unique, 0x23700, 8) = cast((unique, 0x100000d0, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d0, 8) | inferred |
| 21 | 0x3f8390 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 22 | 0x3f8390 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x3f8394 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x3f8394 | (unique, 0x100000d8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 25 | 0x3f8394 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 26 | 0x3f8394 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 27 | 0x3f8394 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 28 | 0x3f8394 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 29 | 0x3f8394 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5f, 4) | inferred |
| 30 | 0x3f8394 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x3f8394 | (unique, 0x72200, 1) = cast((unique, 0x100000d8, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d8, 1) | inferred |
| 32 | 0x3f8398 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 33 | 0x3f8398 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8390, 1) |  | (ram, 0x3f8390, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x3f839c | (unique, 0x100000af, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000af, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 35 | 0x3f83a0 | if ((unique, 0x100000af, 1)) goto (ram, 0x3f83c0, 1) |  | (ram, 0x3f83c0, 1), (unique, 0x100000af, 1) | inferred |
| 36 | 0x3f83a0 | (unique, 0x100000b0, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000b0, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 37 | 0x3f83a0 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 38 | 0x3f83a8 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 39 | 0x3f83a8 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000b0, 1), (const, 0x72, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000b0, 1), (const, 0x72, 4) | inferred |
| 40 | 0x3f83ac | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 41 | 0x3f83ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 42 | 0x3f83b0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x3f83b0 | (unique, 0x100000d9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000d9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 44 | 0x3f83b0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 45 | 0x3f83b0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 46 | 0x3f83b0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 47 | 0x3f83b0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 48 | 0x3f83b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x79, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x79, 4) | inferred |
| 49 | 0x3f83b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x3f83b0 | (unique, 0x72200, 1) = cast((unique, 0x100000d9, 1)) | (unique, 0x72200, 1) | (unique, 0x100000d9, 1) | inferred |
| 51 | 0x3f83b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 52 | 0x3f83b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f83ac, 1) |  | (ram, 0x3f83ac, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x3f83c0 | (unique, 0x100000e2, 8) = (unique, 0x100000da, 8) + (const, 0x3c, 8) | (unique, 0x100000e2, 8) | (unique, 0x100000da, 8), (const, 0x3c, 8) | exact |
| 54 | 0x3f83c0 | (unique, 0x100000da, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x3f83c0 | (unique, 0x23700, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e2, 8) | inferred |
| 56 | 0x3f83c8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 57 | 0x3f83c8 | (ram, 0x9b45fd, 1) = phi((unique, 0x100000b0, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100000b0, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3f83cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 59 | 0x3f83cc | (unique, 0x100000ea, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000ea, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 60 | 0x3f83cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 61 | 0x3f83cc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 62 | 0x3f83cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 63 | 0x3f83cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 64 | 0x3f83cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x97, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x97, 4) | inferred |
| 65 | 0x3f83cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 66 | 0x3f83cc | (unique, 0x72200, 1) = cast((unique, 0x100000ea, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ea, 1) | inferred |
| 67 | 0x3f83d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 68 | 0x3f83d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f83c8, 1) |  | (ram, 0x3f83c8, 1), (unique, 0x31300, 1) | inferred |
| 69 | 0x3f83d4 | (unique, 0x100000b1, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000b1, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 70 | 0x3f83d8 | if ((unique, 0x100000b1, 1)) goto (ram, 0x3f83f8, 1) |  | (ram, 0x3f83f8, 1), (unique, 0x100000b1, 1) | inferred |
| 71 | 0x3f83d8 | (unique, 0x100000b2, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000b2, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 72 | 0x3f83d8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 73 | 0x3f83e0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 74 | 0x3f83e0 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000b2, 1), (const, 0xaa, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000b2, 1), (const, 0xaa, 4) | inferred |
| 75 | 0x3f83e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x3f83e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 77 | 0x3f83e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x3f83e8 | (unique, 0x100000eb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000eb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 79 | 0x3f83e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 80 | 0x3f83e8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 81 | 0x3f83e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 82 | 0x3f83e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 83 | 0x3f83e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb1, 4) | inferred |
| 84 | 0x3f83e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 85 | 0x3f83e8 | (unique, 0x72200, 1) = cast((unique, 0x100000eb, 1)) | (unique, 0x72200, 1) | (unique, 0x100000eb, 1) | inferred |
| 86 | 0x3f83ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 87 | 0x3f83ec | if ((unique, 0x31300, 1)) goto (ram, 0x3f83e4, 1) |  | (ram, 0x3f83e4, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x3f83f8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 89 | 0x3f83f8 | (ram, 0x9b45fd, 1) = phi((unique, 0x100000b2, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100000b2, 1), (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x3f83fc | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 91 | 0x3f8400 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 92 | 0x3f8400 | (unique, 0x100000ec, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000ec, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 93 | 0x3f8400 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 94 | 0x3f8400 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 95 | 0x3f8400 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 96 | 0x3f8400 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 97 | 0x3f8400 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xce, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xce, 4) | inferred |
| 98 | 0x3f8400 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x3f8400 | (unique, 0x72200, 1) = cast((unique, 0x100000ec, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ec, 1) | inferred |
| 100 | 0x3f8404 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 101 | 0x3f8404 | if ((unique, 0x31300, 1)) goto (ram, 0x3f83f8, 1) |  | (ram, 0x3f83f8, 1), (unique, 0x31300, 1) | inferred |
| 102 | 0x3f8408 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 103 | 0x3f8408 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8444, 1) |  | (ram, 0x3f8444, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x3f840c | (unique, 0x100000f5, 8) = (unique, 0x100000ed, 8) + (const, 0x44, 8) | (unique, 0x100000f5, 8) | (unique, 0x100000ed, 8), (const, 0x44, 8) | exact |
| 105 | 0x3f840c | (unique, 0x100000ed, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x3f840c | (unique, 0x23700, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f5, 8) | inferred |
| 107 | 0x3f8414 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 108 | 0x3f8414 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 109 | 0x3f8418 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 110 | 0x3f8418 | (unique, 0x100000fd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000fd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 111 | 0x3f8418 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 112 | 0x3f8418 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 113 | 0x3f8418 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 114 | 0x3f8418 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 115 | 0x3f8418 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe3, 4) | inferred |
| 116 | 0x3f8418 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 117 | 0x3f8418 | (unique, 0x72200, 1) = cast((unique, 0x100000fd, 1)) | (unique, 0x72200, 1) | (unique, 0x100000fd, 1) | inferred |
| 118 | 0x3f841c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 119 | 0x3f841c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8414, 1) |  | (ram, 0x3f8414, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x3f8420 | (unique, 0x100000b3, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000b3, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 121 | 0x3f8424 | if ((unique, 0x100000b3, 1)) goto (ram, 0x3f8444, 1) |  | (ram, 0x3f8444, 1), (unique, 0x100000b3, 1) | inferred |
| 122 | 0x3f8424 | (unique, 0x100000b4, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000b4, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 123 | 0x3f8424 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 124 | 0x3f842c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 125 | 0x3f842c | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000b4, 1), (const, 0xf6, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000b4, 1), (const, 0xf6, 4) | inferred |
| 126 | 0x3f8430 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 127 | 0x3f8430 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 128 | 0x3f8434 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 129 | 0x3f8434 | (unique, 0x100000fe, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000fe, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 130 | 0x3f8434 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 131 | 0x3f8434 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 132 | 0x3f8434 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 133 | 0x3f8434 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 134 | 0x3f8434 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xfd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xfd, 4) | inferred |
| 135 | 0x3f8434 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 136 | 0x3f8434 | (unique, 0x72200, 1) = cast((unique, 0x100000fe, 1)) | (unique, 0x72200, 1) | (unique, 0x100000fe, 1) | inferred |
| 137 | 0x3f8438 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 138 | 0x3f8438 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8430, 1) |  | (ram, 0x3f8430, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x3f8444 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x100000b4, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x100000b4, 1), (ram, 0x9b45fd, 1) | inferred |
| 140 | 0x3f8448 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 141 | 0x3f8448 | (unique, 0x100000ff, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000ff, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 142 | 0x3f8448 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 143 | 0x3f8448 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 144 | 0x3f8448 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 145 | 0x3f8448 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 146 | 0x3f8448 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x116, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x116, 4) | inferred |
| 147 | 0x3f8448 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 148 | 0x3f8448 | (unique, 0x72200, 1) = cast((unique, 0x100000ff, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ff, 1) | inferred |
| 149 | 0x3f844c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 150 | 0x3f844c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8444, 1) |  | (ram, 0x3f8444, 1), (unique, 0x31300, 1) | inferred |
| 151 | 0x3f8450 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 152 | 0x3f8454 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 153 | 0x3f8454 | (unique, 0x10000100, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000100, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 154 | 0x3f8454 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 155 | 0x3f8454 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 156 | 0x3f8454 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 157 | 0x3f8454 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 158 | 0x3f8454 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x124, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x124, 4) | inferred |
| 159 | 0x3f8454 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 160 | 0x3f8454 | (unique, 0x72200, 1) = cast((unique, 0x10000100, 1)) | (unique, 0x72200, 1) | (unique, 0x10000100, 1) | inferred |
| 161 | 0x3f8458 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 162 | 0x3f8458 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8450, 1) |  | (ram, 0x3f8450, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x3f845c | (unique, 0x10000109, 8) = (unique, 0x10000101, 8) + (const, 0x10, 8) | (unique, 0x10000109, 8) | (unique, 0x10000101, 8), (const, 0x10, 8) | exact |
| 164 | 0x3f845c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x3f845c | (unique, 0x10000101, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x3f845c | (unique, 0xc000, 8) = cast((unique, 0x10000109, 8)) | (unique, 0xc000, 8) | (unique, 0x10000109, 8) | inferred |
| 167 | 0x3f8460 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 168 | 0x3f8460 | if ((unique, 0x31500, 1)) goto (ram, 0x3f854c, 1) |  | (ram, 0x3f854c, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x3f8464 | (unique, 0x10000119, 8) = (unique, 0x10000111, 8) + (const, 0x8, 8) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x8, 8) | exact |
| 170 | 0x3f8464 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x3f8464 | (unique, 0x10000111, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8) | inferred |
| 172 | 0x3f8464 | (unique, 0xc000, 8) = cast((unique, 0x10000119, 8)) | (unique, 0xc000, 8) | (unique, 0x10000119, 8) | inferred |
| 173 | 0x3f8468 | (register, 0x5020, 4) = int2float((unique, 0x48f00, 4)) | (register, 0x5020, 4) | (unique, 0x48f00, 4) | inferred |
| 174 | 0x3f846c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 175 | 0x3f8470 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 176 | 0x3f8474 | branch((ram, 0x3f8550, 1)) |  | (ram, 0x3f8550, 1) | inferred |
| 177 | 0x3f848c | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x3f848c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 179 | 0x3f849c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 180 | 0x3f849c | if ((unique, 0x31500, 1)) goto (ram, 0x3f84a8, 1) |  | (ram, 0x3f84a8, 1), (unique, 0x31500, 1) | inferred |
| 181 | 0x3f84a4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 182 | 0x3f84a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e9, 4) | inferred |
| 183 | 0x3f84a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 184 | 0x3f84a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 185 | 0x3f84b0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 186 | 0x3f84b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 187 | 0x3f84b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 188 | 0x3f84b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f852c, 1) |  | (ram, 0x3f852c, 1), (unique, 0x31300, 1) | inferred |
| 189 | 0x3f84b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 190 | 0x3f84b8 | (unique, 0x100000b5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 191 | 0x3f84b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 192 | 0x3f84b8 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 193 | 0x3f84b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 194 | 0x3f84b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 195 | 0x3f84b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1fa, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1fa, 4) | inferred |
| 196 | 0x3f84b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 197 | 0x3f84b8 | (unique, 0x72200, 1) = cast((unique, 0x100000b5, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b5, 1) | inferred |
| 198 | 0x3f84bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 199 | 0x3f84bc | if ((unique, 0x31300, 1)) goto (ram, 0x3f84b0, 1) |  | (ram, 0x3f84b0, 1), (unique, 0x31300, 1) | inferred |
| 200 | 0x3f84d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 201 | 0x3f84d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3f84dc, 1) |  | (ram, 0x3f84dc, 1), (unique, 0x31500, 1) | inferred |
| 202 | 0x3f84d8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 203 | 0x3f84d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c8, 4) | inferred |
| 204 | 0x3f84dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 205 | 0x3f84dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 206 | 0x3f84e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 207 | 0x3f84e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 208 | 0x3f84e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 209 | 0x3f84e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f852c, 1) |  | (ram, 0x3f852c, 1), (unique, 0x31300, 1) | inferred |
| 210 | 0x3f84ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 211 | 0x3f84ec | (unique, 0x100000b6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 212 | 0x3f84ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 213 | 0x3f84ec | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 214 | 0x3f84ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 215 | 0x3f84ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 216 | 0x3f84ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d9, 4) | inferred |
| 217 | 0x3f84ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 218 | 0x3f84ec | (unique, 0x72200, 1) = cast((unique, 0x100000b6, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b6, 1) | inferred |
| 219 | 0x3f84f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 220 | 0x3f84f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f84e4, 1) |  | (ram, 0x3f84e4, 1), (unique, 0x31300, 1) | inferred |
| 221 | 0x3f8504 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 222 | 0x3f8504 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8510, 1) |  | (ram, 0x3f8510, 1), (unique, 0x31500, 1) | inferred |
| 223 | 0x3f850c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 224 | 0x3f850c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a6, 4) | inferred |
| 225 | 0x3f8510 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 226 | 0x3f8510 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 227 | 0x3f8518 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 228 | 0x3f8518 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 229 | 0x3f851c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 230 | 0x3f851c | if ((unique, 0x31300, 1)) goto (ram, 0x3f852c, 1) |  | (ram, 0x3f852c, 1), (unique, 0x31300, 1) | inferred |
| 231 | 0x3f8520 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 232 | 0x3f8520 | (unique, 0x100000b7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000b7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 233 | 0x3f8520 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 234 | 0x3f8520 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 235 | 0x3f8520 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 236 | 0x3f8520 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 237 | 0x3f8520 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b7, 4) | inferred |
| 238 | 0x3f8520 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 239 | 0x3f8520 | (unique, 0x72200, 1) = cast((unique, 0x100000b7, 1)) | (unique, 0x72200, 1) | (unique, 0x100000b7, 1) | inferred |
| 240 | 0x3f8524 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 241 | 0x3f8524 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8518, 1) |  | (ram, 0x3f8518, 1), (unique, 0x31300, 1) | inferred |
| 242 | 0x3f852c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 243 | 0x3f852c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 244 | 0x3f8530 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 245 | 0x3f8548 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 246 | 0x3f8548 | return  |  | (const, 0x0, 8) | inferred |
| 247 | 0x3f8548 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x194, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x194, 4) | inferred |
| 248 | 0x3f8548 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 249 | 0x3f854c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x3f8550 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 251 | 0x3f8550 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x3f8550 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x145, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x145, 4) | inferred |
| 253 | 0x3f8554 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 254 | 0x3f8554 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 255 | 0x3f8558 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 256 | 0x3f8558 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 257 | 0x3f855c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 258 | 0x3f855c | (unique, 0x10000121, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000121, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 259 | 0x3f855c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 260 | 0x3f855c | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 261 | 0x3f855c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 262 | 0x3f855c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 263 | 0x3f855c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x157, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x157, 4) | inferred |
| 264 | 0x3f855c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 265 | 0x3f855c | (unique, 0x72200, 1) = cast((unique, 0x10000121, 1)) | (unique, 0x72200, 1) | (unique, 0x10000121, 1) | inferred |
| 266 | 0x3f8560 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 267 | 0x3f8560 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8554, 1) |  | (ram, 0x3f8554, 1), (unique, 0x31300, 1) | inferred |
| 268 | 0x3f8564 | if ((register, 0x108, 1)) goto (ram, 0x3f8530, 1) |  | (ram, 0x3f8530, 1), (register, 0x108, 1) | inferred |
| 269 | 0x3f8568 | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0x44, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x44, 8) | exact |
| 270 | 0x3f8568 | (unique, 0x10000122, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x3f8568 | (unique, 0x23700, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000012a, 8) | inferred |
| 272 | 0x3f856c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 273 | 0x3f8570 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 274 | 0x3f8570 | (unique, 0x10000132, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000132, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 275 | 0x3f8570 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 276 | 0x3f8570 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 277 | 0x3f8570 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 278 | 0x3f8570 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 279 | 0x3f8570 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x16e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x16e, 4) | inferred |
| 280 | 0x3f8570 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 281 | 0x3f8570 | (unique, 0x72200, 1) = cast((unique, 0x10000132, 1)) | (unique, 0x72200, 1) | (unique, 0x10000132, 1) | inferred |
| 282 | 0x3f8574 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 283 | 0x3f8574 | if ((unique, 0x31300, 1)) goto (ram, 0x3f856c, 1) |  | (ram, 0x3f856c, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 77 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x3f832c\n0x3f8358"]
    BB1["Block 1\n0x3f8478\n0x3f848c"]
    BB2["Block 2\n0x3f835c\n0x3f8370"]
    BB3["Block 3\n0x3f8490\n0x3f849c"]
    BB4["Block 4\n0x3f84a0\n0x3f84a4"]
    BB5["Block 5\n0x3f84a8\n0x3f84ac"]
    BB6["Block 6\n0x3f84b0\n0x3f84b4"]
    BB7["Block 7\n0x3f84b8\n0x3f84b8"]
    BB8["Block 8\n0x3f84b8\n0x3f84b8"]
    BB9["Block 9\n0x3f84b8\n0x3f84bc"]
    BB10["Block 10\n0x3f8374\n0x3f8374"]
    BB11["Block 11\n0x3f84c4\n0x3f84d0"]
    BB12["Block 12\n0x3f84d4\n0x3f84d8"]
    BB13["Block 13\n0x3f84dc\n0x3f84e0"]
    BB14["Block 14\n0x3f84e4\n0x3f84e8"]
    BB15["Block 15\n0x3f84ec\n0x3f84ec"]
    BB16["Block 16\n0x3f84ec\n0x3f84ec"]
    BB17["Block 17\n0x3f84ec\n0x3f84f0"]
    BB18["Block 18\n0x3f8378\n0x3f8380"]
    BB19["Block 19\n0x3f84f8\n0x3f8504"]
    BB20["Block 20\n0x3f8508\n0x3f850c"]
    BB21["Block 21\n0x3f8510\n0x3f8514"]
    BB22["Block 22\n0x3f8518\n0x3f851c"]
    BB23["Block 23\n0x3f852c\n0x3f852c"]
    BB24["Block 24\n0x3f8520\n0x3f8520"]
    BB25["Block 25\n0x3f8520\n0x3f8520"]
    BB26["Block 26\n0x3f8520\n0x3f8524"]
    BB27["Block 27\n0x3f8384\n0x3f838c"]
    BB28["Block 28\n0x3f8390\n0x3f8394"]
    BB29["Block 29\n0x3f8394\n0x3f8394"]
    BB30["Block 30\n0x3f8394\n0x3f8398"]
    BB31["Block 31\n0x3f83a0\n0x3f83a0"]
    BB32["Block 32\n0x3f83a8\n0x3f83a8"]
    BB33["Block 33\n0x3f83ac\n0x3f83b0"]
    BB34["Block 34\n0x3f83b0\n0x3f83b0"]
    BB35["Block 35\n0x3f83b0\n0x3f83b4"]
    BB36["Block 36\n0x3f83c0\n0x3f83c4"]
    BB37["Block 37\n0x3f83c8\n0x3f83cc"]
    BB38["Block 38\n0x3f83cc\n0x3f83cc"]
    BB39["Block 39\n0x3f83cc\n0x3f83d0"]
    BB40["Block 40\n0x3f83d8\n0x3f83d8"]
    BB41["Block 41\n0x3f83e0\n0x3f83e0"]
    BB42["Block 42\n0x3f83e4\n0x3f83e8"]
    BB43["Block 43\n0x3f83e8\n0x3f83e8"]
    BB44["Block 44\n0x3f83e8\n0x3f83ec"]
    BB45["Block 45\n0x3f83f8\n0x3f8400"]
    BB46["Block 46\n0x3f8400\n0x3f8400"]
    BB47["Block 47\n0x3f8400\n0x3f8404"]
    BB48["Block 48\n0x3f8408\n0x3f8408"]
    BB49["Block 49\n0x3f840c\n0x3f8410"]
    BB50["Block 50\n0x3f8414\n0x3f8418"]
    BB51["Block 51\n0x3f8418\n0x3f8418"]
    BB52["Block 52\n0x3f8418\n0x3f841c"]
    BB53["Block 53\n0x3f8424\n0x3f8424"]
    BB54["Block 54\n0x3f842c\n0x3f842c"]
    BB55["Block 55\n0x3f8430\n0x3f8434"]
    BB56["Block 56\n0x3f8434\n0x3f8434"]
    BB57["Block 57\n0x3f8434\n0x3f8438"]
    BB58["Block 58\n0x3f8444\n0x3f8448"]
    BB59["Block 59\n0x3f8448\n0x3f8448"]
    BB60["Block 60\n0x3f8448\n0x3f844c"]
    BB61["Block 61\n0x3f8450\n0x3f8454"]
    BB62["Block 62\n0x3f8454\n0x3f8454"]
    BB63["Block 63\n0x3f8454\n0x3f8458"]
    BB64["Block 64\n0x3f845c\n0x3f8460"]
    BB65["Block 65\n0x3f854c\n0x3f854c"]
    BB66["Block 66\n0x3f8464\n0x3f8474"]
    BB67["Block 67\n0x3f8550\n0x3f8550"]
    BB68["Block 68\n0x3f8554\n0x3f855c"]
    BB69["Block 69\n0x3f855c\n0x3f855c"]
    BB70["Block 70\n0x3f855c\n0x3f8560"]
    BB71["Block 71\n0x3f8564\n0x3f8564"]
    BB72["Block 72\n0x3f8568\n0x3f8568"]
    BB73["Block 73\n0x3f856c\n0x3f8570"]
    BB74["Block 74\n0x3f8570\n0x3f8570"]
    BB75["Block 75\n0x3f8570\n0x3f8574"]
    BB76["Block 76\n0x3f8530\n0x3f8548"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB76
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB76
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB27
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB76
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB76
    BB26 -->|"branch true"| BB22
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB28
    BB31 -->|"branch false"| BB36
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB31
    BB35 -->|"branch true"| BB33
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB40
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB45
    BB48 -->|"branch false"| BB58
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB50
    BB53 -->|"branch false"| BB58
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB53
    BB57 -->|"branch true"| BB55
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB58
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB61
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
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
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB73
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f832c | 0x3f8358 | 0 | 2 |
| 1 | 0x3f8478 | 0x3f848c | 1 | 0 |
| 2 | 0x3f835c | 0x3f8370 | 1 | 2 |
| 3 | 0x3f8490 | 0x3f849c | 1 | 2 |
| 4 | 0x3f84a0 | 0x3f84a4 | 1 | 1 |
| 5 | 0x3f84a8 | 0x3f84ac | 2 | 1 |
| 6 | 0x3f84b0 | 0x3f84b4 | 2 | 2 |
| 7 | 0x3f84b8 | 0x3f84b8 | 1 | 2 |
| 8 | 0x3f84b8 | 0x3f84b8 | 1 | 1 |
| 9 | 0x3f84b8 | 0x3f84bc | 2 | 2 |
| 10 | 0x3f8374 | 0x3f8374 | 1 | 2 |
| 11 | 0x3f84c4 | 0x3f84d0 | 1 | 2 |
| 12 | 0x3f84d4 | 0x3f84d8 | 1 | 1 |
| 13 | 0x3f84dc | 0x3f84e0 | 2 | 1 |
| 14 | 0x3f84e4 | 0x3f84e8 | 2 | 2 |
| 15 | 0x3f84ec | 0x3f84ec | 1 | 2 |
| 16 | 0x3f84ec | 0x3f84ec | 1 | 1 |
| 17 | 0x3f84ec | 0x3f84f0 | 2 | 2 |
| 18 | 0x3f8378 | 0x3f8380 | 1 | 2 |
| 19 | 0x3f84f8 | 0x3f8504 | 1 | 2 |
| 20 | 0x3f8508 | 0x3f850c | 1 | 1 |
| 21 | 0x3f8510 | 0x3f8514 | 2 | 1 |
| 22 | 0x3f8518 | 0x3f851c | 2 | 2 |
| 23 | 0x3f852c | 0x3f852c | 3 | 1 |
| 24 | 0x3f8520 | 0x3f8520 | 1 | 2 |
| 25 | 0x3f8520 | 0x3f8520 | 1 | 1 |
| 26 | 0x3f8520 | 0x3f8524 | 2 | 2 |
| 27 | 0x3f8384 | 0x3f838c | 1 | 1 |
| 28 | 0x3f8390 | 0x3f8394 | 2 | 2 |
| 29 | 0x3f8394 | 0x3f8394 | 1 | 1 |
| 30 | 0x3f8394 | 0x3f8398 | 2 | 2 |
| 31 | 0x3f83a0 | 0x3f83a0 | 2 | 2 |
| 32 | 0x3f83a8 | 0x3f83a8 | 1 | 1 |
| 33 | 0x3f83ac | 0x3f83b0 | 2 | 2 |
| 34 | 0x3f83b0 | 0x3f83b0 | 1 | 1 |
| 35 | 0x3f83b0 | 0x3f83b4 | 2 | 2 |
| 36 | 0x3f83c0 | 0x3f83c4 | 1 | 1 |
| 37 | 0x3f83c8 | 0x3f83cc | 2 | 2 |
| 38 | 0x3f83cc | 0x3f83cc | 1 | 1 |
| 39 | 0x3f83cc | 0x3f83d0 | 2 | 2 |
| 40 | 0x3f83d8 | 0x3f83d8 | 2 | 2 |
| 41 | 0x3f83e0 | 0x3f83e0 | 1 | 1 |
| 42 | 0x3f83e4 | 0x3f83e8 | 2 | 2 |
| 43 | 0x3f83e8 | 0x3f83e8 | 1 | 1 |
| 44 | 0x3f83e8 | 0x3f83ec | 2 | 2 |
| 45 | 0x3f83f8 | 0x3f8400 | 2 | 2 |
| 46 | 0x3f8400 | 0x3f8400 | 1 | 1 |
| 47 | 0x3f8400 | 0x3f8404 | 2 | 2 |
| 48 | 0x3f8408 | 0x3f8408 | 1 | 2 |
| 49 | 0x3f840c | 0x3f8410 | 1 | 1 |
| 50 | 0x3f8414 | 0x3f8418 | 2 | 2 |
| 51 | 0x3f8418 | 0x3f8418 | 1 | 1 |
| 52 | 0x3f8418 | 0x3f841c | 2 | 2 |
| 53 | 0x3f8424 | 0x3f8424 | 2 | 2 |
| 54 | 0x3f842c | 0x3f842c | 1 | 1 |
| 55 | 0x3f8430 | 0x3f8434 | 2 | 2 |
| 56 | 0x3f8434 | 0x3f8434 | 1 | 1 |
| 57 | 0x3f8434 | 0x3f8438 | 2 | 2 |
| 58 | 0x3f8444 | 0x3f8448 | 3 | 2 |
| 59 | 0x3f8448 | 0x3f8448 | 1 | 1 |
| 60 | 0x3f8448 | 0x3f844c | 2 | 2 |
| 61 | 0x3f8450 | 0x3f8454 | 2 | 2 |
| 62 | 0x3f8454 | 0x3f8454 | 1 | 1 |
| 63 | 0x3f8454 | 0x3f8458 | 2 | 2 |
| 64 | 0x3f845c | 0x3f8460 | 1 | 2 |
| 65 | 0x3f854c | 0x3f854c | 1 | 1 |
| 66 | 0x3f8464 | 0x3f8474 | 1 | 1 |
| 67 | 0x3f8550 | 0x3f8550 | 2 | 1 |
| 68 | 0x3f8554 | 0x3f855c | 2 | 2 |
| 69 | 0x3f855c | 0x3f855c | 1 | 1 |
| 70 | 0x3f855c | 0x3f8560 | 2 | 2 |
| 71 | 0x3f8564 | 0x3f8564 | 1 | 2 |
| 72 | 0x3f8568 | 0x3f8568 | 1 | 1 |
| 73 | 0x3f856c | 0x3f8570 | 2 | 2 |
| 74 | 0x3f8570 | 0x3f8570 | 1 | 1 |
| 75 | 0x3f8570 | 0x3f8574 | 2 | 2 |
| 76 | 0x3f8530 | 0x3f8548 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x3f832c\n0x3f835b"]
    BB1["Block 1\n0x3f835c\n0x3f8373"]
    BB2["Block 2\n0x3f8374\n0x3f8377"]
    BB3["Block 3\n0x3f8378\n0x3f8383"]
    BB4["Block 4\n0x3f8384\n0x3f838f"]
    BB5["Block 5\n0x3f8390\n0x3f839b"]
    BB6["Block 6\n0x3f839c\n0x3f83a3"]
    BB7["Block 7\n0x3f83a4\n0x3f83a7"]
    BB8["Block 8\n0x3f83a8\n0x3f83ab"]
    BB9["Block 9\n0x3f83ac\n0x3f83b7"]
    BB10["Block 10\n0x3f83b8\n0x3f83bf"]
    BB11["Block 11\n0x3f83c0\n0x3f83c7"]
    BB12["Block 12\n0x3f83c8\n0x3f83d3"]
    BB13["Block 13\n0x3f83d4\n0x3f83db"]
    BB14["Block 14\n0x3f83dc\n0x3f83df"]
    BB15["Block 15\n0x3f83e0\n0x3f83e3"]
    BB16["Block 16\n0x3f83e4\n0x3f83ef"]
    BB17["Block 17\n0x3f83f0\n0x3f83f7"]
    BB18["Block 18\n0x3f83f8\n0x3f8407"]
    BB19["Block 19\n0x3f8408\n0x3f840b"]
    BB20["Block 20\n0x3f840c\n0x3f8413"]
    BB21["Block 21\n0x3f8414\n0x3f841f"]
    BB22["Block 22\n0x3f8420\n0x3f8427"]
    BB23["Block 23\n0x3f8428\n0x3f842b"]
    BB24["Block 24\n0x3f842c\n0x3f842f"]
    BB25["Block 25\n0x3f8430\n0x3f843b"]
    BB26["Block 26\n0x3f843c\n0x3f8443"]
    BB27["Block 27\n0x3f8444\n0x3f844f"]
    BB28["Block 28\n0x3f8450\n0x3f845b"]
    BB29["Block 29\n0x3f845c\n0x3f8463"]
    BB30["Block 30\n0x3f8464\n0x3f8477"]
    BB31["Block 31\n0x3f8478\n0x3f848f"]
    BB32["Block 32\n0x3f8490\n0x3f849f"]
    BB33["Block 33\n0x3f84a0\n0x3f84a7"]
    BB34["Block 34\n0x3f84a8\n0x3f84af"]
    BB35["Block 35\n0x3f84b0\n0x3f84b7"]
    BB36["Block 36\n0x3f84b8\n0x3f84bf"]
    BB37["Block 37\n0x3f84c0\n0x3f84c3"]
    BB38["Block 38\n0x3f84c4\n0x3f84d3"]
    BB39["Block 39\n0x3f84d4\n0x3f84db"]
    BB40["Block 40\n0x3f84dc\n0x3f84e3"]
    BB41["Block 41\n0x3f84e4\n0x3f84eb"]
    BB42["Block 42\n0x3f84ec\n0x3f84f3"]
    BB43["Block 43\n0x3f84f4\n0x3f84f7"]
    BB44["Block 44\n0x3f84f8\n0x3f8507"]
    BB45["Block 45\n0x3f8508\n0x3f850f"]
    BB46["Block 46\n0x3f8510\n0x3f8517"]
    BB47["Block 47\n0x3f8518\n0x3f851f"]
    BB48["Block 48\n0x3f8520\n0x3f8527"]
    BB49["Block 49\n0x3f8528\n0x3f852b"]
    BB50["Block 50\n0x3f852c\n0x3f852f"]
    BB51["Block 51\n0x3f8530\n0x3f854b"]
    BB52["Block 52\n0x3f854c\n0x3f854f"]
    BB53["Block 53\n0x3f8550\n0x3f8553"]
    BB54["Block 54\n0x3f8554\n0x3f8563"]
    BB55["Block 55\n0x3f8564\n0x3f8567"]
    BB56["Block 56\n0x3f8568\n0x3f856b"]
    BB57["Block 57\n0x3f856c\n0x3f8577"]
    BB58["Block 58\n0x3f8578\n0x3f857b"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB38
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB44
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB8
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB15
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
    BB27 -->|"CONDITIONAL JUMP"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB52
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB53
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB50
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB51
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB51
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB47
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB51
    BB50 -->|"FALL THROUGH"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB51
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f832c | 0x3f835b | 12 |
| 1 | 0x3f835c | 0x3f8373 | 6 |
| 2 | 0x3f8374 | 0x3f8377 | 1 |
| 3 | 0x3f8378 | 0x3f8383 | 3 |
| 4 | 0x3f8384 | 0x3f838f | 3 |
| 5 | 0x3f8390 | 0x3f839b | 3 |
| 6 | 0x3f839c | 0x3f83a3 | 2 |
| 7 | 0x3f83a4 | 0x3f83a7 | 1 |
| 8 | 0x3f83a8 | 0x3f83ab | 1 |
| 9 | 0x3f83ac | 0x3f83b7 | 3 |
| 10 | 0x3f83b8 | 0x3f83bf | 2 |
| 11 | 0x3f83c0 | 0x3f83c7 | 2 |
| 12 | 0x3f83c8 | 0x3f83d3 | 3 |
| 13 | 0x3f83d4 | 0x3f83db | 2 |
| 14 | 0x3f83dc | 0x3f83df | 1 |
| 15 | 0x3f83e0 | 0x3f83e3 | 1 |
| 16 | 0x3f83e4 | 0x3f83ef | 3 |
| 17 | 0x3f83f0 | 0x3f83f7 | 2 |
| 18 | 0x3f83f8 | 0x3f8407 | 4 |
| 19 | 0x3f8408 | 0x3f840b | 1 |
| 20 | 0x3f840c | 0x3f8413 | 2 |
| 21 | 0x3f8414 | 0x3f841f | 3 |
| 22 | 0x3f8420 | 0x3f8427 | 2 |
| 23 | 0x3f8428 | 0x3f842b | 1 |
| 24 | 0x3f842c | 0x3f842f | 1 |
| 25 | 0x3f8430 | 0x3f843b | 3 |
| 26 | 0x3f843c | 0x3f8443 | 2 |
| 27 | 0x3f8444 | 0x3f844f | 3 |
| 28 | 0x3f8450 | 0x3f845b | 3 |
| 29 | 0x3f845c | 0x3f8463 | 2 |
| 30 | 0x3f8464 | 0x3f8477 | 5 |
| 31 | 0x3f8478 | 0x3f848f | 6 |
| 32 | 0x3f8490 | 0x3f849f | 4 |
| 33 | 0x3f84a0 | 0x3f84a7 | 2 |
| 34 | 0x3f84a8 | 0x3f84af | 2 |
| 35 | 0x3f84b0 | 0x3f84b7 | 2 |
| 36 | 0x3f84b8 | 0x3f84bf | 2 |
| 37 | 0x3f84c0 | 0x3f84c3 | 1 |
| 38 | 0x3f84c4 | 0x3f84d3 | 4 |
| 39 | 0x3f84d4 | 0x3f84db | 2 |
| 40 | 0x3f84dc | 0x3f84e3 | 2 |
| 41 | 0x3f84e4 | 0x3f84eb | 2 |
| 42 | 0x3f84ec | 0x3f84f3 | 2 |
| 43 | 0x3f84f4 | 0x3f84f7 | 1 |
| 44 | 0x3f84f8 | 0x3f8507 | 4 |
| 45 | 0x3f8508 | 0x3f850f | 2 |
| 46 | 0x3f8510 | 0x3f8517 | 2 |
| 47 | 0x3f8518 | 0x3f851f | 2 |
| 48 | 0x3f8520 | 0x3f8527 | 2 |
| 49 | 0x3f8528 | 0x3f852b | 1 |
| 50 | 0x3f852c | 0x3f852f | 1 |
| 51 | 0x3f8530 | 0x3f854b | 7 |
| 52 | 0x3f854c | 0x3f854f | 1 |
| 53 | 0x3f8550 | 0x3f8553 | 1 |
| 54 | 0x3f8554 | 0x3f8563 | 4 |
| 55 | 0x3f8564 | 0x3f8567 | 1 |
| 56 | 0x3f8568 | 0x3f856b | 1 |
| 57 | 0x3f856c | 0x3f8577 | 3 |
| 58 | 0x3f8578 | 0x3f857b | 1 |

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
| 18 | 27 |
| 31 | 32 |
| 31 | 36 |
| 40 | 41 |
| 47 | 48 |
| 48 | 49 |
| 53 | 54 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 64 | 67 |
| 70 | 71 |
| 71 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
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
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x3f, 4) |

## Call Graph

```mermaid
flowchart LR
    alGetBufferf["alGetBufferf"]
    alGetBufferfv_caller["alGetBufferfv"]
    alGetBufferfv_caller --> alGetBufferf
    GetContextRef_callee["GetContextRef"]
    alGetBufferf -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetBufferf -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferf -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferf -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferf -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferf -->|"call"| raise_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferf -->|"call"| raise_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferf -->|"call"| raise_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBufferf -->|"call"| ALCcontext_DecRef_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
    None_callee[""]
    alGetBufferf -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGetBufferfv` | `—` | `0x3f8684` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f8350` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f8368` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8394` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8394` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f83a8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f83b0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f83b0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f83cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f83cc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f83e0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f83e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f83e8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8400` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8400` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8418` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8418` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f842c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8434` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8434` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8448` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8448` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8454` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8454` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f84a4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f84b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f84b8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f84d8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f84ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f84ec` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f850c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8520` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8520` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f852c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f8548` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f855c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f855c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8570` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8570` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923208` | — | — | DATA | No | Yes |
| `0x86c2d0` | — | — | INDIRECTION | No | Yes |
| `0x89d770` | — | — | DATA | No | Yes |
| `0x3f86c0` | alGetBufferfv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | alGetBufferf | — | WRITE | Yes | Yes |
