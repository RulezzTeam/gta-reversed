# Function: `alGetBufferi`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f8798` |
| **Signature** | `void alGetBufferi(ALuint buffer, ALenum param, ALint * value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 201 |
| **Body Range** | `0x3f8798` .. `0x3f8abb` |

## Function Metadata

**Comment:**

alBuffer.c:893
DWARF DIE: 210265
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f8798
 * Signature: void alGetBufferi(ALuint buffer, ALenum param, ALint * value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: int | int
 * TYPE: undefined4 * | undefined4
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 * TYPE: uint | uint
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALint * | ALint
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:893
   DWARF DIE: 210265
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetBufferi(ALuint buffer,ALenum param,ALint *value)

{
  ALenum *pAVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  bool bVar7;
  ALCcontext *context;
  ALvoid *pAVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  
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
  pAVar8 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
  if (pAVar8 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8a10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar7) {
        *pAVar1 = 0xa001;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    goto LAB_003f8a14;
  }
  if (value == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8a10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar7) {
        *pAVar1 = 0xa003;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    goto LAB_003f8a14;
  }
  switch(param) {
  case 0x2001:
    *value = *(ALint *)((long)pAVar8 + 8);
    break;
  case 0x2002:
                    /* Begin: inline ALuint BytesFromFmt(FmtType type) */
    uVar9 = *(int *)((long)pAVar8 + 0x18) - 0x1400;
    if (6 < uVar9) {
LAB_003f8a54:
      *value = 0;
      break;
    }
    puVar11 = (undefined4 *)&DAT_00833610;
    goto LAB_003f88d0;
  case 0x2003:
                    /* Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
    uVar9 = *(int *)((long)pAVar8 + 0x14) - 0x1500;
    if (6 < uVar9) goto LAB_003f8a54;
    puVar11 = &DAT_00833730;
LAB_003f88d0:
    *value = puVar11[(int)uVar9];
    break;
  case 0x2004:
    piVar2 = (int *)((long)pAVar8 + 0x34);
                    /* Begin: inline void ReadLock(RWLock * lock) */
    piVar3 = (int *)((long)pAVar8 + 0x40);
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar10 = *piVar3;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar7) {
        *piVar3 = 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    while (iVar10 == 1) {
      sched_yield();
      do {
        iVar10 = *piVar3;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar7) {
          *piVar3 = 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    piVar4 = (int *)((long)pAVar8 + 0x3c);
    do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      iVar10 = *piVar4;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar7) {
        *piVar4 = 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    while (iVar10 == 1) {
      sched_yield();
      do {
        iVar10 = *piVar4;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
        if (bVar7) {
          *piVar4 = 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
      iVar10 = *piVar2;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = iVar10 + 1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar10 == 0) {
      piVar5 = (int *)((long)pAVar8 + 0x44);
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar10 = *piVar5;
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar5,0x10);
        if (bVar7) {
          *piVar5 = 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      while (iVar10 == 1) {
        sched_yield();
        do {
          iVar10 = *piVar5;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(piVar5,0x10);
          if (bVar7) {
            *piVar5 = 1;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
      }
    }
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar4,0x10);
      if (bVar7) {
        *piVar4 = 0;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar3,0x10);
      if (bVar7) {
        *piVar3 = 0;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
                    /* Begin: inline ALuint FrameSizeFromFmt(FmtChannels chans, FmtType type)
                       Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
    uVar9 = *(int *)((long)pAVar8 + 0x14) - 0x1500;
    if (uVar9 < 7) {
      iVar10 = (&DAT_00833730)[(int)uVar9];
    }
    else {
      iVar10 = 0;
    }
                    /* Begin: inline ALuint BytesFromFmt(FmtType type) */
    uVar9 = *(int *)((long)pAVar8 + 0x18) - 0x1400;
    if (uVar9 < 7) {
      iVar12 = *(int *)(&DAT_00833630 + (long)(int)uVar9 * 4);
    }
    else {
      iVar12 = 0;
    }
    *value = iVar10 * *(int *)((long)pAVar8 + 0x10) * iVar12;
    do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
      iVar10 = *piVar2;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(piVar2,0x10);
      if (bVar7) {
        *piVar2 = iVar10 + -1;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    if (iVar10 + -1 == 0) {
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass((undefined4 *)((long)pAVar8 + 0x44),0x10);
        if (bVar7) {
          *(undefined4 *)((long)pAVar8 + 0x44) = 0;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
    break;
  default:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003f8a10;
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar7) {
        *pAVar1 = 0xa002;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    break;
  case 0x2008:
    *value = *(ALint *)((long)pAVar8 + 0xc);
    break;
  case 0x2009:
    *value = *(ALint *)((long)pAVar8 + 0x24);
    break;
  case 0x200a:
    *value = *(ALint *)((long)pAVar8 + 0x10);
  }
LAB_003f8a14:
  ALCcontext_DecRef(context);
  return;
LAB_003f8a10:
  ClearExclusiveLocal();
  goto LAB_003f8a14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f87bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f87bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f87c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f87c4` | **CBRANCH** | `` | `(ram, 0x3f8814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f87c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f87c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f87d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f87d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f87d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f87dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f87dc` | **CBRANCH** | `` | `(ram, 0x3f882c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f87e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3f87e0` | **CBRANCH** | `` | `(ram, 0x3f8860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3f8804` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x3f8808` | **INT_ADD** | `(unique, 0x100001e7, 8)` | `(unique, 0x100001df, 8), (const, 0x8, 8)` | Integer addition |
| 15 | `0x3f8808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x3f8808` | **CAST** | `(unique, 0x100001df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x3f8808` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 18 | `0x3f880c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 19 | `0x3f880c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3f8810` | **BRANCH** | `` | `(ram, 0x3f8a14, 1)` | Unconditional jump to target address |
| 21 | `0x3f8828` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 22 | `0x3f8828` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 23 | `0x3f8838` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x3f8838` | **CBRANCH** | `` | `(ram, 0x3f8844, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3f8840` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 26 | `0x3f8840` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3f8844` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3f8844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3f884c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 30 | `0x3f884c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x3f8850` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 32 | `0x3f8850` | **CBRANCH** | `` | `(ram, 0x3f8a10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x3f8854` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 34 | `0x3f8854` | **CALLOTHER** | `(unique, 0x100000e5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 35 | `0x3f8854` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3f8854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 37 | `0x3f8854` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x3f8854` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3f8854` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3f8854` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3f8854` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e5, 1)` | Type cast without changing bit representation |
| 42 | `0x3f8858` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x3f8858` | **CBRANCH** | `` | `(ram, 0x3f884c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3f886c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 45 | `0x3f886c` | **CBRANCH** | `` | `(ram, 0x3f8878, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3f8874` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 47 | `0x3f8874` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3f8878` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3f8878` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3f8880` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 51 | `0x3f8880` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3f8884` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 53 | `0x3f8884` | **CBRANCH** | `` | `(ram, 0x3f8a10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3f8888` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 55 | `0x3f8888` | **CALLOTHER** | `(unique, 0x100000e6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 56 | `0x3f8888` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3f8888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 58 | `0x3f8888` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x3f8888` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3f8888` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3f8888` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3f8888` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000e6, 1)` | Type cast without changing bit representation |
| 63 | `0x3f888c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x3f888c` | **CBRANCH** | `` | `(ram, 0x3f8880, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3f8894` | **INT_ADD** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x18, 8)` | Integer addition |
| 66 | `0x3f8894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x3f8894` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x3f8894` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8)` | Type cast without changing bit representation |
| 69 | `0x3f889c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 70 | `0x3f88a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 71 | `0x3f88a4` | **CBRANCH** | `` | `(ram, 0x3f8a54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x3f88ac` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(const, 0x0, 8), (const, 0x833610, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3f88ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001d3, 8)` | Type cast without changing bit representation |
| 74 | `0x3f88b0` | **BRANCH** | `` | `(ram, 0x3f88d0, 1)` | Unconditional jump to target address |
| 75 | `0x3f88b4` | **INT_ADD** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x14, 8)` | Integer addition |
| 76 | `0x3f88b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x3f88b4` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 78 | `0x3f88b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001bb, 8)` | Type cast without changing bit representation |
| 79 | `0x3f88bc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 80 | `0x3f88c4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 81 | `0x3f88c4` | **CBRANCH** | `` | `(ram, 0x3f8a54, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3f88cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x3f88d0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001db, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x3f88d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x3f88d0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3f88d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3f88d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x3f88d0` | **CAST** | `(unique, 0x100001db, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 89 | `0x3f88d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 90 | `0x3f88d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x3f88d8` | **BRANCH** | `` | `(ram, 0x3f8a14, 1)` | Unconditional jump to target address |
| 92 | `0x3f88dc` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x34, 8)` | Integer addition |
| 93 | `0x3f88dc` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x3f88dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 95 | `0x3f88e0` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x40, 8)` | Integer addition |
| 96 | `0x3f88e0` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 97 | `0x3f88e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 98 | `0x3f88e8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 99 | `0x3f88e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3f88ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x3f88ec` | **CALLOTHER** | `(unique, 0x10000138, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x3f88ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3f88ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 104 | `0x3f88ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x3f88ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3f88ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3f88ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3f88ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000138, 1)` | Type cast without changing bit representation |
| 109 | `0x3f88f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 110 | `0x3f88f0` | **CBRANCH** | `` | `(ram, 0x3f88e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3f88f4` | **INT_EQUAL** | `(unique, 0x100000d7, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 112 | `0x3f88f8` | **CBRANCH** | `` | `(ram, 0x3f8918, 1), (unique, 0x100000d7, 1)` | Conditional branch based on boolean condition |
| 113 | `0x3f88f8` | **MULTIEQUAL** | `(unique, 0x100000d8, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x3f88f8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x3f8900` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 116 | `0x3f8900` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000d8, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3f8904` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 118 | `0x3f8904` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3f8908` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x3f8908` | **CALLOTHER** | `(unique, 0x10000139, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x3f8908` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3f8908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 123 | `0x3f8908` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x3f8908` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3f8908` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3f8908` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3f8908` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000139, 1)` | Type cast without changing bit representation |
| 128 | `0x3f890c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x3f890c` | **CBRANCH** | `` | `(ram, 0x3f8904, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3f8918` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x3c, 8)` | Integer addition |
| 131 | `0x3f8918` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 132 | `0x3f8918` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 133 | `0x3f8920` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 134 | `0x3f8920` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000d8, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x3f8924` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 136 | `0x3f8924` | **CALLOTHER** | `(unique, 0x1000014a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x3f8924` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3f8924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 139 | `0x3f8924` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x3f8924` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3f8924` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3f8924` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3f8924` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000014a, 1)` | Type cast without changing bit representation |
| 144 | `0x3f8928` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x3f8928` | **CBRANCH** | `` | `(ram, 0x3f8920, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3f892c` | **INT_EQUAL** | `(unique, 0x100000d9, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 147 | `0x3f8930` | **CBRANCH** | `` | `(ram, 0x3f8950, 1), (unique, 0x100000d9, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3f8930` | **MULTIEQUAL** | `(unique, 0x100000da, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3f8930` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3f8938` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 151 | `0x3f8938` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000da, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3f893c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 153 | `0x3f893c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3f8940` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 155 | `0x3f8940` | **CALLOTHER** | `(unique, 0x1000014b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 156 | `0x3f8940` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3f8940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 158 | `0x3f8940` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 159 | `0x3f8940` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3f8940` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3f8940` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3f8940` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000014b, 1)` | Type cast without changing bit representation |
| 163 | `0x3f8944` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 164 | `0x3f8944` | **CBRANCH** | `` | `(ram, 0x3f893c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3f8950` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 166 | `0x3f8950` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000da, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3f8954` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 168 | `0x3f8958` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 169 | `0x3f8958` | **CALLOTHER** | `(unique, 0x1000014c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x3f8958` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 171 | `0x3f8958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 172 | `0x3f8958` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 173 | `0x3f8958` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3f8958` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3f8958` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3f8958` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000014c, 1)` | Type cast without changing bit representation |
| 177 | `0x3f895c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 178 | `0x3f895c` | **CBRANCH** | `` | `(ram, 0x3f8950, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3f8960` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x3f8960` | **CBRANCH** | `` | `(ram, 0x3f899c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3f8964` | **INT_ADD** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0x44, 8)` | Integer addition |
| 182 | `0x3f8964` | **CAST** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 183 | `0x3f8964` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000155, 8)` | Type cast without changing bit representation |
| 184 | `0x3f896c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 185 | `0x3f896c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3f8970` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 187 | `0x3f8970` | **CALLOTHER** | `(unique, 0x1000015d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 188 | `0x3f8970` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3f8970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 190 | `0x3f8970` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 191 | `0x3f8970` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3f8970` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3f8970` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3f8970` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000015d, 1)` | Type cast without changing bit representation |
| 195 | `0x3f8974` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 196 | `0x3f8974` | **CBRANCH** | `` | `(ram, 0x3f896c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3f8978` | **INT_EQUAL** | `(unique, 0x100000db, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 198 | `0x3f897c` | **CBRANCH** | `` | `(ram, 0x3f899c, 1), (unique, 0x100000db, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3f897c` | **MULTIEQUAL** | `(unique, 0x100000dc, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x3f897c` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3f8984` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 202 | `0x3f8984` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000dc, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3f8988` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 204 | `0x3f8988` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x3f898c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 206 | `0x3f898c` | **CALLOTHER** | `(unique, 0x1000015e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 207 | `0x3f898c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 208 | `0x3f898c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 209 | `0x3f898c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 210 | `0x3f898c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3f898c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3f898c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x3f898c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000015e, 1)` | Type cast without changing bit representation |
| 214 | `0x3f8990` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 215 | `0x3f8990` | **CBRANCH** | `` | `(ram, 0x3f8988, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 216 | `0x3f899c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x100000dc, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3f89a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x3f89a0` | **CALLOTHER** | `(unique, 0x1000015f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x3f89a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3f89a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 221 | `0x3f89a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 222 | `0x3f89a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3f89a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3f89a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3f89a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000015f, 1)` | Type cast without changing bit representation |
| 226 | `0x3f89a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x3f89a4` | **CBRANCH** | `` | `(ram, 0x3f899c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3f89a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3f89ac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 230 | `0x3f89ac` | **CALLOTHER** | `(unique, 0x10000160, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 231 | `0x3f89ac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 232 | `0x3f89ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 233 | `0x3f89ac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 234 | `0x3f89ac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3f89ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3f89ac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3f89ac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000160, 1)` | Type cast without changing bit representation |
| 238 | `0x3f89b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x3f89b0` | **CBRANCH** | `` | `(ram, 0x3f89a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 240 | `0x3f89b4` | **INT_ADD** | `(unique, 0x10000169, 8)` | `(unique, 0x10000161, 8), (const, 0x10, 8)` | Integer addition |
| 241 | `0x3f89b4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 242 | `0x3f89b4` | **INT_ADD** | `(unique, 0x10000179, 8)` | `(unique, 0x10000171, 8), (const, 0x14, 8)` | Integer addition |
| 243 | `0x3f89b4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 244 | `0x3f89b4` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x3f89b4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000169, 8)` | Type cast without changing bit representation |
| 246 | `0x3f89b4` | **CAST** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 247 | `0x3f89b4` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x10000179, 8)` | Type cast without changing bit representation |
| 248 | `0x3f89b8` | **INT_ADD** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x18, 8)` | Integer addition |
| 249 | `0x3f89b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x3f89b8` | **CAST** | `(unique, 0x10000181, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x3f89b8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8)` | Type cast without changing bit representation |
| 252 | `0x3f89c0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (const, 0x1500, 4)` | Integer subtraction |
| 253 | `0x3f89c8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 254 | `0x3f89c8` | **CBRANCH** | `` | `(ram, 0x3f8a60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x3f89d4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000191, 4)` | Sign-extend integer to a larger bit-width |
| 256 | `0x3f89d4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 257 | `0x3f89d4` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x3f89d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000009f, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x3f89d4` | **CAST** | `(unique, 0x10000191, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 260 | `0x3f89d8` | **BRANCH** | `` | `(ram, 0x3f8a64, 1)` | Unconditional jump to target address |
| 261 | `0x3f89e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 262 | `0x3f89e8` | **CBRANCH** | `` | `(ram, 0x3f89f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 263 | `0x3f89f0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 264 | `0x3f89f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3f89f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x3f89f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3f89fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 268 | `0x3f89fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3f8a00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 270 | `0x3f8a00` | **CBRANCH** | `` | `(ram, 0x3f8a10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3f8a04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 272 | `0x3f8a04` | **CALLOTHER** | `(unique, 0x10000117, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 273 | `0x3f8a04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3f8a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 275 | `0x3f8a04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 276 | `0x3f8a04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3f8a04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3f8a04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x3f8a04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000117, 1)` | Type cast without changing bit representation |
| 280 | `0x3f8a08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 281 | `0x3f8a08` | **CBRANCH** | `` | `(ram, 0x3f89fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 282 | `0x3f8a10` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 283 | `0x3f8a10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x3f8a14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3f8a2c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 286 | `0x3f8a2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 287 | `0x3f8a2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3f8a2c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 289 | `0x3f8a30` | **INT_ADD** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000107, 8), (const, 0xc, 8)` | Integer addition |
| 290 | `0x3f8a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x3f8a30` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 292 | `0x3f8a30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 293 | `0x3f8a34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 294 | `0x3f8a34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3f8a38` | **BRANCH** | `` | `(ram, 0x3f8a14, 1)` | Unconditional jump to target address |
| 296 | `0x3f8a3c` | **INT_ADD** | `(unique, 0x100000ff, 8)` | `(unique, 0x100000f7, 8), (const, 0x24, 8)` | Integer addition |
| 297 | `0x3f8a3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 298 | `0x3f8a3c` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 299 | `0x3f8a3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ff, 8)` | Type cast without changing bit representation |
| 300 | `0x3f8a40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 301 | `0x3f8a40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3f8a44` | **BRANCH** | `` | `(ram, 0x3f8a14, 1)` | Unconditional jump to target address |
| 303 | `0x3f8a48` | **INT_ADD** | `(unique, 0x100000ef, 8)` | `(unique, 0x100000e7, 8), (const, 0x10, 8)` | Integer addition |
| 304 | `0x3f8a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x3f8a48` | **CAST** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 306 | `0x3f8a48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 307 | `0x3f8a4c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 308 | `0x3f8a4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3f8a50` | **BRANCH** | `` | `(ram, 0x3f8a14, 1)` | Unconditional jump to target address |
| 310 | `0x3f8a58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x3f8a58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3f8a5c` | **BRANCH** | `` | `(ram, 0x3f8a14, 1)` | Unconditional jump to target address |
| 313 | `0x3f8a60` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 314 | `0x3f8a64` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3f8a68` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 316 | `0x3f8a70` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 317 | `0x3f8a70` | **CBRANCH** | `` | `(ram, 0x3f8a84, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3f8a7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000195, 4)` | Sign-extend integer to a larger bit-width |
| 319 | `0x3f8a7c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 320 | `0x3f8a7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000097, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x3f8a7c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 322 | `0x3f8a7c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(const, 0x0, 8), (const, 0x833630, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3f8a7c` | **CAST** | `(unique, 0x10000195, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 324 | `0x3f8a7c` | **CAST** | `(unique, 0x10000199, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 325 | `0x3f8a80` | **BRANCH** | `` | `(ram, 0x3f8a88, 1)` | Unconditional jump to target address |
| 326 | `0x3f8a84` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 327 | `0x3f8a88` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (unique, 0x47c00, 4)` | Integer multiplication |
| 328 | `0x3f8a88` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x3f8a8c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 330 | `0x3f8a90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x55e00, 4)` | Store value to memory address |
| 331 | `0x3f8a90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x3f8a94` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 333 | `0x3f8a94` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3f8a98` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 335 | `0x3f8a98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 336 | `0x3f8a9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 337 | `0x3f8a9c` | **CALLOTHER** | `(unique, 0x100001a1, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 338 | `0x3f8a9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 339 | `0x3f8a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 340 | `0x3f8a9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 341 | `0x3f8a9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3f8a9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x3f8a9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3f8a9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001a1, 1)` | Type cast without changing bit representation |
| 345 | `0x3f8aa0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 346 | `0x3f8aa0` | **CBRANCH** | `` | `(ram, 0x3f8a94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 347 | `0x3f8aa4` | **CBRANCH** | `` | `(ram, 0x3f8a14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x3f8aa8` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x44, 8)` | Integer addition |
| 349 | `0x3f8aa8` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 350 | `0x3f8aa8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 351 | `0x3f8aac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3f8ab0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 353 | `0x3f8ab0` | **CALLOTHER** | `(unique, 0x100001b2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 354 | `0x3f8ab0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 355 | `0x3f8ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 356 | `0x3f8ab0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 357 | `0x3f8ab0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3f8ab0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3f8ab0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3f8ab0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001b2, 1)` | Type cast without changing bit representation |
| 361 | `0x3f8ab4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 362 | `0x3f8ab4` | **CBRANCH** | `` | `(ram, 0x3f8aac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar10 | (unique, 0x46200, 4) | ? | — | 324 | 1899 | 1575 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 308 | 1899 | 1591 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 334 | 1899 | 1565 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 380 | 1900 | 1520 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 364 | 1900 | 1536 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 390 | 1900 | 1510 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 412 | 430 | 18 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 456 | 1901 | 1445 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 440 | 1901 | 1461 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 466 | 1901 | 1435 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 605 | 610 | 5 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 560 | 1577 | 1017 |
| iVar10 | (register, 0x4048, 4) | ? | — | 599 | 1577 | 978 |
| iVar10 | (register, 0x4048, 4) | ? | — | 1577 | 1578 | 1 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 683 | 1437 | 754 |
| puVar11 | (unique, 0x23700, 8) | ? | — | 1437 | 1946 | 509 |
| puVar11 | (register, 0x4048, 8) | ? | — | 1437 | 1902 | 465 |
| iVar12 | (unique, 0x49a00, 4) | ? | — | 596 | 1587 | 991 |
| iVar12 | (register, 0x4050, 4) | ? | — | 601 | 1587 | 986 |
| iVar12 | (register, 0x4050, 4) | ? | — | 1587 | 1588 | 1 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 235 | 1903 | 1668 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 202 | 1904 | 1702 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 134 | 1911 | 1777 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 313 | 1916 | 1603 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 339 | 1917 | 1578 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 369 | 1920 | 1551 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 395 | 1921 | 1526 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 424 | 1922 | 1498 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 445 | 1925 | 1480 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 471 | 1926 | 1455 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 496 | 1927 | 1431 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 510 | 1928 | 1418 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 621 | 1938 | 1317 |
| bVar7 | (unique, 0x72200, 1) | ? | — | 644 | 1941 | 1297 |
| context | (register, 0x4000, 8) | ? | — | 41 | 1892 | 1851 |
| pAVar8 | (register, 0x4000, 8) | ? | — | 56 | 1948 | 1892 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 531 | 1935 | 1404 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 567 | 1936 | 1369 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 662 | 1549 | 887 |
| uVar9 | (unique, 0x23d00, 4) | ? | — | 708 | 1549 | 841 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1549 | 1947 | 398 |
| buffer | (register, 0x4000, 4) | ? | — | 56 | 56 | 0 |
| param | (register, 0x4008, 4) | ? | — | 107 | 107 | 0 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 308 | 1915 | 1607 |
| value | (register, 0x4010, 8) | ? | — | 60 | 738 | 678 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 364 | 1919 | 1555 |
| piVar5 | (unique, 0x23700, 8) | ? | — | 440 | 1924 | 1484 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 239 | 958 | 719 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 232 | 958 | 726 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 237 | 958 | 721 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 206 | 955 | 749 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 199 | 955 | 756 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 204 | 955 | 751 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 138 | 951 | 813 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 131 | 951 | 820 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 136 | 951 | 815 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 317 | 953 | 636 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 310 | 953 | 643 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 315 | 953 | 638 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 343 | 945 | 602 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 336 | 945 | 609 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 341 | 945 | 604 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 373 | 949 | 576 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 366 | 949 | 583 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 371 | 949 | 578 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 399 | 940 | 541 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 392 | 940 | 548 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 397 | 940 | 543 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 428 | 944 | 516 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 421 | 944 | 523 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 426 | 944 | 518 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 449 | 937 | 488 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 442 | 937 | 495 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 447 | 937 | 490 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 475 | 931 | 456 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 468 | 931 | 463 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 473 | 931 | 458 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 500 | 939 | 439 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 493 | 939 | 446 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 498 | 939 | 441 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 514 | 935 | 421 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 507 | 935 | 428 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 512 | 935 | 423 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 625 | 929 | 304 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 618 | 929 | 311 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 623 | 929 | 306 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 648 | 926 | 278 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 641 | 926 | 285 |
| cVar6 | (unique, 0x71f00, 1) | ? | — | 646 | 926 | 280 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 228 | 1889 | 1661 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 195 | 1890 | 1695 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 127 | 1892 | 1765 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 412 | 1913 | 1501 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | ALint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (unique, 0x46200, 4) | 0x3f88f8 | INT_EQUAL@0x3f88f4 |
| iVar10 | (unique, 0x46200, 4) | 0x3f8930 | INT_EQUAL@0x3f892c |
| iVar10 | (unique, 0x46200, 4) | 0x3f897c | INT_EQUAL@0x3f8978 |
| iVar10 | (register, 0x4048, 4) | 0x3f8a64 | INT_MULT@0x3f8a88 |
| puVar11 | (register, 0x4048, 8) | 0x3f88d0 | PTRADD@0x3f88d0 |
| iVar12 | (register, 0x4050, 4) | 0x3f8a88 | INT_MULT@0x3f8a8c |
| uVar9 | (register, 0x4040, 4) | 0x3f88d0 | CAST@0x3f88d0 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8854 | INT_NOTEQUAL@0x3f8858 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8888 | INT_NOTEQUAL@0x3f888c |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8a04 | INT_NOTEQUAL@0x3f8a08 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f88ec | INT_NOTEQUAL@0x3f88f0 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8908 | INT_NOTEQUAL@0x3f890c |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8924 | INT_NOTEQUAL@0x3f8928 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8940 | INT_NOTEQUAL@0x3f8944 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8958 | INT_NOTEQUAL@0x3f895c |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8970 | INT_NOTEQUAL@0x3f8974 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f898c | INT_NOTEQUAL@0x3f8990 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f89a0 | INT_NOTEQUAL@0x3f89a4 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f89ac | INT_NOTEQUAL@0x3f89b0 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8a9c | INT_NOTEQUAL@0x3f8aa0 |
| cVar6 | (unique, 0x71f00, 1) | 0x3f8ab0 | INT_NOTEQUAL@0x3f8ab4 |

### SSA Def-Use Graph

Nodes: 93 | Edges: 244

## Decompiler AST

Nodes: 817 | Edges: 816

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f8798 | — |
| block_1 | BlockNode | B1 | 0x3f8814 | — |
| block_2 | BlockNode | B2 | 0x3f87c8 | — |
| block_3 | BlockNode | B3 | 0x3f882c | — |
| block_4 | BlockNode | B4 | 0x3f883c | — |
| block_5 | BlockNode | B5 | 0x3f8844 | — |
| block_6 | BlockNode | B6 | 0x3f884c | — |
| block_7 | BlockNode | B7 | 0x3f8854 | — |
| block_8 | BlockNode | B8 | 0x3f8854 | — |
| block_9 | BlockNode | B9 | 0x3f8854 | — |
| block_10 | BlockNode | B10 | 0x3f87e0 | — |
| block_11 | BlockNode | B11 | 0x3f8860 | — |
| block_12 | BlockNode | B12 | 0x3f8870 | — |
| block_13 | BlockNode | B13 | 0x3f8878 | — |
| block_14 | BlockNode | B14 | 0x3f8880 | — |
| block_15 | BlockNode | B15 | 0x3f8888 | — |
| block_16 | BlockNode | B16 | 0x3f8888 | — |
| block_17 | BlockNode | B17 | 0x3f8888 | — |
| block_18 | BlockNode | B18 | 0x3f87e4 | — |
| block_19 | BlockNode | B19 | 0x3f8a48 | — |
| block_20 | BlockNode | B20 | 0x3f8a3c | — |
| block_21 | BlockNode | B21 | 0x3f8a30 | — |
| block_22 | BlockNode | B22 | 0x3f89dc | — |
| block_23 | BlockNode | B23 | 0x3f89ec | — |
| block_24 | BlockNode | B24 | 0x3f89f4 | — |
| block_25 | BlockNode | B25 | 0x3f89fc | — |
| block_26 | BlockNode | B26 | 0x3f8a10 | — |
| block_27 | BlockNode | B27 | 0x3f8a04 | — |
| block_28 | BlockNode | B28 | 0x3f8a04 | — |
| block_29 | BlockNode | B29 | 0x3f8a04 | — |
| block_30 | BlockNode | B30 | 0x3f88dc | — |
| block_31 | BlockNode | B31 | 0x3f88e8 | — |
| block_32 | BlockNode | B32 | 0x3f88ec | — |
| block_33 | BlockNode | B33 | 0x3f88ec | — |
| block_34 | BlockNode | B34 | 0x3f88f8 | — |
| block_35 | BlockNode | B35 | 0x3f8900 | — |
| block_36 | BlockNode | B36 | 0x3f8904 | — |
| block_37 | BlockNode | B37 | 0x3f8908 | — |
| block_38 | BlockNode | B38 | 0x3f8908 | — |
| block_39 | BlockNode | B39 | 0x3f8918 | — |
| block_40 | BlockNode | B40 | 0x3f8920 | — |
| block_41 | BlockNode | B41 | 0x3f8924 | — |
| block_42 | BlockNode | B42 | 0x3f8924 | — |
| block_43 | BlockNode | B43 | 0x3f8930 | — |
| block_44 | BlockNode | B44 | 0x3f8938 | — |
| block_45 | BlockNode | B45 | 0x3f893c | — |
| block_46 | BlockNode | B46 | 0x3f8940 | — |
| block_47 | BlockNode | B47 | 0x3f8940 | — |
| block_48 | BlockNode | B48 | 0x3f8950 | — |
| block_49 | BlockNode | B49 | 0x3f8958 | — |
| block_50 | BlockNode | B50 | 0x3f8958 | — |
| block_51 | BlockNode | B51 | 0x3f8960 | — |
| block_52 | BlockNode | B52 | 0x3f8964 | — |
| block_53 | BlockNode | B53 | 0x3f896c | — |
| block_54 | BlockNode | B54 | 0x3f8970 | — |
| block_55 | BlockNode | B55 | 0x3f8970 | — |
| block_56 | BlockNode | B56 | 0x3f897c | — |
| block_57 | BlockNode | B57 | 0x3f8984 | — |
| block_58 | BlockNode | B58 | 0x3f8988 | — |
| block_59 | BlockNode | B59 | 0x3f898c | — |
| block_60 | BlockNode | B60 | 0x3f898c | — |
| block_61 | BlockNode | B61 | 0x3f899c | — |
| block_62 | BlockNode | B62 | 0x3f89a0 | — |
| block_63 | BlockNode | B63 | 0x3f89a0 | — |
| block_64 | BlockNode | B64 | 0x3f89a8 | — |
| block_65 | BlockNode | B65 | 0x3f89ac | — |
| block_66 | BlockNode | B66 | 0x3f89ac | — |
| block_67 | BlockNode | B67 | 0x3f89b4 | — |
| block_68 | BlockNode | B68 | 0x3f8a60 | — |
| block_69 | BlockNode | B69 | 0x3f89cc | — |
| block_70 | BlockNode | B70 | 0x3f8a64 | — |
| block_71 | BlockNode | B71 | 0x3f8a84 | — |
| block_72 | BlockNode | B72 | 0x3f8a74 | — |
| block_73 | BlockNode | B73 | 0x3f8a88 | — |
| block_74 | BlockNode | B74 | 0x3f8a94 | — |
| block_75 | BlockNode | B75 | 0x3f8a9c | — |
| block_76 | BlockNode | B76 | 0x3f8a9c | — |
| block_77 | BlockNode | B77 | 0x3f8aa4 | — |
| block_78 | BlockNode | B78 | 0x3f8aa8 | — |
| block_79 | BlockNode | B79 | 0x3f8aac | — |
| block_80 | BlockNode | B80 | 0x3f8ab0 | — |
| block_81 | BlockNode | B81 | 0x3f8ab0 | — |
| block_82 | BlockNode | B82 | 0x3f88b4 | — |
| block_83 | BlockNode | B83 | 0x3f88c8 | — |
| block_84 | BlockNode | B84 | 0x3f8894 | — |
| block_85 | BlockNode | B85 | 0x3f8a54 | — |
| block_86 | BlockNode | B86 | 0x3f88a8 | — |
| block_87 | BlockNode | B87 | 0x3f88d0 | — |
| block_88 | BlockNode | B88 | 0x3f8808 | — |
| block_89 | BlockNode | B89 | 0x3f8a14 | — |
| stmt_0 | StmtNode | call | 0x3f87bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f87bc | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x29, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f87c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f87c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f8814, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f87c8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f87c8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f87d0 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f87d4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f87d4 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f87dc | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f87dc | 10 |
| expr_21 | ExprNode | None (ram, 0x3f882c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f87e0 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3f87e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x3f8860, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x3f8804 | 13 |
| expr_27 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f8808 | 14 |
| expr_29 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100001df, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3f8808 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3f8808 | 16 |
| expr_33 | ExprNode | (unique, 0x100001df, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f8808 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_36 | StmtNode | store | 0x3f880c | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f880c | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e2, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x3f8810 | 20 |
| expr_41 | ExprNode | None (ram, 0x3f8a14, 1) | — | — |
| stmt_42 | StmtNode | return | 0x3f8828 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f8828 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f8838 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3f8838 | 24 |
| expr_49 | ExprNode | None (ram, 0x3f8844, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3f8840 | 25 |
| expr_51 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f8840 | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdb, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f8844 | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f8844 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3f884c | 29 |
| expr_59 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f884c | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f8850 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x3f8850 | 32 |
| expr_65 | ExprNode | None (ram, 0x3f8a10, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f8854 | 33 |
| expr_67 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | call | 0x3f8854 | 34 |
| expr_69 | ExprNode | (unique, 0x100000e5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x3f8854 | 35 |
| expr_71 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_72 | StmtNode | store | 0x3f8854 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_74 | StmtNode | call | 0x3f8854 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f8854 | 38 |
| expr_77 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f8854 | 39 |
| expr_79 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xec, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f8854 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f8854 | 41 |
| expr_83 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e5, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f8858 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x3f8858 | 43 |
| expr_87 | ExprNode | None (ram, 0x3f884c, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f886c | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3f886c | 45 |
| expr_91 | ExprNode | None (ram, 0x3f8878, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | call | 0x3f8874 | 46 |
| expr_93 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f8874 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xba, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f8878 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f8878 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3f8880 | 50 |
| expr_101 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f8880 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f8884 | 52 |
| expr_105 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3f8884 | 53 |
| expr_107 | ExprNode | None (ram, 0x3f8a10, 1), (unique, 0x31300, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f8888 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_110 | StmtNode | call | 0x3f8888 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e6, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x3f8888 | 56 |
| expr_113 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_114 | StmtNode | store | 0x3f8888 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_116 | StmtNode | call | 0x3f8888 | 58 |
| expr_117 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f8888 | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f8888 | 60 |
| expr_121 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xcb, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f8888 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f8888 | 62 |
| expr_125 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000e6, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f888c | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x3f888c | 64 |
| expr_129 | ExprNode | None (ram, 0x3f8880, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f8894 | 65 |
| expr_131 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | load | 0x3f8894 | 66 |
| expr_133 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f8894 | 67 |
| expr_135 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f8894 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f889c | 69 |
| expr_139 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f88a4 | 70 |
| expr_141 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x23d00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x3f88a4 | 71 |
| expr_143 | ExprNode | None (ram, 0x3f8a54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f88ac | 72 |
| expr_145 | ExprNode | (unique, 0x100001d3, 8) (const, 0x0, 8), (const, 0x833610, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f88ac | 73 |
| expr_147 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d3, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3f88b0 | 74 |
| expr_149 | ExprNode | None (ram, 0x3f88d0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f88b4 | 75 |
| expr_151 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x14, 8) | — | — |
| stmt_152 | StmtNode | load | 0x3f88b4 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f88b4 | 77 |
| expr_155 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f88b4 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bb, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f88bc | 79 |
| expr_159 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1500, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f88c4 | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (const, 0x6, 4), (unique, 0x23d00, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x3f88c4 | 81 |
| expr_163 | ExprNode | None (ram, 0x3f8a54, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f88cc | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f88d0 | 83 |
| expr_167 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001db, 4) | — | — |
| stmt_168 | StmtNode | load | 0x3f88d0 | 84 |
| expr_169 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f88d0 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f88d0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f88d0 | 87 |
| expr_175 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f88d0 | 88 |
| expr_177 | ExprNode | (unique, 0x100001db, 4) (register, 0x4040, 4) | — | — |
| stmt_178 | StmtNode | store | 0x3f88d4 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f88d4 | 90 |
| expr_181 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2b6, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3f88d8 | 91 |
| expr_183 | ExprNode | None (ram, 0x3f8a14, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3f88dc | 92 |
| expr_185 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x34, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f88dc | 93 |
| expr_187 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f88dc | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000120, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f88e0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x40, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f88e0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f88e0 | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000130, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3f88e8 | 98 |
| expr_197 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f88e8 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f88ec | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3f88ec | 101 |
| expr_203 | ExprNode | (unique, 0x10000138, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3f88ec | 102 |
| expr_205 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3f88ec | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | call | 0x3f88ec | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f88ec | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f88ec | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x13a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f88ec | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f88ec | 108 |
| expr_217 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000138, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f88f0 | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x3f88f0 | 110 |
| expr_221 | ExprNode | None (ram, 0x3f88e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3f88f4 | 111 |
| expr_223 | ExprNode | (unique, 0x100000d7, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x3f88f8 | 112 |
| expr_225 | ExprNode | None (ram, 0x3f8918, 1), (unique, 0x100000d7, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f88f8 | 113 |
| expr_227 | ExprNode | (unique, 0x100000d8, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f88f8 | 114 |
| expr_229 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_230 | StmtNode | call | 0x3f8900 | 115 |
| expr_231 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3f8900 | 116 |
| expr_233 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000d8, 1), (const, 0x14d, 4) | — | — |
| stmt_234 | StmtNode | load | 0x3f8904 | 117 |
| expr_235 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f8904 | 118 |
| expr_237 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f8908 | 119 |
| expr_239 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | call | 0x3f8908 | 120 |
| expr_241 | ExprNode | (unique, 0x10000139, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x3f8908 | 121 |
| expr_243 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_244 | StmtNode | store | 0x3f8908 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | call | 0x3f8908 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f8908 | 124 |
| expr_249 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f8908 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x154, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3f8908 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f8908 | 127 |
| expr_255 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000139, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f890c | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x3f890c | 129 |
| expr_259 | ExprNode | None (ram, 0x3f8904, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3f8918 | 130 |
| expr_261 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x3c, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f8918 | 131 |
| expr_263 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3f8918 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000142, 8) | — | — |
| stmt_266 | StmtNode | load | 0x3f8920 | 133 |
| expr_267 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3f8920 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000d8, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f8924 | 135 |
| expr_271 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | call | 0x3f8924 | 136 |
| expr_273 | ExprNode | (unique, 0x1000014a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x3f8924 | 137 |
| expr_275 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_276 | StmtNode | store | 0x3f8924 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_278 | StmtNode | call | 0x3f8924 | 139 |
| expr_279 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3f8924 | 140 |
| expr_281 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f8924 | 141 |
| expr_283 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x172, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3f8924 | 142 |
| expr_285 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3f8924 | 143 |
| expr_287 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000014a, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3f8928 | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x3f8928 | 145 |
| expr_291 | ExprNode | None (ram, 0x3f8920, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3f892c | 146 |
| expr_293 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | branch | 0x3f8930 | 147 |
| expr_295 | ExprNode | None (ram, 0x3f8950, 1), (unique, 0x100000d9, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x3f8930 | 148 |
| expr_297 | ExprNode | (unique, 0x100000da, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f8930 | 149 |
| expr_299 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_300 | StmtNode | call | 0x3f8938 | 150 |
| expr_301 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f8938 | 151 |
| expr_303 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000da, 1), (const, 0x185, 4) | — | — |
| stmt_304 | StmtNode | load | 0x3f893c | 152 |
| expr_305 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3f893c | 153 |
| expr_307 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3f8940 | 154 |
| expr_309 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | call | 0x3f8940 | 155 |
| expr_311 | ExprNode | (unique, 0x1000014b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x3f8940 | 156 |
| expr_313 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_314 | StmtNode | store | 0x3f8940 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | call | 0x3f8940 | 158 |
| expr_317 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3f8940 | 159 |
| expr_319 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3f8940 | 160 |
| expr_321 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x18c, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3f8940 | 161 |
| expr_323 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3f8940 | 162 |
| expr_325 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000014b, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f8944 | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_328 | StmtNode | branch | 0x3f8944 | 164 |
| expr_329 | ExprNode | None (ram, 0x3f893c, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | load | 0x3f8950 | 165 |
| expr_331 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3f8950 | 166 |
| expr_333 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000da, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3f8954 | 167 |
| expr_335 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x3f8958 | 168 |
| expr_337 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_338 | StmtNode | call | 0x3f8958 | 169 |
| expr_339 | ExprNode | (unique, 0x1000014c, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x3f8958 | 170 |
| expr_341 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_342 | StmtNode | store | 0x3f8958 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_344 | StmtNode | call | 0x3f8958 | 172 |
| expr_345 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x3f8958 | 173 |
| expr_347 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f8958 | 174 |
| expr_349 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1a9, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x3f8958 | 175 |
| expr_351 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3f8958 | 176 |
| expr_353 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000014c, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3f895c | 177 |
| expr_355 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x3f895c | 178 |
| expr_357 | ExprNode | None (ram, 0x3f8950, 1), (unique, 0x31300, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3f8960 | 179 |
| expr_359 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x3f8960 | 180 |
| expr_361 | ExprNode | None (ram, 0x3f899c, 1), (unique, 0x31300, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x3f8964 | 181 |
| expr_363 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0x44, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3f8964 | 182 |
| expr_365 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3f8964 | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000155, 8) | — | — |
| stmt_368 | StmtNode | load | 0x3f896c | 184 |
| expr_369 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3f896c | 185 |
| expr_371 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3f8970 | 186 |
| expr_373 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_374 | StmtNode | call | 0x3f8970 | 187 |
| expr_375 | ExprNode | (unique, 0x1000015d, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_376 | StmtNode | branch | 0x3f8970 | 188 |
| expr_377 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_378 | StmtNode | store | 0x3f8970 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_380 | StmtNode | call | 0x3f8970 | 190 |
| expr_381 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3f8970 | 191 |
| expr_383 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x3f8970 | 192 |
| expr_385 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1be, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3f8970 | 193 |
| expr_387 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x3f8970 | 194 |
| expr_389 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000015d, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x3f8974 | 195 |
| expr_391 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_392 | StmtNode | branch | 0x3f8974 | 196 |
| expr_393 | ExprNode | None (ram, 0x3f896c, 1), (unique, 0x31300, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3f8978 | 197 |
| expr_395 | ExprNode | (unique, 0x100000db, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x3f897c | 198 |
| expr_397 | ExprNode | None (ram, 0x3f899c, 1), (unique, 0x100000db, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3f897c | 199 |
| expr_399 | ExprNode | (unique, 0x100000dc, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x3f897c | 200 |
| expr_401 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_402 | StmtNode | call | 0x3f8984 | 201 |
| expr_403 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3f8984 | 202 |
| expr_405 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000dc, 1), (const, 0x1d1, 4) | — | — |
| stmt_406 | StmtNode | load | 0x3f8988 | 203 |
| expr_407 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3f8988 | 204 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f87bc | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f87bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x29, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x29, 4) | inferred |
| 2 | 0x3f87c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f87c4 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8814, 1) |  | (ram, 0x3f8814, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f87c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f87c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f87d0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f87d4 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f87d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x38, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x38, 4) | inferred |
| 9 | 0x3f87dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f87dc | if ((unique, 0x31600, 1)) goto (ram, 0x3f882c, 1) |  | (ram, 0x3f882c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f87e0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3f87e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8860, 1) |  | (ram, 0x3f8860, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3f8804 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 14 | 0x3f8808 | (unique, 0x100001e7, 8) = (unique, 0x100001df, 8) + (const, 0x8, 8) | (unique, 0x100001e7, 8) | (unique, 0x100001df, 8), (const, 0x8, 8) | exact |
| 15 | 0x3f8808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x3f8808 | (unique, 0x100001df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001df, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x3f8808 | (unique, 0xc000, 8) = cast((unique, 0x100001e7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e7, 8) | inferred |
| 18 | 0x3f880c | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 19 | 0x3f880c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e2, 4) | inferred |
| 20 | 0x3f8810 | branch((ram, 0x3f8a14, 1)) |  | (ram, 0x3f8a14, 1) | inferred |
| 21 | 0x3f8828 | return  |  | (const, 0x0, 8) | inferred |
| 22 | 0x3f8828 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x3f8838 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 24 | 0x3f8838 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8844, 1) |  | (ram, 0x3f8844, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x3f8840 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 26 | 0x3f8840 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdb, 4) | inferred |
| 27 | 0x3f8844 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 28 | 0x3f8844 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 29 | 0x3f884c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 30 | 0x3f884c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 31 | 0x3f8850 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 32 | 0x3f8850 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8a10, 1) |  | (ram, 0x3f8a10, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x3f8854 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 34 | 0x3f8854 | (unique, 0x100000e5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000e5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 35 | 0x3f8854 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 36 | 0x3f8854 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 37 | 0x3f8854 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 38 | 0x3f8854 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 39 | 0x3f8854 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xec, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xec, 4) | inferred |
| 40 | 0x3f8854 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x3f8854 | (unique, 0x72200, 1) = cast((unique, 0x100000e5, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e5, 1) | inferred |
| 42 | 0x3f8858 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 43 | 0x3f8858 | if ((unique, 0x31300, 1)) goto (ram, 0x3f884c, 1) |  | (ram, 0x3f884c, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x3f886c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 45 | 0x3f886c | if ((unique, 0x31500, 1)) goto (ram, 0x3f8878, 1) |  | (ram, 0x3f8878, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x3f8874 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 47 | 0x3f8874 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xba, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xba, 4) | inferred |
| 48 | 0x3f8878 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x3f8878 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 50 | 0x3f8880 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 51 | 0x3f8880 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 52 | 0x3f8884 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 53 | 0x3f8884 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8a10, 1) |  | (ram, 0x3f8a10, 1), (unique, 0x31300, 1) | inferred |
| 54 | 0x3f8888 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 55 | 0x3f8888 | (unique, 0x100000e6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000e6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 56 | 0x3f8888 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 57 | 0x3f8888 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 58 | 0x3f8888 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 59 | 0x3f8888 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 60 | 0x3f8888 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xcb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xcb, 4) | inferred |
| 61 | 0x3f8888 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x3f8888 | (unique, 0x72200, 1) = cast((unique, 0x100000e6, 1)) | (unique, 0x72200, 1) | (unique, 0x100000e6, 1) | inferred |
| 63 | 0x3f888c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 64 | 0x3f888c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8880, 1) |  | (ram, 0x3f8880, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x3f8894 | (unique, 0x100001cb, 8) = (unique, 0x100001c3, 8) + (const, 0x18, 8) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x18, 8) | exact |
| 66 | 0x3f8894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x3f8894 | (unique, 0x100001c3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x3f8894 | (unique, 0xc000, 8) = cast((unique, 0x100001cb, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8) | inferred |
| 69 | 0x3f889c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 70 | 0x3f88a4 | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x23d00, 4) | inferred |
| 71 | 0x3f88a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f8a54, 1) |  | (ram, 0x3f8a54, 1), (unique, 0x1d00, 1) | inferred |
| 72 | 0x3f88ac | (unique, 0x100001d3, 8) = ptrsub((const, 0x0, 8), (const, 0x833610, 8)) | (unique, 0x100001d3, 8) | (const, 0x0, 8), (const, 0x833610, 8) | inferred |
| 73 | 0x3f88ac | (unique, 0x23700, 8) = cast((unique, 0x100001d3, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d3, 8) | inferred |
| 74 | 0x3f88b0 | branch((ram, 0x3f88d0, 1)) |  | (ram, 0x3f88d0, 1) | inferred |
| 75 | 0x3f88b4 | (unique, 0x100001bb, 8) = (unique, 0x100001b3, 8) + (const, 0x14, 8) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x14, 8) | exact |
| 76 | 0x3f88b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x3f88b4 | (unique, 0x100001b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8) | inferred |
| 78 | 0x3f88b4 | (unique, 0xc000, 8) = cast((unique, 0x100001bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bb, 8) | inferred |
| 79 | 0x3f88bc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1500, 4) | exact |
| 80 | 0x3f88c4 | (unique, 0x1d00, 1) = int_less((const, 0x6, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0x6, 4), (unique, 0x23d00, 4) | inferred |
| 81 | 0x3f88c4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f8a54, 1) |  | (ram, 0x3f8a54, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x3f88cc | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 83 | 0x3f88d0 | (unique, 0xb700, 8) = int_sext((unique, 0x100001db, 4)) | (unique, 0xb700, 8) | (unique, 0x100001db, 4) | inferred |
| 84 | 0x3f88d0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x3f88d0 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 86 | 0x3f88d0 | (register, 0x4040, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | inferred |
| 87 | 0x3f88d0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 88 | 0x3f88d0 | (unique, 0x100001db, 4) = cast((register, 0x4040, 4)) | (unique, 0x100001db, 4) | (register, 0x4040, 4) | inferred |
| 89 | 0x3f88d4 | *((register, 0x4010, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x49a00, 4) | exact |
| 90 | 0x3f88d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b6, 4) | inferred |
| 91 | 0x3f88d8 | branch((ram, 0x3f8a14, 1)) |  | (ram, 0x3f8a14, 1) | inferred |
| 92 | 0x3f88dc | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x34, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x34, 8) | exact |
| 93 | 0x3f88dc | (unique, 0x10000118, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x3f88dc | (unique, 0x23700, 8) = cast((unique, 0x10000120, 8)) | (unique, 0x23700, 8) | (unique, 0x10000120, 8) | inferred |
| 95 | 0x3f88e0 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x40, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x40, 8) | exact |
| 96 | 0x3f88e0 | (unique, 0x10000128, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8) | inferred |
| 97 | 0x3f88e0 | (unique, 0x23700, 8) = cast((unique, 0x10000130, 8)) | (unique, 0x23700, 8) | (unique, 0x10000130, 8) | inferred |
| 98 | 0x3f88e8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 99 | 0x3f88e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x3f88ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x3f88ec | (unique, 0x10000138, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000138, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 102 | 0x3f88ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 103 | 0x3f88ec | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 104 | 0x3f88ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 105 | 0x3f88ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 106 | 0x3f88ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x13a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x13a, 4) | inferred |
| 107 | 0x3f88ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x3f88ec | (unique, 0x72200, 1) = cast((unique, 0x10000138, 1)) | (unique, 0x72200, 1) | (unique, 0x10000138, 1) | inferred |
| 109 | 0x3f88f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 110 | 0x3f88f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f88e8, 1) |  | (ram, 0x3f88e8, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x3f88f4 | (unique, 0x100000d7, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000d7, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 112 | 0x3f88f8 | if ((unique, 0x100000d7, 1)) goto (ram, 0x3f8918, 1) |  | (ram, 0x3f8918, 1), (unique, 0x100000d7, 1) | inferred |
| 113 | 0x3f88f8 | (unique, 0x100000d8, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000d8, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 114 | 0x3f88f8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 115 | 0x3f8900 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 116 | 0x3f8900 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000d8, 1), (const, 0x14d, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000d8, 1), (const, 0x14d, 4) | inferred |
| 117 | 0x3f8904 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 118 | 0x3f8904 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 119 | 0x3f8908 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x3f8908 | (unique, 0x10000139, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000139, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 121 | 0x3f8908 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 122 | 0x3f8908 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 123 | 0x3f8908 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 124 | 0x3f8908 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 125 | 0x3f8908 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x154, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x154, 4) | inferred |
| 126 | 0x3f8908 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 127 | 0x3f8908 | (unique, 0x72200, 1) = cast((unique, 0x10000139, 1)) | (unique, 0x72200, 1) | (unique, 0x10000139, 1) | inferred |
| 128 | 0x3f890c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 129 | 0x3f890c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8904, 1) |  | (ram, 0x3f8904, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x3f8918 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (const, 0x3c, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x3c, 8) | exact |
| 131 | 0x3f8918 | (unique, 0x1000013a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8) | inferred |
| 132 | 0x3f8918 | (unique, 0x23700, 8) = cast((unique, 0x10000142, 8)) | (unique, 0x23700, 8) | (unique, 0x10000142, 8) | inferred |
| 133 | 0x3f8920 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 134 | 0x3f8920 | (ram, 0x9b45fd, 1) = phi((unique, 0x100000d8, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100000d8, 1), (ram, 0x9b45fd, 1) | inferred |
| 135 | 0x3f8924 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 136 | 0x3f8924 | (unique, 0x1000014a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000014a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 137 | 0x3f8924 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 138 | 0x3f8924 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 139 | 0x3f8924 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 140 | 0x3f8924 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 141 | 0x3f8924 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x172, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x172, 4) | inferred |
| 142 | 0x3f8924 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 143 | 0x3f8924 | (unique, 0x72200, 1) = cast((unique, 0x1000014a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000014a, 1) | inferred |
| 144 | 0x3f8928 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 145 | 0x3f8928 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8920, 1) |  | (ram, 0x3f8920, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x3f892c | (unique, 0x100000d9, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000d9, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 147 | 0x3f8930 | if ((unique, 0x100000d9, 1)) goto (ram, 0x3f8950, 1) |  | (ram, 0x3f8950, 1), (unique, 0x100000d9, 1) | inferred |
| 148 | 0x3f8930 | (unique, 0x100000da, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000da, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 149 | 0x3f8930 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 150 | 0x3f8938 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 151 | 0x3f8938 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000da, 1), (const, 0x185, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000da, 1), (const, 0x185, 4) | inferred |
| 152 | 0x3f893c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 153 | 0x3f893c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 154 | 0x3f8940 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 155 | 0x3f8940 | (unique, 0x1000014b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000014b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 156 | 0x3f8940 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 157 | 0x3f8940 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 158 | 0x3f8940 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 159 | 0x3f8940 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 160 | 0x3f8940 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x18c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x18c, 4) | inferred |
| 161 | 0x3f8940 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 162 | 0x3f8940 | (unique, 0x72200, 1) = cast((unique, 0x1000014b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000014b, 1) | inferred |
| 163 | 0x3f8944 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 164 | 0x3f8944 | if ((unique, 0x31300, 1)) goto (ram, 0x3f893c, 1) |  | (ram, 0x3f893c, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x3f8950 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 166 | 0x3f8950 | (ram, 0x9b45fd, 1) = phi((unique, 0x100000da, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100000da, 1), (ram, 0x9b45fd, 1) | inferred |
| 167 | 0x3f8954 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 168 | 0x3f8958 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 169 | 0x3f8958 | (unique, 0x1000014c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000014c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 170 | 0x3f8958 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 171 | 0x3f8958 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 172 | 0x3f8958 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 173 | 0x3f8958 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 174 | 0x3f8958 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a9, 4) | inferred |
| 175 | 0x3f8958 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 176 | 0x3f8958 | (unique, 0x72200, 1) = cast((unique, 0x1000014c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000014c, 1) | inferred |
| 177 | 0x3f895c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 178 | 0x3f895c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8950, 1) |  | (ram, 0x3f8950, 1), (unique, 0x31300, 1) | inferred |
| 179 | 0x3f8960 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 180 | 0x3f8960 | if ((unique, 0x31300, 1)) goto (ram, 0x3f899c, 1) |  | (ram, 0x3f899c, 1), (unique, 0x31300, 1) | inferred |
| 181 | 0x3f8964 | (unique, 0x10000155, 8) = (unique, 0x1000014d, 8) + (const, 0x44, 8) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0x44, 8) | exact |
| 182 | 0x3f8964 | (unique, 0x1000014d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8) | inferred |
| 183 | 0x3f8964 | (unique, 0x23700, 8) = cast((unique, 0x10000155, 8)) | (unique, 0x23700, 8) | (unique, 0x10000155, 8) | inferred |
| 184 | 0x3f896c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 185 | 0x3f896c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 186 | 0x3f8970 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 187 | 0x3f8970 | (unique, 0x1000015d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000015d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 188 | 0x3f8970 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 189 | 0x3f8970 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 190 | 0x3f8970 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 191 | 0x3f8970 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 192 | 0x3f8970 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1be, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1be, 4) | inferred |
| 193 | 0x3f8970 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 194 | 0x3f8970 | (unique, 0x72200, 1) = cast((unique, 0x1000015d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000015d, 1) | inferred |
| 195 | 0x3f8974 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 196 | 0x3f8974 | if ((unique, 0x31300, 1)) goto (ram, 0x3f896c, 1) |  | (ram, 0x3f896c, 1), (unique, 0x31300, 1) | inferred |
| 197 | 0x3f8978 | (unique, 0x100000db, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000db, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 198 | 0x3f897c | if ((unique, 0x100000db, 1)) goto (ram, 0x3f899c, 1) |  | (ram, 0x3f899c, 1), (unique, 0x100000db, 1) | inferred |
| 199 | 0x3f897c | (unique, 0x100000dc, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000dc, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 200 | 0x3f897c | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 201 | 0x3f8984 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 202 | 0x3f8984 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000dc, 1), (const, 0x1d1, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000dc, 1), (const, 0x1d1, 4) | inferred |
| 203 | 0x3f8988 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 204 | 0x3f8988 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 205 | 0x3f898c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 206 | 0x3f898c | (unique, 0x1000015e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000015e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 207 | 0x3f898c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 208 | 0x3f898c | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 209 | 0x3f898c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 210 | 0x3f898c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 211 | 0x3f898c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d8, 4) | inferred |
| 212 | 0x3f898c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 213 | 0x3f898c | (unique, 0x72200, 1) = cast((unique, 0x1000015e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000015e, 1) | inferred |
| 214 | 0x3f8990 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 215 | 0x3f8990 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8988, 1) |  | (ram, 0x3f8988, 1), (unique, 0x31300, 1) | inferred |
| 216 | 0x3f899c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x100000dc, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x100000dc, 1), (ram, 0x9b45fd, 1) | inferred |
| 217 | 0x3f89a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 218 | 0x3f89a0 | (unique, 0x1000015f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000015f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 219 | 0x3f89a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 220 | 0x3f89a0 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 221 | 0x3f89a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 222 | 0x3f89a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 223 | 0x3f89a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f1, 4) | inferred |
| 224 | 0x3f89a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 225 | 0x3f89a0 | (unique, 0x72200, 1) = cast((unique, 0x1000015f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000015f, 1) | inferred |
| 226 | 0x3f89a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 227 | 0x3f89a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f899c, 1) |  | (ram, 0x3f899c, 1), (unique, 0x31300, 1) | inferred |
| 228 | 0x3f89a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 229 | 0x3f89ac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 230 | 0x3f89ac | (unique, 0x10000160, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000160, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 231 | 0x3f89ac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 232 | 0x3f89ac | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 233 | 0x3f89ac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 234 | 0x3f89ac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 235 | 0x3f89ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1ff, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1ff, 4) | inferred |
| 236 | 0x3f89ac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 237 | 0x3f89ac | (unique, 0x72200, 1) = cast((unique, 0x10000160, 1)) | (unique, 0x72200, 1) | (unique, 0x10000160, 1) | inferred |
| 238 | 0x3f89b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 239 | 0x3f89b0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f89a8, 1) |  | (ram, 0x3f89a8, 1), (unique, 0x31300, 1) | inferred |
| 240 | 0x3f89b4 | (unique, 0x10000169, 8) = (unique, 0x10000161, 8) + (const, 0x10, 8) | (unique, 0x10000169, 8) | (unique, 0x10000161, 8), (const, 0x10, 8) | exact |
| 241 | 0x3f89b4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 242 | 0x3f89b4 | (unique, 0x10000179, 8) = (unique, 0x10000171, 8) + (const, 0x14, 8) | (unique, 0x10000179, 8) | (unique, 0x10000171, 8), (const, 0x14, 8) | exact |
| 243 | 0x3f89b4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 244 | 0x3f89b4 | (unique, 0x10000161, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x3f89b4 | (unique, 0xef00, 8) = cast((unique, 0x10000169, 8)) | (unique, 0xef00, 8) | (unique, 0x10000169, 8) | inferred |
| 246 | 0x3f89b4 | (unique, 0x10000171, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8) | inferred |
| 247 | 0x3f89b4 | (unique, 0x47f00, 8) = cast((unique, 0x10000179, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000179, 8) | inferred |
| 248 | 0x3f89b8 | (unique, 0x10000189, 8) = (unique, 0x10000181, 8) + (const, 0x18, 8) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x18, 8) | exact |
| 249 | 0x3f89b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x3f89b8 | (unique, 0x10000181, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000181, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x3f89b8 | (unique, 0xc000, 8) = cast((unique, 0x10000189, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8) | inferred |
| 252 | 0x3f89c0 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (const, 0x1500, 4) | exact |
| 253 | 0x3f89c8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 254 | 0x3f89c8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f8a60, 1) |  | (ram, 0x3f8a60, 1), (unique, 0x1d00, 1) | inferred |
| 255 | 0x3f89d4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000191, 4)) | (unique, 0xb700, 8) | (unique, 0x10000191, 4) | inferred |
| 256 | 0x3f89d4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 257 | 0x3f89d4 | (unique, 0x1000009f, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x1000009f, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 258 | 0x3f89d4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000009f, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009f, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 259 | 0x3f89d4 | (unique, 0x10000191, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000191, 4) | (unique, 0x23d00, 4) | inferred |
| 260 | 0x3f89d8 | branch((ram, 0x3f8a64, 1)) |  | (ram, 0x3f8a64, 1) | inferred |
| 261 | 0x3f89e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 262 | 0x3f89e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f89f4, 1) |  | (ram, 0x3f89f4, 1), (unique, 0x31500, 1) | inferred |
| 263 | 0x3f89f0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 264 | 0x3f89f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x76, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x76, 4) | inferred |
| 265 | 0x3f89f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 266 | 0x3f89f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 267 | 0x3f89fc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 268 | 0x3f89fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 269 | 0x3f8a00 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 270 | 0x3f8a00 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8a10, 1) |  | (ram, 0x3f8a10, 1), (unique, 0x31300, 1) | inferred |
| 271 | 0x3f8a04 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 272 | 0x3f8a04 | (unique, 0x10000117, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000117, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 273 | 0x3f8a04 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 274 | 0x3f8a04 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 275 | 0x3f8a04 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 276 | 0x3f8a04 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 277 | 0x3f8a04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x87, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x87, 4) | inferred |
| 278 | 0x3f8a04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 279 | 0x3f8a04 | (unique, 0x72200, 1) = cast((unique, 0x10000117, 1)) | (unique, 0x72200, 1) | (unique, 0x10000117, 1) | inferred |
| 280 | 0x3f8a08 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 281 | 0x3f8a08 | if ((unique, 0x31300, 1)) goto (ram, 0x3f89fc, 1) |  | (ram, 0x3f89fc, 1), (unique, 0x31300, 1) | inferred |
| 282 | 0x3f8a10 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 283 | 0x3f8a10 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 284 | 0x3f8a14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 285 | 0x3f8a2c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 286 | 0x3f8a2c | return  |  | (const, 0x0, 8) | inferred |
| 287 | 0x3f8a2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xad, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xad, 4) | inferred |
| 288 | 0x3f8a2c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 289 | 0x3f8a30 | (unique, 0x1000010f, 8) = (unique, 0x10000107, 8) + (const, 0xc, 8) | (unique, 0x1000010f, 8) | (unique, 0x10000107, 8), (const, 0xc, 8) | exact |
| 290 | 0x3f8a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x3f8a30 | (unique, 0x10000107, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8) | inferred |
| 292 | 0x3f8a30 | (unique, 0xc000, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010f, 8) | inferred |
| 293 | 0x3f8a34 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 294 | 0x3f8a34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x123, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x123, 4) | inferred |
| 295 | 0x3f8a38 | branch((ram, 0x3f8a14, 1)) |  | (ram, 0x3f8a14, 1) | inferred |
| 296 | 0x3f8a3c | (unique, 0x100000ff, 8) = (unique, 0x100000f7, 8) + (const, 0x24, 8) | (unique, 0x100000ff, 8) | (unique, 0x100000f7, 8), (const, 0x24, 8) | exact |
| 297 | 0x3f8a3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 298 | 0x3f8a3c | (unique, 0x100000f7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8) | inferred |
| 299 | 0x3f8a3c | (unique, 0xc000, 8) = cast((unique, 0x100000ff, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ff, 8) | inferred |
| 300 | 0x3f8a40 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 301 | 0x3f8a40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11d, 4) | inferred |
| 302 | 0x3f8a44 | branch((ram, 0x3f8a14, 1)) |  | (ram, 0x3f8a14, 1) | inferred |
| 303 | 0x3f8a48 | (unique, 0x100000ef, 8) = (unique, 0x100000e7, 8) + (const, 0x10, 8) | (unique, 0x100000ef, 8) | (unique, 0x100000e7, 8), (const, 0x10, 8) | exact |
| 304 | 0x3f8a48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x3f8a48 | (unique, 0x100000e7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8) | inferred |
| 306 | 0x3f8a48 | (unique, 0xc000, 8) = cast((unique, 0x100000ef, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ef, 8) | inferred |
| 307 | 0x3f8a4c | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 308 | 0x3f8a4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x117, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x117, 4) | inferred |
| 309 | 0x3f8a50 | branch((ram, 0x3f8a14, 1)) |  | (ram, 0x3f8a14, 1) | inferred |
| 310 | 0x3f8a58 | *((register, 0x4010, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 4) | exact |
| 311 | 0x3f8a58 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2bb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2bb, 4) | inferred |
| 312 | 0x3f8a5c | branch((ram, 0x3f8a14, 1)) |  | (ram, 0x3f8a14, 1) | inferred |
| 313 | 0x3f8a60 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 314 | 0x3f8a64 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 315 | 0x3f8a68 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 316 | 0x3f8a70 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 317 | 0x3f8a70 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f8a84, 1) |  | (ram, 0x3f8a84, 1), (unique, 0x1d00, 1) | inferred |
| 318 | 0x3f8a7c | (unique, 0xb700, 8) = int_sext((unique, 0x10000195, 4)) | (unique, 0xb700, 8) | (unique, 0x10000195, 4) | inferred |
| 319 | 0x3f8a7c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 320 | 0x3f8a7c | (unique, 0xe300, 8) = ptradd((unique, 0x10000097, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000097, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 321 | 0x3f8a7c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 322 | 0x3f8a7c | (unique, 0x10000097, 8) = ptrsub((const, 0x0, 8), (const, 0x833630, 8)) | (unique, 0x10000097, 8) | (const, 0x0, 8), (const, 0x833630, 8) | inferred |
| 323 | 0x3f8a7c | (unique, 0x10000195, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000195, 4) | (unique, 0x23d00, 4) | inferred |
| 324 | 0x3f8a7c | (unique, 0x10000199, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000199, 8) | (unique, 0xe300, 8) | inferred |
| 325 | 0x3f8a80 | branch((ram, 0x3f8a88, 1)) |  | (ram, 0x3f8a88, 1) | inferred |
| 326 | 0x3f8a84 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 327 | 0x3f8a88 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (unique, 0x47c00, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (unique, 0x47c00, 4) | inferred |
| 328 | 0x3f8a88 | (register, 0x4050, 4) = phi((unique, 0x49a00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | inferred |
| 329 | 0x3f8a8c | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (register, 0x4050, 4) | inferred |
| 330 | 0x3f8a90 | *((register, 0x4010, 8)) = (unique, 0x55e00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x55e00, 4) | exact |
| 331 | 0x3f8a90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25c, 4) | inferred |
| 332 | 0x3f8a94 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 333 | 0x3f8a94 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 334 | 0x3f8a98 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 335 | 0x3f8a98 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 336 | 0x3f8a9c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 337 | 0x3f8a9c | (unique, 0x100001a1, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001a1, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 338 | 0x3f8a9c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 339 | 0x3f8a9c | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 340 | 0x3f8a9c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 341 | 0x3f8a9c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 342 | 0x3f8a9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26e, 4) | inferred |
| 343 | 0x3f8a9c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 344 | 0x3f8a9c | (unique, 0x72200, 1) = cast((unique, 0x100001a1, 1)) | (unique, 0x72200, 1) | (unique, 0x100001a1, 1) | inferred |
| 345 | 0x3f8aa0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 346 | 0x3f8aa0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8a94, 1) |  | (ram, 0x3f8a94, 1), (unique, 0x31300, 1) | inferred |
| 347 | 0x3f8aa4 | if ((register, 0x108, 1)) goto (ram, 0x3f8a14, 1) |  | (ram, 0x3f8a14, 1), (register, 0x108, 1) | inferred |
| 348 | 0x3f8aa8 | (unique, 0x100001aa, 8) = (unique, 0x100001a2, 8) + (const, 0x44, 8) | (unique, 0x100001aa, 8) | (unique, 0x100001a2, 8), (const, 0x44, 8) | exact |
| 349 | 0x3f8aa8 | (unique, 0x100001a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8) | inferred |
| 350 | 0x3f8aa8 | (unique, 0x23700, 8) = cast((unique, 0x100001aa, 8)) | (unique, 0x23700, 8) | (unique, 0x100001aa, 8) | inferred |
| 351 | 0x3f8aac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 352 | 0x3f8ab0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 353 | 0x3f8ab0 | (unique, 0x100001b2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001b2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 354 | 0x3f8ab0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 355 | 0x3f8ab0 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 356 | 0x3f8ab0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 357 | 0x3f8ab0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 358 | 0x3f8ab0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x285, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x285, 4) | inferred |
| 359 | 0x3f8ab0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 360 | 0x3f8ab0 | (unique, 0x72200, 1) = cast((unique, 0x100001b2, 1)) | (unique, 0x72200, 1) | (unique, 0x100001b2, 1) | inferred |
| 361 | 0x3f8ab4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 362 | 0x3f8ab4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8aac, 1) |  | (ram, 0x3f8aac, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8798\n0x3f87c4"]
    BB1["Block 1\n0x3f8814\n0x3f8828"]
    BB2["Block 2\n0x3f87c8\n0x3f87dc"]
    BB3["Block 3\n0x3f882c\n0x3f8838"]
    BB4["Block 4\n0x3f883c\n0x3f8840"]
    BB5["Block 5\n0x3f8844\n0x3f8848"]
    BB6["Block 6\n0x3f884c\n0x3f8850"]
    BB7["Block 7\n0x3f8854\n0x3f8854"]
    BB8["Block 8\n0x3f8854\n0x3f8854"]
    BB9["Block 9\n0x3f8854\n0x3f8858"]
    BB10["Block 10\n0x3f87e0\n0x3f87e0"]
    BB11["Block 11\n0x3f8860\n0x3f886c"]
    BB12["Block 12\n0x3f8870\n0x3f8874"]
    BB13["Block 13\n0x3f8878\n0x3f887c"]
    BB14["Block 14\n0x3f8880\n0x3f8884"]
    BB15["Block 15\n0x3f8888\n0x3f8888"]
    BB16["Block 16\n0x3f8888\n0x3f8888"]
    BB17["Block 17\n0x3f8888\n0x3f888c"]
    BB18["Block 18\n0x3f87e4\n0x3f8804"]
    BB19["Block 19\n0x3f8a48\n0x3f8a50"]
    BB20["Block 20\n0x3f8a3c\n0x3f8a44"]
    BB21["Block 21\n0x3f8a30\n0x3f8a38"]
    BB22["Block 22\n0x3f89dc\n0x3f89e8"]
    BB23["Block 23\n0x3f89ec\n0x3f89f0"]
    BB24["Block 24\n0x3f89f4\n0x3f89f8"]
    BB25["Block 25\n0x3f89fc\n0x3f8a00"]
    BB26["Block 26\n0x3f8a10\n0x3f8a10"]
    BB27["Block 27\n0x3f8a04\n0x3f8a04"]
    BB28["Block 28\n0x3f8a04\n0x3f8a04"]
    BB29["Block 29\n0x3f8a04\n0x3f8a08"]
    BB30["Block 30\n0x3f88dc\n0x3f88e4"]
    BB31["Block 31\n0x3f88e8\n0x3f88ec"]
    BB32["Block 32\n0x3f88ec\n0x3f88ec"]
    BB33["Block 33\n0x3f88ec\n0x3f88f0"]
    BB34["Block 34\n0x3f88f8\n0x3f88f8"]
    BB35["Block 35\n0x3f8900\n0x3f8900"]
    BB36["Block 36\n0x3f8904\n0x3f8908"]
    BB37["Block 37\n0x3f8908\n0x3f8908"]
    BB38["Block 38\n0x3f8908\n0x3f890c"]
    BB39["Block 39\n0x3f8918\n0x3f891c"]
    BB40["Block 40\n0x3f8920\n0x3f8924"]
    BB41["Block 41\n0x3f8924\n0x3f8924"]
    BB42["Block 42\n0x3f8924\n0x3f8928"]
    BB43["Block 43\n0x3f8930\n0x3f8930"]
    BB44["Block 44\n0x3f8938\n0x3f8938"]
    BB45["Block 45\n0x3f893c\n0x3f8940"]
    BB46["Block 46\n0x3f8940\n0x3f8940"]
    BB47["Block 47\n0x3f8940\n0x3f8944"]
    BB48["Block 48\n0x3f8950\n0x3f8958"]
    BB49["Block 49\n0x3f8958\n0x3f8958"]
    BB50["Block 50\n0x3f8958\n0x3f895c"]
    BB51["Block 51\n0x3f8960\n0x3f8960"]
    BB52["Block 52\n0x3f8964\n0x3f8968"]
    BB53["Block 53\n0x3f896c\n0x3f8970"]
    BB54["Block 54\n0x3f8970\n0x3f8970"]
    BB55["Block 55\n0x3f8970\n0x3f8974"]
    BB56["Block 56\n0x3f897c\n0x3f897c"]
    BB57["Block 57\n0x3f8984\n0x3f8984"]
    BB58["Block 58\n0x3f8988\n0x3f898c"]
    BB59["Block 59\n0x3f898c\n0x3f898c"]
    BB60["Block 60\n0x3f898c\n0x3f8990"]
    BB61["Block 61\n0x3f899c\n0x3f89a0"]
    BB62["Block 62\n0x3f89a0\n0x3f89a0"]
    BB63["Block 63\n0x3f89a0\n0x3f89a4"]
    BB64["Block 64\n0x3f89a8\n0x3f89ac"]
    BB65["Block 65\n0x3f89ac\n0x3f89ac"]
    BB66["Block 66\n0x3f89ac\n0x3f89b0"]
    BB67["Block 67\n0x3f89b4\n0x3f89c8"]
    BB68["Block 68\n0x3f8a60\n0x3f8a60"]
    BB69["Block 69\n0x3f89cc\n0x3f89d8"]
    BB70["Block 70\n0x3f8a64\n0x3f8a70"]
    BB71["Block 71\n0x3f8a84\n0x3f8a84"]
    BB72["Block 72\n0x3f8a74\n0x3f8a80"]
    BB73["Block 73\n0x3f8a88\n0x3f8a90"]
    BB74["Block 74\n0x3f8a94\n0x3f8a9c"]
    BB75["Block 75\n0x3f8a9c\n0x3f8a9c"]
    BB76["Block 76\n0x3f8a9c\n0x3f8aa0"]
    BB77["Block 77\n0x3f8aa4\n0x3f8aa4"]
    BB78["Block 78\n0x3f8aa8\n0x3f8aa8"]
    BB79["Block 79\n0x3f8aac\n0x3f8ab0"]
    BB80["Block 80\n0x3f8ab0\n0x3f8ab0"]
    BB81["Block 81\n0x3f8ab0\n0x3f8ab4"]
    BB82["Block 82\n0x3f88b4\n0x3f88c4"]
    BB83["Block 83\n0x3f88c8\n0x3f88cc"]
    BB84["Block 84\n0x3f8894\n0x3f88a4"]
    BB85["Block 85\n0x3f8a54\n0x3f8a5c"]
    BB86["Block 86\n0x3f88a8\n0x3f88b0"]
    BB87["Block 87\n0x3f88d0\n0x3f88d8"]
    BB88["Block 88\n0x3f8808\n0x3f8810"]
    BB89["Block 89\n0x3f8a14\n0x3f8a2c"]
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
    BB9 -->|"branch false"| BB89
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB26
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB89
    BB17 -->|"branch true"| BB14
    BB18 -->|"switch case"| BB88
    BB18 -->|"switch case"| BB84
    BB18 -->|"switch case"| BB82
    BB18 -->|"switch case"| BB30
    BB18 -->|"switch case"| BB22
    BB18 -->|"switch case"| BB21
    BB18 -->|"switch case"| BB20
    BB18 -->|"switch case"| BB19
    BB19 -->|"fallthrough"| BB89
    BB20 -->|"fallthrough"| BB89
    BB21 -->|"fallthrough"| BB89
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB89
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB89
    BB29 -->|"branch true"| BB25
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB31
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB34
    BB38 -->|"branch true"| BB36
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB40
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB43
    BB47 -->|"branch true"| BB45
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB48
    BB51 -->|"branch false"| BB61
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB53
    BB56 -->|"branch false"| BB61
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB56
    BB60 -->|"branch true"| BB58
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB61
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB64
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB74
    BB77 -->|"branch false"| BB89
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB89
    BB81 -->|"branch true"| BB79
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB85
    BB83 -->|"fallthrough"| BB87
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB89
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f8798 | 0x3f87c4 | 0 | 2 |
| 1 | 0x3f8814 | 0x3f8828 | 1 | 0 |
| 2 | 0x3f87c8 | 0x3f87dc | 1 | 2 |
| 3 | 0x3f882c | 0x3f8838 | 1 | 2 |
| 4 | 0x3f883c | 0x3f8840 | 1 | 1 |
| 5 | 0x3f8844 | 0x3f8848 | 2 | 1 |
| 6 | 0x3f884c | 0x3f8850 | 2 | 2 |
| 7 | 0x3f8854 | 0x3f8854 | 1 | 2 |
| 8 | 0x3f8854 | 0x3f8854 | 1 | 1 |
| 9 | 0x3f8854 | 0x3f8858 | 2 | 2 |
| 10 | 0x3f87e0 | 0x3f87e0 | 1 | 2 |
| 11 | 0x3f8860 | 0x3f886c | 1 | 2 |
| 12 | 0x3f8870 | 0x3f8874 | 1 | 1 |
| 13 | 0x3f8878 | 0x3f887c | 2 | 1 |
| 14 | 0x3f8880 | 0x3f8884 | 2 | 2 |
| 15 | 0x3f8888 | 0x3f8888 | 1 | 2 |
| 16 | 0x3f8888 | 0x3f8888 | 1 | 1 |
| 17 | 0x3f8888 | 0x3f888c | 2 | 2 |
| 18 | 0x3f87e4 | 0x3f8804 | 1 | 8 |
| 19 | 0x3f8a48 | 0x3f8a50 | 1 | 1 |
| 20 | 0x3f8a3c | 0x3f8a44 | 1 | 1 |
| 21 | 0x3f8a30 | 0x3f8a38 | 1 | 1 |
| 22 | 0x3f89dc | 0x3f89e8 | 1 | 2 |
| 23 | 0x3f89ec | 0x3f89f0 | 1 | 1 |
| 24 | 0x3f89f4 | 0x3f89f8 | 2 | 1 |
| 25 | 0x3f89fc | 0x3f8a00 | 2 | 2 |
| 26 | 0x3f8a10 | 0x3f8a10 | 3 | 1 |
| 27 | 0x3f8a04 | 0x3f8a04 | 1 | 2 |
| 28 | 0x3f8a04 | 0x3f8a04 | 1 | 1 |
| 29 | 0x3f8a04 | 0x3f8a08 | 2 | 2 |
| 30 | 0x3f88dc | 0x3f88e4 | 1 | 1 |
| 31 | 0x3f88e8 | 0x3f88ec | 2 | 2 |
| 32 | 0x3f88ec | 0x3f88ec | 1 | 1 |
| 33 | 0x3f88ec | 0x3f88f0 | 2 | 2 |
| 34 | 0x3f88f8 | 0x3f88f8 | 2 | 2 |
| 35 | 0x3f8900 | 0x3f8900 | 1 | 1 |
| 36 | 0x3f8904 | 0x3f8908 | 2 | 2 |
| 37 | 0x3f8908 | 0x3f8908 | 1 | 1 |
| 38 | 0x3f8908 | 0x3f890c | 2 | 2 |
| 39 | 0x3f8918 | 0x3f891c | 1 | 1 |
| 40 | 0x3f8920 | 0x3f8924 | 2 | 2 |
| 41 | 0x3f8924 | 0x3f8924 | 1 | 1 |
| 42 | 0x3f8924 | 0x3f8928 | 2 | 2 |
| 43 | 0x3f8930 | 0x3f8930 | 2 | 2 |
| 44 | 0x3f8938 | 0x3f8938 | 1 | 1 |
| 45 | 0x3f893c | 0x3f8940 | 2 | 2 |
| 46 | 0x3f8940 | 0x3f8940 | 1 | 1 |
| 47 | 0x3f8940 | 0x3f8944 | 2 | 2 |
| 48 | 0x3f8950 | 0x3f8958 | 2 | 2 |
| 49 | 0x3f8958 | 0x3f8958 | 1 | 1 |
| 50 | 0x3f8958 | 0x3f895c | 2 | 2 |
| 51 | 0x3f8960 | 0x3f8960 | 1 | 2 |
| 52 | 0x3f8964 | 0x3f8968 | 1 | 1 |
| 53 | 0x3f896c | 0x3f8970 | 2 | 2 |
| 54 | 0x3f8970 | 0x3f8970 | 1 | 1 |
| 55 | 0x3f8970 | 0x3f8974 | 2 | 2 |
| 56 | 0x3f897c | 0x3f897c | 2 | 2 |
| 57 | 0x3f8984 | 0x3f8984 | 1 | 1 |
| 58 | 0x3f8988 | 0x3f898c | 2 | 2 |
| 59 | 0x3f898c | 0x3f898c | 1 | 1 |
| 60 | 0x3f898c | 0x3f8990 | 2 | 2 |
| 61 | 0x3f899c | 0x3f89a0 | 3 | 2 |
| 62 | 0x3f89a0 | 0x3f89a0 | 1 | 1 |
| 63 | 0x3f89a0 | 0x3f89a4 | 2 | 2 |
| 64 | 0x3f89a8 | 0x3f89ac | 2 | 2 |
| 65 | 0x3f89ac | 0x3f89ac | 1 | 1 |
| 66 | 0x3f89ac | 0x3f89b0 | 2 | 2 |
| 67 | 0x3f89b4 | 0x3f89c8 | 1 | 2 |
| 68 | 0x3f8a60 | 0x3f8a60 | 1 | 1 |
| 69 | 0x3f89cc | 0x3f89d8 | 1 | 1 |
| 70 | 0x3f8a64 | 0x3f8a70 | 2 | 2 |
| 71 | 0x3f8a84 | 0x3f8a84 | 1 | 1 |
| 72 | 0x3f8a74 | 0x3f8a80 | 1 | 1 |
| 73 | 0x3f8a88 | 0x3f8a90 | 2 | 1 |
| 74 | 0x3f8a94 | 0x3f8a9c | 2 | 2 |
| 75 | 0x3f8a9c | 0x3f8a9c | 1 | 1 |
| 76 | 0x3f8a9c | 0x3f8aa0 | 2 | 2 |
| 77 | 0x3f8aa4 | 0x3f8aa4 | 1 | 2 |
| 78 | 0x3f8aa8 | 0x3f8aa8 | 1 | 1 |
| 79 | 0x3f8aac | 0x3f8ab0 | 2 | 2 |
| 80 | 0x3f8ab0 | 0x3f8ab0 | 1 | 1 |
| 81 | 0x3f8ab0 | 0x3f8ab4 | 2 | 2 |
| 82 | 0x3f88b4 | 0x3f88c4 | 1 | 2 |
| 83 | 0x3f88c8 | 0x3f88cc | 1 | 1 |
| 84 | 0x3f8894 | 0x3f88a4 | 1 | 2 |
| 85 | 0x3f8a54 | 0x3f8a5c | 2 | 1 |
| 86 | 0x3f88a8 | 0x3f88b0 | 1 | 1 |
| 87 | 0x3f88d0 | 0x3f88d8 | 2 | 1 |
| 88 | 0x3f8808 | 0x3f8810 | 1 | 1 |
| 89 | 0x3f8a14 | 0x3f8a2c | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 74 | **Edges:** 115

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8798\n0x3f87c7"]
    BB1["Block 1\n0x3f87c8\n0x3f87df"]
    BB2["Block 2\n0x3f87e0\n0x3f87e3"]
    BB3["Block 3\n0x3f87e4\n0x3f87f3"]
    BB4["Block 4\n0x3f87f4\n0x3f8803"]
    BB5["Block 5\n0x3f8804\n0x3f8807"]
    BB6["Block 6\n0x3f8808\n0x3f8813"]
    BB7["Block 7\n0x3f8814\n0x3f882b"]
    BB8["Block 8\n0x3f882c\n0x3f883b"]
    BB9["Block 9\n0x3f883c\n0x3f8843"]
    BB10["Block 10\n0x3f8844\n0x3f884b"]
    BB11["Block 11\n0x3f884c\n0x3f8853"]
    BB12["Block 12\n0x3f8854\n0x3f885b"]
    BB13["Block 13\n0x3f885c\n0x3f885f"]
    BB14["Block 14\n0x3f8860\n0x3f886f"]
    BB15["Block 15\n0x3f8870\n0x3f8877"]
    BB16["Block 16\n0x3f8878\n0x3f887f"]
    BB17["Block 17\n0x3f8880\n0x3f8887"]
    BB18["Block 18\n0x3f8888\n0x3f888f"]
    BB19["Block 19\n0x3f8890\n0x3f8893"]
    BB20["Block 20\n0x3f8894\n0x3f88a7"]
    BB21["Block 21\n0x3f88a8\n0x3f88b3"]
    BB22["Block 22\n0x3f88b4\n0x3f88c7"]
    BB23["Block 23\n0x3f88c8\n0x3f88cf"]
    BB24["Block 24\n0x3f88d0\n0x3f88db"]
    BB25["Block 25\n0x3f88dc\n0x3f88e7"]
    BB26["Block 26\n0x3f88e8\n0x3f88f3"]
    BB27["Block 27\n0x3f88f4\n0x3f88fb"]
    BB28["Block 28\n0x3f88fc\n0x3f88ff"]
    BB29["Block 29\n0x3f8900\n0x3f8903"]
    BB30["Block 30\n0x3f8904\n0x3f890f"]
    BB31["Block 31\n0x3f8910\n0x3f8917"]
    BB32["Block 32\n0x3f8918\n0x3f891f"]
    BB33["Block 33\n0x3f8920\n0x3f892b"]
    BB34["Block 34\n0x3f892c\n0x3f8933"]
    BB35["Block 35\n0x3f8934\n0x3f8937"]
    BB36["Block 36\n0x3f8938\n0x3f893b"]
    BB37["Block 37\n0x3f893c\n0x3f8947"]
    BB38["Block 38\n0x3f8948\n0x3f894f"]
    BB39["Block 39\n0x3f8950\n0x3f895f"]
    BB40["Block 40\n0x3f8960\n0x3f8963"]
    BB41["Block 41\n0x3f8964\n0x3f896b"]
    BB42["Block 42\n0x3f896c\n0x3f8977"]
    BB43["Block 43\n0x3f8978\n0x3f897f"]
    BB44["Block 44\n0x3f8980\n0x3f8983"]
    BB45["Block 45\n0x3f8984\n0x3f8987"]
    BB46["Block 46\n0x3f8988\n0x3f8993"]
    BB47["Block 47\n0x3f8994\n0x3f899b"]
    BB48["Block 48\n0x3f899c\n0x3f89a7"]
    BB49["Block 49\n0x3f89a8\n0x3f89b3"]
    BB50["Block 50\n0x3f89b4\n0x3f89cb"]
    BB51["Block 51\n0x3f89cc\n0x3f89db"]
    BB52["Block 52\n0x3f89dc\n0x3f89eb"]
    BB53["Block 53\n0x3f89ec\n0x3f89f3"]
    BB54["Block 54\n0x3f89f4\n0x3f89fb"]
    BB55["Block 55\n0x3f89fc\n0x3f8a03"]
    BB56["Block 56\n0x3f8a04\n0x3f8a0b"]
    BB57["Block 57\n0x3f8a0c\n0x3f8a0f"]
    BB58["Block 58\n0x3f8a10\n0x3f8a13"]
    BB59["Block 59\n0x3f8a14\n0x3f8a2f"]
    BB60["Block 60\n0x3f8a30\n0x3f8a3b"]
    BB61["Block 61\n0x3f8a3c\n0x3f8a47"]
    BB62["Block 62\n0x3f8a48\n0x3f8a53"]
    BB63["Block 63\n0x3f8a54\n0x3f8a5f"]
    BB64["Block 64\n0x3f8a60\n0x3f8a63"]
    BB65["Block 65\n0x3f8a64\n0x3f8a73"]
    BB66["Block 66\n0x3f8a74\n0x3f8a83"]
    BB67["Block 67\n0x3f8a84\n0x3f8a87"]
    BB68["Block 68\n0x3f8a88\n0x3f8a93"]
    BB69["Block 69\n0x3f8a94\n0x3f8aa3"]
    BB70["Block 70\n0x3f8aa4\n0x3f8aa7"]
    BB71["Block 71\n0x3f8aa8\n0x3f8aab"]
    BB72["Block 72\n0x3f8aac\n0x3f8ab7"]
    BB73["Block 73\n0x3f8ab8\n0x3f8abb"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB52
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB20
    BB5 -->|"COMPUTED JUMP"| BB22
    BB5 -->|"COMPUTED JUMP"| BB25
    BB5 -->|"COMPUTED JUMP"| BB52
    BB5 -->|"COMPUTED JUMP"| BB60
    BB5 -->|"COMPUTED JUMP"| BB61
    BB5 -->|"COMPUTED JUMP"| BB62
    BB6 -->|"UNCONDITIONAL JUMP"| BB59
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB58
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB59
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB58
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB59
    BB20 -->|"CONDITIONAL JUMP"| BB63
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB24
    BB22 -->|"CONDITIONAL JUMP"| BB63
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB59
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB36
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB45
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB64
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB65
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
    BB60 -->|"UNCONDITIONAL JUMP"| BB59
    BB61 -->|"UNCONDITIONAL JUMP"| BB59
    BB62 -->|"UNCONDITIONAL JUMP"| BB59
    BB63 -->|"UNCONDITIONAL JUMP"| BB59
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB68
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB59
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB59
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f8798 | 0x3f87c7 | 12 |
| 1 | 0x3f87c8 | 0x3f87df | 6 |
| 2 | 0x3f87e0 | 0x3f87e3 | 1 |
| 3 | 0x3f87e4 | 0x3f87f3 | 4 |
| 4 | 0x3f87f4 | 0x3f8803 | 4 |
| 5 | 0x3f8804 | 0x3f8807 | 1 |
| 6 | 0x3f8808 | 0x3f8813 | 3 |
| 7 | 0x3f8814 | 0x3f882b | 6 |
| 8 | 0x3f882c | 0x3f883b | 4 |
| 9 | 0x3f883c | 0x3f8843 | 2 |
| 10 | 0x3f8844 | 0x3f884b | 2 |
| 11 | 0x3f884c | 0x3f8853 | 2 |
| 12 | 0x3f8854 | 0x3f885b | 2 |
| 13 | 0x3f885c | 0x3f885f | 1 |
| 14 | 0x3f8860 | 0x3f886f | 4 |
| 15 | 0x3f8870 | 0x3f8877 | 2 |
| 16 | 0x3f8878 | 0x3f887f | 2 |
| 17 | 0x3f8880 | 0x3f8887 | 2 |
| 18 | 0x3f8888 | 0x3f888f | 2 |
| 19 | 0x3f8890 | 0x3f8893 | 1 |
| 20 | 0x3f8894 | 0x3f88a7 | 5 |
| 21 | 0x3f88a8 | 0x3f88b3 | 3 |
| 22 | 0x3f88b4 | 0x3f88c7 | 5 |
| 23 | 0x3f88c8 | 0x3f88cf | 2 |
| 24 | 0x3f88d0 | 0x3f88db | 3 |
| 25 | 0x3f88dc | 0x3f88e7 | 3 |
| 26 | 0x3f88e8 | 0x3f88f3 | 3 |
| 27 | 0x3f88f4 | 0x3f88fb | 2 |
| 28 | 0x3f88fc | 0x3f88ff | 1 |
| 29 | 0x3f8900 | 0x3f8903 | 1 |
| 30 | 0x3f8904 | 0x3f890f | 3 |
| 31 | 0x3f8910 | 0x3f8917 | 2 |
| 32 | 0x3f8918 | 0x3f891f | 2 |
| 33 | 0x3f8920 | 0x3f892b | 3 |
| 34 | 0x3f892c | 0x3f8933 | 2 |
| 35 | 0x3f8934 | 0x3f8937 | 1 |
| 36 | 0x3f8938 | 0x3f893b | 1 |
| 37 | 0x3f893c | 0x3f8947 | 3 |
| 38 | 0x3f8948 | 0x3f894f | 2 |
| 39 | 0x3f8950 | 0x3f895f | 4 |
| 40 | 0x3f8960 | 0x3f8963 | 1 |
| 41 | 0x3f8964 | 0x3f896b | 2 |
| 42 | 0x3f896c | 0x3f8977 | 3 |
| 43 | 0x3f8978 | 0x3f897f | 2 |
| 44 | 0x3f8980 | 0x3f8983 | 1 |
| 45 | 0x3f8984 | 0x3f8987 | 1 |
| 46 | 0x3f8988 | 0x3f8993 | 3 |
| 47 | 0x3f8994 | 0x3f899b | 2 |
| 48 | 0x3f899c | 0x3f89a7 | 3 |
| 49 | 0x3f89a8 | 0x3f89b3 | 3 |
| 50 | 0x3f89b4 | 0x3f89cb | 6 |
| 51 | 0x3f89cc | 0x3f89db | 4 |
| 52 | 0x3f89dc | 0x3f89eb | 4 |
| 53 | 0x3f89ec | 0x3f89f3 | 2 |
| 54 | 0x3f89f4 | 0x3f89fb | 2 |
| 55 | 0x3f89fc | 0x3f8a03 | 2 |
| 56 | 0x3f8a04 | 0x3f8a0b | 2 |
| 57 | 0x3f8a0c | 0x3f8a0f | 1 |
| 58 | 0x3f8a10 | 0x3f8a13 | 1 |
| 59 | 0x3f8a14 | 0x3f8a2f | 7 |
| 60 | 0x3f8a30 | 0x3f8a3b | 3 |
| 61 | 0x3f8a3c | 0x3f8a47 | 3 |
| 62 | 0x3f8a48 | 0x3f8a53 | 3 |
| 63 | 0x3f8a54 | 0x3f8a5f | 3 |
| 64 | 0x3f8a60 | 0x3f8a63 | 1 |
| 65 | 0x3f8a64 | 0x3f8a73 | 4 |
| 66 | 0x3f8a74 | 0x3f8a83 | 4 |
| 67 | 0x3f8a84 | 0x3f8a87 | 1 |
| 68 | 0x3f8a88 | 0x3f8a93 | 3 |
| 69 | 0x3f8a94 | 0x3f8aa3 | 4 |
| 70 | 0x3f8aa4 | 0x3f8aa7 | 1 |
| 71 | 0x3f8aa8 | 0x3f8aab | 1 |
| 72 | 0x3f8aac | 0x3f8ab7 | 3 |
| 73 | 0x3f8ab8 | 0x3f8abb | 1 |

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
| 18 | 20 |
| 18 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 18 | 30 |
| 34 | 35 |
| 34 | 39 |
| 43 | 44 |
| 50 | 51 |
| 51 | 52 |
| 56 | 57 |
| 66 | 67 |
| 67 | 68 |
| 67 | 69 |
| 67 | 70 |
| 70 | 71 |
| 70 | 72 |
| 70 | 73 |
| 76 | 77 |
| 77 | 78 |
| 18 | 82 |
| 82 | 83 |
| 18 | 84 |
| 18 | 85 |
| 84 | 86 |
| 18 | 87 |
| 18 | 88 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 18 | — | 8 | 0..7 | 88, 84, 82, 30, 22, 21, 20, 19 | out_edges=8 |
| jump_table_candidate | 18 | 0x3f8804 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (register, 0x4010, 8) |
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

## Call Graph

```mermaid
flowchart LR
    alGetBufferi["alGetBufferi"]
    alGetBufferiv_caller["alGetBufferiv"]
    alGetBufferiv_caller --> alGetBufferi
    GetContextRef_callee["GetContextRef"]
    alGetBufferi -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetBufferi -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alGetBufferi -->|"call"| raise_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferi -->|"call"| raise_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferi -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferi -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferi -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferi -->|"call"| raise_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBufferi -->|"call"| ALCcontext_DecRef_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
    None_callee[""]
    alGetBufferi -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGetBufferiv` | `—` | `0x3f8bc4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f87bc` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f87d4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8840` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8854` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8854` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8874` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8888` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8888` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f88ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f88ec` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8900` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8908` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8908` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8924` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8924` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8938` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8940` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8940` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8958` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8958` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8970` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8970` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8984` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f898c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f898c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f89a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f89a0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f89ac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f89ac` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f89f0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8a04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8a04` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f8a10` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f8a2c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8a9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8a9c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8ab0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8ab0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923238` | — | — | DATA | No | Yes |
| `0x86c2e8` | — | — | INDIRECTION | No | Yes |
| `0x89d7e8` | — | — | DATA | No | Yes |
| `0x3f8c2c` | alGetBufferiv | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | alGetBufferi | — | WRITE | Yes | Yes |
