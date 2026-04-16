# Function: `alBufferSubSamplesSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f733c` |
| **Signature** | `void alBufferSubSamplesSOFT(ALuint buffer, ALsizei offset, ALsizei samples, ALenum channels, ALenum type, ALvoid * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 225 |
| **Body Range** | `0x3f733c` .. `0x3f76bf` |

## Function Metadata

**Comment:**

alBuffer.c:501
DWARF DIE: 20e8ce
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f733c
 * Signature: void alBufferSubSamplesSOFT(ALuint buffer, ALsizei offset, ALsizei samples, ALenum channels, ALenum type, ALvoid * data)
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
 * CALLEE: ConvertData @ 0x3ef810 | (global)
 * TYPE: uint | uint
 * TYPE: ALenum * | ALenum
 * TYPE: int * | int
 * TYPE: long * | long
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:501
   DWARF DIE: 20e8ce
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alBufferSubSamplesSOFT
               (ALuint buffer,ALsizei offset,ALsizei samples,ALenum channels,ALenum type,
               ALvoid *data)

{
  long *plVar1;
  int *piVar2;
  ALenum *pAVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  long lVar7;
  ALCcontext *context;
  long *plVar8;
  ALsizei numchans;
  int iVar9;
  int iVar10;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALbuffer * ALBuf@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???]
                       Unresolved local var: ALuint FrameSize@[???] */
  plVar8 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
  if (plVar8 == (long *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar3 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar3 != 0) goto LAB_003f7654;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
      if (bVar6) {
        *pAVar3 = 0xa001;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  else if ((samples | offset) < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar3 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar3 != 0) goto LAB_003f7654;
      cVar5 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
      if (bVar6) {
        *pAVar3 = 0xa003;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
  }
  else {
                    /* Begin: inline ALboolean IsValidType(ALenum type) */
    if (type - 0x1400U < 10) {
                    /* Begin: inline void WriteLock(RWLock * lock) */
      plVar1 = plVar8 + 7;
      do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
        lVar7 = *plVar1;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar6) {
          *(int *)plVar1 = (int)lVar7 + 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      if ((int)lVar7 == 0) {
        piVar2 = (int *)((long)plVar8 + 0x3c);
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar9 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        while (iVar9 == 1) {
          sched_yield();
          do {
            iVar9 = *piVar2;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar6) {
              *piVar2 = 1;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
      }
      piVar2 = (int *)((long)plVar8 + 0x44);
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar9 = *piVar2;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar6) {
          *piVar2 = 1;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
      while (iVar9 == 1) {
        sched_yield();
        do {
          iVar9 = *piVar2;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(piVar2,0x10);
          if (bVar6) {
            *piVar2 = 1;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
      }
                    /* Begin: inline ALuint FrameSizeFromFmt(FmtChannels chans, FmtType type)
                       Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
      uVar4 = *(int *)((long)plVar8 + 0x14) - 0x1500;
      if (uVar4 < 7) {
        iVar9 = (&DAT_00833730)[(int)uVar4];
      }
      else {
        iVar9 = 0;
      }
                    /* Begin: inline ALuint BytesFromFmt(FmtType type) */
      uVar4 = *(UserFmtType *)(plVar8 + 3) - UserFmtByte;
      if (uVar4 < 7) {
        iVar10 = *(int *)(&DAT_00833630 + (long)(int)uVar4 * 4);
      }
      else {
        iVar10 = 0;
      }
      if (*(int *)((long)plVar8 + 0x14) == channels) {
        if (((int)plVar8[2] < offset) || ((int)plVar8[2] - offset < samples)) {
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
            iVar9 = (int)*plVar1 + -1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *(int *)plVar1 = iVar9;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 == 0) {
            do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar8 + 0x3c),0x10);
              if (bVar6) {
                *(undefined4 *)((long)plVar8 + 0x3c) = 0;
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
            if (*pAVar3 != 0) goto LAB_003f7654;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
            if (bVar6) {
              *pAVar3 = 0xa003;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
        }
        else {
                    /* Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
          if (channels - 0x1500U < 7) {
            numchans = (&DAT_00833730)[(int)(channels - 0x1500U)];
          }
          else {
            numchans = 0;
          }
          ConvertData((ALvoid *)(*plVar8 + (long)(iVar9 * offset * iVar10)),
                      *(UserFmtType *)(plVar8 + 3),data,type,numchans,samples);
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
            iVar9 = (int)*plVar1 + -1;
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
            if (bVar6) {
              *(int *)plVar1 = iVar9;
              cVar5 = ExclusiveMonitorsStatus();
            }
          } while (cVar5 != '\0');
          if (iVar9 == 0) {
            do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              cVar5 = '\x01';
              bVar6 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar8 + 0x3c),0x10);
              if (bVar6) {
                *(undefined4 *)((long)plVar8 + 0x3c) = 0;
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
          iVar9 = (int)*plVar1 + -1;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
          if (bVar6) {
            *(int *)plVar1 = iVar9;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        if (iVar9 == 0) {
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar5 = '\x01';
            bVar6 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar8 + 0x3c),0x10);
            if (bVar6) {
              *(undefined4 *)((long)plVar8 + 0x3c) = 0;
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
          if (*pAVar3 != 0) goto LAB_003f7654;
          cVar5 = '\x01';
          bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
          if (bVar6) {
            *pAVar3 = 0xa002;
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
        if (*pAVar3 != 0) goto LAB_003f7654;
        cVar5 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
        if (bVar6) {
          *pAVar3 = 0xa002;
          cVar5 = ExclusiveMonitorsStatus();
        }
      } while (cVar5 != '\0');
    }
  }
LAB_003f7658:
  ALCcontext_DecRef(context);
  return;
LAB_003f7654:
  ClearExclusiveLocal();
  goto LAB_003f7658;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f7370` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f7370` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f7378` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f7378` | **CBRANCH** | `` | `(ram, 0x3f7458, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f737c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f737c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f7384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f7388` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f7388` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f7390` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f7390` | **CBRANCH** | `` | `(ram, 0x3f7474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f7394` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Bitwise OR |
| 12 | `0x3f7398` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x3f7398` | **CBRANCH** | `` | `(ram, 0x3f74a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3f73a0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (const, 0x1400, 4)` | Integer subtraction |
| 15 | `0x3f73a4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 16 | `0x3f73a8` | **CBRANCH** | `` | `(ram, 0x3f74dc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3f73ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x3f73b0` | **LOAD** | `(unique, 0x1000013f, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 19 | `0x3f73b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3f73b0` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x1000013f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x3f73b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 22 | `0x3f73b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 23 | `0x3f73b8` | **CALLOTHER** | `(unique, 0x1000016a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x3f73b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 25 | `0x3f73b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 26 | `0x3f73b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 27 | `0x3f73b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3f73b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3f73b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3f73b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000016a, 1)` | Type cast without changing bit representation |
| 31 | `0x3f73b8` | **CAST** | `(unique, 0x1000016b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 32 | `0x3f73bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 33 | `0x3f73bc` | **CBRANCH** | `` | `(ram, 0x3f73b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3f73c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 35 | `0x3f73c0` | **CBRANCH** | `` | `(ram, 0x3f73fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3f73c4` | **INT_ADD** | `(unique, 0x1000017b, 8)` | `(unique, 0x10000173, 8), (const, 0x3c, 8)` | Integer addition |
| 37 | `0x3f73c4` | **CAST** | `(unique, 0x10000173, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x3f73c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000017b, 8)` | Type cast without changing bit representation |
| 39 | `0x3f73cc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 40 | `0x3f73cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x3f73d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 42 | `0x3f73d0` | **CALLOTHER** | `(unique, 0x10000183, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 43 | `0x3f73d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 44 | `0x3f73d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 45 | `0x3f73d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 46 | `0x3f73d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3f73d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3f73d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3f73d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000183, 1)` | Type cast without changing bit representation |
| 50 | `0x3f73d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x3f73d4` | **CBRANCH** | `` | `(ram, 0x3f73cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3f73d8` | **INT_EQUAL** | `(unique, 0x10000136, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 53 | `0x3f73dc` | **CBRANCH** | `` | `(ram, 0x3f73fc, 1), (unique, 0x10000136, 1)` | Conditional branch based on boolean condition |
| 54 | `0x3f73dc` | **MULTIEQUAL** | `(unique, 0x10000137, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3f73dc` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3f73e4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 57 | `0x3f73e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000137, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3f73e8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 59 | `0x3f73e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3f73ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x3f73ec` | **CALLOTHER** | `(unique, 0x10000184, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x3f73ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3f73ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 64 | `0x3f73ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x3f73ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3f73ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3f73ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3f73ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000184, 1)` | Type cast without changing bit representation |
| 69 | `0x3f73f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3f73f0` | **CBRANCH** | `` | `(ram, 0x3f73e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3f73fc` | **INT_ADD** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x44, 8)` | Integer addition |
| 72 | `0x3f73fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x10000137, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3f73fc` | **CAST** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 74 | `0x3f73fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000018d, 8)` | Type cast without changing bit representation |
| 75 | `0x3f7404` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 76 | `0x3f7404` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3f7408` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 78 | `0x3f7408` | **CALLOTHER** | `(unique, 0x10000195, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 79 | `0x3f7408` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3f7408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 81 | `0x3f7408` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 82 | `0x3f7408` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3f7408` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3f7408` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3f7408` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000195, 1)` | Type cast without changing bit representation |
| 86 | `0x3f740c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 87 | `0x3f740c` | **CBRANCH** | `` | `(ram, 0x3f7404, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3f7410` | **INT_EQUAL** | `(unique, 0x10000138, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 89 | `0x3f7414` | **CBRANCH** | `` | `(ram, 0x3f7434, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3f7414` | **MULTIEQUAL** | `(unique, 0x10000139, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3f7414` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3f741c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 93 | `0x3f741c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000139, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x3f7420` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 95 | `0x3f7420` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3f7424` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x3f7424` | **CALLOTHER** | `(unique, 0x10000196, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 98 | `0x3f7424` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 99 | `0x3f7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 100 | `0x3f7424` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x3f7424` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3f7424` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3f7424` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3f7424` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000196, 1)` | Type cast without changing bit representation |
| 105 | `0x3f7428` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 106 | `0x3f7428` | **CBRANCH** | `` | `(ram, 0x3f7420, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3f7434` | **INT_ADD** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000197, 8), (const, 0x14, 8)` | Integer addition |
| 108 | `0x3f7434` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 109 | `0x3f7434` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 110 | `0x3f7434` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x3f7434` | **CAST** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 112 | `0x3f7434` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000019f, 8)` | Type cast without changing bit representation |
| 113 | `0x3f7434` | **CAST** | `(unique, 0x100001a7, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 114 | `0x3f743c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 115 | `0x3f7444` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 116 | `0x3f7444` | **CBRANCH** | `` | `(ram, 0x3f7510, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3f7450` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001af, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x3f7450` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 119 | `0x3f7450` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x3f7450` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c6, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x3f7450` | **CAST** | `(unique, 0x100001af, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 122 | `0x3f7454` | **BRANCH** | `` | `(ram, 0x3f7514, 1)` | Unconditional jump to target address |
| 123 | `0x3f7470` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 124 | `0x3f7470` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 125 | `0x3f7480` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 126 | `0x3f7480` | **CBRANCH** | `` | `(ram, 0x3f748c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x3f7488` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 128 | `0x3f7488` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3f748c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3f748c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x3f7494` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 132 | `0x3f7494` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3f7498` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x3f7498` | **CBRANCH** | `` | `(ram, 0x3f7654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3f749c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 136 | `0x3f749c` | **CALLOTHER** | `(unique, 0x10000167, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x3f749c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3f749c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 139 | `0x3f749c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x3f749c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x3f749c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3f749c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3f749c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000167, 1)` | Type cast without changing bit representation |
| 144 | `0x3f74a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 145 | `0x3f74a0` | **CBRANCH** | `` | `(ram, 0x3f7494, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 146 | `0x3f74b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 147 | `0x3f74b4` | **CBRANCH** | `` | `(ram, 0x3f74c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 148 | `0x3f74bc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 149 | `0x3f74bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3f74c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3f74c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3f74c8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 153 | `0x3f74c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x3f74cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x3f74cc` | **CBRANCH** | `` | `(ram, 0x3f7654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x3f74d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x3f74d0` | **CALLOTHER** | `(unique, 0x10000168, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 158 | `0x3f74d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3f74d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 160 | `0x3f74d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 161 | `0x3f74d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3f74d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3f74d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3f74d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000168, 1)` | Type cast without changing bit representation |
| 165 | `0x3f74d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 166 | `0x3f74d4` | **CBRANCH** | `` | `(ram, 0x3f74c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3f74e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 168 | `0x3f74e8` | **CBRANCH** | `` | `(ram, 0x3f74f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x3f74f0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 170 | `0x3f74f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3f74f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3f74f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3f74fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 174 | `0x3f74fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3f7500` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 176 | `0x3f7500` | **CBRANCH** | `` | `(ram, 0x3f7654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3f7504` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 178 | `0x3f7504` | **CALLOTHER** | `(unique, 0x10000169, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x3f7504` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 180 | `0x3f7504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 181 | `0x3f7504` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 182 | `0x3f7504` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x3f7504` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x3f7504` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x3f7504` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000169, 1)` | Type cast without changing bit representation |
| 186 | `0x3f7508` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x3f7508` | **CBRANCH** | `` | `(ram, 0x3f74fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3f7510` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 189 | `0x3f7514` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3f7518` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 191 | `0x3f7520` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 192 | `0x3f7520` | **CBRANCH** | `` | `(ram, 0x3f753c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3f752c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001b3, 4)` | Sign-extend integer to a larger bit-width |
| 194 | `0x3f752c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 195 | `0x3f752c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000be, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x3f752c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b7, 8)` | Load value from memory address |
| 197 | `0x3f752c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(const, 0x0, 8), (const, 0x833630, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x3f752c` | **CAST** | `(unique, 0x100001b3, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 199 | `0x3f752c` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 200 | `0x3f753c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 201 | `0x3f7540` | **INT_EQUAL** | `(unique, 0x1000013a, 1)` | `(unique, 0x47c00, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 202 | `0x3f7544` | **CBRANCH** | `` | `(ram, 0x3f758c, 1), (unique, 0x1000013a, 1)` | Conditional branch based on boolean condition |
| 203 | `0x3f7544` | **MULTIEQUAL** | `(unique, 0x1000013b, 4)` | `(register, 0x4050, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3f7548` | **LOAD** | `(unique, 0x10000147, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x3f7548` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x3f7548` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x10000147, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x3f754c` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 208 | `0x3f7550` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 209 | `0x3f7550` | **CBRANCH** | `` | `(ram, 0x3f75f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 210 | `0x3f7558` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7b600, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 211 | `0x3f7558` | **CBRANCH** | `` | `(ram, 0x3f75f0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3f755c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 213 | `0x3f7560` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer multiplication |
| 214 | `0x3f7564` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (unique, 0x1000013b, 4)` | Integer multiplication |
| 215 | `0x3f756c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (const, 0x1500, 4)` | Integer subtraction |
| 216 | `0x3f7574` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 217 | `0x3f7574` | **INT_ADD** | `(unique, 0x100001db, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer addition |
| 218 | `0x3f7574` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100001db, 8)` | Type cast without changing bit representation |
| 219 | `0x3f7578` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 220 | `0x3f7578` | **CBRANCH** | `` | `(ram, 0x3f7678, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3f7584` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100001e3, 4)` | Sign-extend integer to a larger bit-width |
| 222 | `0x3f7584` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 223 | `0x3f7584` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3f7584` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x3f7584` | **CAST** | `(unique, 0x100001e3, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 226 | `0x3f7588` | **BRANCH** | `` | `(ram, 0x3f767c, 1)` | Unconditional jump to target address |
| 227 | `0x3f758c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x10000139, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3f7590` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 229 | `0x3f7590` | **CALLOTHER** | `(unique, 0x10000202, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 230 | `0x3f7590` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 231 | `0x3f7590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 232 | `0x3f7590` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 233 | `0x3f7590` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3f7590` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3f7590` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3f7590` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000202, 1)` | Type cast without changing bit representation |
| 237 | `0x3f7594` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 238 | `0x3f7594` | **CBRANCH** | `` | `(ram, 0x3f758c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 239 | `0x3f7598` | **LOAD** | `(unique, 0x1000014f, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 240 | `0x3f7598` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3f7598` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x1000014f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x3f759c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 243 | `0x3f759c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 244 | `0x3f75a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 245 | `0x3f75a0` | **CALLOTHER** | `(unique, 0x10000203, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 246 | `0x3f75a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3f75a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 248 | `0x3f75a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 249 | `0x3f75a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3f75a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3f75a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3f75a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000203, 1)` | Type cast without changing bit representation |
| 253 | `0x3f75a0` | **CAST** | `(unique, 0x10000204, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x3f75a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 255 | `0x3f75a4` | **CBRANCH** | `` | `(ram, 0x3f7598, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3f75a8` | **CBRANCH** | `` | `(ram, 0x3f75bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3f75ac` | **INT_ADD** | `(unique, 0x10000214, 8)` | `(unique, 0x1000020c, 8), (const, 0x3c, 8)` | Integer addition |
| 258 | `0x3f75ac` | **CAST** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 259 | `0x3f75ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000214, 8)` | Type cast without changing bit representation |
| 260 | `0x3f75b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x3f75b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 262 | `0x3f75b4` | **CALLOTHER** | `(unique, 0x1000021c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 263 | `0x3f75b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3f75b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 265 | `0x3f75b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 266 | `0x3f75b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x3f75b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3f75b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3f75b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021c, 1)` | Type cast without changing bit representation |
| 270 | `0x3f75b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 271 | `0x3f75b8` | **CBRANCH** | `` | `(ram, 0x3f75b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 272 | `0x3f75bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x3f75c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 274 | `0x3f75c8` | **CBRANCH** | `` | `(ram, 0x3f75d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 275 | `0x3f75d0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 276 | `0x3f75d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3f75d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x3f75d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3f75dc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 280 | `0x3f75dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x3f75e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x3f75e0` | **CBRANCH** | `` | `(ram, 0x3f7654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 283 | `0x3f75e4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 284 | `0x3f75e4` | **CALLOTHER** | `(unique, 0x1000021d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 285 | `0x3f75e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 286 | `0x3f75e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 287 | `0x3f75e4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 288 | `0x3f75e4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x3f75e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3f75e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x3f75e4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021d, 1)` | Type cast without changing bit representation |
| 292 | `0x3f75e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 293 | `0x3f75e8` | **CBRANCH** | `` | `(ram, 0x3f75dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 294 | `0x3f75f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000139, 1), (unique, 0x10000139, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3f75f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 296 | `0x3f75f4` | **CALLOTHER** | `(unique, 0x100001bf, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 297 | `0x3f75f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3f75f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 299 | `0x3f75f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 300 | `0x3f75f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x3f75f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3f75f4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3f75f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001bf, 1)` | Type cast without changing bit representation |
| 304 | `0x3f75f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 305 | `0x3f75f8` | **CBRANCH** | `` | `(ram, 0x3f75f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 306 | `0x3f75fc` | **LOAD** | `(unique, 0x10000157, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 307 | `0x3f75fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3f75fc` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x10000157, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 309 | `0x3f7600` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 310 | `0x3f7600` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 311 | `0x3f7604` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 312 | `0x3f7604` | **CALLOTHER** | `(unique, 0x100001c0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 313 | `0x3f7604` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 314 | `0x3f7604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 315 | `0x3f7604` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 316 | `0x3f7604` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x3f7604` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3f7604` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x3f7604` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001c0, 1)` | Type cast without changing bit representation |
| 320 | `0x3f7604` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x3f7608` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 322 | `0x3f7608` | **CBRANCH** | `` | `(ram, 0x3f75fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 323 | `0x3f760c` | **CBRANCH** | `` | `(ram, 0x3f7620, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x3f7610` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x3c, 8)` | Integer addition |
| 325 | `0x3f7610` | **CAST** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 326 | `0x3f7610` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 327 | `0x3f7614` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3f7618` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 329 | `0x3f7618` | **CALLOTHER** | `(unique, 0x100001d9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 330 | `0x3f7618` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3f7618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 332 | `0x3f7618` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 333 | `0x3f7618` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x3f7618` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3f7618` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3f7618` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001d9, 1)` | Type cast without changing bit representation |
| 337 | `0x3f761c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 338 | `0x3f761c` | **CBRANCH** | `` | `(ram, 0x3f7614, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 339 | `0x3f7620` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3f762c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 341 | `0x3f762c` | **CBRANCH** | `` | `(ram, 0x3f7638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 342 | `0x3f7634` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 343 | `0x3f7634` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x3f7638` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3f7638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x3f7640` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 347 | `0x3f7640` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3f7644` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 349 | `0x3f7644` | **CBRANCH** | `` | `(ram, 0x3f7654, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3f7648` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 351 | `0x3f7648` | **CALLOTHER** | `(unique, 0x100001da, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 352 | `0x3f7648` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 353 | `0x3f7648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 354 | `0x3f7648` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 355 | `0x3f7648` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3f7648` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3f7648` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3f7648` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001da, 1)` | Type cast without changing bit representation |
| 359 | `0x3f764c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 360 | `0x3f764c` | **CBRANCH** | `` | `(ram, 0x3f7640, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 361 | `0x3f7654` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 362 | `0x3f7654` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3f7658` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3f7674` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 365 | `0x3f7674` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 366 | `0x3f7674` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3f7674` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 368 | `0x3f7678` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 369 | `0x3f767c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x49a00, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3f7688` | **CALL** | `` | `(ram, 0x3ef810, 8), (unique, 0x22800, 8), (unique, 0x48000, 4), (regi...` | Direct function call |
| 371 | `0x3f7688` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000139, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3f768c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3f7690` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 374 | `0x3f7690` | **CALLOTHER** | `(unique, 0x100001e7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 375 | `0x3f7690` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 376 | `0x3f7690` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 377 | `0x3f7690` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 378 | `0x3f7690` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3f7690` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3f7690` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3f7690` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001e7, 1)` | Type cast without changing bit representation |
| 382 | `0x3f7694` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 383 | `0x3f7694` | **CBRANCH** | `` | `(ram, 0x3f768c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3f7698` | **LOAD** | `(unique, 0x1000015f, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 385 | `0x3f7698` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3f7698` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x1000015f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x3f769c` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 388 | `0x3f769c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 389 | `0x3f76a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 390 | `0x3f76a0` | **CALLOTHER** | `(unique, 0x100001e8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 391 | `0x3f76a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 392 | `0x3f76a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 393 | `0x3f76a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 394 | `0x3f76a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3f76a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3f76a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3f76a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001e8, 1)` | Type cast without changing bit representation |
| 398 | `0x3f76a0` | **CAST** | `(unique, 0x100001e9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 399 | `0x3f76a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 400 | `0x3f76a4` | **CBRANCH** | `` | `(ram, 0x3f7698, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 401 | `0x3f76a8` | **CBRANCH** | `` | `(ram, 0x3f7658, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 402 | `0x3f76ac` | **INT_ADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x3c, 8)` | Integer addition |
| 403 | `0x3f76ac` | **CAST** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 404 | `0x3f76ac` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001f9, 8)` | Type cast without changing bit representation |
| 405 | `0x3f76b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x3f76b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 407 | `0x3f76b4` | **CALLOTHER** | `(unique, 0x10000201, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 408 | `0x3f76b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 409 | `0x3f76b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 410 | `0x3f76b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 411 | `0x3f76b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3f76b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3f76b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3f76b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000201, 1)` | Type cast without changing bit representation |
| 415 | `0x3f76b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 416 | `0x3f76b8` | **CBRANCH** | `` | `(ram, 0x3f76b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 246 | 2387 | 2141 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 282 | 2388 | 2106 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 795 | 2351 | 1556 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 762 | 2352 | 1590 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 729 | 2353 | 1624 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 681 | 2357 | 1676 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 402 | 2356 | 1954 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 130 | 2377 | 2247 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 186 | 2381 | 2195 |
| plVar1 | (unique, 0x23700, 8) | ? | — | 102 | 2407 | 2305 |
| buffer | (register, 0x4000, 4) | ? | — | 65 | 65 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 69 | 486 | 417 |
| samples | (register, 0x4010, 4) | ? | — | 69 | 540 | 471 |
| channels | (register, 0x4018, 4) | ? | — | 494 | 701 | 207 |
| type | (register, 0x4020, 4) | ? | — | 80 | 540 | 460 |
| data | (register, 0x4028, 8) | ? | — | 540 | 540 | 0 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 311 | 2363 | 2052 |
| iVar10 | (unique, 0x1000013b, 4) | ? | — | 488 | 2363 | 1875 |
| iVar10 | (register, 0x4050, 4) | ? | — | 1935 | 2363 | 428 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 146 | 2364 | 2218 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 130 | 2364 | 2234 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 156 | 2364 | 2208 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 202 | 2365 | 2163 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 186 | 2365 | 2179 |
| iVar9 | (unique, 0x46200, 4) | ? | — | 212 | 2365 | 2153 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 275 | 1926 | 1651 |
| iVar9 | (unique, 0x7a800, 4) | ? | — | 622 | 634 | 12 |
| iVar9 | (unique, 0x7a800, 4) | ? | — | 560 | 572 | 12 |
| iVar9 | (unique, 0x7a800, 4) | ? | — | 343 | 355 | 12 |
| iVar9 | (register, 0x4040, 4) | ? | — | 486 | 1926 | 1440 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1926 | 1927 | 1 |
| numchans | (unique, 0x49a00, 4) | ? | — | 533 | 1948 | 1415 |
| numchans | (register, 0x4020, 4) | ? | — | 540 | 1948 | 1408 |
| numchans | (register, 0x4020, 4) | ? | — | 1948 | 1949 | 1 |
| plVar8 | (register, 0x4000, 8) | ? | — | 65 | 2408 | 2343 |
| context | (register, 0x4000, 8) | ? | — | 50 | 2357 | 2307 |
| lVar7 | (unique, 0x1000013f, 8) | ? | — | 102 | 2366 | 2264 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 802 | 2371 | 1569 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 769 | 2372 | 1603 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 736 | 2373 | 1637 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 114 | 2374 | 2260 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 135 | 2378 | 2243 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 161 | 2379 | 2218 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 191 | 2382 | 2191 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 217 | 2383 | 2166 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 611 | 2390 | 1779 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 633 | 2391 | 1758 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 656 | 2395 | 1739 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 688 | 2396 | 1708 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 549 | 2399 | 1850 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 571 | 2400 | 1829 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 594 | 2404 | 1810 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 332 | 2405 | 2073 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 354 | 2406 | 2052 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 377 | 2410 | 2033 |
| bVar6 | (unique, 0x72200, 1) | ? | — | 409 | 2411 | 2002 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 806 | 1112 | 306 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 799 | 1112 | 313 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 804 | 1112 | 308 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 773 | 1110 | 337 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 766 | 1110 | 344 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 771 | 1110 | 339 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 740 | 1108 | 368 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 733 | 1108 | 375 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 738 | 1108 | 370 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 118 | 1114 | 996 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 111 | 1114 | 1003 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 116 | 1114 | 998 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 139 | 1106 | 967 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 132 | 1106 | 974 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 137 | 1106 | 969 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 165 | 1100 | 935 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 158 | 1100 | 942 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 163 | 1100 | 937 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 195 | 1104 | 909 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 188 | 1104 | 916 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 193 | 1104 | 911 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 221 | 1096 | 875 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 214 | 1096 | 882 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 219 | 1096 | 877 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 615 | 1092 | 477 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 608 | 1092 | 484 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 613 | 1092 | 479 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 637 | 1088 | 451 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 630 | 1088 | 458 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 635 | 1088 | 453 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 660 | 1078 | 418 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 653 | 1078 | 425 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 658 | 1078 | 420 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 692 | 1073 | 381 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 685 | 1073 | 388 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 690 | 1073 | 383 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 553 | 1086 | 533 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 546 | 1086 | 540 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 551 | 1086 | 535 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 575 | 1081 | 506 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 568 | 1081 | 513 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 573 | 1081 | 508 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 598 | 1070 | 472 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 591 | 1070 | 479 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 596 | 1070 | 474 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 336 | 1094 | 758 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 329 | 1094 | 765 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 334 | 1094 | 760 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 358 | 1090 | 732 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 351 | 1090 | 739 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 356 | 1090 | 734 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 381 | 1083 | 702 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 374 | 1083 | 709 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 379 | 1083 | 704 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 413 | 1075 | 662 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 406 | 1075 | 669 |
| cVar5 | (unique, 0x71f00, 1) | ? | — | 411 | 1075 | 664 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| offset | typedef ALsizei int | 1 |
| samples | typedef ALsizei int | 1 |
| channels | typedef ALenum int | 1 |
| type | typedef ALenum int | 1 |
| data | ALvoid * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar10 | (unique, 0x1000013b, 4) | 0x3f7544 | INT_MULT@0x3f7564 |
| iVar9 | (unique, 0x46200, 4) | 0x3f73dc | INT_EQUAL@0x3f73d8 |
| iVar9 | (unique, 0x46200, 4) | 0x3f7414 | INT_EQUAL@0x3f7410 |
| iVar9 | (register, 0x4040, 4) | 0x3f7514 | INT_MULT@0x3f7560 |
| numchans | (register, 0x4020, 4) | 0x3f767c | CALL@0x3f7688 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f749c | INT_NOTEQUAL@0x3f74a0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f74d0 | INT_NOTEQUAL@0x3f74d4 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f7504 | INT_NOTEQUAL@0x3f7508 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f73b8 | INT_NOTEQUAL@0x3f73bc |
| cVar5 | (unique, 0x71f00, 1) | 0x3f73d0 | INT_NOTEQUAL@0x3f73d4 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f73ec | INT_NOTEQUAL@0x3f73f0 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f7408 | INT_NOTEQUAL@0x3f740c |
| cVar5 | (unique, 0x71f00, 1) | 0x3f7424 | INT_NOTEQUAL@0x3f7428 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f75f4 | INT_NOTEQUAL@0x3f75f8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f7604 | INT_NOTEQUAL@0x3f7608 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f7618 | INT_NOTEQUAL@0x3f761c |
| cVar5 | (unique, 0x71f00, 1) | 0x3f7648 | INT_NOTEQUAL@0x3f764c |
| cVar5 | (unique, 0x71f00, 1) | 0x3f7690 | INT_NOTEQUAL@0x3f7694 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f76a0 | INT_NOTEQUAL@0x3f76a4 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f76b4 | INT_NOTEQUAL@0x3f76b8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f7590 | INT_NOTEQUAL@0x3f7594 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f75a0 | INT_NOTEQUAL@0x3f75a4 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f75b4 | INT_NOTEQUAL@0x3f75b8 |
| cVar5 | (unique, 0x71f00, 1) | 0x3f75e4 | INT_NOTEQUAL@0x3f75e8 |

### SSA Def-Use Graph

Nodes: 113 | Edges: 286

## Decompiler AST

Nodes: 946 | Edges: 945

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f733c | — |
| block_1 | BlockNode | B1 | 0x3f7458 | — |
| block_2 | BlockNode | B2 | 0x3f737c | — |
| block_3 | BlockNode | B3 | 0x3f7474 | — |
| block_4 | BlockNode | B4 | 0x3f7484 | — |
| block_5 | BlockNode | B5 | 0x3f748c | — |
| block_6 | BlockNode | B6 | 0x3f7494 | — |
| block_7 | BlockNode | B7 | 0x3f749c | — |
| block_8 | BlockNode | B8 | 0x3f749c | — |
| block_9 | BlockNode | B9 | 0x3f749c | — |
| block_10 | BlockNode | B10 | 0x3f7394 | — |
| block_11 | BlockNode | B11 | 0x3f74a8 | — |
| block_12 | BlockNode | B12 | 0x3f74b8 | — |
| block_13 | BlockNode | B13 | 0x3f74c0 | — |
| block_14 | BlockNode | B14 | 0x3f74c8 | — |
| block_15 | BlockNode | B15 | 0x3f74d0 | — |
| block_16 | BlockNode | B16 | 0x3f74d0 | — |
| block_17 | BlockNode | B17 | 0x3f74d0 | — |
| block_18 | BlockNode | B18 | 0x3f739c | — |
| block_19 | BlockNode | B19 | 0x3f74dc | — |
| block_20 | BlockNode | B20 | 0x3f74ec | — |
| block_21 | BlockNode | B21 | 0x3f74f4 | — |
| block_22 | BlockNode | B22 | 0x3f74fc | — |
| block_23 | BlockNode | B23 | 0x3f7504 | — |
| block_24 | BlockNode | B24 | 0x3f7504 | — |
| block_25 | BlockNode | B25 | 0x3f7504 | — |
| block_26 | BlockNode | B26 | 0x3f73ac | — |
| block_27 | BlockNode | B27 | 0x3f73b0 | — |
| block_28 | BlockNode | B28 | 0x3f73b8 | — |
| block_29 | BlockNode | B29 | 0x3f73b8 | — |
| block_30 | BlockNode | B30 | 0x3f73c0 | — |
| block_31 | BlockNode | B31 | 0x3f73c4 | — |
| block_32 | BlockNode | B32 | 0x3f73cc | — |
| block_33 | BlockNode | B33 | 0x3f73d0 | — |
| block_34 | BlockNode | B34 | 0x3f73d0 | — |
| block_35 | BlockNode | B35 | 0x3f73dc | — |
| block_36 | BlockNode | B36 | 0x3f73e4 | — |
| block_37 | BlockNode | B37 | 0x3f73e8 | — |
| block_38 | BlockNode | B38 | 0x3f73ec | — |
| block_39 | BlockNode | B39 | 0x3f73ec | — |
| block_40 | BlockNode | B40 | 0x3f73fc | — |
| block_41 | BlockNode | B41 | 0x3f7404 | — |
| block_42 | BlockNode | B42 | 0x3f7408 | — |
| block_43 | BlockNode | B43 | 0x3f7408 | — |
| block_44 | BlockNode | B44 | 0x3f7414 | — |
| block_45 | BlockNode | B45 | 0x3f741c | — |
| block_46 | BlockNode | B46 | 0x3f7420 | — |
| block_47 | BlockNode | B47 | 0x3f7424 | — |
| block_48 | BlockNode | B48 | 0x3f7424 | — |
| block_49 | BlockNode | B49 | 0x3f7434 | — |
| block_50 | BlockNode | B50 | 0x3f7510 | — |
| block_51 | BlockNode | B51 | 0x3f7448 | — |
| block_52 | BlockNode | B52 | 0x3f7514 | — |
| block_53 | BlockNode | B53 | 0x3f753c | — |
| block_54 | BlockNode | B54 | 0x3f7524 | — |
| block_55 | BlockNode | B55 | 0x3f7544 | — |
| block_56 | BlockNode | B56 | 0x3f7548 | — |
| block_57 | BlockNode | B57 | 0x3f7554 | — |
| block_58 | BlockNode | B58 | 0x3f75f0 | — |
| block_59 | BlockNode | B59 | 0x3f75f4 | — |
| block_60 | BlockNode | B60 | 0x3f75f4 | — |
| block_61 | BlockNode | B61 | 0x3f75fc | — |
| block_62 | BlockNode | B62 | 0x3f7604 | — |
| block_63 | BlockNode | B63 | 0x3f7604 | — |
| block_64 | BlockNode | B64 | 0x3f760c | — |
| block_65 | BlockNode | B65 | 0x3f7610 | — |
| block_66 | BlockNode | B66 | 0x3f7614 | — |
| block_67 | BlockNode | B67 | 0x3f7618 | — |
| block_68 | BlockNode | B68 | 0x3f7618 | — |
| block_69 | BlockNode | B69 | 0x3f7620 | — |
| block_70 | BlockNode | B70 | 0x3f7630 | — |
| block_71 | BlockNode | B71 | 0x3f7638 | — |
| block_72 | BlockNode | B72 | 0x3f7640 | — |
| block_73 | BlockNode | B73 | 0x3f7648 | — |
| block_74 | BlockNode | B74 | 0x3f7648 | — |
| block_75 | BlockNode | B75 | 0x3f7648 | — |
| block_76 | BlockNode | B76 | 0x3f755c | — |
| block_77 | BlockNode | B77 | 0x3f7678 | — |
| block_78 | BlockNode | B78 | 0x3f757c | — |
| block_79 | BlockNode | B79 | 0x3f767c | — |
| block_80 | BlockNode | B80 | 0x3f768c | — |
| block_81 | BlockNode | B81 | 0x3f7690 | — |
| block_82 | BlockNode | B82 | 0x3f7690 | — |
| block_83 | BlockNode | B83 | 0x3f7698 | — |
| block_84 | BlockNode | B84 | 0x3f76a0 | — |
| block_85 | BlockNode | B85 | 0x3f76a0 | — |
| block_86 | BlockNode | B86 | 0x3f76a8 | — |
| block_87 | BlockNode | B87 | 0x3f76ac | — |
| block_88 | BlockNode | B88 | 0x3f76b0 | — |
| block_89 | BlockNode | B89 | 0x3f76b4 | — |
| block_90 | BlockNode | B90 | 0x3f76b4 | — |
| block_91 | BlockNode | B91 | 0x3f758c | — |
| block_92 | BlockNode | B92 | 0x3f7590 | — |
| block_93 | BlockNode | B93 | 0x3f7590 | — |
| block_94 | BlockNode | B94 | 0x3f7598 | — |
| block_95 | BlockNode | B95 | 0x3f75a0 | — |
| block_96 | BlockNode | B96 | 0x3f75a0 | — |
| block_97 | BlockNode | B97 | 0x3f75a8 | — |
| block_98 | BlockNode | B98 | 0x3f75ac | — |
| block_99 | BlockNode | B99 | 0x3f75b0 | — |
| block_100 | BlockNode | B100 | 0x3f75b4 | — |
| block_101 | BlockNode | B101 | 0x3f75b4 | — |
| block_102 | BlockNode | B102 | 0x3f75bc | — |
| block_103 | BlockNode | B103 | 0x3f75cc | — |
| block_104 | BlockNode | B104 | 0x3f75d4 | — |
| block_105 | BlockNode | B105 | 0x3f75dc | — |
| block_106 | BlockNode | B106 | 0x3f7654 | — |
| block_107 | BlockNode | B107 | 0x3f75e4 | — |
| block_108 | BlockNode | B108 | 0x3f75e4 | — |
| block_109 | BlockNode | B109 | 0x3f75e4 | — |
| block_110 | BlockNode | B110 | 0x3f7658 | — |
| stmt_0 | StmtNode | call | 0x3f7370 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f7370 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x32, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f7378 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f7378 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f7458, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f737c | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f737c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f7384 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f7388 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f7388 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x41, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f7390 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f7390 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f7474, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f7394 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f7398 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3f7398 | 13 |
| expr_27 | ExprNode | None (ram, 0x3f74a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f73a0 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (const, 0x1400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f73a4 | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0xa, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3f73a8 | 16 |
| expr_33 | ExprNode | None (ram, 0x3f74dc, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f73ac | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3f73b0 | 18 |
| expr_37 | ExprNode | (unique, 0x1000013f, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f73b0 | 19 |
| expr_39 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f73b0 | 20 |
| expr_41 | ExprNode | (unique, 0x46200, 4) (unique, 0x1000013f, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3f73b4 | 21 |
| expr_43 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f73b8 | 22 |
| expr_45 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | call | 0x3f73b8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000016a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x3f73b8 | 24 |
| expr_49 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_50 | StmtNode | store | 0x3f73b8 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x22f00, 4) | — | — |
| stmt_52 | StmtNode | call | 0x3f73b8 | 26 |
| expr_53 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3f73b8 | 27 |
| expr_55 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x3f73b8 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x73, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f73b8 | 29 |
| expr_59 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f73b8 | 30 |
| expr_61 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000016a, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f73b8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f73bc | 32 |
| expr_65 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x3f73bc | 33 |
| expr_67 | ExprNode | None (ram, 0x3f73b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f73c0 | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x3f73c0 | 35 |
| expr_71 | ExprNode | None (ram, 0x3f73fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f73c4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x10000173, 8), (const, 0x3c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3f73c4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000173, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f73c4 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000017b, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3f73cc | 39 |
| expr_79 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3f73cc | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f73d0 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_84 | StmtNode | call | 0x3f73d0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000183, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x3f73d0 | 43 |
| expr_87 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_88 | StmtNode | store | 0x3f73d0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | call | 0x3f73d0 | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3f73d0 | 46 |
| expr_93 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3f73d0 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x88, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3f73d0 | 48 |
| expr_97 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x3f73d0 | 49 |
| expr_99 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000183, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f73d4 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3f73d4 | 51 |
| expr_103 | ExprNode | None (ram, 0x3f73cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f73d8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000136, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x3f73dc | 53 |
| expr_107 | ExprNode | None (ram, 0x3f73fc, 1), (unique, 0x10000136, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f73dc | 54 |
| expr_109 | ExprNode | (unique, 0x10000137, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f73dc | 55 |
| expr_111 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_112 | StmtNode | call | 0x3f73e4 | 56 |
| expr_113 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f73e4 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x10000137, 1), (const, 0x9b, 4) | — | — |
| stmt_116 | StmtNode | load | 0x3f73e8 | 58 |
| expr_117 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f73e8 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3f73ec | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3f73ec | 61 |
| expr_123 | ExprNode | (unique, 0x10000184, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3f73ec | 62 |
| expr_125 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_126 | StmtNode | store | 0x3f73ec | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3f73ec | 64 |
| expr_129 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3f73ec | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3f73ec | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa2, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f73ec | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f73ec | 68 |
| expr_137 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000184, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f73f0 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3f73f0 | 70 |
| expr_141 | ExprNode | None (ram, 0x3f73e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f73fc | 71 |
| expr_143 | ExprNode | (unique, 0x1000018d, 8) (unique, 0x10000185, 8), (const, 0x44, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3f73fc | 72 |
| expr_145 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (unique, 0x10000137, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f73fc | 73 |
| expr_147 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3f73fc | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018d, 8) | — | — |
| stmt_150 | StmtNode | load | 0x3f7404 | 75 |
| expr_151 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f7404 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3f7408 | 77 |
| expr_155 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_156 | StmtNode | call | 0x3f7408 | 78 |
| expr_157 | ExprNode | (unique, 0x10000195, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x3f7408 | 79 |
| expr_159 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_160 | StmtNode | store | 0x3f7408 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | call | 0x3f7408 | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3f7408 | 82 |
| expr_165 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3f7408 | 83 |
| expr_167 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3f7408 | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x3f7408 | 85 |
| expr_171 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000195, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f740c | 86 |
| expr_173 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x3f740c | 87 |
| expr_175 | ExprNode | None (ram, 0x3f7404, 1), (unique, 0x31300, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f7410 | 88 |
| expr_177 | ExprNode | (unique, 0x10000138, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x3f7414 | 89 |
| expr_179 | ExprNode | None (ram, 0x3f7434, 1), (unique, 0x10000138, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f7414 | 90 |
| expr_181 | ExprNode | (unique, 0x10000139, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3f7414 | 91 |
| expr_183 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_184 | StmtNode | call | 0x3f741c | 92 |
| expr_185 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f741c | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x10000139, 1), (const, 0xd3, 4) | — | — |
| stmt_188 | StmtNode | load | 0x3f7420 | 94 |
| expr_189 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f7420 | 95 |
| expr_191 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3f7424 | 96 |
| expr_193 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | call | 0x3f7424 | 97 |
| expr_195 | ExprNode | (unique, 0x10000196, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x3f7424 | 98 |
| expr_197 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_198 | StmtNode | store | 0x3f7424 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | call | 0x3f7424 | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3f7424 | 101 |
| expr_203 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f7424 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xda, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f7424 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f7424 | 104 |
| expr_209 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000196, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3f7428 | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x3f7428 | 106 |
| expr_213 | ExprNode | None (ram, 0x3f7420, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3f7434 | 107 |
| expr_215 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000197, 8), (const, 0x14, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3f7434 | 108 |
| expr_217 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_218 | StmtNode | load | 0x3f7434 | 109 |
| expr_219 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3f7434 | 110 |
| expr_221 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3f7434 | 111 |
| expr_223 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f7434 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000019f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f7434 | 113 |
| expr_227 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x47f00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3f743c | 114 |
| expr_229 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (const, 0x1500, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3f7444 | 115 |
| expr_231 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3f7444 | 116 |
| expr_233 | ExprNode | None (ram, 0x3f7510, 1), (unique, 0x1d00, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3f7450 | 117 |
| expr_235 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001af, 4) | — | — |
| stmt_236 | StmtNode | load | 0x3f7450 | 118 |
| expr_237 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f7450 | 119 |
| expr_239 | ExprNode | (unique, 0x100000c6, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f7450 | 120 |
| expr_241 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c6, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_242 | StmtNode | assignment | 0x3f7450 | 121 |
| expr_243 | ExprNode | (unique, 0x100001af, 4) (unique, 0x23d00, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x3f7454 | 122 |
| expr_245 | ExprNode | None (ram, 0x3f7514, 1) | — | — |
| stmt_246 | StmtNode | return | 0x3f7470 | 123 |
| expr_247 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f7470 | 124 |
| expr_249 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3f7480 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x3f7480 | 126 |
| expr_253 | ExprNode | None (ram, 0x3f748c, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | call | 0x3f7488 | 127 |
| expr_255 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3f7488 | 128 |
| expr_257 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x312, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3f748c | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3f748c | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_262 | StmtNode | load | 0x3f7494 | 131 |
| expr_263 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3f7494 | 132 |
| expr_265 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3f7498 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3f7498 | 134 |
| expr_269 | ExprNode | None (ram, 0x3f7654, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3f749c | 135 |
| expr_271 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | call | 0x3f749c | 136 |
| expr_273 | ExprNode | (unique, 0x10000167, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_274 | StmtNode | branch | 0x3f749c | 137 |
| expr_275 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_276 | StmtNode | store | 0x3f749c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_278 | StmtNode | call | 0x3f749c | 139 |
| expr_279 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3f749c | 140 |
| expr_281 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f749c | 141 |
| expr_283 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x323, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3f749c | 142 |
| expr_285 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3f749c | 143 |
| expr_287 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000167, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3f74a0 | 144 |
| expr_289 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_290 | StmtNode | branch | 0x3f74a0 | 145 |
| expr_291 | ExprNode | None (ram, 0x3f7494, 1), (unique, 0x31300, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3f74b4 | 146 |
| expr_293 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_294 | StmtNode | branch | 0x3f74b4 | 147 |
| expr_295 | ExprNode | None (ram, 0x3f74c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_296 | StmtNode | call | 0x3f74bc | 148 |
| expr_297 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f74bc | 149 |
| expr_299 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2f1, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3f74c0 | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f74c0 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_304 | StmtNode | load | 0x3f74c8 | 152 |
| expr_305 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3f74c8 | 153 |
| expr_307 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x3f74cc | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x3f74cc | 155 |
| expr_311 | ExprNode | None (ram, 0x3f7654, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3f74d0 | 156 |
| expr_313 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | call | 0x3f74d0 | 157 |
| expr_315 | ExprNode | (unique, 0x10000168, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x3f74d0 | 158 |
| expr_317 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_318 | StmtNode | store | 0x3f74d0 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_320 | StmtNode | call | 0x3f74d0 | 160 |
| expr_321 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3f74d0 | 161 |
| expr_323 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3f74d0 | 162 |
| expr_325 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x302, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f74d0 | 163 |
| expr_327 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3f74d0 | 164 |
| expr_329 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000168, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3f74d4 | 165 |
| expr_331 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x3f74d4 | 166 |
| expr_333 | ExprNode | None (ram, 0x3f74c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3f74e8 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x3f74e8 | 168 |
| expr_337 | ExprNode | None (ram, 0x3f74f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | call | 0x3f74f0 | 169 |
| expr_339 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3f74f0 | 170 |
| expr_341 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2d0, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3f74f4 | 171 |
| expr_343 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x3f74f4 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_346 | StmtNode | load | 0x3f74fc | 173 |
| expr_347 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f74fc | 174 |
| expr_349 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x3f7500 | 175 |
| expr_351 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x3f7500 | 176 |
| expr_353 | ExprNode | None (ram, 0x3f7654, 1), (unique, 0x31300, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x3f7504 | 177 |
| expr_355 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_356 | StmtNode | call | 0x3f7504 | 178 |
| expr_357 | ExprNode | (unique, 0x10000169, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x3f7504 | 179 |
| expr_359 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_360 | StmtNode | store | 0x3f7504 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_362 | StmtNode | call | 0x3f7504 | 181 |
| expr_363 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x3f7504 | 182 |
| expr_365 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3f7504 | 183 |
| expr_367 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e1, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3f7504 | 184 |
| expr_369 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3f7504 | 185 |
| expr_371 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000169, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3f7508 | 186 |
| expr_373 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | branch | 0x3f7508 | 187 |
| expr_375 | ExprNode | None (ram, 0x3f74fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x3f7510 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x3f7514 | 189 |
| expr_379 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x3f7518 | 190 |
| expr_381 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (const, 0x1400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x3f7520 | 191 |
| expr_383 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x3f7520 | 192 |
| expr_385 | ExprNode | None (ram, 0x3f753c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3f752c | 193 |
| expr_387 | ExprNode | (unique, 0xb700, 8) (unique, 0x100001b3, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f7370 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f7370 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x32, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x32, 4) | inferred |
| 2 | 0x3f7378 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f7378 | if ((unique, 0x31600, 1)) goto (ram, 0x3f7458, 1) |  | (ram, 0x3f7458, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f737c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f737c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f7384 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f7388 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f7388 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x41, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x41, 4) | inferred |
| 9 | 0x3f7390 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f7390 | if ((unique, 0x31600, 1)) goto (ram, 0x3f7474, 1) |  | (ram, 0x3f7474, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f7394 | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 12 | 0x3f7398 | (unique, 0x30c00, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3f7398 | if ((unique, 0x30c00, 1)) goto (ram, 0x3f74a8, 1) |  | (ram, 0x3f74a8, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3f73a0 | (unique, 0x23d00, 4) = (register, 0x4020, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (const, 0x1400, 4) | exact |
| 15 | 0x3f73a4 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0xa, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0xa, 4) | inferred |
| 16 | 0x3f73a8 | if ((register, 0x105, 1)) goto (ram, 0x3f74dc, 1) |  | (ram, 0x3f74dc, 1), (register, 0x105, 1) | inferred |
| 17 | 0x3f73ac | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 18 | 0x3f73b0 | (unique, 0x1000013f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000013f, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 19 | 0x3f73b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 20 | 0x3f73b0 | (unique, 0x46200, 4) = subpiece((unique, 0x1000013f, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x1000013f, 8), (const, 0x0, 4) | inferred |
| 21 | 0x3f73b4 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 22 | 0x3f73b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 23 | 0x3f73b8 | (unique, 0x1000016a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000016a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 24 | 0x3f73b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 25 | 0x3f73b8 | *((unique, 0x1000016b, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016b, 8), (unique, 0x22f00, 4) | exact |
| 26 | 0x3f73b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 27 | 0x3f73b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 28 | 0x3f73b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 29 | 0x3f73b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 30 | 0x3f73b8 | (unique, 0x72200, 1) = cast((unique, 0x1000016a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000016a, 1) | inferred |
| 31 | 0x3f73b8 | (unique, 0x1000016b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000016b, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x3f73bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 33 | 0x3f73bc | if ((unique, 0x31300, 1)) goto (ram, 0x3f73b0, 1) |  | (ram, 0x3f73b0, 1), (unique, 0x31300, 1) | inferred |
| 34 | 0x3f73c0 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 35 | 0x3f73c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f73fc, 1) |  | (ram, 0x3f73fc, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x3f73c4 | (unique, 0x1000017b, 8) = (unique, 0x10000173, 8) + (const, 0x3c, 8) | (unique, 0x1000017b, 8) | (unique, 0x10000173, 8), (const, 0x3c, 8) | exact |
| 37 | 0x3f73c4 | (unique, 0x10000173, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000173, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x3f73c4 | (unique, 0x23700, 8) = cast((unique, 0x1000017b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000017b, 8) | inferred |
| 39 | 0x3f73cc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 40 | 0x3f73cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 41 | 0x3f73d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 42 | 0x3f73d0 | (unique, 0x10000183, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000183, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 43 | 0x3f73d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 44 | 0x3f73d0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 45 | 0x3f73d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 46 | 0x3f73d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 47 | 0x3f73d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x88, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x88, 4) | inferred |
| 48 | 0x3f73d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 49 | 0x3f73d0 | (unique, 0x72200, 1) = cast((unique, 0x10000183, 1)) | (unique, 0x72200, 1) | (unique, 0x10000183, 1) | inferred |
| 50 | 0x3f73d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 51 | 0x3f73d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f73cc, 1) |  | (ram, 0x3f73cc, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x3f73d8 | (unique, 0x10000136, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000136, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 53 | 0x3f73dc | if ((unique, 0x10000136, 1)) goto (ram, 0x3f73fc, 1) |  | (ram, 0x3f73fc, 1), (unique, 0x10000136, 1) | inferred |
| 54 | 0x3f73dc | (unique, 0x10000137, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x10000137, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x3f73dc | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 56 | 0x3f73e4 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 57 | 0x3f73e4 | (ram, 0x9b45fd, 1) = indirect((unique, 0x10000137, 1), (const, 0x9b, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x10000137, 1), (const, 0x9b, 4) | inferred |
| 58 | 0x3f73e8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 59 | 0x3f73e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x3f73ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x3f73ec | (unique, 0x10000184, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000184, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 62 | 0x3f73ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 63 | 0x3f73ec | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 64 | 0x3f73ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 65 | 0x3f73ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 66 | 0x3f73ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa2, 4) | inferred |
| 67 | 0x3f73ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x3f73ec | (unique, 0x72200, 1) = cast((unique, 0x10000184, 1)) | (unique, 0x72200, 1) | (unique, 0x10000184, 1) | inferred |
| 69 | 0x3f73f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3f73f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f73e8, 1) |  | (ram, 0x3f73e8, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3f73fc | (unique, 0x1000018d, 8) = (unique, 0x10000185, 8) + (const, 0x44, 8) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x44, 8) | exact |
| 72 | 0x3f73fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x10000137, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x10000137, 1) | inferred |
| 73 | 0x3f73fc | (unique, 0x10000185, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8) | inferred |
| 74 | 0x3f73fc | (unique, 0x23700, 8) = cast((unique, 0x1000018d, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018d, 8) | inferred |
| 75 | 0x3f7404 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 76 | 0x3f7404 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 77 | 0x3f7408 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 78 | 0x3f7408 | (unique, 0x10000195, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000195, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 79 | 0x3f7408 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 80 | 0x3f7408 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 81 | 0x3f7408 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 82 | 0x3f7408 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 83 | 0x3f7408 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc0, 4) | inferred |
| 84 | 0x3f7408 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 85 | 0x3f7408 | (unique, 0x72200, 1) = cast((unique, 0x10000195, 1)) | (unique, 0x72200, 1) | (unique, 0x10000195, 1) | inferred |
| 86 | 0x3f740c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 87 | 0x3f740c | if ((unique, 0x31300, 1)) goto (ram, 0x3f7404, 1) |  | (ram, 0x3f7404, 1), (unique, 0x31300, 1) | inferred |
| 88 | 0x3f7410 | (unique, 0x10000138, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x10000138, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 89 | 0x3f7414 | if ((unique, 0x10000138, 1)) goto (ram, 0x3f7434, 1) |  | (ram, 0x3f7434, 1), (unique, 0x10000138, 1) | inferred |
| 90 | 0x3f7414 | (unique, 0x10000139, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x10000139, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 91 | 0x3f7414 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 92 | 0x3f741c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 93 | 0x3f741c | (ram, 0x9b45fd, 1) = indirect((unique, 0x10000139, 1), (const, 0xd3, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x10000139, 1), (const, 0xd3, 4) | inferred |
| 94 | 0x3f7420 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 95 | 0x3f7420 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 96 | 0x3f7424 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x3f7424 | (unique, 0x10000196, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000196, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 98 | 0x3f7424 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 99 | 0x3f7424 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 100 | 0x3f7424 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 101 | 0x3f7424 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 102 | 0x3f7424 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xda, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xda, 4) | inferred |
| 103 | 0x3f7424 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 104 | 0x3f7424 | (unique, 0x72200, 1) = cast((unique, 0x10000196, 1)) | (unique, 0x72200, 1) | (unique, 0x10000196, 1) | inferred |
| 105 | 0x3f7428 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 106 | 0x3f7428 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7420, 1) |  | (ram, 0x3f7420, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x3f7434 | (unique, 0x1000019f, 8) = (unique, 0x10000197, 8) + (const, 0x14, 8) | (unique, 0x1000019f, 8) | (unique, 0x10000197, 8), (const, 0x14, 8) | exact |
| 108 | 0x3f7434 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 109 | 0x3f7434 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 110 | 0x3f7434 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 111 | 0x3f7434 | (unique, 0x10000197, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8) | inferred |
| 112 | 0x3f7434 | (unique, 0xef00, 8) = cast((unique, 0x1000019f, 8)) | (unique, 0xef00, 8) | (unique, 0x1000019f, 8) | inferred |
| 113 | 0x3f7434 | (unique, 0x100001a7, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x100001a7, 8) | (unique, 0x47f00, 8) | inferred |
| 114 | 0x3f743c | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (const, 0x1500, 4) | exact |
| 115 | 0x3f7444 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 116 | 0x3f7444 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f7510, 1) |  | (ram, 0x3f7510, 1), (unique, 0x1d00, 1) | inferred |
| 117 | 0x3f7450 | (unique, 0xb700, 8) = int_sext((unique, 0x100001af, 4)) | (unique, 0xb700, 8) | (unique, 0x100001af, 4) | inferred |
| 118 | 0x3f7450 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 119 | 0x3f7450 | (unique, 0x100000c6, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x100000c6, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 120 | 0x3f7450 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c6, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c6, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 121 | 0x3f7450 | (unique, 0x100001af, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100001af, 4) | (unique, 0x23d00, 4) | inferred |
| 122 | 0x3f7454 | branch((ram, 0x3f7514, 1)) |  | (ram, 0x3f7514, 1) | inferred |
| 123 | 0x3f7470 | return  |  | (const, 0x0, 8) | inferred |
| 124 | 0x3f7470 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 125 | 0x3f7480 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 126 | 0x3f7480 | if ((unique, 0x31500, 1)) goto (ram, 0x3f748c, 1) |  | (ram, 0x3f748c, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x3f7488 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 128 | 0x3f7488 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x312, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x312, 4) | inferred |
| 129 | 0x3f748c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 130 | 0x3f748c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 131 | 0x3f7494 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 132 | 0x3f7494 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 133 | 0x3f7498 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 134 | 0x3f7498 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7654, 1) |  | (ram, 0x3f7654, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x3f749c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 136 | 0x3f749c | (unique, 0x10000167, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000167, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 137 | 0x3f749c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 138 | 0x3f749c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 139 | 0x3f749c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 140 | 0x3f749c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 141 | 0x3f749c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x323, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x323, 4) | inferred |
| 142 | 0x3f749c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 143 | 0x3f749c | (unique, 0x72200, 1) = cast((unique, 0x10000167, 1)) | (unique, 0x72200, 1) | (unique, 0x10000167, 1) | inferred |
| 144 | 0x3f74a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 145 | 0x3f74a0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7494, 1) |  | (ram, 0x3f7494, 1), (unique, 0x31300, 1) | inferred |
| 146 | 0x3f74b4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 147 | 0x3f74b4 | if ((unique, 0x31500, 1)) goto (ram, 0x3f74c0, 1) |  | (ram, 0x3f74c0, 1), (unique, 0x31500, 1) | inferred |
| 148 | 0x3f74bc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 149 | 0x3f74bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2f1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2f1, 4) | inferred |
| 150 | 0x3f74c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 151 | 0x3f74c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 152 | 0x3f74c8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 153 | 0x3f74c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 154 | 0x3f74cc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 155 | 0x3f74cc | if ((unique, 0x31300, 1)) goto (ram, 0x3f7654, 1) |  | (ram, 0x3f7654, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x3f74d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x3f74d0 | (unique, 0x10000168, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000168, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 158 | 0x3f74d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 159 | 0x3f74d0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 160 | 0x3f74d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 161 | 0x3f74d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 162 | 0x3f74d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x302, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x302, 4) | inferred |
| 163 | 0x3f74d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 164 | 0x3f74d0 | (unique, 0x72200, 1) = cast((unique, 0x10000168, 1)) | (unique, 0x72200, 1) | (unique, 0x10000168, 1) | inferred |
| 165 | 0x3f74d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 166 | 0x3f74d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f74c8, 1) |  | (ram, 0x3f74c8, 1), (unique, 0x31300, 1) | inferred |
| 167 | 0x3f74e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 168 | 0x3f74e8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f74f4, 1) |  | (ram, 0x3f74f4, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x3f74f0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 170 | 0x3f74f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2d0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2d0, 4) | inferred |
| 171 | 0x3f74f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 172 | 0x3f74f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 173 | 0x3f74fc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 174 | 0x3f74fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 175 | 0x3f7500 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 176 | 0x3f7500 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7654, 1) |  | (ram, 0x3f7654, 1), (unique, 0x31300, 1) | inferred |
| 177 | 0x3f7504 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 178 | 0x3f7504 | (unique, 0x10000169, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000169, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 179 | 0x3f7504 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 180 | 0x3f7504 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 181 | 0x3f7504 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 182 | 0x3f7504 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 183 | 0x3f7504 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e1, 4) | inferred |
| 184 | 0x3f7504 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 185 | 0x3f7504 | (unique, 0x72200, 1) = cast((unique, 0x10000169, 1)) | (unique, 0x72200, 1) | (unique, 0x10000169, 1) | inferred |
| 186 | 0x3f7508 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 187 | 0x3f7508 | if ((unique, 0x31300, 1)) goto (ram, 0x3f74fc, 1) |  | (ram, 0x3f74fc, 1), (unique, 0x31300, 1) | inferred |
| 188 | 0x3f7510 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 189 | 0x3f7514 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 190 | 0x3f7518 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (const, 0x1400, 4) | exact |
| 191 | 0x3f7520 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 192 | 0x3f7520 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f753c, 1) |  | (ram, 0x3f753c, 1), (unique, 0x1d00, 1) | inferred |
| 193 | 0x3f752c | (unique, 0xb700, 8) = int_sext((unique, 0x100001b3, 4)) | (unique, 0xb700, 8) | (unique, 0x100001b3, 4) | inferred |
| 194 | 0x3f752c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 195 | 0x3f752c | (unique, 0xe300, 8) = ptradd((unique, 0x100000be, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000be, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 196 | 0x3f752c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100001b7, 8) | exact |
| 197 | 0x3f752c | (unique, 0x100000be, 8) = ptrsub((const, 0x0, 8), (const, 0x833630, 8)) | (unique, 0x100000be, 8) | (const, 0x0, 8), (const, 0x833630, 8) | inferred |
| 198 | 0x3f752c | (unique, 0x100001b3, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100001b3, 4) | (unique, 0x23d00, 4) | inferred |
| 199 | 0x3f752c | (unique, 0x100001b7, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100001b7, 8) | (unique, 0xe300, 8) | inferred |
| 200 | 0x3f753c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 201 | 0x3f7540 | (unique, 0x1000013a, 1) = int_equal((unique, 0x47c00, 4), (register, 0x4018, 4)) | (unique, 0x1000013a, 1) | (unique, 0x47c00, 4), (register, 0x4018, 4) | inferred |
| 202 | 0x3f7544 | if ((unique, 0x1000013a, 1)) goto (ram, 0x3f758c, 1) |  | (ram, 0x3f758c, 1), (unique, 0x1000013a, 1) | inferred |
| 203 | 0x3f7544 | (unique, 0x1000013b, 4) = phi((register, 0x4050, 4), (unique, 0x49a00, 4)) | (unique, 0x1000013b, 4) | (register, 0x4050, 4), (unique, 0x49a00, 4) | inferred |
| 204 | 0x3f7548 | (unique, 0x10000147, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000147, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x3f7548 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 206 | 0x3f7548 | (unique, 0x48f00, 4) = subpiece((unique, 0x10000147, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000147, 8), (const, 0x0, 4) | inferred |
| 207 | 0x3f754c | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4008, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 208 | 0x3f7550 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 209 | 0x3f7550 | if ((unique, 0x2400, 1)) goto (ram, 0x3f75f0, 1) |  | (ram, 0x3f75f0, 1), (unique, 0x2400, 1) | inferred |
| 210 | 0x3f7558 | (unique, 0x2400, 1) = int_sless((unique, 0x7b600, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (unique, 0x7b600, 4), (register, 0x4010, 4) | inferred |
| 211 | 0x3f7558 | if ((unique, 0x2400, 1)) goto (ram, 0x3f75f0, 1) |  | (ram, 0x3f75f0, 1), (unique, 0x2400, 1) | inferred |
| 212 | 0x3f755c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 213 | 0x3f7560 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 214 | 0x3f7564 | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (unique, 0x1000013b, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (unique, 0x1000013b, 4) | inferred |
| 215 | 0x3f756c | (unique, 0x23d00, 4) = (register, 0x4018, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (const, 0x1500, 4) | exact |
| 216 | 0x3f7574 | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 217 | 0x3f7574 | (unique, 0x100001db, 8) = (register, 0x4048, 8) + (unique, 0xb700, 8) | (unique, 0x100001db, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 218 | 0x3f7574 | (unique, 0x22800, 8) = cast((unique, 0x100001db, 8)) | (unique, 0x22800, 8) | (unique, 0x100001db, 8) | inferred |
| 219 | 0x3f7578 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 220 | 0x3f7578 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f7678, 1) |  | (ram, 0x3f7678, 1), (unique, 0x1d00, 1) | inferred |
| 221 | 0x3f7584 | (unique, 0xb700, 8) = int_sext((unique, 0x100001e3, 4)) | (unique, 0xb700, 8) | (unique, 0x100001e3, 4) | inferred |
| 222 | 0x3f7584 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 223 | 0x3f7584 | (unique, 0x100000ce, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x100000ce, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 224 | 0x3f7584 | (unique, 0xe300, 8) = ptradd((unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ce, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 225 | 0x3f7584 | (unique, 0x100001e3, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100001e3, 4) | (unique, 0x23d00, 4) | inferred |
| 226 | 0x3f7588 | branch((ram, 0x3f767c, 1)) |  | (ram, 0x3f767c, 1) | inferred |
| 227 | 0x3f758c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x10000139, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x10000139, 1) | inferred |
| 228 | 0x3f7590 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 229 | 0x3f7590 | (unique, 0x10000202, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000202, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 230 | 0x3f7590 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 231 | 0x3f7590 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 232 | 0x3f7590 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 233 | 0x3f7590 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 234 | 0x3f7590 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x14d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x14d, 4) | inferred |
| 235 | 0x3f7590 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 236 | 0x3f7590 | (unique, 0x72200, 1) = cast((unique, 0x10000202, 1)) | (unique, 0x72200, 1) | (unique, 0x10000202, 1) | inferred |
| 237 | 0x3f7594 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 238 | 0x3f7594 | if ((unique, 0x31300, 1)) goto (ram, 0x3f758c, 1) |  | (ram, 0x3f758c, 1), (unique, 0x31300, 1) | inferred |
| 239 | 0x3f7598 | (unique, 0x1000014f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000014f, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 240 | 0x3f7598 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 241 | 0x3f7598 | (unique, 0x46200, 4) = subpiece((unique, 0x1000014f, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x1000014f, 8), (const, 0x0, 4) | inferred |
| 242 | 0x3f759c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 243 | 0x3f759c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 244 | 0x3f75a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 245 | 0x3f75a0 | (unique, 0x10000203, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000203, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 246 | 0x3f75a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 247 | 0x3f75a0 | *((unique, 0x10000204, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x10000204, 8), (unique, 0x7a800, 4) | exact |
| 248 | 0x3f75a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 249 | 0x3f75a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 250 | 0x3f75a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x163, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x163, 4) | inferred |
| 251 | 0x3f75a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 252 | 0x3f75a0 | (unique, 0x72200, 1) = cast((unique, 0x10000203, 1)) | (unique, 0x72200, 1) | (unique, 0x10000203, 1) | inferred |
| 253 | 0x3f75a0 | (unique, 0x10000204, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000204, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x3f75a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 255 | 0x3f75a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7598, 1) |  | (ram, 0x3f7598, 1), (unique, 0x31300, 1) | inferred |
| 256 | 0x3f75a8 | if ((register, 0x108, 1)) goto (ram, 0x3f75bc, 1) |  | (ram, 0x3f75bc, 1), (register, 0x108, 1) | inferred |
| 257 | 0x3f75ac | (unique, 0x10000214, 8) = (unique, 0x1000020c, 8) + (const, 0x3c, 8) | (unique, 0x10000214, 8) | (unique, 0x1000020c, 8), (const, 0x3c, 8) | exact |
| 258 | 0x3f75ac | (unique, 0x1000020c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8) | inferred |
| 259 | 0x3f75ac | (unique, 0x23700, 8) = cast((unique, 0x10000214, 8)) | (unique, 0x23700, 8) | (unique, 0x10000214, 8) | inferred |
| 260 | 0x3f75b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 261 | 0x3f75b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 262 | 0x3f75b4 | (unique, 0x1000021c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000021c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 263 | 0x3f75b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 264 | 0x3f75b4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 265 | 0x3f75b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 266 | 0x3f75b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 267 | 0x3f75b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17a, 4) | inferred |
| 268 | 0x3f75b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 269 | 0x3f75b4 | (unique, 0x72200, 1) = cast((unique, 0x1000021c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021c, 1) | inferred |
| 270 | 0x3f75b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 271 | 0x3f75b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f75b0, 1) |  | (ram, 0x3f75b0, 1), (unique, 0x31300, 1) | inferred |
| 272 | 0x3f75bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 273 | 0x3f75c8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 274 | 0x3f75c8 | if ((unique, 0x31500, 1)) goto (ram, 0x3f75d4, 1) |  | (ram, 0x3f75d4, 1), (unique, 0x31500, 1) | inferred |
| 275 | 0x3f75d0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 276 | 0x3f75d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x189, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x189, 4) | inferred |
| 277 | 0x3f75d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 278 | 0x3f75d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 279 | 0x3f75dc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 280 | 0x3f75dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 281 | 0x3f75e0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 282 | 0x3f75e0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7654, 1) |  | (ram, 0x3f7654, 1), (unique, 0x31300, 1) | inferred |
| 283 | 0x3f75e4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 284 | 0x3f75e4 | (unique, 0x1000021d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000021d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 285 | 0x3f75e4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 286 | 0x3f75e4 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 287 | 0x3f75e4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 288 | 0x3f75e4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 289 | 0x3f75e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x19a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x19a, 4) | inferred |
| 290 | 0x3f75e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 291 | 0x3f75e4 | (unique, 0x72200, 1) = cast((unique, 0x1000021d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021d, 1) | inferred |
| 292 | 0x3f75e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 293 | 0x3f75e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f75dc, 1) |  | (ram, 0x3f75dc, 1), (unique, 0x31300, 1) | inferred |
| 294 | 0x3f75f0 | (ram, 0x9b45fd, 1) = phi((unique, 0x10000139, 1), (unique, 0x10000139, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x10000139, 1), (unique, 0x10000139, 1), (ram, 0x9b45fd, 1) | inferred |
| 295 | 0x3f75f4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 296 | 0x3f75f4 | (unique, 0x100001bf, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001bf, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 297 | 0x3f75f4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 298 | 0x3f75f4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 299 | 0x3f75f4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 300 | 0x3f75f4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 301 | 0x3f75f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x264, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x264, 4) | inferred |
| 302 | 0x3f75f4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 303 | 0x3f75f4 | (unique, 0x72200, 1) = cast((unique, 0x100001bf, 1)) | (unique, 0x72200, 1) | (unique, 0x100001bf, 1) | inferred |
| 304 | 0x3f75f8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 305 | 0x3f75f8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f75f0, 1) |  | (ram, 0x3f75f0, 1), (unique, 0x31300, 1) | inferred |
| 306 | 0x3f75fc | (unique, 0x10000157, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000157, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 307 | 0x3f75fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 308 | 0x3f75fc | (unique, 0x46200, 4) = subpiece((unique, 0x10000157, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x10000157, 8), (const, 0x0, 4) | inferred |
| 309 | 0x3f7600 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 310 | 0x3f7600 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 311 | 0x3f7604 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 312 | 0x3f7604 | (unique, 0x100001c0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001c0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 313 | 0x3f7604 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 314 | 0x3f7604 | *((unique, 0x100001c1, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x7a800, 4) | exact |
| 315 | 0x3f7604 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 316 | 0x3f7604 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 317 | 0x3f7604 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x27a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x27a, 4) | inferred |
| 318 | 0x3f7604 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 319 | 0x3f7604 | (unique, 0x72200, 1) = cast((unique, 0x100001c0, 1)) | (unique, 0x72200, 1) | (unique, 0x100001c0, 1) | inferred |
| 320 | 0x3f7604 | (unique, 0x100001c1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c1, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x3f7608 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 322 | 0x3f7608 | if ((unique, 0x31300, 1)) goto (ram, 0x3f75fc, 1) |  | (ram, 0x3f75fc, 1), (unique, 0x31300, 1) | inferred |
| 323 | 0x3f760c | if ((register, 0x108, 1)) goto (ram, 0x3f7620, 1) |  | (ram, 0x3f7620, 1), (register, 0x108, 1) | inferred |
| 324 | 0x3f7610 | (unique, 0x100001d1, 8) = (unique, 0x100001c9, 8) + (const, 0x3c, 8) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x3c, 8) | exact |
| 325 | 0x3f7610 | (unique, 0x100001c9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8) | inferred |
| 326 | 0x3f7610 | (unique, 0x23700, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d1, 8) | inferred |
| 327 | 0x3f7614 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 328 | 0x3f7618 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 329 | 0x3f7618 | (unique, 0x100001d9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001d9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 330 | 0x3f7618 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 331 | 0x3f7618 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 332 | 0x3f7618 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 333 | 0x3f7618 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 334 | 0x3f7618 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x291, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x291, 4) | inferred |
| 335 | 0x3f7618 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 336 | 0x3f7618 | (unique, 0x72200, 1) = cast((unique, 0x100001d9, 1)) | (unique, 0x72200, 1) | (unique, 0x100001d9, 1) | inferred |
| 337 | 0x3f761c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 338 | 0x3f761c | if ((unique, 0x31300, 1)) goto (ram, 0x3f7614, 1) |  | (ram, 0x3f7614, 1), (unique, 0x31300, 1) | inferred |
| 339 | 0x3f7620 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 340 | 0x3f762c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 341 | 0x3f762c | if ((unique, 0x31500, 1)) goto (ram, 0x3f7638, 1) |  | (ram, 0x3f7638, 1), (unique, 0x31500, 1) | inferred |
| 342 | 0x3f7634 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 343 | 0x3f7634 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a0, 4) | inferred |
| 344 | 0x3f7638 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 345 | 0x3f7638 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 346 | 0x3f7640 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 347 | 0x3f7640 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 348 | 0x3f7644 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 349 | 0x3f7644 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7654, 1) |  | (ram, 0x3f7654, 1), (unique, 0x31300, 1) | inferred |
| 350 | 0x3f7648 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 351 | 0x3f7648 | (unique, 0x100001da, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001da, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 352 | 0x3f7648 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 353 | 0x3f7648 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 354 | 0x3f7648 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 355 | 0x3f7648 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 356 | 0x3f7648 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2b1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2b1, 4) | inferred |
| 357 | 0x3f7648 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 358 | 0x3f7648 | (unique, 0x72200, 1) = cast((unique, 0x100001da, 1)) | (unique, 0x72200, 1) | (unique, 0x100001da, 1) | inferred |
| 359 | 0x3f764c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 360 | 0x3f764c | if ((unique, 0x31300, 1)) goto (ram, 0x3f7640, 1) |  | (ram, 0x3f7640, 1), (unique, 0x31300, 1) | inferred |
| 361 | 0x3f7654 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 362 | 0x3f7654 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 363 | 0x3f7658 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 364 | 0x3f7674 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 365 | 0x3f7674 | return  |  | (const, 0x0, 8) | inferred |
| 366 | 0x3f7674 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c6, 4) | inferred |
| 367 | 0x3f7674 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 368 | 0x3f7678 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 369 | 0x3f767c | (register, 0x4020, 4) = phi((unique, 0x49a00, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (unique, 0x49a00, 4), (register, 0x4020, 4) | inferred |
| 370 | 0x3f7688 | (ram, 0x3ef810, 8)((unique, 0x22800, 8), (unique, 0x48000, 4), (register, 0x4028, 8), (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4010, 4)) |  | (ram, 0x3ef810, 8), (unique, 0x22800, 8), (unique, 0x48000, 4), (re... | inferred |
| 371 | 0x3f7688 | (ram, 0x9b45fd, 1) = indirect((unique, 0x10000139, 1), (const, 0x21c, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x10000139, 1), (const, 0x21c, 4) | inferred |
| 372 | 0x3f768c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 373 | 0x3f7690 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 374 | 0x3f7690 | (unique, 0x100001e7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001e7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 375 | 0x3f7690 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 376 | 0x3f7690 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 377 | 0x3f7690 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 378 | 0x3f7690 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 379 | 0x3f7690 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x226, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x226, 4) | inferred |
| 380 | 0x3f7690 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 381 | 0x3f7690 | (unique, 0x72200, 1) = cast((unique, 0x100001e7, 1)) | (unique, 0x72200, 1) | (unique, 0x100001e7, 1) | inferred |
| 382 | 0x3f7694 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 383 | 0x3f7694 | if ((unique, 0x31300, 1)) goto (ram, 0x3f768c, 1) |  | (ram, 0x3f768c, 1), (unique, 0x31300, 1) | inferred |
| 384 | 0x3f7698 | (unique, 0x1000015f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000015f, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 385 | 0x3f7698 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 386 | 0x3f7698 | (unique, 0x46200, 4) = subpiece((unique, 0x1000015f, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x1000015f, 8), (const, 0x0, 4) | inferred |
| 387 | 0x3f769c | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 388 | 0x3f769c | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 389 | 0x3f76a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 390 | 0x3f76a0 | (unique, 0x100001e8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001e8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 391 | 0x3f76a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 392 | 0x3f76a0 | *((unique, 0x100001e9, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (unique, 0x7a800, 4) | exact |
| 393 | 0x3f76a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 394 | 0x3f76a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 395 | 0x3f76a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x23c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x23c, 4) | inferred |
| 396 | 0x3f76a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 397 | 0x3f76a0 | (unique, 0x72200, 1) = cast((unique, 0x100001e8, 1)) | (unique, 0x72200, 1) | (unique, 0x100001e8, 1) | inferred |
| 398 | 0x3f76a0 | (unique, 0x100001e9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e9, 8) | (unique, 0x23700, 8) | inferred |
| 399 | 0x3f76a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 400 | 0x3f76a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7698, 1) |  | (ram, 0x3f7698, 1), (unique, 0x31300, 1) | inferred |
| 401 | 0x3f76a8 | if ((register, 0x108, 1)) goto (ram, 0x3f7658, 1) |  | (ram, 0x3f7658, 1), (register, 0x108, 1) | inferred |
| 402 | 0x3f76ac | (unique, 0x100001f9, 8) = (unique, 0x100001f1, 8) + (const, 0x3c, 8) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x3c, 8) | exact |
| 403 | 0x3f76ac | (unique, 0x100001f1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8) | inferred |
| 404 | 0x3f76ac | (unique, 0x23700, 8) = cast((unique, 0x100001f9, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f9, 8) | inferred |
| 405 | 0x3f76b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 406 | 0x3f76b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 407 | 0x3f76b4 | (unique, 0x10000201, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000201, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 408 | 0x3f76b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 409 | 0x3f76b4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 410 | 0x3f76b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 411 | 0x3f76b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 412 | 0x3f76b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x253, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x253, 4) | inferred |
| 413 | 0x3f76b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 414 | 0x3f76b4 | (unique, 0x72200, 1) = cast((unique, 0x10000201, 1)) | (unique, 0x72200, 1) | (unique, 0x10000201, 1) | inferred |
| 415 | 0x3f76b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 416 | 0x3f76b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f76b0, 1) |  | (ram, 0x3f76b0, 1), (unique, 0x31300, 1) | inferred |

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

**Basic Blocks:** 111 | **Edges:** 173

```mermaid
flowchart TD
    BB0["Block 0\n0x3f733c\n0x3f7378"]
    BB1["Block 1\n0x3f7458\n0x3f7470"]
    BB2["Block 2\n0x3f737c\n0x3f7390"]
    BB3["Block 3\n0x3f7474\n0x3f7480"]
    BB4["Block 4\n0x3f7484\n0x3f7488"]
    BB5["Block 5\n0x3f748c\n0x3f7490"]
    BB6["Block 6\n0x3f7494\n0x3f7498"]
    BB7["Block 7\n0x3f749c\n0x3f749c"]
    BB8["Block 8\n0x3f749c\n0x3f749c"]
    BB9["Block 9\n0x3f749c\n0x3f74a0"]
    BB10["Block 10\n0x3f7394\n0x3f7398"]
    BB11["Block 11\n0x3f74a8\n0x3f74b4"]
    BB12["Block 12\n0x3f74b8\n0x3f74bc"]
    BB13["Block 13\n0x3f74c0\n0x3f74c4"]
    BB14["Block 14\n0x3f74c8\n0x3f74cc"]
    BB15["Block 15\n0x3f74d0\n0x3f74d0"]
    BB16["Block 16\n0x3f74d0\n0x3f74d0"]
    BB17["Block 17\n0x3f74d0\n0x3f74d4"]
    BB18["Block 18\n0x3f739c\n0x3f73a8"]
    BB19["Block 19\n0x3f74dc\n0x3f74e8"]
    BB20["Block 20\n0x3f74ec\n0x3f74f0"]
    BB21["Block 21\n0x3f74f4\n0x3f74f8"]
    BB22["Block 22\n0x3f74fc\n0x3f7500"]
    BB23["Block 23\n0x3f7504\n0x3f7504"]
    BB24["Block 24\n0x3f7504\n0x3f7504"]
    BB25["Block 25\n0x3f7504\n0x3f7508"]
    BB26["Block 26\n0x3f73ac\n0x3f73ac"]
    BB27["Block 27\n0x3f73b0\n0x3f73b8"]
    BB28["Block 28\n0x3f73b8\n0x3f73b8"]
    BB29["Block 29\n0x3f73b8\n0x3f73bc"]
    BB30["Block 30\n0x3f73c0\n0x3f73c0"]
    BB31["Block 31\n0x3f73c4\n0x3f73c8"]
    BB32["Block 32\n0x3f73cc\n0x3f73d0"]
    BB33["Block 33\n0x3f73d0\n0x3f73d0"]
    BB34["Block 34\n0x3f73d0\n0x3f73d4"]
    BB35["Block 35\n0x3f73dc\n0x3f73dc"]
    BB36["Block 36\n0x3f73e4\n0x3f73e4"]
    BB37["Block 37\n0x3f73e8\n0x3f73ec"]
    BB38["Block 38\n0x3f73ec\n0x3f73ec"]
    BB39["Block 39\n0x3f73ec\n0x3f73f0"]
    BB40["Block 40\n0x3f73fc\n0x3f7400"]
    BB41["Block 41\n0x3f7404\n0x3f7408"]
    BB42["Block 42\n0x3f7408\n0x3f7408"]
    BB43["Block 43\n0x3f7408\n0x3f740c"]
    BB44["Block 44\n0x3f7414\n0x3f7414"]
    BB45["Block 45\n0x3f741c\n0x3f741c"]
    BB46["Block 46\n0x3f7420\n0x3f7424"]
    BB47["Block 47\n0x3f7424\n0x3f7424"]
    BB48["Block 48\n0x3f7424\n0x3f7428"]
    BB49["Block 49\n0x3f7434\n0x3f7444"]
    BB50["Block 50\n0x3f7510\n0x3f7510"]
    BB51["Block 51\n0x3f7448\n0x3f7454"]
    BB52["Block 52\n0x3f7514\n0x3f7520"]
    BB53["Block 53\n0x3f753c\n0x3f7544"]
    BB54["Block 54\n0x3f7524\n0x3f7534"]
    BB55["Block 55\n0x3f7544\n0x3f7544"]
    BB56["Block 56\n0x3f7548\n0x3f7550"]
    BB57["Block 57\n0x3f7554\n0x3f7558"]
    BB58["Block 58\n0x3f75f0\n0x3f75f4"]
    BB59["Block 59\n0x3f75f4\n0x3f75f4"]
    BB60["Block 60\n0x3f75f4\n0x3f75f8"]
    BB61["Block 61\n0x3f75fc\n0x3f7604"]
    BB62["Block 62\n0x3f7604\n0x3f7604"]
    BB63["Block 63\n0x3f7604\n0x3f7608"]
    BB64["Block 64\n0x3f760c\n0x3f760c"]
    BB65["Block 65\n0x3f7610\n0x3f7610"]
    BB66["Block 66\n0x3f7614\n0x3f7618"]
    BB67["Block 67\n0x3f7618\n0x3f7618"]
    BB68["Block 68\n0x3f7618\n0x3f761c"]
    BB69["Block 69\n0x3f7620\n0x3f762c"]
    BB70["Block 70\n0x3f7630\n0x3f7634"]
    BB71["Block 71\n0x3f7638\n0x3f763c"]
    BB72["Block 72\n0x3f7640\n0x3f7644"]
    BB73["Block 73\n0x3f7648\n0x3f7648"]
    BB74["Block 74\n0x3f7648\n0x3f7648"]
    BB75["Block 75\n0x3f7648\n0x3f764c"]
    BB76["Block 76\n0x3f755c\n0x3f7578"]
    BB77["Block 77\n0x3f7678\n0x3f7678"]
    BB78["Block 78\n0x3f757c\n0x3f7588"]
    BB79["Block 79\n0x3f767c\n0x3f7688"]
    BB80["Block 80\n0x3f768c\n0x3f7690"]
    BB81["Block 81\n0x3f7690\n0x3f7690"]
    BB82["Block 82\n0x3f7690\n0x3f7694"]
    BB83["Block 83\n0x3f7698\n0x3f76a0"]
    BB84["Block 84\n0x3f76a0\n0x3f76a0"]
    BB85["Block 85\n0x3f76a0\n0x3f76a4"]
    BB86["Block 86\n0x3f76a8\n0x3f76a8"]
    BB87["Block 87\n0x3f76ac\n0x3f76ac"]
    BB88["Block 88\n0x3f76b0\n0x3f76b4"]
    BB89["Block 89\n0x3f76b4\n0x3f76b4"]
    BB90["Block 90\n0x3f76b4\n0x3f76b8"]
    BB91["Block 91\n0x3f758c\n0x3f7590"]
    BB92["Block 92\n0x3f7590\n0x3f7590"]
    BB93["Block 93\n0x3f7590\n0x3f7594"]
    BB94["Block 94\n0x3f7598\n0x3f75a0"]
    BB95["Block 95\n0x3f75a0\n0x3f75a0"]
    BB96["Block 96\n0x3f75a0\n0x3f75a4"]
    BB97["Block 97\n0x3f75a8\n0x3f75a8"]
    BB98["Block 98\n0x3f75ac\n0x3f75ac"]
    BB99["Block 99\n0x3f75b0\n0x3f75b4"]
    BB100["Block 100\n0x3f75b4\n0x3f75b4"]
    BB101["Block 101\n0x3f75b4\n0x3f75b8"]
    BB102["Block 102\n0x3f75bc\n0x3f75c8"]
    BB103["Block 103\n0x3f75cc\n0x3f75d0"]
    BB104["Block 104\n0x3f75d4\n0x3f75d8"]
    BB105["Block 105\n0x3f75dc\n0x3f75e0"]
    BB106["Block 106\n0x3f7654\n0x3f7654"]
    BB107["Block 107\n0x3f75e4\n0x3f75e4"]
    BB108["Block 108\n0x3f75e4\n0x3f75e4"]
    BB109["Block 109\n0x3f75e4\n0x3f75e8"]
    BB110["Block 110\n0x3f7658\n0x3f7674"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB106
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB110
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB106
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB110
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB106
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB110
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
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB52
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB91
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB76
    BB57 -->|"branch true"| BB58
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
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB66
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB106
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB110
    BB75 -->|"branch true"| BB72
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB80
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB83
    BB86 -->|"branch false"| BB110
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB90
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB110
    BB90 -->|"branch true"| BB88
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB91
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB94
    BB97 -->|"branch false"| BB102
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB99
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB109
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB110
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB110
    BB109 -->|"branch true"| BB105
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f733c | 0x3f7378 | 0 | 2 |
| 1 | 0x3f7458 | 0x3f7470 | 1 | 0 |
| 2 | 0x3f737c | 0x3f7390 | 1 | 2 |
| 3 | 0x3f7474 | 0x3f7480 | 1 | 2 |
| 4 | 0x3f7484 | 0x3f7488 | 1 | 1 |
| 5 | 0x3f748c | 0x3f7490 | 2 | 1 |
| 6 | 0x3f7494 | 0x3f7498 | 2 | 2 |
| 7 | 0x3f749c | 0x3f749c | 1 | 2 |
| 8 | 0x3f749c | 0x3f749c | 1 | 1 |
| 9 | 0x3f749c | 0x3f74a0 | 2 | 2 |
| 10 | 0x3f7394 | 0x3f7398 | 1 | 2 |
| 11 | 0x3f74a8 | 0x3f74b4 | 1 | 2 |
| 12 | 0x3f74b8 | 0x3f74bc | 1 | 1 |
| 13 | 0x3f74c0 | 0x3f74c4 | 2 | 1 |
| 14 | 0x3f74c8 | 0x3f74cc | 2 | 2 |
| 15 | 0x3f74d0 | 0x3f74d0 | 1 | 2 |
| 16 | 0x3f74d0 | 0x3f74d0 | 1 | 1 |
| 17 | 0x3f74d0 | 0x3f74d4 | 2 | 2 |
| 18 | 0x3f739c | 0x3f73a8 | 1 | 2 |
| 19 | 0x3f74dc | 0x3f74e8 | 1 | 2 |
| 20 | 0x3f74ec | 0x3f74f0 | 1 | 1 |
| 21 | 0x3f74f4 | 0x3f74f8 | 2 | 1 |
| 22 | 0x3f74fc | 0x3f7500 | 2 | 2 |
| 23 | 0x3f7504 | 0x3f7504 | 1 | 2 |
| 24 | 0x3f7504 | 0x3f7504 | 1 | 1 |
| 25 | 0x3f7504 | 0x3f7508 | 2 | 2 |
| 26 | 0x3f73ac | 0x3f73ac | 1 | 1 |
| 27 | 0x3f73b0 | 0x3f73b8 | 2 | 2 |
| 28 | 0x3f73b8 | 0x3f73b8 | 1 | 1 |
| 29 | 0x3f73b8 | 0x3f73bc | 2 | 2 |
| 30 | 0x3f73c0 | 0x3f73c0 | 1 | 2 |
| 31 | 0x3f73c4 | 0x3f73c8 | 1 | 1 |
| 32 | 0x3f73cc | 0x3f73d0 | 2 | 2 |
| 33 | 0x3f73d0 | 0x3f73d0 | 1 | 1 |
| 34 | 0x3f73d0 | 0x3f73d4 | 2 | 2 |
| 35 | 0x3f73dc | 0x3f73dc | 2 | 2 |
| 36 | 0x3f73e4 | 0x3f73e4 | 1 | 1 |
| 37 | 0x3f73e8 | 0x3f73ec | 2 | 2 |
| 38 | 0x3f73ec | 0x3f73ec | 1 | 1 |
| 39 | 0x3f73ec | 0x3f73f0 | 2 | 2 |
| 40 | 0x3f73fc | 0x3f7400 | 2 | 1 |
| 41 | 0x3f7404 | 0x3f7408 | 2 | 2 |
| 42 | 0x3f7408 | 0x3f7408 | 1 | 1 |
| 43 | 0x3f7408 | 0x3f740c | 2 | 2 |
| 44 | 0x3f7414 | 0x3f7414 | 2 | 2 |
| 45 | 0x3f741c | 0x3f741c | 1 | 1 |
| 46 | 0x3f7420 | 0x3f7424 | 2 | 2 |
| 47 | 0x3f7424 | 0x3f7424 | 1 | 1 |
| 48 | 0x3f7424 | 0x3f7428 | 2 | 2 |
| 49 | 0x3f7434 | 0x3f7444 | 1 | 2 |
| 50 | 0x3f7510 | 0x3f7510 | 1 | 1 |
| 51 | 0x3f7448 | 0x3f7454 | 1 | 1 |
| 52 | 0x3f7514 | 0x3f7520 | 2 | 2 |
| 53 | 0x3f753c | 0x3f7544 | 1 | 1 |
| 54 | 0x3f7524 | 0x3f7534 | 1 | 1 |
| 55 | 0x3f7544 | 0x3f7544 | 2 | 2 |
| 56 | 0x3f7548 | 0x3f7550 | 1 | 2 |
| 57 | 0x3f7554 | 0x3f7558 | 1 | 2 |
| 58 | 0x3f75f0 | 0x3f75f4 | 3 | 2 |
| 59 | 0x3f75f4 | 0x3f75f4 | 1 | 1 |
| 60 | 0x3f75f4 | 0x3f75f8 | 2 | 2 |
| 61 | 0x3f75fc | 0x3f7604 | 2 | 2 |
| 62 | 0x3f7604 | 0x3f7604 | 1 | 1 |
| 63 | 0x3f7604 | 0x3f7608 | 2 | 2 |
| 64 | 0x3f760c | 0x3f760c | 1 | 2 |
| 65 | 0x3f7610 | 0x3f7610 | 1 | 1 |
| 66 | 0x3f7614 | 0x3f7618 | 2 | 2 |
| 67 | 0x3f7618 | 0x3f7618 | 1 | 1 |
| 68 | 0x3f7618 | 0x3f761c | 2 | 2 |
| 69 | 0x3f7620 | 0x3f762c | 2 | 2 |
| 70 | 0x3f7630 | 0x3f7634 | 1 | 1 |
| 71 | 0x3f7638 | 0x3f763c | 2 | 1 |
| 72 | 0x3f7640 | 0x3f7644 | 2 | 2 |
| 73 | 0x3f7648 | 0x3f7648 | 1 | 2 |
| 74 | 0x3f7648 | 0x3f7648 | 1 | 1 |
| 75 | 0x3f7648 | 0x3f764c | 2 | 2 |
| 76 | 0x3f755c | 0x3f7578 | 1 | 2 |
| 77 | 0x3f7678 | 0x3f7678 | 1 | 1 |
| 78 | 0x3f757c | 0x3f7588 | 1 | 1 |
| 79 | 0x3f767c | 0x3f7688 | 2 | 1 |
| 80 | 0x3f768c | 0x3f7690 | 2 | 2 |
| 81 | 0x3f7690 | 0x3f7690 | 1 | 1 |
| 82 | 0x3f7690 | 0x3f7694 | 2 | 2 |
| 83 | 0x3f7698 | 0x3f76a0 | 2 | 2 |
| 84 | 0x3f76a0 | 0x3f76a0 | 1 | 1 |
| 85 | 0x3f76a0 | 0x3f76a4 | 2 | 2 |
| 86 | 0x3f76a8 | 0x3f76a8 | 1 | 2 |
| 87 | 0x3f76ac | 0x3f76ac | 1 | 1 |
| 88 | 0x3f76b0 | 0x3f76b4 | 2 | 2 |
| 89 | 0x3f76b4 | 0x3f76b4 | 1 | 1 |
| 90 | 0x3f76b4 | 0x3f76b8 | 2 | 2 |
| 91 | 0x3f758c | 0x3f7590 | 2 | 2 |
| 92 | 0x3f7590 | 0x3f7590 | 1 | 1 |
| 93 | 0x3f7590 | 0x3f7594 | 2 | 2 |
| 94 | 0x3f7598 | 0x3f75a0 | 2 | 2 |
| 95 | 0x3f75a0 | 0x3f75a0 | 1 | 1 |
| 96 | 0x3f75a0 | 0x3f75a4 | 2 | 2 |
| 97 | 0x3f75a8 | 0x3f75a8 | 1 | 2 |
| 98 | 0x3f75ac | 0x3f75ac | 1 | 1 |
| 99 | 0x3f75b0 | 0x3f75b4 | 2 | 2 |
| 100 | 0x3f75b4 | 0x3f75b4 | 1 | 1 |
| 101 | 0x3f75b4 | 0x3f75b8 | 2 | 2 |
| 102 | 0x3f75bc | 0x3f75c8 | 2 | 2 |
| 103 | 0x3f75cc | 0x3f75d0 | 1 | 1 |
| 104 | 0x3f75d4 | 0x3f75d8 | 2 | 1 |
| 105 | 0x3f75dc | 0x3f75e0 | 2 | 2 |
| 106 | 0x3f7654 | 0x3f7654 | 5 | 1 |
| 107 | 0x3f75e4 | 0x3f75e4 | 1 | 2 |
| 108 | 0x3f75e4 | 0x3f75e4 | 1 | 1 |
| 109 | 0x3f75e4 | 0x3f75e8 | 2 | 2 |
| 110 | 0x3f7658 | 0x3f7674 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 83 | **Edges:** 129

```mermaid
flowchart TD
    BB0["Block 0\n0x3f733c\n0x3f737b"]
    BB1["Block 1\n0x3f737c\n0x3f7393"]
    BB2["Block 2\n0x3f7394\n0x3f739b"]
    BB3["Block 3\n0x3f739c\n0x3f73ab"]
    BB4["Block 4\n0x3f73ac\n0x3f73af"]
    BB5["Block 5\n0x3f73b0\n0x3f73bf"]
    BB6["Block 6\n0x3f73c0\n0x3f73c3"]
    BB7["Block 7\n0x3f73c4\n0x3f73cb"]
    BB8["Block 8\n0x3f73cc\n0x3f73d7"]
    BB9["Block 9\n0x3f73d8\n0x3f73df"]
    BB10["Block 10\n0x3f73e0\n0x3f73e3"]
    BB11["Block 11\n0x3f73e4\n0x3f73e7"]
    BB12["Block 12\n0x3f73e8\n0x3f73f3"]
    BB13["Block 13\n0x3f73f4\n0x3f73fb"]
    BB14["Block 14\n0x3f73fc\n0x3f7403"]
    BB15["Block 15\n0x3f7404\n0x3f740f"]
    BB16["Block 16\n0x3f7410\n0x3f7417"]
    BB17["Block 17\n0x3f7418\n0x3f741b"]
    BB18["Block 18\n0x3f741c\n0x3f741f"]
    BB19["Block 19\n0x3f7420\n0x3f742b"]
    BB20["Block 20\n0x3f742c\n0x3f7433"]
    BB21["Block 21\n0x3f7434\n0x3f7447"]
    BB22["Block 22\n0x3f7448\n0x3f7457"]
    BB23["Block 23\n0x3f7458\n0x3f7473"]
    BB24["Block 24\n0x3f7474\n0x3f7483"]
    BB25["Block 25\n0x3f7484\n0x3f748b"]
    BB26["Block 26\n0x3f748c\n0x3f7493"]
    BB27["Block 27\n0x3f7494\n0x3f749b"]
    BB28["Block 28\n0x3f749c\n0x3f74a3"]
    BB29["Block 29\n0x3f74a4\n0x3f74a7"]
    BB30["Block 30\n0x3f74a8\n0x3f74b7"]
    BB31["Block 31\n0x3f74b8\n0x3f74bf"]
    BB32["Block 32\n0x3f74c0\n0x3f74c7"]
    BB33["Block 33\n0x3f74c8\n0x3f74cf"]
    BB34["Block 34\n0x3f74d0\n0x3f74d7"]
    BB35["Block 35\n0x3f74d8\n0x3f74db"]
    BB36["Block 36\n0x3f74dc\n0x3f74eb"]
    BB37["Block 37\n0x3f74ec\n0x3f74f3"]
    BB38["Block 38\n0x3f74f4\n0x3f74fb"]
    BB39["Block 39\n0x3f74fc\n0x3f7503"]
    BB40["Block 40\n0x3f7504\n0x3f750b"]
    BB41["Block 41\n0x3f750c\n0x3f750f"]
    BB42["Block 42\n0x3f7510\n0x3f7513"]
    BB43["Block 43\n0x3f7514\n0x3f7523"]
    BB44["Block 44\n0x3f7524\n0x3f7537"]
    BB45["Block 45\n0x3f7538\n0x3f753b"]
    BB46["Block 46\n0x3f753c\n0x3f7547"]
    BB47["Block 47\n0x3f7548\n0x3f7553"]
    BB48["Block 48\n0x3f7554\n0x3f755b"]
    BB49["Block 49\n0x3f755c\n0x3f757b"]
    BB50["Block 50\n0x3f757c\n0x3f758b"]
    BB51["Block 51\n0x3f758c\n0x3f7597"]
    BB52["Block 52\n0x3f7598\n0x3f75a7"]
    BB53["Block 53\n0x3f75a8\n0x3f75ab"]
    BB54["Block 54\n0x3f75ac\n0x3f75af"]
    BB55["Block 55\n0x3f75b0\n0x3f75bb"]
    BB56["Block 56\n0x3f75bc\n0x3f75cb"]
    BB57["Block 57\n0x3f75cc\n0x3f75d3"]
    BB58["Block 58\n0x3f75d4\n0x3f75db"]
    BB59["Block 59\n0x3f75dc\n0x3f75e3"]
    BB60["Block 60\n0x3f75e4\n0x3f75eb"]
    BB61["Block 61\n0x3f75ec\n0x3f75ef"]
    BB62["Block 62\n0x3f75f0\n0x3f75fb"]
    BB63["Block 63\n0x3f75fc\n0x3f760b"]
    BB64["Block 64\n0x3f760c\n0x3f760f"]
    BB65["Block 65\n0x3f7610\n0x3f7613"]
    BB66["Block 66\n0x3f7614\n0x3f761f"]
    BB67["Block 67\n0x3f7620\n0x3f762f"]
    BB68["Block 68\n0x3f7630\n0x3f7637"]
    BB69["Block 69\n0x3f7638\n0x3f763f"]
    BB70["Block 70\n0x3f7640\n0x3f7647"]
    BB71["Block 71\n0x3f7648\n0x3f764f"]
    BB72["Block 72\n0x3f7650\n0x3f7653"]
    BB73["Block 73\n0x3f7654\n0x3f7657"]
    BB74["Block 74\n0x3f7658\n0x3f7677"]
    BB75["Block 75\n0x3f7678\n0x3f767b"]
    BB76["Block 76\n0x3f767c\n0x3f768b"]
    BB77["Block 77\n0x3f768c\n0x3f7697"]
    BB78["Block 78\n0x3f7698\n0x3f76a7"]
    BB79["Block 79\n0x3f76a8\n0x3f76ab"]
    BB80["Block 80\n0x3f76ac\n0x3f76af"]
    BB81["Block 81\n0x3f76b0\n0x3f76bb"]
    BB82["Block 82\n0x3f76bc\n0x3f76bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB23
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB24
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB30
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB36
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
    BB21 -->|"CONDITIONAL JUMP"| BB42
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB43
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB73
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB74
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB73
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB74
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB73
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB39
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB74
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB51
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB62
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB62
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB75
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB76
    BB51 -->|"CONDITIONAL JUMP"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB73
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB59
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB74
    BB62 -->|"CONDITIONAL JUMP"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB70
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB74
    BB73 -->|"FALL THROUGH"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB74
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB74
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f733c | 0x3f737b | 16 |
| 1 | 0x3f737c | 0x3f7393 | 6 |
| 2 | 0x3f7394 | 0x3f739b | 2 |
| 3 | 0x3f739c | 0x3f73ab | 4 |
| 4 | 0x3f73ac | 0x3f73af | 1 |
| 5 | 0x3f73b0 | 0x3f73bf | 4 |
| 6 | 0x3f73c0 | 0x3f73c3 | 1 |
| 7 | 0x3f73c4 | 0x3f73cb | 2 |
| 8 | 0x3f73cc | 0x3f73d7 | 3 |
| 9 | 0x3f73d8 | 0x3f73df | 2 |
| 10 | 0x3f73e0 | 0x3f73e3 | 1 |
| 11 | 0x3f73e4 | 0x3f73e7 | 1 |
| 12 | 0x3f73e8 | 0x3f73f3 | 3 |
| 13 | 0x3f73f4 | 0x3f73fb | 2 |
| 14 | 0x3f73fc | 0x3f7403 | 2 |
| 15 | 0x3f7404 | 0x3f740f | 3 |
| 16 | 0x3f7410 | 0x3f7417 | 2 |
| 17 | 0x3f7418 | 0x3f741b | 1 |
| 18 | 0x3f741c | 0x3f741f | 1 |
| 19 | 0x3f7420 | 0x3f742b | 3 |
| 20 | 0x3f742c | 0x3f7433 | 2 |
| 21 | 0x3f7434 | 0x3f7447 | 5 |
| 22 | 0x3f7448 | 0x3f7457 | 4 |
| 23 | 0x3f7458 | 0x3f7473 | 7 |
| 24 | 0x3f7474 | 0x3f7483 | 4 |
| 25 | 0x3f7484 | 0x3f748b | 2 |
| 26 | 0x3f748c | 0x3f7493 | 2 |
| 27 | 0x3f7494 | 0x3f749b | 2 |
| 28 | 0x3f749c | 0x3f74a3 | 2 |
| 29 | 0x3f74a4 | 0x3f74a7 | 1 |
| 30 | 0x3f74a8 | 0x3f74b7 | 4 |
| 31 | 0x3f74b8 | 0x3f74bf | 2 |
| 32 | 0x3f74c0 | 0x3f74c7 | 2 |
| 33 | 0x3f74c8 | 0x3f74cf | 2 |
| 34 | 0x3f74d0 | 0x3f74d7 | 2 |
| 35 | 0x3f74d8 | 0x3f74db | 1 |
| 36 | 0x3f74dc | 0x3f74eb | 4 |
| 37 | 0x3f74ec | 0x3f74f3 | 2 |
| 38 | 0x3f74f4 | 0x3f74fb | 2 |
| 39 | 0x3f74fc | 0x3f7503 | 2 |
| 40 | 0x3f7504 | 0x3f750b | 2 |
| 41 | 0x3f750c | 0x3f750f | 1 |
| 42 | 0x3f7510 | 0x3f7513 | 1 |
| 43 | 0x3f7514 | 0x3f7523 | 4 |
| 44 | 0x3f7524 | 0x3f7537 | 5 |
| 45 | 0x3f7538 | 0x3f753b | 1 |
| 46 | 0x3f753c | 0x3f7547 | 3 |
| 47 | 0x3f7548 | 0x3f7553 | 3 |
| 48 | 0x3f7554 | 0x3f755b | 2 |
| 49 | 0x3f755c | 0x3f757b | 8 |
| 50 | 0x3f757c | 0x3f758b | 4 |
| 51 | 0x3f758c | 0x3f7597 | 3 |
| 52 | 0x3f7598 | 0x3f75a7 | 4 |
| 53 | 0x3f75a8 | 0x3f75ab | 1 |
| 54 | 0x3f75ac | 0x3f75af | 1 |
| 55 | 0x3f75b0 | 0x3f75bb | 3 |
| 56 | 0x3f75bc | 0x3f75cb | 4 |
| 57 | 0x3f75cc | 0x3f75d3 | 2 |
| 58 | 0x3f75d4 | 0x3f75db | 2 |
| 59 | 0x3f75dc | 0x3f75e3 | 2 |
| 60 | 0x3f75e4 | 0x3f75eb | 2 |
| 61 | 0x3f75ec | 0x3f75ef | 1 |
| 62 | 0x3f75f0 | 0x3f75fb | 3 |
| 63 | 0x3f75fc | 0x3f760b | 4 |
| 64 | 0x3f760c | 0x3f760f | 1 |
| 65 | 0x3f7610 | 0x3f7613 | 1 |
| 66 | 0x3f7614 | 0x3f761f | 3 |
| 67 | 0x3f7620 | 0x3f762f | 4 |
| 68 | 0x3f7630 | 0x3f7637 | 2 |
| 69 | 0x3f7638 | 0x3f763f | 2 |
| 70 | 0x3f7640 | 0x3f7647 | 2 |
| 71 | 0x3f7648 | 0x3f764f | 2 |
| 72 | 0x3f7650 | 0x3f7653 | 1 |
| 73 | 0x3f7654 | 0x3f7657 | 1 |
| 74 | 0x3f7658 | 0x3f7677 | 8 |
| 75 | 0x3f7678 | 0x3f767b | 1 |
| 76 | 0x3f767c | 0x3f768b | 4 |
| 77 | 0x3f768c | 0x3f7697 | 3 |
| 78 | 0x3f7698 | 0x3f76a7 | 4 |
| 79 | 0x3f76a8 | 0x3f76ab | 1 |
| 80 | 0x3f76ac | 0x3f76af | 1 |
| 81 | 0x3f76b0 | 0x3f76bb | 3 |
| 82 | 0x3f76bc | 0x3f76bf | 1 |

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
| 49 | 51 |
| 49 | 52 |
| 52 | 53 |
| 52 | 54 |
| 52 | 55 |
| 55 | 56 |
| 56 | 57 |
| 63 | 64 |
| 64 | 65 |
| 69 | 70 |
| 69 | 71 |
| 57 | 76 |
| 76 | 77 |
| 76 | 78 |
| 76 | 79 |
| 85 | 86 |
| 86 | 87 |
| 96 | 97 |
| 97 | 98 |
| 102 | 103 |
| 102 | 104 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef ALuint uint |
| parameter | offset | typedef ALsizei int |
| parameter | samples | typedef ALsizei int |
| parameter | channels | typedef ALenum int |
| parameter | type | typedef ALenum int |
| parameter | data | ALvoid * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x1000016b, 8) |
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
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |

## Call Graph

```mermaid
flowchart LR
    alBufferSubSamplesSOFT["alBufferSubSamplesSOFT"]
    GetContextRef_callee["GetContextRef"]
    alBufferSubSamplesSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alBufferSubSamplesSOFT -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alBufferSubSamplesSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alBufferSubSamplesSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alBufferSubSamplesSOFT -->|"call"| ALCcontext_DecRef_callee
    ConvertData_callee["ConvertData"]
    alBufferSubSamplesSOFT -->|"call"| ConvertData_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubSamplesSOFT -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f7370` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f7388` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f73b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f73b8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f73d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f73d0` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f73e4` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f73ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f73ec` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7408` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7408` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f741c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7424` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7424` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7488` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f749c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f749c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f74bc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f74d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f74d0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f74f0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7504` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7504` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7590` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7590` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f75a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f75a0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f75b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f75b4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f75d0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f75e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f75e4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f75f4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f75f4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7604` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7604` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7618` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7618` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7634` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7648` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7648` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f7654` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f7674` | No | No |  |
| `ConvertData` | `—` | `0x3ef810` | `0x3f7688` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7690` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7690` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f76a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f76a0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f76b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f76b4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9234d8` | — | — | DATA | No | Yes |
| `0x86c278` | — | — | INDIRECTION | No | Yes |
| `0x89d5e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alBufferSubSamplesSOFT | — | WRITE | Yes | Yes |
