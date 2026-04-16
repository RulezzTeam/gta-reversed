# Function: `alGetBufferiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f8bc4` |
| **Signature** | `void alGetBufferiv(ALuint buffer, ALenum param, ALint * values)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x3f8bc4` .. `0x3f8e47` |

## Function Metadata

**Comment:**

alBuffer.c:977
DWARF DIE: 2106e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f8bc4
 * Signature: void alGetBufferiv(ALuint buffer, ALenum param, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alGetBufferi @ 0x3f8798 | (global)
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALint * | ALint
 * TYPE: int * | int
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:977
   DWARF DIE: 2106e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetBufferiv(ALuint buffer,ALenum param,ALint *values)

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
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALbuffer * ALBuf@[???] */
  if ((param - 0x2001U < 10) && ((1 << (ulong)(param - 0x2001U & 0x1f) & 0x38fU) != 0)) {
    alGetBufferi(buffer,param,values);
    return;
  }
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
      if (*pAVar5 != 0) goto LAB_003f8e28;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar8) {
        *pAVar5 = 0xa001;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  else if (values == (ALint *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar5 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar5 != 0) goto LAB_003f8e28;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar8) {
        *pAVar5 = 0xa003;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  else if (param == 0x2015) {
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
    *values = *(ALint *)((long)pAVar9 + 0x28);
    values[1] = *(ALint *)((long)pAVar9 + 0x2c);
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
      if (*pAVar5 != 0) goto LAB_003f8e28;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar8) {
        *pAVar5 = 0xa002;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
LAB_003f8e2c:
  ALCcontext_DecRef(context);
  return;
LAB_003f8e28:
  ClearExclusiveLocal();
  goto LAB_003f8e2c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f8be4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4008, 4), (const, 0x2001, 4)` | Integer subtraction |
| 1 | `0x3f8bf4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3f8bf4` | **CBRANCH** | `` | `(ram, 0x3f8c30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3f8bfc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x23d00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4 | `0x3f8bfc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3f8bfc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 6 | `0x3f8c04` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x38f, 4)` | Bitwise AND |
| 7 | `0x3f8c08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3f8c08` | **CBRANCH** | `` | `(ram, 0x3f8c30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3f8c2c` | **CALL** | `` | `(ram, 0x3f8798, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 10 | `0x3f8c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x3f8c2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3f8c2c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 13 | `0x3f8c30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 14 | `0x3f8c30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3f8c38` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x3f8c38` | **CBRANCH** | `` | `(ram, 0x3f8d74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3f8c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3f8c3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3f8c44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3f8c48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 21 | `0x3f8c48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3f8c50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x3f8c50` | **CBRANCH** | `` | `(ram, 0x3f8d8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x3f8c54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 25 | `0x3f8c54` | **CBRANCH** | `` | `(ram, 0x3f8dc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3f8c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2015, 4)` | Integer equality comparison (==) |
| 27 | `0x3f8c60` | **CBRANCH** | `` | `(ram, 0x3f8df4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x3f8c64` | **INT_ADD** | `(unique, 0x100000d7, 8)` | `(unique, 0x100000cf, 8), (const, 0x34, 8)` | Integer addition |
| 29 | `0x3f8c64` | **CAST** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x3f8c64` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000d7, 8)` | Type cast without changing bit representation |
| 31 | `0x3f8c68` | **INT_ADD** | `(unique, 0x100000e7, 8)` | `(unique, 0x100000df, 8), (const, 0x40, 8)` | Integer addition |
| 32 | `0x3f8c68` | **CAST** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x3f8c68` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000e7, 8)` | Type cast without changing bit representation |
| 34 | `0x3f8c70` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 35 | `0x3f8c70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3f8c74` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x3f8c74` | **CALLOTHER** | `(unique, 0x100000ef, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x3f8c74` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3f8c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 40 | `0x3f8c74` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x3f8c74` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x3f8c74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3f8c74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3f8c74` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ef, 1)` | Type cast without changing bit representation |
| 45 | `0x3f8c78` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 46 | `0x3f8c78` | **CBRANCH** | `` | `(ram, 0x3f8c70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3f8c7c` | **INT_EQUAL** | `(unique, 0x100000c6, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 48 | `0x3f8c80` | **CBRANCH** | `` | `(ram, 0x3f8ca0, 1), (unique, 0x100000c6, 1)` | Conditional branch based on boolean condition |
| 49 | `0x3f8c80` | **MULTIEQUAL** | `(unique, 0x100000c7, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3f8c80` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3f8c88` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 52 | `0x3f8c88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000c7, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3f8c8c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 54 | `0x3f8c8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3f8c90` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 56 | `0x3f8c90` | **CALLOTHER** | `(unique, 0x100000f0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 57 | `0x3f8c90` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 58 | `0x3f8c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 59 | `0x3f8c90` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 60 | `0x3f8c90` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3f8c90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3f8c90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3f8c90` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000f0, 1)` | Type cast without changing bit representation |
| 64 | `0x3f8c94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 65 | `0x3f8c94` | **CBRANCH** | `` | `(ram, 0x3f8c8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x3f8ca0` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x100000f1, 8), (const, 0x3c, 8)` | Integer addition |
| 67 | `0x3f8ca0` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x3f8ca0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000f9, 8)` | Type cast without changing bit representation |
| 69 | `0x3f8ca8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 70 | `0x3f8ca8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000c7, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3f8cac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x3f8cac` | **CALLOTHER** | `(unique, 0x10000101, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x3f8cac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3f8cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 75 | `0x3f8cac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x3f8cac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3f8cac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3f8cac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3f8cac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000101, 1)` | Type cast without changing bit representation |
| 80 | `0x3f8cb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 81 | `0x3f8cb0` | **CBRANCH** | `` | `(ram, 0x3f8ca8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x3f8cb4` | **INT_EQUAL** | `(unique, 0x100000c8, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 83 | `0x3f8cb8` | **CBRANCH** | `` | `(ram, 0x3f8cd8, 1), (unique, 0x100000c8, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3f8cb8` | **MULTIEQUAL** | `(unique, 0x100000c9, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3f8cb8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3f8cc0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 87 | `0x3f8cc0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000c9, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3f8cc4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 89 | `0x3f8cc4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3f8cc8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 91 | `0x3f8cc8` | **CALLOTHER** | `(unique, 0x10000102, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 92 | `0x3f8cc8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 93 | `0x3f8cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 94 | `0x3f8cc8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 95 | `0x3f8cc8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3f8cc8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x3f8cc8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3f8cc8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000102, 1)` | Type cast without changing bit representation |
| 99 | `0x3f8ccc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 100 | `0x3f8ccc` | **CBRANCH** | `` | `(ram, 0x3f8cc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 101 | `0x3f8cd8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 102 | `0x3f8cd8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000c9, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3f8cdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 104 | `0x3f8ce0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x3f8ce0` | **CALLOTHER** | `(unique, 0x10000103, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 106 | `0x3f8ce0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3f8ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 108 | `0x3f8ce0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 109 | `0x3f8ce0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x3f8ce0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x113, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3f8ce0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3f8ce0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000103, 1)` | Type cast without changing bit representation |
| 113 | `0x3f8ce4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x3f8ce4` | **CBRANCH** | `` | `(ram, 0x3f8cd8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 115 | `0x3f8ce8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 116 | `0x3f8ce8` | **CBRANCH** | `` | `(ram, 0x3f8d24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3f8cec` | **INT_ADD** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0x44, 8)` | Integer addition |
| 118 | `0x3f8cec` | **CAST** | `(unique, 0x10000104, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 119 | `0x3f8cec` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000010c, 8)` | Type cast without changing bit representation |
| 120 | `0x3f8cf4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 121 | `0x3f8cf4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x3f8cf8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 123 | `0x3f8cf8` | **CALLOTHER** | `(unique, 0x10000114, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x3f8cf8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3f8cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 126 | `0x3f8cf8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 127 | `0x3f8cf8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3f8cf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3f8cf8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3f8cf8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000114, 1)` | Type cast without changing bit representation |
| 131 | `0x3f8cfc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 132 | `0x3f8cfc` | **CBRANCH** | `` | `(ram, 0x3f8cf4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 133 | `0x3f8d00` | **INT_EQUAL** | `(unique, 0x100000ca, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 134 | `0x3f8d04` | **CBRANCH** | `` | `(ram, 0x3f8d24, 1), (unique, 0x100000ca, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3f8d04` | **MULTIEQUAL** | `(unique, 0x100000cb, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x3f8d04` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x3f8d0c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 138 | `0x3f8d0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100000cb, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3f8d10` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 140 | `0x3f8d10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3f8d14` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 142 | `0x3f8d14` | **CALLOTHER** | `(unique, 0x10000115, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x3f8d14` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3f8d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 145 | `0x3f8d14` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 146 | `0x3f8d14` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3f8d14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3f8d14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3f8d14` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000115, 1)` | Type cast without changing bit representation |
| 150 | `0x3f8d18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 151 | `0x3f8d18` | **CBRANCH** | `` | `(ram, 0x3f8d10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 152 | `0x3f8d24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x100000cb, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x3f8d28` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 154 | `0x3f8d28` | **CALLOTHER** | `(unique, 0x10000116, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 155 | `0x3f8d28` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3f8d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 157 | `0x3f8d28` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 158 | `0x3f8d28` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x3f8d28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3f8d28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3f8d28` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000116, 1)` | Type cast without changing bit representation |
| 162 | `0x3f8d2c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x3f8d2c` | **CBRANCH** | `` | `(ram, 0x3f8d24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3f8d30` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x3f8d34` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x3f8d34` | **CALLOTHER** | `(unique, 0x10000117, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x3f8d34` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3f8d34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 169 | `0x3f8d34` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x3f8d34` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3f8d34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3f8d34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3f8d34` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000117, 1)` | Type cast without changing bit representation |
| 174 | `0x3f8d38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x3f8d38` | **CBRANCH** | `` | `(ram, 0x3f8d30, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3f8d3c` | **INT_ADD** | `(unique, 0x10000120, 8)` | `(unique, 0x10000118, 8), (const, 0x28, 8)` | Integer addition |
| 177 | `0x3f8d3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x3f8d3c` | **CAST** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 179 | `0x3f8d3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000120, 8)` | Type cast without changing bit representation |
| 180 | `0x3f8d40` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 181 | `0x3f8d40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3f8d44` | **INT_ADD** | `(unique, 0x10000130, 8)` | `(unique, 0x10000128, 8), (const, 0x2c, 8)` | Integer addition |
| 183 | `0x3f8d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 184 | `0x3f8d44` | **CAST** | `(unique, 0x10000128, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 185 | `0x3f8d44` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000130, 8)` | Type cast without changing bit representation |
| 186 | `0x3f8d48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 187 | `0x3f8d48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3f8d48` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3f8d4c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 190 | `0x3f8d4c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3f8d50` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 192 | `0x3f8d50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 193 | `0x3f8d54` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 194 | `0x3f8d54` | **CALLOTHER** | `(unique, 0x10000138, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 195 | `0x3f8d54` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3f8d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 197 | `0x3f8d54` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x3f8d54` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x3f8d54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3f8d54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3f8d54` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000138, 1)` | Type cast without changing bit representation |
| 202 | `0x3f8d58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x3f8d58` | **CBRANCH** | `` | `(ram, 0x3f8d4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3f8d5c` | **CBRANCH** | `` | `(ram, 0x3f8e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x3f8d60` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (const, 0x44, 8)` | Integer addition |
| 206 | `0x3f8d60` | **CAST** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 207 | `0x3f8d60` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 208 | `0x3f8d64` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3f8d68` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 210 | `0x3f8d68` | **CALLOTHER** | `(unique, 0x10000149, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 211 | `0x3f8d68` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3f8d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 213 | `0x3f8d68` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x3f8d68` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3f8d68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3f8d68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x3f8d68` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000149, 1)` | Type cast without changing bit representation |
| 218 | `0x3f8d6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 219 | `0x3f8d6c` | **CBRANCH** | `` | `(ram, 0x3f8d64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3f8d88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 221 | `0x3f8d88` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 222 | `0x3f8d98` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 223 | `0x3f8d98` | **CBRANCH** | `` | `(ram, 0x3f8da4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3f8da0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 225 | `0x3f8da0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3f8da4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3f8da4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3f8dac` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 229 | `0x3f8dac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3f8db0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x3f8db0` | **CBRANCH** | `` | `(ram, 0x3f8e28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x3f8db4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 233 | `0x3f8db4` | **CALLOTHER** | `(unique, 0x100000cc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 234 | `0x3f8db4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3f8db4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 236 | `0x3f8db4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 237 | `0x3f8db4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3f8db4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3f8db4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3f8db4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cc, 1)` | Type cast without changing bit representation |
| 241 | `0x3f8db8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 242 | `0x3f8db8` | **CBRANCH** | `` | `(ram, 0x3f8dac, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3f8dcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x3f8dcc` | **CBRANCH** | `` | `(ram, 0x3f8dd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 245 | `0x3f8dd4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 246 | `0x3f8dd4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3f8dd8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3f8dd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x3f8de0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 250 | `0x3f8de0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3f8de4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 252 | `0x3f8de4` | **CBRANCH** | `` | `(ram, 0x3f8e28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3f8de8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 254 | `0x3f8de8` | **CALLOTHER** | `(unique, 0x100000cd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 255 | `0x3f8de8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3f8de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 257 | `0x3f8de8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 258 | `0x3f8de8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3f8de8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3f8de8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3f8de8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000cd, 1)` | Type cast without changing bit representation |
| 262 | `0x3f8dec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 263 | `0x3f8dec` | **CBRANCH** | `` | `(ram, 0x3f8de0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3f8e00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 265 | `0x3f8e00` | **CBRANCH** | `` | `(ram, 0x3f8e0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3f8e08` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 267 | `0x3f8e08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3f8e0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3f8e0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3f8e14` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 271 | `0x3f8e14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x3f8e18` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x3f8e18` | **CBRANCH** | `` | `(ram, 0x3f8e28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3f8e1c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 275 | `0x3f8e1c` | **CALLOTHER** | `(unique, 0x100000ce, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 276 | `0x3f8e1c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 277 | `0x3f8e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 278 | `0x3f8e1c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 279 | `0x3f8e1c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3f8e1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3f8e1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x3f8e1c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100000ce, 1)` | Type cast without changing bit representation |
| 283 | `0x3f8e20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 284 | `0x3f8e20` | **CBRANCH** | `` | `(ram, 0x3f8e14, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3f8e28` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 286 | `0x3f8e28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3f8e2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3f8e44` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 289 | `0x3f8e44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 290 | `0x3f8e44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3f8e44` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| values | (register, 0x4010, 8) | ? | — | 107 | 1588 | 1481 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 262 | 1605 | 1343 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 158 | 1607 | 1449 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 214 | 1611 | 1397 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 290 | 1616 | 1326 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 542 | 1589 | 1047 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 509 | 1590 | 1081 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 475 | 1591 | 1116 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 174 | 1598 | 1424 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 158 | 1598 | 1440 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 184 | 1598 | 1414 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 230 | 1599 | 1369 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 214 | 1599 | 1385 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 240 | 1599 | 1359 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 262 | 280 | 18 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 306 | 1600 | 1294 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 290 | 1600 | 1310 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 316 | 1600 | 1284 |
| iVar6 | (unique, 0x46200, 4) | ? | — | 376 | 381 | 5 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 553 | 738 | 185 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 546 | 738 | 192 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 551 | 738 | 187 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 520 | 735 | 215 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 513 | 735 | 222 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 518 | 735 | 217 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 486 | 733 | 247 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 479 | 733 | 254 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 484 | 733 | 249 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 167 | 740 | 573 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 160 | 740 | 580 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 165 | 740 | 575 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 193 | 727 | 534 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 186 | 727 | 541 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 191 | 727 | 536 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 223 | 731 | 508 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 216 | 731 | 515 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 221 | 731 | 510 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 249 | 722 | 473 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 242 | 722 | 480 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 247 | 722 | 475 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 278 | 726 | 448 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 271 | 726 | 455 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 276 | 726 | 450 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 299 | 719 | 420 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 292 | 719 | 427 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 297 | 719 | 422 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 325 | 711 | 386 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 318 | 711 | 393 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 323 | 711 | 388 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 350 | 721 | 371 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 343 | 721 | 378 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 348 | 721 | 373 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 364 | 717 | 353 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 357 | 717 | 360 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 362 | 717 | 355 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 396 | 715 | 319 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 389 | 715 | 326 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 394 | 715 | 321 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 419 | 708 | 289 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 412 | 708 | 296 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 417 | 708 | 291 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 549 | 1601 | 1052 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 516 | 1602 | 1086 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 482 | 1603 | 1121 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 163 | 1608 | 1445 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 189 | 1609 | 1420 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 219 | 1612 | 1393 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 245 | 1613 | 1368 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 274 | 1614 | 1340 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 295 | 1617 | 1322 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 321 | 1618 | 1297 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 346 | 1619 | 1273 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 360 | 1620 | 1260 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 392 | 1625 | 1233 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 415 | 1628 | 1213 |
| context | (register, 0x4000, 8) | ? | — | 110 | 1591 | 1481 |
| pAVar9 | (register, 0x4000, 8) | ? | — | 125 | 1626 | 1501 |
| buffer | (register, 0x4000, 4) | ? | — | 107 | 125 | 18 |
| param | (register, 0x4008, 4) | ? | — | 44 | 136 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| values | ALint * | 1 |
| buffer | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x46200, 4) | 0x3f8c80 | INT_EQUAL@0x3f8c7c |
| iVar6 | (unique, 0x46200, 4) | 0x3f8cb8 | INT_EQUAL@0x3f8cb4 |
| iVar6 | (unique, 0x46200, 4) | 0x3f8d04 | INT_EQUAL@0x3f8d00 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8db4 | INT_NOTEQUAL@0x3f8db8 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8de8 | INT_NOTEQUAL@0x3f8dec |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8e1c | INT_NOTEQUAL@0x3f8e20 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8c74 | INT_NOTEQUAL@0x3f8c78 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8c90 | INT_NOTEQUAL@0x3f8c94 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8cac | INT_NOTEQUAL@0x3f8cb0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8cc8 | INT_NOTEQUAL@0x3f8ccc |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8ce0 | INT_NOTEQUAL@0x3f8ce4 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8cf8 | INT_NOTEQUAL@0x3f8cfc |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8d14 | INT_NOTEQUAL@0x3f8d18 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8d28 | INT_NOTEQUAL@0x3f8d2c |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8d34 | INT_NOTEQUAL@0x3f8d38 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8d54 | INT_NOTEQUAL@0x3f8d58 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f8d68 | INT_NOTEQUAL@0x3f8d6c |

### SSA Def-Use Graph

Nodes: 79 | Edges: 204

## Decompiler AST

Nodes: 662 | Edges: 661

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f8bc4 | — |
| block_1 | BlockNode | B1 | 0x3f8bf8 | — |
| block_2 | BlockNode | B2 | 0x3f8c0c | — |
| block_3 | BlockNode | B3 | 0x3f8c30 | — |
| block_4 | BlockNode | B4 | 0x3f8d74 | — |
| block_5 | BlockNode | B5 | 0x3f8c3c | — |
| block_6 | BlockNode | B6 | 0x3f8d8c | — |
| block_7 | BlockNode | B7 | 0x3f8d9c | — |
| block_8 | BlockNode | B8 | 0x3f8da4 | — |
| block_9 | BlockNode | B9 | 0x3f8dac | — |
| block_10 | BlockNode | B10 | 0x3f8db4 | — |
| block_11 | BlockNode | B11 | 0x3f8db4 | — |
| block_12 | BlockNode | B12 | 0x3f8db4 | — |
| block_13 | BlockNode | B13 | 0x3f8c54 | — |
| block_14 | BlockNode | B14 | 0x3f8dc0 | — |
| block_15 | BlockNode | B15 | 0x3f8dd0 | — |
| block_16 | BlockNode | B16 | 0x3f8dd8 | — |
| block_17 | BlockNode | B17 | 0x3f8de0 | — |
| block_18 | BlockNode | B18 | 0x3f8de8 | — |
| block_19 | BlockNode | B19 | 0x3f8de8 | — |
| block_20 | BlockNode | B20 | 0x3f8de8 | — |
| block_21 | BlockNode | B21 | 0x3f8c58 | — |
| block_22 | BlockNode | B22 | 0x3f8df4 | — |
| block_23 | BlockNode | B23 | 0x3f8e04 | — |
| block_24 | BlockNode | B24 | 0x3f8e0c | — |
| block_25 | BlockNode | B25 | 0x3f8e14 | — |
| block_26 | BlockNode | B26 | 0x3f8e28 | — |
| block_27 | BlockNode | B27 | 0x3f8e1c | — |
| block_28 | BlockNode | B28 | 0x3f8e1c | — |
| block_29 | BlockNode | B29 | 0x3f8e1c | — |
| block_30 | BlockNode | B30 | 0x3f8c64 | — |
| block_31 | BlockNode | B31 | 0x3f8c70 | — |
| block_32 | BlockNode | B32 | 0x3f8c74 | — |
| block_33 | BlockNode | B33 | 0x3f8c74 | — |
| block_34 | BlockNode | B34 | 0x3f8c80 | — |
| block_35 | BlockNode | B35 | 0x3f8c88 | — |
| block_36 | BlockNode | B36 | 0x3f8c8c | — |
| block_37 | BlockNode | B37 | 0x3f8c90 | — |
| block_38 | BlockNode | B38 | 0x3f8c90 | — |
| block_39 | BlockNode | B39 | 0x3f8ca0 | — |
| block_40 | BlockNode | B40 | 0x3f8ca8 | — |
| block_41 | BlockNode | B41 | 0x3f8cac | — |
| block_42 | BlockNode | B42 | 0x3f8cac | — |
| block_43 | BlockNode | B43 | 0x3f8cb8 | — |
| block_44 | BlockNode | B44 | 0x3f8cc0 | — |
| block_45 | BlockNode | B45 | 0x3f8cc4 | — |
| block_46 | BlockNode | B46 | 0x3f8cc8 | — |
| block_47 | BlockNode | B47 | 0x3f8cc8 | — |
| block_48 | BlockNode | B48 | 0x3f8cd8 | — |
| block_49 | BlockNode | B49 | 0x3f8ce0 | — |
| block_50 | BlockNode | B50 | 0x3f8ce0 | — |
| block_51 | BlockNode | B51 | 0x3f8ce8 | — |
| block_52 | BlockNode | B52 | 0x3f8cec | — |
| block_53 | BlockNode | B53 | 0x3f8cf4 | — |
| block_54 | BlockNode | B54 | 0x3f8cf8 | — |
| block_55 | BlockNode | B55 | 0x3f8cf8 | — |
| block_56 | BlockNode | B56 | 0x3f8d04 | — |
| block_57 | BlockNode | B57 | 0x3f8d0c | — |
| block_58 | BlockNode | B58 | 0x3f8d10 | — |
| block_59 | BlockNode | B59 | 0x3f8d14 | — |
| block_60 | BlockNode | B60 | 0x3f8d14 | — |
| block_61 | BlockNode | B61 | 0x3f8d24 | — |
| block_62 | BlockNode | B62 | 0x3f8d28 | — |
| block_63 | BlockNode | B63 | 0x3f8d28 | — |
| block_64 | BlockNode | B64 | 0x3f8d30 | — |
| block_65 | BlockNode | B65 | 0x3f8d34 | — |
| block_66 | BlockNode | B66 | 0x3f8d34 | — |
| block_67 | BlockNode | B67 | 0x3f8d3c | — |
| block_68 | BlockNode | B68 | 0x3f8d4c | — |
| block_69 | BlockNode | B69 | 0x3f8d54 | — |
| block_70 | BlockNode | B70 | 0x3f8d54 | — |
| block_71 | BlockNode | B71 | 0x3f8d5c | — |
| block_72 | BlockNode | B72 | 0x3f8d60 | — |
| block_73 | BlockNode | B73 | 0x3f8d64 | — |
| block_74 | BlockNode | B74 | 0x3f8d68 | — |
| block_75 | BlockNode | B75 | 0x3f8d68 | — |
| block_76 | BlockNode | B76 | 0x3f8e2c | — |
| stmt_0 | StmtNode | assignment | 0x3f8be4 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4008, 4), (const, 0x2001, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f8bf4 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0xa, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3f8bf4 | 2 |
| expr_5 | ExprNode | None (ram, 0x3f8c30, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3f8bfc | 3 |
| expr_7 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x23d00, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3f8bfc | 4 |
| expr_9 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f8bfc | 5 |
| expr_11 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f8c04 | 6 |
| expr_13 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x38f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3f8c08 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3f8c08 | 8 |
| expr_17 | ExprNode | None (ram, 0x3f8c30, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | call | 0x3f8c2c | 9 |
| expr_19 | ExprNode | None (ram, 0x3f8798, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_20 | StmtNode | return | 0x3f8c2c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f8c2c | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6b, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f8c2c | 12 |
| expr_25 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3f8c30 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f8c30 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f8c38 | 15 |
| expr_31 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3f8c38 | 16 |
| expr_33 | ExprNode | None (ram, 0x3f8d74, 1), (unique, 0x31600, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3f8c3c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f8c3c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f8c44 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_40 | StmtNode | call | 0x3f8c48 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x3f8c48 | 21 |
| expr_43 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f8c50 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x3f8c50 | 23 |
| expr_47 | ExprNode | None (ram, 0x3f8d8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f8c54 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x3f8c54 | 25 |
| expr_51 | ExprNode | None (ram, 0x3f8dc0, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3f8c5c | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2015, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x3f8c60 | 27 |
| expr_55 | ExprNode | None (ram, 0x3f8df4, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f8c64 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x100000cf, 8), (const, 0x34, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f8c64 | 29 |
| expr_59 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f8c64 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f8c68 | 31 |
| expr_63 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x100000df, 8), (const, 0x40, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f8c68 | 32 |
| expr_65 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f8c68 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e7, 8) | — | — |
| stmt_68 | StmtNode | load | 0x3f8c70 | 34 |
| expr_69 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3f8c70 | 35 |
| expr_71 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f8c74 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x3f8c74 | 37 |
| expr_75 | ExprNode | (unique, 0x100000ef, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x3f8c74 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x3f8c74 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | call | 0x3f8c74 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f8c74 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3f8c74 | 42 |
| expr_85 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa4, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f8c74 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f8c74 | 44 |
| expr_89 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000ef, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f8c78 | 45 |
| expr_91 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x3f8c78 | 46 |
| expr_93 | ExprNode | None (ram, 0x3f8c70, 1), (unique, 0x31300, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f8c7c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x3f8c80 | 48 |
| expr_97 | ExprNode | None (ram, 0x3f8ca0, 1), (unique, 0x100000c6, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f8c80 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c7, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f8c80 | 50 |
| expr_101 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_102 | StmtNode | call | 0x3f8c88 | 51 |
| expr_103 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f8c88 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000c7, 1), (const, 0xb7, 4) | — | — |
| stmt_106 | StmtNode | load | 0x3f8c8c | 53 |
| expr_107 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f8c8c | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f8c90 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_112 | StmtNode | call | 0x3f8c90 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x3f8c90 | 57 |
| expr_115 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_116 | StmtNode | store | 0x3f8c90 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | call | 0x3f8c90 | 59 |
| expr_119 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f8c90 | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f8c90 | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbe, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f8c90 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x3f8c90 | 63 |
| expr_127 | ExprNode | (unique, 0x72200, 1) (unique, 0x100000f0, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3f8c94 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x3f8c94 | 65 |
| expr_131 | ExprNode | None (ram, 0x3f8c8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f8ca0 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x100000f1, 8), (const, 0x3c, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f8ca0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000f1, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f8ca0 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000f9, 8) | — | — |
| stmt_138 | StmtNode | load | 0x3f8ca8 | 69 |
| expr_139 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f8ca8 | 70 |
| expr_141 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000c7, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f8cac | 71 |
| expr_143 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | call | 0x3f8cac | 72 |
| expr_145 | ExprNode | (unique, 0x10000101, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x3f8cac | 73 |
| expr_147 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_148 | StmtNode | store | 0x3f8cac | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | call | 0x3f8cac | 75 |
| expr_151 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f8cac | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f8cac | 77 |
| expr_155 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f8cac | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3f8cac | 79 |
| expr_159 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000101, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f8cb0 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x3f8cb0 | 81 |
| expr_163 | ExprNode | None (ram, 0x3f8ca8, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f8cb4 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c8, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x3f8cb8 | 83 |
| expr_167 | ExprNode | None (ram, 0x3f8cd8, 1), (unique, 0x100000c8, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f8cb8 | 84 |
| expr_169 | ExprNode | (unique, 0x100000c9, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f8cb8 | 85 |
| expr_171 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_172 | StmtNode | call | 0x3f8cc0 | 86 |
| expr_173 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f8cc0 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000c9, 1), (const, 0xef, 4) | — | — |
| stmt_176 | StmtNode | load | 0x3f8cc4 | 88 |
| expr_177 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f8cc4 | 89 |
| expr_179 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f8cc8 | 90 |
| expr_181 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | call | 0x3f8cc8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000102, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_184 | StmtNode | branch | 0x3f8cc8 | 92 |
| expr_185 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_186 | StmtNode | store | 0x3f8cc8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | call | 0x3f8cc8 | 94 |
| expr_189 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f8cc8 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f8cc8 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3f8cc8 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3f8cc8 | 98 |
| expr_197 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000102, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3f8ccc | 99 |
| expr_199 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | branch | 0x3f8ccc | 100 |
| expr_201 | ExprNode | None (ram, 0x3f8cc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_202 | StmtNode | load | 0x3f8cd8 | 101 |
| expr_203 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f8cd8 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000c9, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f8cdc | 103 |
| expr_207 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f8ce0 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | call | 0x3f8ce0 | 105 |
| expr_211 | ExprNode | (unique, 0x10000103, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x3f8ce0 | 106 |
| expr_213 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_214 | StmtNode | store | 0x3f8ce0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_216 | StmtNode | call | 0x3f8ce0 | 108 |
| expr_217 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f8ce0 | 109 |
| expr_219 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x3f8ce0 | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x113, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3f8ce0 | 111 |
| expr_223 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f8ce0 | 112 |
| expr_225 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000103, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f8ce4 | 113 |
| expr_227 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x3f8ce4 | 114 |
| expr_229 | ExprNode | None (ram, 0x3f8cd8, 1), (unique, 0x31300, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f8ce8 | 115 |
| expr_231 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3f8ce8 | 116 |
| expr_233 | ExprNode | None (ram, 0x3f8d24, 1), (unique, 0x31300, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f8cec | 117 |
| expr_235 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0x44, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f8cec | 118 |
| expr_237 | ExprNode | (unique, 0x10000104, 8) (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f8cec | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000010c, 8) | — | — |
| stmt_240 | StmtNode | load | 0x3f8cf4 | 120 |
| expr_241 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3f8cf4 | 121 |
| expr_243 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3f8cf8 | 122 |
| expr_245 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_246 | StmtNode | call | 0x3f8cf8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000114, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x3f8cf8 | 124 |
| expr_249 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_250 | StmtNode | store | 0x3f8cf8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | call | 0x3f8cf8 | 126 |
| expr_253 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f8cf8 | 127 |
| expr_255 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f8cf8 | 128 |
| expr_257 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x128, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3f8cf8 | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3f8cf8 | 130 |
| expr_261 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000114, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f8cfc | 131 |
| expr_263 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_264 | StmtNode | branch | 0x3f8cfc | 132 |
| expr_265 | ExprNode | None (ram, 0x3f8cf4, 1), (unique, 0x31300, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3f8d00 | 133 |
| expr_267 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3f8d04 | 134 |
| expr_269 | ExprNode | None (ram, 0x3f8d24, 1), (unique, 0x100000ca, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f8d04 | 135 |
| expr_271 | ExprNode | (unique, 0x100000cb, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x3f8d04 | 136 |
| expr_273 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_274 | StmtNode | call | 0x3f8d0c | 137 |
| expr_275 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3f8d0c | 138 |
| expr_277 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100000cb, 1), (const, 0x13b, 4) | — | — |
| stmt_278 | StmtNode | load | 0x3f8d10 | 139 |
| expr_279 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3f8d10 | 140 |
| expr_281 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f8d14 | 141 |
| expr_283 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_284 | StmtNode | call | 0x3f8d14 | 142 |
| expr_285 | ExprNode | (unique, 0x10000115, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x3f8d14 | 143 |
| expr_287 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_288 | StmtNode | store | 0x3f8d14 | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_290 | StmtNode | call | 0x3f8d14 | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3f8d14 | 146 |
| expr_293 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3f8d14 | 147 |
| expr_295 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x142, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3f8d14 | 148 |
| expr_297 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f8d14 | 149 |
| expr_299 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000115, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3f8d18 | 150 |
| expr_301 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_302 | StmtNode | branch | 0x3f8d18 | 151 |
| expr_303 | ExprNode | None (ram, 0x3f8d10, 1), (unique, 0x31300, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3f8d24 | 152 |
| expr_305 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (unique, 0x100000cb, 1), (ram, 0x9b45f... | — | — |
| stmt_306 | StmtNode | assignment | 0x3f8d28 | 153 |
| expr_307 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_308 | StmtNode | call | 0x3f8d28 | 154 |
| expr_309 | ExprNode | (unique, 0x10000116, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x3f8d28 | 155 |
| expr_311 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_312 | StmtNode | store | 0x3f8d28 | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_314 | StmtNode | call | 0x3f8d28 | 157 |
| expr_315 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3f8d28 | 158 |
| expr_317 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x3f8d28 | 159 |
| expr_319 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15b, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3f8d28 | 160 |
| expr_321 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3f8d28 | 161 |
| expr_323 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000116, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3f8d2c | 162 |
| expr_325 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x3f8d2c | 163 |
| expr_327 | ExprNode | None (ram, 0x3f8d24, 1), (unique, 0x31300, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3f8d30 | 164 |
| expr_329 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3f8d34 | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | call | 0x3f8d34 | 166 |
| expr_333 | ExprNode | (unique, 0x10000117, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x3f8d34 | 167 |
| expr_335 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_336 | StmtNode | store | 0x3f8d34 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | call | 0x3f8d34 | 169 |
| expr_339 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3f8d34 | 170 |
| expr_341 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3f8d34 | 171 |
| expr_343 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x169, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3f8d34 | 172 |
| expr_345 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3f8d34 | 173 |
| expr_347 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000117, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f8d38 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x3f8d38 | 175 |
| expr_351 | ExprNode | None (ram, 0x3f8d30, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3f8d3c | 176 |
| expr_353 | ExprNode | (unique, 0x10000120, 8) (unique, 0x10000118, 8), (const, 0x28, 8) | — | — |
| stmt_354 | StmtNode | load | 0x3f8d3c | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3f8d3c | 178 |
| expr_357 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3f8d3c | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000120, 8) | — | — |
| stmt_360 | StmtNode | store | 0x3f8d40 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3f8d40 | 181 |
| expr_363 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x172, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3f8d44 | 182 |
| expr_365 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000128, 8), (const, 0x2c, 8) | — | — |
| stmt_366 | StmtNode | load | 0x3f8d44 | 183 |
| expr_367 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3f8d44 | 184 |
| expr_369 | ExprNode | (unique, 0x10000128, 8) (register, 0x4000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x3f8d44 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000130, 8) | — | — |
| stmt_372 | StmtNode | store | 0x3f8d48 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x3f8d48 | 187 |
| expr_375 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x177, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x3f8d48 | 188 |
| expr_377 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | load | 0x3f8d4c | 189 |
| expr_379 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3f8d4c | 190 |
| expr_381 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x3f8d50 | 191 |
| expr_383 | ExprNode | (unique, 0x7a800, 4) (unique, 0x46200, 4), (const, 0xffffffff, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x3f8d50 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x7a800, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x3f8d54 | 193 |
| expr_387 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_388 | StmtNode | call | 0x3f8d54 | 194 |
| expr_389 | ExprNode | (unique, 0x10000138, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_390 | StmtNode | branch | 0x3f8d54 | 195 |
| expr_391 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_392 | StmtNode | store | 0x3f8d54 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | — | — |
| stmt_394 | StmtNode | call | 0x3f8d54 | 197 |
| expr_395 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x3f8d54 | 198 |
| expr_397 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x3f8d54 | 199 |
| expr_399 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x189, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x3f8d54 | 200 |
| expr_401 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3f8d54 | 201 |
| expr_403 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000138, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3f8d58 | 202 |
| expr_405 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x3f8d58 | 203 |
| expr_407 | ExprNode | None (ram, 0x3f8d4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x3f8d5c | 204 |
| expr_409 | ExprNode | None (ram, 0x3f8e2c, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x3f8d60 | 205 |
| expr_411 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (const, 0x44, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3f8d60 | 206 |
| expr_413 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3f8d60 | 207 |
| expr_415 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000141, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3f8d64 | 208 |
| expr_417 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x3f8d68 | 209 |
| expr_419 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_420 | StmtNode | call | 0x3f8d68 | 210 |
| expr_421 | ExprNode | (unique, 0x10000149, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f8be4 | (unique, 0x23d00, 4) = (register, 0x4008, 4) - (const, 0x2001, 4) | (unique, 0x23d00, 4) | (register, 0x4008, 4), (const, 0x2001, 4) | exact |
| 1 | 0x3f8bf4 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0xa, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0xa, 4) | inferred |
| 2 | 0x3f8bf4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f8c30, 1) |  | (ram, 0x3f8c30, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x3f8bfc | (unique, 0x4ee00, 4) = int_and((unique, 0x23d00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x23d00, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x3f8bfc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 5 | 0x3f8bfc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 6 | 0x3f8c04 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x38f, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x38f, 4) | inferred |
| 7 | 0x3f8c08 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3f8c08 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8c30, 1) |  | (ram, 0x3f8c30, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3f8c2c | (ram, 0x3f8798, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x3f8798, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 10 | 0x3f8c2c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x3f8c2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6b, 4) | inferred |
| 12 | 0x3f8c2c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 13 | 0x3f8c30 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 14 | 0x3f8c30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 15 | 0x3f8c38 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x3f8c38 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8d74, 1) |  | (ram, 0x3f8d74, 1), (unique, 0x31600, 1) | inferred |
| 17 | 0x3f8c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3f8c3c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 19 | 0x3f8c44 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 20 | 0x3f8c48 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x3f8c48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7d, 4) | inferred |
| 22 | 0x3f8c50 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x3f8c50 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8d8c, 1) |  | (ram, 0x3f8d8c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x3f8c54 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 25 | 0x3f8c54 | if ((unique, 0x31600, 1)) goto (ram, 0x3f8dc0, 1) |  | (ram, 0x3f8dc0, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x3f8c5c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2015, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2015, 4) | inferred |
| 27 | 0x3f8c60 | if ((register, 0x108, 1)) goto (ram, 0x3f8df4, 1) |  | (ram, 0x3f8df4, 1), (register, 0x108, 1) | inferred |
| 28 | 0x3f8c64 | (unique, 0x100000d7, 8) = (unique, 0x100000cf, 8) + (const, 0x34, 8) | (unique, 0x100000d7, 8) | (unique, 0x100000cf, 8), (const, 0x34, 8) | exact |
| 29 | 0x3f8c64 | (unique, 0x100000cf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x3f8c64 | (unique, 0x23700, 8) = cast((unique, 0x100000d7, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d7, 8) | inferred |
| 31 | 0x3f8c68 | (unique, 0x100000e7, 8) = (unique, 0x100000df, 8) + (const, 0x40, 8) | (unique, 0x100000e7, 8) | (unique, 0x100000df, 8), (const, 0x40, 8) | exact |
| 32 | 0x3f8c68 | (unique, 0x100000df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x3f8c68 | (unique, 0x23700, 8) = cast((unique, 0x100000e7, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e7, 8) | inferred |
| 34 | 0x3f8c70 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 35 | 0x3f8c70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 36 | 0x3f8c74 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x3f8c74 | (unique, 0x100000ef, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000ef, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x3f8c74 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x3f8c74 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 40 | 0x3f8c74 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x3f8c74 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x3f8c74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa4, 4) | inferred |
| 43 | 0x3f8c74 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x3f8c74 | (unique, 0x72200, 1) = cast((unique, 0x100000ef, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ef, 1) | inferred |
| 45 | 0x3f8c78 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 46 | 0x3f8c78 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8c70, 1) |  | (ram, 0x3f8c70, 1), (unique, 0x31300, 1) | inferred |
| 47 | 0x3f8c7c | (unique, 0x100000c6, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000c6, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 48 | 0x3f8c80 | if ((unique, 0x100000c6, 1)) goto (ram, 0x3f8ca0, 1) |  | (ram, 0x3f8ca0, 1), (unique, 0x100000c6, 1) | inferred |
| 49 | 0x3f8c80 | (unique, 0x100000c7, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000c7, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x3f8c80 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 51 | 0x3f8c88 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 52 | 0x3f8c88 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000c7, 1), (const, 0xb7, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000c7, 1), (const, 0xb7, 4) | inferred |
| 53 | 0x3f8c8c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 54 | 0x3f8c8c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x3f8c90 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 56 | 0x3f8c90 | (unique, 0x100000f0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000f0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 57 | 0x3f8c90 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 58 | 0x3f8c90 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 59 | 0x3f8c90 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 60 | 0x3f8c90 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 61 | 0x3f8c90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbe, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbe, 4) | inferred |
| 62 | 0x3f8c90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 63 | 0x3f8c90 | (unique, 0x72200, 1) = cast((unique, 0x100000f0, 1)) | (unique, 0x72200, 1) | (unique, 0x100000f0, 1) | inferred |
| 64 | 0x3f8c94 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 65 | 0x3f8c94 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8c8c, 1) |  | (ram, 0x3f8c8c, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x3f8ca0 | (unique, 0x100000f9, 8) = (unique, 0x100000f1, 8) + (const, 0x3c, 8) | (unique, 0x100000f9, 8) | (unique, 0x100000f1, 8), (const, 0x3c, 8) | exact |
| 67 | 0x3f8ca0 | (unique, 0x100000f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f1, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x3f8ca0 | (unique, 0x23700, 8) = cast((unique, 0x100000f9, 8)) | (unique, 0x23700, 8) | (unique, 0x100000f9, 8) | inferred |
| 69 | 0x3f8ca8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 70 | 0x3f8ca8 | (ram, 0x9b45fd, 1) = phi((unique, 0x100000c7, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100000c7, 1), (ram, 0x9b45fd, 1) | inferred |
| 71 | 0x3f8cac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x3f8cac | (unique, 0x10000101, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000101, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 73 | 0x3f8cac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 74 | 0x3f8cac | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 75 | 0x3f8cac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 76 | 0x3f8cac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 77 | 0x3f8cac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdc, 4) | inferred |
| 78 | 0x3f8cac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x3f8cac | (unique, 0x72200, 1) = cast((unique, 0x10000101, 1)) | (unique, 0x72200, 1) | (unique, 0x10000101, 1) | inferred |
| 80 | 0x3f8cb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 81 | 0x3f8cb0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8ca8, 1) |  | (ram, 0x3f8ca8, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x3f8cb4 | (unique, 0x100000c8, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000c8, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 83 | 0x3f8cb8 | if ((unique, 0x100000c8, 1)) goto (ram, 0x3f8cd8, 1) |  | (ram, 0x3f8cd8, 1), (unique, 0x100000c8, 1) | inferred |
| 84 | 0x3f8cb8 | (unique, 0x100000c9, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000c9, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 85 | 0x3f8cb8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 86 | 0x3f8cc0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 87 | 0x3f8cc0 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000c9, 1), (const, 0xef, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000c9, 1), (const, 0xef, 4) | inferred |
| 88 | 0x3f8cc4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 89 | 0x3f8cc4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 90 | 0x3f8cc8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 91 | 0x3f8cc8 | (unique, 0x10000102, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000102, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 92 | 0x3f8cc8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 93 | 0x3f8cc8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 94 | 0x3f8cc8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 95 | 0x3f8cc8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 96 | 0x3f8cc8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf6, 4) | inferred |
| 97 | 0x3f8cc8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x3f8cc8 | (unique, 0x72200, 1) = cast((unique, 0x10000102, 1)) | (unique, 0x72200, 1) | (unique, 0x10000102, 1) | inferred |
| 99 | 0x3f8ccc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 100 | 0x3f8ccc | if ((unique, 0x31300, 1)) goto (ram, 0x3f8cc4, 1) |  | (ram, 0x3f8cc4, 1), (unique, 0x31300, 1) | inferred |
| 101 | 0x3f8cd8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 102 | 0x3f8cd8 | (ram, 0x9b45fd, 1) = phi((unique, 0x100000c9, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100000c9, 1), (ram, 0x9b45fd, 1) | inferred |
| 103 | 0x3f8cdc | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 104 | 0x3f8ce0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x3f8ce0 | (unique, 0x10000103, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000103, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 106 | 0x3f8ce0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 107 | 0x3f8ce0 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 108 | 0x3f8ce0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 109 | 0x3f8ce0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 110 | 0x3f8ce0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x113, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x113, 4) | inferred |
| 111 | 0x3f8ce0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 112 | 0x3f8ce0 | (unique, 0x72200, 1) = cast((unique, 0x10000103, 1)) | (unique, 0x72200, 1) | (unique, 0x10000103, 1) | inferred |
| 113 | 0x3f8ce4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 114 | 0x3f8ce4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8cd8, 1) |  | (ram, 0x3f8cd8, 1), (unique, 0x31300, 1) | inferred |
| 115 | 0x3f8ce8 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 116 | 0x3f8ce8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8d24, 1) |  | (ram, 0x3f8d24, 1), (unique, 0x31300, 1) | inferred |
| 117 | 0x3f8cec | (unique, 0x1000010c, 8) = (unique, 0x10000104, 8) + (const, 0x44, 8) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0x44, 8) | exact |
| 118 | 0x3f8cec | (unique, 0x10000104, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000104, 8) | (register, 0x4000, 8) | inferred |
| 119 | 0x3f8cec | (unique, 0x23700, 8) = cast((unique, 0x1000010c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000010c, 8) | inferred |
| 120 | 0x3f8cf4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 121 | 0x3f8cf4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 122 | 0x3f8cf8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 123 | 0x3f8cf8 | (unique, 0x10000114, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000114, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 124 | 0x3f8cf8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 125 | 0x3f8cf8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 126 | 0x3f8cf8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 127 | 0x3f8cf8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 128 | 0x3f8cf8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x128, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x128, 4) | inferred |
| 129 | 0x3f8cf8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 130 | 0x3f8cf8 | (unique, 0x72200, 1) = cast((unique, 0x10000114, 1)) | (unique, 0x72200, 1) | (unique, 0x10000114, 1) | inferred |
| 131 | 0x3f8cfc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 132 | 0x3f8cfc | if ((unique, 0x31300, 1)) goto (ram, 0x3f8cf4, 1) |  | (ram, 0x3f8cf4, 1), (unique, 0x31300, 1) | inferred |
| 133 | 0x3f8d00 | (unique, 0x100000ca, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100000ca, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 134 | 0x3f8d04 | if ((unique, 0x100000ca, 1)) goto (ram, 0x3f8d24, 1) |  | (ram, 0x3f8d24, 1), (unique, 0x100000ca, 1) | inferred |
| 135 | 0x3f8d04 | (unique, 0x100000cb, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100000cb, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 136 | 0x3f8d04 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 137 | 0x3f8d0c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 138 | 0x3f8d0c | (ram, 0x9b45fd, 1) = indirect((unique, 0x100000cb, 1), (const, 0x13b, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100000cb, 1), (const, 0x13b, 4) | inferred |
| 139 | 0x3f8d10 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 140 | 0x3f8d10 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 141 | 0x3f8d14 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 142 | 0x3f8d14 | (unique, 0x10000115, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000115, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 143 | 0x3f8d14 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 144 | 0x3f8d14 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 145 | 0x3f8d14 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 146 | 0x3f8d14 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 147 | 0x3f8d14 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x142, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x142, 4) | inferred |
| 148 | 0x3f8d14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 149 | 0x3f8d14 | (unique, 0x72200, 1) = cast((unique, 0x10000115, 1)) | (unique, 0x72200, 1) | (unique, 0x10000115, 1) | inferred |
| 150 | 0x3f8d18 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 151 | 0x3f8d18 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8d10, 1) |  | (ram, 0x3f8d10, 1), (unique, 0x31300, 1) | inferred |
| 152 | 0x3f8d24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x100000cb, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x100000cb, 1), (ram, 0x9b45fd, 1) | inferred |
| 153 | 0x3f8d28 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 154 | 0x3f8d28 | (unique, 0x10000116, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000116, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 155 | 0x3f8d28 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 156 | 0x3f8d28 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 157 | 0x3f8d28 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 158 | 0x3f8d28 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 159 | 0x3f8d28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15b, 4) | inferred |
| 160 | 0x3f8d28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 161 | 0x3f8d28 | (unique, 0x72200, 1) = cast((unique, 0x10000116, 1)) | (unique, 0x72200, 1) | (unique, 0x10000116, 1) | inferred |
| 162 | 0x3f8d2c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 163 | 0x3f8d2c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8d24, 1) |  | (ram, 0x3f8d24, 1), (unique, 0x31300, 1) | inferred |
| 164 | 0x3f8d30 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 165 | 0x3f8d34 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 166 | 0x3f8d34 | (unique, 0x10000117, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000117, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 167 | 0x3f8d34 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 168 | 0x3f8d34 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 169 | 0x3f8d34 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 170 | 0x3f8d34 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 171 | 0x3f8d34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x169, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x169, 4) | inferred |
| 172 | 0x3f8d34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 173 | 0x3f8d34 | (unique, 0x72200, 1) = cast((unique, 0x10000117, 1)) | (unique, 0x72200, 1) | (unique, 0x10000117, 1) | inferred |
| 174 | 0x3f8d38 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 175 | 0x3f8d38 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8d30, 1) |  | (ram, 0x3f8d30, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x3f8d3c | (unique, 0x10000120, 8) = (unique, 0x10000118, 8) + (const, 0x28, 8) | (unique, 0x10000120, 8) | (unique, 0x10000118, 8), (const, 0x28, 8) | exact |
| 177 | 0x3f8d3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x3f8d3c | (unique, 0x10000118, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8) | inferred |
| 179 | 0x3f8d3c | (unique, 0xc000, 8) = cast((unique, 0x10000120, 8)) | (unique, 0xc000, 8) | (unique, 0x10000120, 8) | inferred |
| 180 | 0x3f8d40 | *((register, 0x4010, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x48f00, 4) | exact |
| 181 | 0x3f8d40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x172, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x172, 4) | inferred |
| 182 | 0x3f8d44 | (unique, 0x10000130, 8) = (unique, 0x10000128, 8) + (const, 0x2c, 8) | (unique, 0x10000130, 8) | (unique, 0x10000128, 8), (const, 0x2c, 8) | exact |
| 183 | 0x3f8d44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 184 | 0x3f8d44 | (unique, 0x10000128, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000128, 8) | (register, 0x4000, 8) | inferred |
| 185 | 0x3f8d44 | (unique, 0xc000, 8) = cast((unique, 0x10000130, 8)) | (unique, 0xc000, 8) | (unique, 0x10000130, 8) | inferred |
| 186 | 0x3f8d48 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 187 | 0x3f8d48 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x177, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x177, 4) | inferred |
| 188 | 0x3f8d48 | (unique, 0xc000, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 189 | 0x3f8d4c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 190 | 0x3f8d4c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 191 | 0x3f8d50 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 192 | 0x3f8d50 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 193 | 0x3f8d54 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 194 | 0x3f8d54 | (unique, 0x10000138, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000138, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 195 | 0x3f8d54 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 196 | 0x3f8d54 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 197 | 0x3f8d54 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 198 | 0x3f8d54 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 199 | 0x3f8d54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x189, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x189, 4) | inferred |
| 200 | 0x3f8d54 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 201 | 0x3f8d54 | (unique, 0x72200, 1) = cast((unique, 0x10000138, 1)) | (unique, 0x72200, 1) | (unique, 0x10000138, 1) | inferred |
| 202 | 0x3f8d58 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 203 | 0x3f8d58 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8d4c, 1) |  | (ram, 0x3f8d4c, 1), (unique, 0x31300, 1) | inferred |
| 204 | 0x3f8d5c | if ((register, 0x108, 1)) goto (ram, 0x3f8e2c, 1) |  | (ram, 0x3f8e2c, 1), (register, 0x108, 1) | inferred |
| 205 | 0x3f8d60 | (unique, 0x10000141, 8) = (unique, 0x10000139, 8) + (const, 0x44, 8) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (const, 0x44, 8) | exact |
| 206 | 0x3f8d60 | (unique, 0x10000139, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8) | inferred |
| 207 | 0x3f8d60 | (unique, 0x23700, 8) = cast((unique, 0x10000141, 8)) | (unique, 0x23700, 8) | (unique, 0x10000141, 8) | inferred |
| 208 | 0x3f8d64 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 209 | 0x3f8d68 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 210 | 0x3f8d68 | (unique, 0x10000149, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000149, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 211 | 0x3f8d68 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 212 | 0x3f8d68 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 213 | 0x3f8d68 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 214 | 0x3f8d68 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 215 | 0x3f8d68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a0, 4) | inferred |
| 216 | 0x3f8d68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 217 | 0x3f8d68 | (unique, 0x72200, 1) = cast((unique, 0x10000149, 1)) | (unique, 0x72200, 1) | (unique, 0x10000149, 1) | inferred |
| 218 | 0x3f8d6c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 219 | 0x3f8d6c | if ((unique, 0x31300, 1)) goto (ram, 0x3f8d64, 1) |  | (ram, 0x3f8d64, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x3f8d88 | return  |  | (const, 0x0, 8) | inferred |
| 221 | 0x3f8d88 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 222 | 0x3f8d98 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 223 | 0x3f8d98 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8da4, 1) |  | (ram, 0x3f8da4, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x3f8da0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 225 | 0x3f8da0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x215, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x215, 4) | inferred |
| 226 | 0x3f8da4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 227 | 0x3f8da4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 228 | 0x3f8dac | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 229 | 0x3f8dac | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 230 | 0x3f8db0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 231 | 0x3f8db0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8e28, 1) |  | (ram, 0x3f8e28, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x3f8db4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 233 | 0x3f8db4 | (unique, 0x100000cc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 234 | 0x3f8db4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 235 | 0x3f8db4 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 236 | 0x3f8db4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 237 | 0x3f8db4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 238 | 0x3f8db4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x226, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x226, 4) | inferred |
| 239 | 0x3f8db4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 240 | 0x3f8db4 | (unique, 0x72200, 1) = cast((unique, 0x100000cc, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cc, 1) | inferred |
| 241 | 0x3f8db8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 242 | 0x3f8db8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8dac, 1) |  | (ram, 0x3f8dac, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x3f8dcc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 244 | 0x3f8dcc | if ((unique, 0x31500, 1)) goto (ram, 0x3f8dd8, 1) |  | (ram, 0x3f8dd8, 1), (unique, 0x31500, 1) | inferred |
| 245 | 0x3f8dd4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 246 | 0x3f8dd4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f4, 4) | inferred |
| 247 | 0x3f8dd8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 248 | 0x3f8dd8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 249 | 0x3f8de0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 250 | 0x3f8de0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 251 | 0x3f8de4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 252 | 0x3f8de4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8e28, 1) |  | (ram, 0x3f8e28, 1), (unique, 0x31300, 1) | inferred |
| 253 | 0x3f8de8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 254 | 0x3f8de8 | (unique, 0x100000cd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000cd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 255 | 0x3f8de8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 256 | 0x3f8de8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 257 | 0x3f8de8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 258 | 0x3f8de8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 259 | 0x3f8de8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x205, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x205, 4) | inferred |
| 260 | 0x3f8de8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 261 | 0x3f8de8 | (unique, 0x72200, 1) = cast((unique, 0x100000cd, 1)) | (unique, 0x72200, 1) | (unique, 0x100000cd, 1) | inferred |
| 262 | 0x3f8dec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 263 | 0x3f8dec | if ((unique, 0x31300, 1)) goto (ram, 0x3f8de0, 1) |  | (ram, 0x3f8de0, 1), (unique, 0x31300, 1) | inferred |
| 264 | 0x3f8e00 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 265 | 0x3f8e00 | if ((unique, 0x31500, 1)) goto (ram, 0x3f8e0c, 1) |  | (ram, 0x3f8e0c, 1), (unique, 0x31500, 1) | inferred |
| 266 | 0x3f8e08 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 267 | 0x3f8e08 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d2, 4) | inferred |
| 268 | 0x3f8e0c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 269 | 0x3f8e0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 270 | 0x3f8e14 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 271 | 0x3f8e14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 272 | 0x3f8e18 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 273 | 0x3f8e18 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8e28, 1) |  | (ram, 0x3f8e28, 1), (unique, 0x31300, 1) | inferred |
| 274 | 0x3f8e1c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 275 | 0x3f8e1c | (unique, 0x100000ce, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100000ce, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 276 | 0x3f8e1c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 277 | 0x3f8e1c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 278 | 0x3f8e1c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 279 | 0x3f8e1c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 280 | 0x3f8e1c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e3, 4) | inferred |
| 281 | 0x3f8e1c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 282 | 0x3f8e1c | (unique, 0x72200, 1) = cast((unique, 0x100000ce, 1)) | (unique, 0x72200, 1) | (unique, 0x100000ce, 1) | inferred |
| 283 | 0x3f8e20 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 284 | 0x3f8e20 | if ((unique, 0x31300, 1)) goto (ram, 0x3f8e14, 1) |  | (ram, 0x3f8e14, 1), (unique, 0x31300, 1) | inferred |
| 285 | 0x3f8e28 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 286 | 0x3f8e28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 287 | 0x3f8e2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 288 | 0x3f8e44 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 289 | 0x3f8e44 | return  |  | (const, 0x0, 8) | inferred |
| 290 | 0x3f8e44 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c6, 4) | inferred |
| 291 | 0x3f8e44 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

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
    BB0["Block 0\n0x3f8bc4\n0x3f8bf4"]
    BB1["Block 1\n0x3f8bf8\n0x3f8c08"]
    BB2["Block 2\n0x3f8c0c\n0x3f8c2c"]
    BB3["Block 3\n0x3f8c30\n0x3f8c38"]
    BB4["Block 4\n0x3f8d74\n0x3f8d88"]
    BB5["Block 5\n0x3f8c3c\n0x3f8c50"]
    BB6["Block 6\n0x3f8d8c\n0x3f8d98"]
    BB7["Block 7\n0x3f8d9c\n0x3f8da0"]
    BB8["Block 8\n0x3f8da4\n0x3f8da8"]
    BB9["Block 9\n0x3f8dac\n0x3f8db0"]
    BB10["Block 10\n0x3f8db4\n0x3f8db4"]
    BB11["Block 11\n0x3f8db4\n0x3f8db4"]
    BB12["Block 12\n0x3f8db4\n0x3f8db8"]
    BB13["Block 13\n0x3f8c54\n0x3f8c54"]
    BB14["Block 14\n0x3f8dc0\n0x3f8dcc"]
    BB15["Block 15\n0x3f8dd0\n0x3f8dd4"]
    BB16["Block 16\n0x3f8dd8\n0x3f8ddc"]
    BB17["Block 17\n0x3f8de0\n0x3f8de4"]
    BB18["Block 18\n0x3f8de8\n0x3f8de8"]
    BB19["Block 19\n0x3f8de8\n0x3f8de8"]
    BB20["Block 20\n0x3f8de8\n0x3f8dec"]
    BB21["Block 21\n0x3f8c58\n0x3f8c60"]
    BB22["Block 22\n0x3f8df4\n0x3f8e00"]
    BB23["Block 23\n0x3f8e04\n0x3f8e08"]
    BB24["Block 24\n0x3f8e0c\n0x3f8e10"]
    BB25["Block 25\n0x3f8e14\n0x3f8e18"]
    BB26["Block 26\n0x3f8e28\n0x3f8e28"]
    BB27["Block 27\n0x3f8e1c\n0x3f8e1c"]
    BB28["Block 28\n0x3f8e1c\n0x3f8e1c"]
    BB29["Block 29\n0x3f8e1c\n0x3f8e20"]
    BB30["Block 30\n0x3f8c64\n0x3f8c6c"]
    BB31["Block 31\n0x3f8c70\n0x3f8c74"]
    BB32["Block 32\n0x3f8c74\n0x3f8c74"]
    BB33["Block 33\n0x3f8c74\n0x3f8c78"]
    BB34["Block 34\n0x3f8c80\n0x3f8c80"]
    BB35["Block 35\n0x3f8c88\n0x3f8c88"]
    BB36["Block 36\n0x3f8c8c\n0x3f8c90"]
    BB37["Block 37\n0x3f8c90\n0x3f8c90"]
    BB38["Block 38\n0x3f8c90\n0x3f8c94"]
    BB39["Block 39\n0x3f8ca0\n0x3f8ca4"]
    BB40["Block 40\n0x3f8ca8\n0x3f8cac"]
    BB41["Block 41\n0x3f8cac\n0x3f8cac"]
    BB42["Block 42\n0x3f8cac\n0x3f8cb0"]
    BB43["Block 43\n0x3f8cb8\n0x3f8cb8"]
    BB44["Block 44\n0x3f8cc0\n0x3f8cc0"]
    BB45["Block 45\n0x3f8cc4\n0x3f8cc8"]
    BB46["Block 46\n0x3f8cc8\n0x3f8cc8"]
    BB47["Block 47\n0x3f8cc8\n0x3f8ccc"]
    BB48["Block 48\n0x3f8cd8\n0x3f8ce0"]
    BB49["Block 49\n0x3f8ce0\n0x3f8ce0"]
    BB50["Block 50\n0x3f8ce0\n0x3f8ce4"]
    BB51["Block 51\n0x3f8ce8\n0x3f8ce8"]
    BB52["Block 52\n0x3f8cec\n0x3f8cf0"]
    BB53["Block 53\n0x3f8cf4\n0x3f8cf8"]
    BB54["Block 54\n0x3f8cf8\n0x3f8cf8"]
    BB55["Block 55\n0x3f8cf8\n0x3f8cfc"]
    BB56["Block 56\n0x3f8d04\n0x3f8d04"]
    BB57["Block 57\n0x3f8d0c\n0x3f8d0c"]
    BB58["Block 58\n0x3f8d10\n0x3f8d14"]
    BB59["Block 59\n0x3f8d14\n0x3f8d14"]
    BB60["Block 60\n0x3f8d14\n0x3f8d18"]
    BB61["Block 61\n0x3f8d24\n0x3f8d28"]
    BB62["Block 62\n0x3f8d28\n0x3f8d28"]
    BB63["Block 63\n0x3f8d28\n0x3f8d2c"]
    BB64["Block 64\n0x3f8d30\n0x3f8d34"]
    BB65["Block 65\n0x3f8d34\n0x3f8d34"]
    BB66["Block 66\n0x3f8d34\n0x3f8d38"]
    BB67["Block 67\n0x3f8d3c\n0x3f8d48"]
    BB68["Block 68\n0x3f8d4c\n0x3f8d54"]
    BB69["Block 69\n0x3f8d54\n0x3f8d54"]
    BB70["Block 70\n0x3f8d54\n0x3f8d58"]
    BB71["Block 71\n0x3f8d5c\n0x3f8d5c"]
    BB72["Block 72\n0x3f8d60\n0x3f8d60"]
    BB73["Block 73\n0x3f8d64\n0x3f8d68"]
    BB74["Block 74\n0x3f8d68\n0x3f8d68"]
    BB75["Block 75\n0x3f8d68\n0x3f8d6c"]
    BB76["Block 76\n0x3f8e2c\n0x3f8e44"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB26
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB76
    BB12 -->|"branch true"| BB9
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
    BB20 -->|"branch false"| BB76
    BB20 -->|"branch true"| BB17
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB76
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB76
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
| 0 | 0x3f8bc4 | 0x3f8bf4 | 0 | 2 |
| 1 | 0x3f8bf8 | 0x3f8c08 | 1 | 2 |
| 2 | 0x3f8c0c | 0x3f8c2c | 1 | 0 |
| 3 | 0x3f8c30 | 0x3f8c38 | 2 | 2 |
| 4 | 0x3f8d74 | 0x3f8d88 | 1 | 0 |
| 5 | 0x3f8c3c | 0x3f8c50 | 1 | 2 |
| 6 | 0x3f8d8c | 0x3f8d98 | 1 | 2 |
| 7 | 0x3f8d9c | 0x3f8da0 | 1 | 1 |
| 8 | 0x3f8da4 | 0x3f8da8 | 2 | 1 |
| 9 | 0x3f8dac | 0x3f8db0 | 2 | 2 |
| 10 | 0x3f8db4 | 0x3f8db4 | 1 | 2 |
| 11 | 0x3f8db4 | 0x3f8db4 | 1 | 1 |
| 12 | 0x3f8db4 | 0x3f8db8 | 2 | 2 |
| 13 | 0x3f8c54 | 0x3f8c54 | 1 | 2 |
| 14 | 0x3f8dc0 | 0x3f8dcc | 1 | 2 |
| 15 | 0x3f8dd0 | 0x3f8dd4 | 1 | 1 |
| 16 | 0x3f8dd8 | 0x3f8ddc | 2 | 1 |
| 17 | 0x3f8de0 | 0x3f8de4 | 2 | 2 |
| 18 | 0x3f8de8 | 0x3f8de8 | 1 | 2 |
| 19 | 0x3f8de8 | 0x3f8de8 | 1 | 1 |
| 20 | 0x3f8de8 | 0x3f8dec | 2 | 2 |
| 21 | 0x3f8c58 | 0x3f8c60 | 1 | 2 |
| 22 | 0x3f8df4 | 0x3f8e00 | 1 | 2 |
| 23 | 0x3f8e04 | 0x3f8e08 | 1 | 1 |
| 24 | 0x3f8e0c | 0x3f8e10 | 2 | 1 |
| 25 | 0x3f8e14 | 0x3f8e18 | 2 | 2 |
| 26 | 0x3f8e28 | 0x3f8e28 | 3 | 1 |
| 27 | 0x3f8e1c | 0x3f8e1c | 1 | 2 |
| 28 | 0x3f8e1c | 0x3f8e1c | 1 | 1 |
| 29 | 0x3f8e1c | 0x3f8e20 | 2 | 2 |
| 30 | 0x3f8c64 | 0x3f8c6c | 1 | 1 |
| 31 | 0x3f8c70 | 0x3f8c74 | 2 | 2 |
| 32 | 0x3f8c74 | 0x3f8c74 | 1 | 1 |
| 33 | 0x3f8c74 | 0x3f8c78 | 2 | 2 |
| 34 | 0x3f8c80 | 0x3f8c80 | 2 | 2 |
| 35 | 0x3f8c88 | 0x3f8c88 | 1 | 1 |
| 36 | 0x3f8c8c | 0x3f8c90 | 2 | 2 |
| 37 | 0x3f8c90 | 0x3f8c90 | 1 | 1 |
| 38 | 0x3f8c90 | 0x3f8c94 | 2 | 2 |
| 39 | 0x3f8ca0 | 0x3f8ca4 | 1 | 1 |
| 40 | 0x3f8ca8 | 0x3f8cac | 2 | 2 |
| 41 | 0x3f8cac | 0x3f8cac | 1 | 1 |
| 42 | 0x3f8cac | 0x3f8cb0 | 2 | 2 |
| 43 | 0x3f8cb8 | 0x3f8cb8 | 2 | 2 |
| 44 | 0x3f8cc0 | 0x3f8cc0 | 1 | 1 |
| 45 | 0x3f8cc4 | 0x3f8cc8 | 2 | 2 |
| 46 | 0x3f8cc8 | 0x3f8cc8 | 1 | 1 |
| 47 | 0x3f8cc8 | 0x3f8ccc | 2 | 2 |
| 48 | 0x3f8cd8 | 0x3f8ce0 | 2 | 2 |
| 49 | 0x3f8ce0 | 0x3f8ce0 | 1 | 1 |
| 50 | 0x3f8ce0 | 0x3f8ce4 | 2 | 2 |
| 51 | 0x3f8ce8 | 0x3f8ce8 | 1 | 2 |
| 52 | 0x3f8cec | 0x3f8cf0 | 1 | 1 |
| 53 | 0x3f8cf4 | 0x3f8cf8 | 2 | 2 |
| 54 | 0x3f8cf8 | 0x3f8cf8 | 1 | 1 |
| 55 | 0x3f8cf8 | 0x3f8cfc | 2 | 2 |
| 56 | 0x3f8d04 | 0x3f8d04 | 2 | 2 |
| 57 | 0x3f8d0c | 0x3f8d0c | 1 | 1 |
| 58 | 0x3f8d10 | 0x3f8d14 | 2 | 2 |
| 59 | 0x3f8d14 | 0x3f8d14 | 1 | 1 |
| 60 | 0x3f8d14 | 0x3f8d18 | 2 | 2 |
| 61 | 0x3f8d24 | 0x3f8d28 | 3 | 2 |
| 62 | 0x3f8d28 | 0x3f8d28 | 1 | 1 |
| 63 | 0x3f8d28 | 0x3f8d2c | 2 | 2 |
| 64 | 0x3f8d30 | 0x3f8d34 | 2 | 2 |
| 65 | 0x3f8d34 | 0x3f8d34 | 1 | 1 |
| 66 | 0x3f8d34 | 0x3f8d38 | 2 | 2 |
| 67 | 0x3f8d3c | 0x3f8d48 | 1 | 1 |
| 68 | 0x3f8d4c | 0x3f8d54 | 2 | 2 |
| 69 | 0x3f8d54 | 0x3f8d54 | 1 | 1 |
| 70 | 0x3f8d54 | 0x3f8d58 | 2 | 2 |
| 71 | 0x3f8d5c | 0x3f8d5c | 1 | 2 |
| 72 | 0x3f8d60 | 0x3f8d60 | 1 | 1 |
| 73 | 0x3f8d64 | 0x3f8d68 | 2 | 2 |
| 74 | 0x3f8d68 | 0x3f8d68 | 1 | 1 |
| 75 | 0x3f8d68 | 0x3f8d6c | 2 | 2 |
| 76 | 0x3f8e2c | 0x3f8e44 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x3f8bc4\n0x3f8bf7"]
    BB1["Block 1\n0x3f8bf8\n0x3f8c0b"]
    BB2["Block 2\n0x3f8c0c\n0x3f8c2f"]
    BB3["Block 3\n0x3f8c30\n0x3f8c3b"]
    BB4["Block 4\n0x3f8c3c\n0x3f8c53"]
    BB5["Block 5\n0x3f8c54\n0x3f8c57"]
    BB6["Block 6\n0x3f8c58\n0x3f8c63"]
    BB7["Block 7\n0x3f8c64\n0x3f8c6f"]
    BB8["Block 8\n0x3f8c70\n0x3f8c7b"]
    BB9["Block 9\n0x3f8c7c\n0x3f8c83"]
    BB10["Block 10\n0x3f8c84\n0x3f8c87"]
    BB11["Block 11\n0x3f8c88\n0x3f8c8b"]
    BB12["Block 12\n0x3f8c8c\n0x3f8c97"]
    BB13["Block 13\n0x3f8c98\n0x3f8c9f"]
    BB14["Block 14\n0x3f8ca0\n0x3f8ca7"]
    BB15["Block 15\n0x3f8ca8\n0x3f8cb3"]
    BB16["Block 16\n0x3f8cb4\n0x3f8cbb"]
    BB17["Block 17\n0x3f8cbc\n0x3f8cbf"]
    BB18["Block 18\n0x3f8cc0\n0x3f8cc3"]
    BB19["Block 19\n0x3f8cc4\n0x3f8ccf"]
    BB20["Block 20\n0x3f8cd0\n0x3f8cd7"]
    BB21["Block 21\n0x3f8cd8\n0x3f8ce7"]
    BB22["Block 22\n0x3f8ce8\n0x3f8ceb"]
    BB23["Block 23\n0x3f8cec\n0x3f8cf3"]
    BB24["Block 24\n0x3f8cf4\n0x3f8cff"]
    BB25["Block 25\n0x3f8d00\n0x3f8d07"]
    BB26["Block 26\n0x3f8d08\n0x3f8d0b"]
    BB27["Block 27\n0x3f8d0c\n0x3f8d0f"]
    BB28["Block 28\n0x3f8d10\n0x3f8d1b"]
    BB29["Block 29\n0x3f8d1c\n0x3f8d23"]
    BB30["Block 30\n0x3f8d24\n0x3f8d2f"]
    BB31["Block 31\n0x3f8d30\n0x3f8d3b"]
    BB32["Block 32\n0x3f8d3c\n0x3f8d4b"]
    BB33["Block 33\n0x3f8d4c\n0x3f8d5b"]
    BB34["Block 34\n0x3f8d5c\n0x3f8d5f"]
    BB35["Block 35\n0x3f8d60\n0x3f8d63"]
    BB36["Block 36\n0x3f8d64\n0x3f8d6f"]
    BB37["Block 37\n0x3f8d70\n0x3f8d73"]
    BB38["Block 38\n0x3f8d74\n0x3f8d8b"]
    BB39["Block 39\n0x3f8d8c\n0x3f8d9b"]
    BB40["Block 40\n0x3f8d9c\n0x3f8da3"]
    BB41["Block 41\n0x3f8da4\n0x3f8dab"]
    BB42["Block 42\n0x3f8dac\n0x3f8db3"]
    BB43["Block 43\n0x3f8db4\n0x3f8dbb"]
    BB44["Block 44\n0x3f8dbc\n0x3f8dbf"]
    BB45["Block 45\n0x3f8dc0\n0x3f8dcf"]
    BB46["Block 46\n0x3f8dd0\n0x3f8dd7"]
    BB47["Block 47\n0x3f8dd8\n0x3f8ddf"]
    BB48["Block 48\n0x3f8de0\n0x3f8de7"]
    BB49["Block 49\n0x3f8de8\n0x3f8def"]
    BB50["Block 50\n0x3f8df0\n0x3f8df3"]
    BB51["Block 51\n0x3f8df4\n0x3f8e03"]
    BB52["Block 52\n0x3f8e04\n0x3f8e0b"]
    BB53["Block 53\n0x3f8e0c\n0x3f8e13"]
    BB54["Block 54\n0x3f8e14\n0x3f8e1b"]
    BB55["Block 55\n0x3f8e1c\n0x3f8e23"]
    BB56["Block 56\n0x3f8e24\n0x3f8e27"]
    BB57["Block 57\n0x3f8e28\n0x3f8e2b"]
    BB58["Block 58\n0x3f8e2c\n0x3f8e47"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB38
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB39
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB45
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB51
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
    BB21 -->|"CONDITIONAL JUMP"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB27
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB58
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB58
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB57
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB58
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB48
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB58
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f8bc4 | 0x3f8bf7 | 13 |
| 1 | 0x3f8bf8 | 0x3f8c0b | 5 |
| 2 | 0x3f8c0c | 0x3f8c2f | 9 |
| 3 | 0x3f8c30 | 0x3f8c3b | 3 |
| 4 | 0x3f8c3c | 0x3f8c53 | 6 |
| 5 | 0x3f8c54 | 0x3f8c57 | 1 |
| 6 | 0x3f8c58 | 0x3f8c63 | 3 |
| 7 | 0x3f8c64 | 0x3f8c6f | 3 |
| 8 | 0x3f8c70 | 0x3f8c7b | 3 |
| 9 | 0x3f8c7c | 0x3f8c83 | 2 |
| 10 | 0x3f8c84 | 0x3f8c87 | 1 |
| 11 | 0x3f8c88 | 0x3f8c8b | 1 |
| 12 | 0x3f8c8c | 0x3f8c97 | 3 |
| 13 | 0x3f8c98 | 0x3f8c9f | 2 |
| 14 | 0x3f8ca0 | 0x3f8ca7 | 2 |
| 15 | 0x3f8ca8 | 0x3f8cb3 | 3 |
| 16 | 0x3f8cb4 | 0x3f8cbb | 2 |
| 17 | 0x3f8cbc | 0x3f8cbf | 1 |
| 18 | 0x3f8cc0 | 0x3f8cc3 | 1 |
| 19 | 0x3f8cc4 | 0x3f8ccf | 3 |
| 20 | 0x3f8cd0 | 0x3f8cd7 | 2 |
| 21 | 0x3f8cd8 | 0x3f8ce7 | 4 |
| 22 | 0x3f8ce8 | 0x3f8ceb | 1 |
| 23 | 0x3f8cec | 0x3f8cf3 | 2 |
| 24 | 0x3f8cf4 | 0x3f8cff | 3 |
| 25 | 0x3f8d00 | 0x3f8d07 | 2 |
| 26 | 0x3f8d08 | 0x3f8d0b | 1 |
| 27 | 0x3f8d0c | 0x3f8d0f | 1 |
| 28 | 0x3f8d10 | 0x3f8d1b | 3 |
| 29 | 0x3f8d1c | 0x3f8d23 | 2 |
| 30 | 0x3f8d24 | 0x3f8d2f | 3 |
| 31 | 0x3f8d30 | 0x3f8d3b | 3 |
| 32 | 0x3f8d3c | 0x3f8d4b | 4 |
| 33 | 0x3f8d4c | 0x3f8d5b | 4 |
| 34 | 0x3f8d5c | 0x3f8d5f | 1 |
| 35 | 0x3f8d60 | 0x3f8d63 | 1 |
| 36 | 0x3f8d64 | 0x3f8d6f | 3 |
| 37 | 0x3f8d70 | 0x3f8d73 | 1 |
| 38 | 0x3f8d74 | 0x3f8d8b | 6 |
| 39 | 0x3f8d8c | 0x3f8d9b | 4 |
| 40 | 0x3f8d9c | 0x3f8da3 | 2 |
| 41 | 0x3f8da4 | 0x3f8dab | 2 |
| 42 | 0x3f8dac | 0x3f8db3 | 2 |
| 43 | 0x3f8db4 | 0x3f8dbb | 2 |
| 44 | 0x3f8dbc | 0x3f8dbf | 1 |
| 45 | 0x3f8dc0 | 0x3f8dcf | 4 |
| 46 | 0x3f8dd0 | 0x3f8dd7 | 2 |
| 47 | 0x3f8dd8 | 0x3f8ddf | 2 |
| 48 | 0x3f8de0 | 0x3f8de7 | 2 |
| 49 | 0x3f8de8 | 0x3f8def | 2 |
| 50 | 0x3f8df0 | 0x3f8df3 | 1 |
| 51 | 0x3f8df4 | 0x3f8e03 | 4 |
| 52 | 0x3f8e04 | 0x3f8e0b | 2 |
| 53 | 0x3f8e0c | 0x3f8e13 | 2 |
| 54 | 0x3f8e14 | 0x3f8e1b | 2 |
| 55 | 0x3f8e1c | 0x3f8e23 | 2 |
| 56 | 0x3f8e24 | 0x3f8e27 | 1 |
| 57 | 0x3f8e28 | 0x3f8e2b | 1 |
| 58 | 0x3f8e2c | 0x3f8e47 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 21 | 30 |
| 34 | 35 |
| 34 | 39 |
| 43 | 44 |
| 50 | 51 |
| 51 | 52 |
| 56 | 57 |
| 66 | 67 |
| 70 | 71 |
| 71 | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | values | ALint * |
| parameter | buffer | typedef ALuint uint |
| parameter | param | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3f8798, 8) |
| return | ['(const, 0x0, 8)'] |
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

## Call Graph

```mermaid
flowchart LR
    alGetBufferiv["alGetBufferiv"]
    alGetBufferi_callee["alGetBufferi"]
    alGetBufferiv -->|"call"| alGetBufferi_callee
    GetContextRef_callee["GetContextRef"]
    alGetBufferiv -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetBufferiv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferiv -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferiv -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferiv -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferiv -->|"call"| raise_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferiv -->|"call"| raise_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferiv -->|"call"| raise_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    None_callee[""]
    alGetBufferiv -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBufferiv -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alGetBufferi` | `—` | `0x3f8798` | `0x3f8c2c` | No | No |  |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f8c30` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f8c48` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8c74` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8c74` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8c88` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8c90` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8c90` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8cac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8cac` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8cc0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8cc8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8cc8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8ce0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8ce0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8cf8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8cf8` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f8d0c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8d14` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8d14` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8d28` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8d28` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8d34` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8d34` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8d54` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8d54` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8d68` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8d68` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8da0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8db4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8db4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8dd4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8de8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8de8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f8e08` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f8e1c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f8e1c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f8e28` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f8e44` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923258` | — | — | DATA | No | Yes |
| `0x86c2f8` | — | — | INDIRECTION | No | Yes |
| `0x89d840` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | alGetBufferiv | — | WRITE | Yes | Yes |
