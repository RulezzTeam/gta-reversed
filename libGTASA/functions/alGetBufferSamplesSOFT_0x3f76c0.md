# Function: `alGetBufferSamplesSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f76c0` |
| **Signature** | `void alGetBufferSamplesSOFT(ALuint buffer, ALsizei offset, ALsizei samples, ALenum channels, ALenum type, ALvoid * data)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 276 |
| **Body Range** | `0x3f76c0` .. `0x3f7b0f` |

## Function Metadata

**Comment:**

alBuffer.c:546
DWARF DIE: 20ed70
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f76c0
 * Signature: void alGetBufferSamplesSOFT(ALuint buffer, ALsizei offset, ALsizei samples, ALenum channels, ALenum type, ALvoid * data)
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
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: int | int
 * TYPE: ALvoid * | ALvoid
 * TYPE: long * | long
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:546
   DWARF DIE: 20ed70
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alGetBufferSamplesSOFT
               (ALuint buffer,ALsizei offset,ALsizei samples,ALenum channels,ALenum type,
               ALvoid *data)

{
  int *piVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  ALenum *pAVar5;
  uint uVar6;
  char cVar7;
  bool bVar8;
  ALCcontext *context;
  long *plVar9;
  ALsizei numchans;
  int iVar10;
  int iVar11;
  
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
  plVar9 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
  if (plVar9 == (long *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar5 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar5 != 0) goto LAB_003f7a7c;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar8) {
        *pAVar5 = 0xa001;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  else if ((samples | offset) < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar5 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar5 != 0) goto LAB_003f7a7c;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
      if (bVar8) {
        *pAVar5 = 0xa003;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  else {
                    /* Begin: inline ALboolean IsValidType(ALenum type) */
    if (type - 0x1400U < 10) {
      piVar1 = (int *)((long)plVar9 + 0x34);
                    /* Begin: inline void ReadLock(RWLock * lock) */
      plVar2 = plVar9 + 8;
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar10 = (int)*plVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *(int *)plVar2 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      while (iVar10 == 1) {
        sched_yield();
        do {
          iVar10 = (int)*plVar2;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *(int *)plVar2 = 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      piVar3 = (int *)((long)plVar9 + 0x3c);
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar10 = *piVar3;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      while (iVar10 == 1) {
        sched_yield();
        do {
          iVar10 = *piVar3;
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
        iVar10 = *piVar1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar8) {
          *piVar1 = iVar10 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar10 == 0) {
        piVar4 = (int *)((long)plVar9 + 0x44);
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar10 = *piVar4;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar4,0x10);
          if (bVar8) {
            *piVar4 = 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        while (iVar10 == 1) {
          sched_yield();
          do {
            iVar10 = *piVar4;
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
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *(int *)plVar2 = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
                    /* Begin: inline ALuint FrameSizeFromFmt(FmtChannels chans, FmtType type)
                       Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
      uVar6 = *(int *)((long)plVar9 + 0x14) - 0x1500;
      if (uVar6 < 7) {
        iVar10 = (&DAT_00833730)[(int)uVar6];
      }
      else {
        iVar10 = 0;
      }
                    /* Begin: inline ALuint BytesFromFmt(FmtType type) */
      uVar6 = *(UserFmtType *)(plVar9 + 3) - UserFmtByte;
      if (uVar6 < 7) {
        iVar11 = *(int *)(&DAT_00833630 + (long)(int)uVar6 * 4);
      }
      else {
        iVar11 = 0;
      }
      if (*(int *)((long)plVar9 + 0x14) == channels) {
        if (((int)plVar9[2] < offset) || ((int)plVar9[2] - offset < samples)) {
          do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
            iVar10 = *piVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar8) {
              *piVar1 = iVar10 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar10 + -1 == 0) {
            do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar9 + 0x44),0x10);
              if (bVar8) {
                *(undefined4 *)((long)plVar9 + 0x44) = 0;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar5 = &context->LastError;
          do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
            if (*pAVar5 != 0) goto LAB_003f7a7c;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
            if (bVar8) {
              *pAVar5 = 0xa003;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
        }
        else if ((samples % 0x41 == 0) || (type != 0x140c)) {
                    /* Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
          if (channels - 0x1500U < 7) {
            numchans = (&DAT_00833730)[(int)(channels - 0x1500U)];
          }
          else {
            numchans = 0;
          }
          ConvertData(data,type,(ALvoid *)(*plVar9 + (long)(iVar10 * offset * iVar11)),
                      *(UserFmtType *)(plVar9 + 3),numchans,samples);
          do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
            iVar10 = *piVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar8) {
              *piVar1 = iVar10 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar10 + -1 == 0) {
            do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar9 + 0x44),0x10);
              if (bVar8) {
                *(undefined4 *)((long)plVar9 + 0x44) = 0;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
        }
        else {
          do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
            iVar10 = *piVar1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar8) {
              *piVar1 = iVar10 + -1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar10 + -1 == 0) {
            do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar9 + 0x44),0x10);
              if (bVar8) {
                *(undefined4 *)((long)plVar9 + 0x44) = 0;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar5 = &context->LastError;
          do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
            if (*pAVar5 != 0) goto LAB_003f7a7c;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
            if (bVar8) {
              *pAVar5 = 0xa003;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
        }
      }
      else {
        do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
          iVar10 = *piVar1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar8) {
            *piVar1 = iVar10 + -1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar10 + -1 == 0) {
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar9 + 0x44),0x10);
            if (bVar8) {
              *(undefined4 *)((long)plVar9 + 0x44) = 0;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
        }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar5 = &context->LastError;
        do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          if (*pAVar5 != 0) goto LAB_003f7a7c;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
          if (bVar8) {
            *pAVar5 = 0xa002;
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
        if (*pAVar5 != 0) goto LAB_003f7a7c;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
        if (bVar8) {
          *pAVar5 = 0xa002;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
    }
  }
LAB_003f7a80:
  ALCcontext_DecRef(context);
  return;
LAB_003f7a7c:
  ClearExclusiveLocal();
  goto LAB_003f7a80;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f76f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3f76f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3f7700` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3f7700` | **CBRANCH** | `` | `(ram, 0x3f783c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3f7704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3f7704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3f770c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3f7710` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3f7710` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3f7718` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3f7718` | **CBRANCH** | `` | `(ram, 0x3f785c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3f771c` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4010, 4), (register, 0x4008, 4)` | Bitwise OR |
| 12 | `0x3f7720` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x3f7720` | **CBRANCH** | `` | `(ram, 0x3f7890, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3f7728` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (const, 0x1400, 4)` | Integer subtraction |
| 15 | `0x3f772c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0xa, 4)` | Unsigned integer less-than (<) |
| 16 | `0x3f7730` | **CBRANCH** | `` | `(ram, 0x3f78c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3f7734` | **INT_ADD** | `(unique, 0x100001d1, 8)` | `(unique, 0x100001c9, 8), (const, 0x34, 8)` | Integer addition |
| 18 | `0x3f7734` | **CAST** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 19 | `0x3f7734` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001d1, 8)` | Type cast without changing bit representation |
| 20 | `0x3f7738` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3f7744` | **LOAD** | `(unique, 0x100001ae, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 22 | `0x3f7744` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3f7744` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x100001ae, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x3f7748` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 25 | `0x3f7748` | **CALLOTHER** | `(unique, 0x100001d9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x3f7748` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3f7748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x1, 4)` | Store value to memory address |
| 28 | `0x3f7748` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x3f7748` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x3f7748` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3f7748` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3f7748` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001d9, 1)` | Type cast without changing bit representation |
| 33 | `0x3f7748` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x3f774c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x3f774c` | **CBRANCH** | `` | `(ram, 0x3f7744, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 36 | `0x3f7750` | **INT_EQUAL** | `(unique, 0x100001a3, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x3f7754` | **CBRANCH** | `` | `(ram, 0x3f7774, 1), (unique, 0x100001a3, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3f7754` | **MULTIEQUAL** | `(unique, 0x100001a4, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3f7754` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x3f775c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 41 | `0x3f775c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100001a4, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3f7760` | **LOAD** | `(unique, 0x100001b6, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 43 | `0x3f7760` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x3f7760` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x100001b6, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 45 | `0x3f7764` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 46 | `0x3f7764` | **CALLOTHER** | `(unique, 0x100001e2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 47 | `0x3f7764` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3f7764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x1, 4)` | Store value to memory address |
| 49 | `0x3f7764` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x3f7764` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3f7764` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3f7764` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3f7764` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001e2, 1)` | Type cast without changing bit representation |
| 54 | `0x3f7764` | **CAST** | `(unique, 0x100001e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 55 | `0x3f7768` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 56 | `0x3f7768` | **CBRANCH** | `` | `(ram, 0x3f7760, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3f7774` | **INT_ADD** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x3c, 8)` | Integer addition |
| 58 | `0x3f7774` | **CAST** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x3f7774` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001f3, 8)` | Type cast without changing bit representation |
| 60 | `0x3f777c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 61 | `0x3f777c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100001a4, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3f7780` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 63 | `0x3f7780` | **CALLOTHER** | `(unique, 0x100001fb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 64 | `0x3f7780` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3f7780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 66 | `0x3f7780` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 67 | `0x3f7780` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3f7780` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3f7780` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3f7780` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001fb, 1)` | Type cast without changing bit representation |
| 71 | `0x3f7784` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x3f7784` | **CBRANCH** | `` | `(ram, 0x3f777c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3f7788` | **INT_EQUAL** | `(unique, 0x100001a5, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 74 | `0x3f778c` | **CBRANCH** | `` | `(ram, 0x3f77ac, 1), (unique, 0x100001a5, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3f778c` | **MULTIEQUAL** | `(unique, 0x100001a6, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3f778c` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3f7794` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 78 | `0x3f7794` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100001a6, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3f7798` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 80 | `0x3f7798` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3f779c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x3f779c` | **CALLOTHER** | `(unique, 0x100001fc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3f779c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3f779c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 85 | `0x3f779c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x3f779c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3f779c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3f779c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3f779c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001fc, 1)` | Type cast without changing bit representation |
| 90 | `0x3f77a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3f77a0` | **CBRANCH** | `` | `(ram, 0x3f7798, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3f77b0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 93 | `0x3f77b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x100001a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3f77b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 95 | `0x3f77b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x3f77b8` | **CALLOTHER** | `(unique, 0x100001fd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 97 | `0x3f77b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3f77b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 99 | `0x3f77b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 100 | `0x3f77b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3f77b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3f77b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3f77b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001fd, 1)` | Type cast without changing bit representation |
| 104 | `0x3f77bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 105 | `0x3f77bc` | **CBRANCH** | `` | `(ram, 0x3f77b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 106 | `0x3f77c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x3f77c0` | **CBRANCH** | `` | `(ram, 0x3f77fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 108 | `0x3f77c4` | **INT_ADD** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x44, 8)` | Integer addition |
| 109 | `0x3f77c4` | **CAST** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 110 | `0x3f77c4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000206, 8)` | Type cast without changing bit representation |
| 111 | `0x3f77cc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 112 | `0x3f77cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x3f77d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 114 | `0x3f77d0` | **CALLOTHER** | `(unique, 0x1000020e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 115 | `0x3f77d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3f77d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 117 | `0x3f77d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 118 | `0x3f77d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3f77d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3f77d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x3f77d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000020e, 1)` | Type cast without changing bit representation |
| 122 | `0x3f77d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 123 | `0x3f77d4` | **CBRANCH** | `` | `(ram, 0x3f77cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 124 | `0x3f77d8` | **INT_EQUAL** | `(unique, 0x100001a7, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 125 | `0x3f77dc` | **CBRANCH** | `` | `(ram, 0x3f77fc, 1), (unique, 0x100001a7, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3f77dc` | **MULTIEQUAL** | `(unique, 0x100001a8, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3f77dc` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3f77e4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 129 | `0x3f77e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100001a8, 1), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3f77e8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 131 | `0x3f77e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3f77ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 133 | `0x3f77ec` | **CALLOTHER** | `(unique, 0x1000020f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 134 | `0x3f77ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3f77ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 136 | `0x3f77ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 137 | `0x3f77ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3f77ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3f77ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x3f77ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000020f, 1)` | Type cast without changing bit representation |
| 141 | `0x3f77f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x3f77f0` | **CBRANCH** | `` | `(ram, 0x3f77e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3f77fc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x100001a8, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3f7800` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 145 | `0x3f7800` | **CALLOTHER** | `(unique, 0x10000210, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 146 | `0x3f7800` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 147 | `0x3f7800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 148 | `0x3f7800` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 149 | `0x3f7800` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3f7800` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3f7800` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3f7800` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000210, 1)` | Type cast without changing bit representation |
| 153 | `0x3f7804` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x3f7804` | **CBRANCH** | `` | `(ram, 0x3f77fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3f780c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x3f7810` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 157 | `0x3f7810` | **CALLOTHER** | `(unique, 0x10000211, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 158 | `0x3f7810` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 159 | `0x3f7810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x3f7810` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 161 | `0x3f7810` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x3f7810` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3f7810` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x3f7810` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000211, 1)` | Type cast without changing bit representation |
| 165 | `0x3f7810` | **CAST** | `(unique, 0x10000212, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 166 | `0x3f7814` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 167 | `0x3f7814` | **CBRANCH** | `` | `(ram, 0x3f780c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3f7818` | **INT_ADD** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x14, 8)` | Integer addition |
| 169 | `0x3f7818` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 170 | `0x3f7818` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 171 | `0x3f7818` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x3f7818` | **CAST** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 173 | `0x3f7818` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 174 | `0x3f7818` | **CAST** | `(unique, 0x1000022a, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 175 | `0x3f7820` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 176 | `0x3f7828` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 177 | `0x3f7828` | **CBRANCH** | `` | `(ram, 0x3f78f8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 178 | `0x3f7834` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000232, 4)` | Sign-extend integer to a larger bit-width |
| 179 | `0x3f7834` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 180 | `0x3f7834` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x3f7834` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x3f7834` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 183 | `0x3f7838` | **BRANCH** | `` | `(ram, 0x3f78fc, 1)` | Unconditional jump to target address |
| 184 | `0x3f7858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 185 | `0x3f7858` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 186 | `0x3f7868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 187 | `0x3f7868` | **CBRANCH** | `` | `(ram, 0x3f7874, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3f7870` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 189 | `0x3f7870` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3f7874` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3f7874` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x3f787c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 193 | `0x3f787c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3f7880` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 195 | `0x3f7880` | **CBRANCH** | `` | `(ram, 0x3f7a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 196 | `0x3f7884` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 197 | `0x3f7884` | **CALLOTHER** | `(unique, 0x100001c6, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 198 | `0x3f7884` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 199 | `0x3f7884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 200 | `0x3f7884` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 201 | `0x3f7884` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x3f7884` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3f7884` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3f7884` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001c6, 1)` | Type cast without changing bit representation |
| 205 | `0x3f7888` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 206 | `0x3f7888` | **CBRANCH** | `` | `(ram, 0x3f787c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 207 | `0x3f789c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 208 | `0x3f789c` | **CBRANCH** | `` | `(ram, 0x3f78a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3f78a4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 210 | `0x3f78a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3f78a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3f78a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3f78b0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 214 | `0x3f78b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x3f78b4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 216 | `0x3f78b4` | **CBRANCH** | `` | `(ram, 0x3f7a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 217 | `0x3f78b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 218 | `0x3f78b8` | **CALLOTHER** | `(unique, 0x100001c7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x3f78b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3f78b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 221 | `0x3f78b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 222 | `0x3f78b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x3f78b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3f78b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x3f78b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001c7, 1)` | Type cast without changing bit representation |
| 226 | `0x3f78bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 227 | `0x3f78bc` | **CBRANCH** | `` | `(ram, 0x3f78b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 228 | `0x3f78d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 229 | `0x3f78d0` | **CBRANCH** | `` | `(ram, 0x3f78dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 230 | `0x3f78d8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 231 | `0x3f78d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3f78dc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3f78dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3f78e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 235 | `0x3f78e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3f78e8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 237 | `0x3f78e8` | **CBRANCH** | `` | `(ram, 0x3f7a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 238 | `0x3f78ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 239 | `0x3f78ec` | **CALLOTHER** | `(unique, 0x100001c8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 240 | `0x3f78ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 241 | `0x3f78ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 242 | `0x3f78ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 243 | `0x3f78ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3f78ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3f78ec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3f78ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001c8, 1)` | Type cast without changing bit representation |
| 247 | `0x3f78f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 248 | `0x3f78f0` | **CBRANCH** | `` | `(ram, 0x3f78e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 249 | `0x3f78f8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 250 | `0x3f78fc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3f7900` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 252 | `0x3f7908` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 253 | `0x3f7908` | **CBRANCH** | `` | `(ram, 0x3f7924, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3f7914` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000236, 4)` | Sign-extend integer to a larger bit-width |
| 255 | `0x3f7914` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 256 | `0x3f7914` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000123, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x3f7914` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 258 | `0x3f7914` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x833630, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x3f7914` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 260 | `0x3f7914` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 261 | `0x3f7924` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 262 | `0x3f7928` | **INT_EQUAL** | `(unique, 0x100001a9, 1)` | `(unique, 0x47c00, 4), (register, 0x4018, 4)` | Integer equality comparison (==) |
| 263 | `0x3f792c` | **CBRANCH** | `` | `(ram, 0x3f79cc, 1), (unique, 0x100001a9, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3f792c` | **MULTIEQUAL** | `(unique, 0x100001aa, 4)` | `(register, 0x4048, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3f7930` | **LOAD** | `(unique, 0x100001be, 8)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x3f7930` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x3f7930` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100001be, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x3f7934` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer subtraction |
| 269 | `0x3f7938` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Signed integer less-than (<) |
| 270 | `0x3f7938` | **CBRANCH** | `` | `(ram, 0x3f7a24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3f7940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7b600, 4), (register, 0x4010, 4)` | Signed integer less-than (<) |
| 272 | `0x3f7940` | **CBRANCH** | `` | `(ram, 0x3f7a24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 273 | `0x3f7960` | **INT_SREM** | `(unique, 0x79a00, 4)` | `(register, 0x4010, 4), (const, 0x41, 4)` | Signed integer remainder / modulo |
| 274 | `0x3f7964` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 275 | `0x3f7964` | **CBRANCH** | `` | `(ram, 0x3f7aa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3f796c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x140c, 4)` | Integer inequality comparison (!=) |
| 277 | `0x3f7970` | **CBRANCH** | `` | `(ram, 0x3f7aa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 278 | `0x3f7974` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 279 | `0x3f7974` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x3f7978` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 281 | `0x3f7978` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 282 | `0x3f797c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 283 | `0x3f797c` | **CALLOTHER** | `(unique, 0x10000273, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 284 | `0x3f797c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3f797c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 286 | `0x3f797c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 287 | `0x3f797c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3f797c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3f797c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x3f797c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000273, 1)` | Type cast without changing bit representation |
| 291 | `0x3f7980` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 292 | `0x3f7980` | **CBRANCH** | `` | `(ram, 0x3f7974, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 293 | `0x3f7984` | **CBRANCH** | `` | `(ram, 0x3f7998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x3f7988` | **INT_ADD** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000274, 8), (const, 0x44, 8)` | Integer addition |
| 295 | `0x3f7988` | **CAST** | `(unique, 0x10000274, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 296 | `0x3f7988` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000027c, 8)` | Type cast without changing bit representation |
| 297 | `0x3f798c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3f7990` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 299 | `0x3f7990` | **CALLOTHER** | `(unique, 0x10000284, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 300 | `0x3f7990` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 301 | `0x3f7990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 302 | `0x3f7990` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 303 | `0x3f7990` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3f7990` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3f7990` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x3f7990` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000284, 1)` | Type cast without changing bit representation |
| 307 | `0x3f7994` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x3f7994` | **CBRANCH** | `` | `(ram, 0x3f798c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 309 | `0x3f7998` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x3f79a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 311 | `0x3f79a4` | **CBRANCH** | `` | `(ram, 0x3f79b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 312 | `0x3f79ac` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 313 | `0x3f79ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3f79b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3f79b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3f79b8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 317 | `0x3f79b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x3f79bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 319 | `0x3f79bc` | **CBRANCH** | `` | `(ram, 0x3f7a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 320 | `0x3f79c0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 321 | `0x3f79c0` | **CALLOTHER** | `(unique, 0x10000285, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 322 | `0x3f79c0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 323 | `0x3f79c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 324 | `0x3f79c0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 325 | `0x3f79c0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3f79c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3f79c0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x3f79c0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000285, 1)` | Type cast without changing bit representation |
| 329 | `0x3f79c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 330 | `0x3f79c4` | **CBRANCH** | `` | `(ram, 0x3f79b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3f79cc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 332 | `0x3f79cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x3f79d0` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 334 | `0x3f79d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 335 | `0x3f79d4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 336 | `0x3f79d4` | **CALLOTHER** | `(unique, 0x10000286, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 337 | `0x3f79d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3f79d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 339 | `0x3f79d4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 340 | `0x3f79d4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3f79d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x3f79d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3f79d4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000286, 1)` | Type cast without changing bit representation |
| 344 | `0x3f79d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 345 | `0x3f79d8` | **CBRANCH** | `` | `(ram, 0x3f79cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 346 | `0x3f79dc` | **CBRANCH** | `` | `(ram, 0x3f79f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 347 | `0x3f79e0` | **INT_ADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x44, 8)` | Integer addition |
| 348 | `0x3f79e0` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 349 | `0x3f79e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000028f, 8)` | Type cast without changing bit representation |
| 350 | `0x3f79e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3f79e8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 352 | `0x3f79e8` | **CALLOTHER** | `(unique, 0x10000297, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 353 | `0x3f79e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 354 | `0x3f79e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 355 | `0x3f79e8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 356 | `0x3f79e8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3f79e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3f79e8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3f79e8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000297, 1)` | Type cast without changing bit representation |
| 360 | `0x3f79ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 361 | `0x3f79ec` | **CBRANCH** | `` | `(ram, 0x3f79e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 362 | `0x3f79f0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3f79fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 364 | `0x3f79fc` | **CBRANCH** | `` | `(ram, 0x3f7a08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 365 | `0x3f7a04` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 366 | `0x3f7a04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3f7a08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3f7a08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x3f7a10` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 370 | `0x3f7a10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3f7a14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x3f7a14` | **CBRANCH** | `` | `(ram, 0x3f7a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 373 | `0x3f7a18` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 374 | `0x3f7a18` | **CALLOTHER** | `(unique, 0x10000298, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 375 | `0x3f7a18` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 376 | `0x3f7a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 377 | `0x3f7a18` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 378 | `0x3f7a18` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3f7a18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x3f7a18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3f7a18` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000298, 1)` | Type cast without changing bit representation |
| 382 | `0x3f7a1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 383 | `0x3f7a1c` | **CBRANCH** | `` | `(ram, 0x3f7a10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 384 | `0x3f7a24` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 385 | `0x3f7a24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3f7a28` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 387 | `0x3f7a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 388 | `0x3f7a2c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 389 | `0x3f7a2c` | **CALLOTHER** | `(unique, 0x10000242, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 390 | `0x3f7a2c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 391 | `0x3f7a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 392 | `0x3f7a2c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 393 | `0x3f7a2c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x3f7a2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x329, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3f7a2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3f7a2c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000242, 1)` | Type cast without changing bit representation |
| 397 | `0x3f7a30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 398 | `0x3f7a30` | **CBRANCH** | `` | `(ram, 0x3f7a24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 399 | `0x3f7a34` | **CBRANCH** | `` | `(ram, 0x3f7a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 400 | `0x3f7a38` | **INT_ADD** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x44, 8)` | Integer addition |
| 401 | `0x3f7a38` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 402 | `0x3f7a38` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000024b, 8)` | Type cast without changing bit representation |
| 403 | `0x3f7a3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x3f7a40` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 405 | `0x3f7a40` | **CALLOTHER** | `(unique, 0x10000253, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 406 | `0x3f7a40` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 407 | `0x3f7a40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 408 | `0x3f7a40` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 409 | `0x3f7a40` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x3f7a40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3f7a40` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3f7a40` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000253, 1)` | Type cast without changing bit representation |
| 413 | `0x3f7a44` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 414 | `0x3f7a44` | **CBRANCH** | `` | `(ram, 0x3f7a3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 415 | `0x3f7a48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3f7a54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 417 | `0x3f7a54` | **CBRANCH** | `` | `(ram, 0x3f7a60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3f7a5c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 419 | `0x3f7a5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3f7a60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3f7a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3f7a68` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 423 | `0x3f7a68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3f7a6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 425 | `0x3f7a6c` | **CBRANCH** | `` | `(ram, 0x3f7a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 426 | `0x3f7a70` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 427 | `0x3f7a70` | **CALLOTHER** | `(unique, 0x10000254, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 428 | `0x3f7a70` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 429 | `0x3f7a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 430 | `0x3f7a70` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 431 | `0x3f7a70` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3f7a70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3f7a70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3f7a70` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000254, 1)` | Type cast without changing bit representation |
| 435 | `0x3f7a74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 436 | `0x3f7a74` | **CBRANCH** | `` | `(ram, 0x3f7a68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 437 | `0x3f7a7c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 438 | `0x3f7a7c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3f7a80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3f7aa0` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 441 | `0x3f7aa0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 442 | `0x3f7aa0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3f7aa0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 444 | `0x3f7aa4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 445 | `0x3f7aa8` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4008, 4)` | Integer multiplication |
| 446 | `0x3f7aac` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (unique, 0x100001aa, 4)` | Integer multiplication |
| 447 | `0x3f7ab4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (const, 0x1500, 4)` | Integer subtraction |
| 448 | `0x3f7abc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x55e00, 4)` | Sign-extend integer to a larger bit-width |
| 449 | `0x3f7abc` | **INT_ADD** | `(unique, 0x10000255, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 450 | `0x3f7abc` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000255, 8)` | Type cast without changing bit representation |
| 451 | `0x3f7ac0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 452 | `0x3f7ac0` | **CBRANCH** | `` | `(ram, 0x3f7ad4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x3f7acc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000025d, 4)` | Sign-extend integer to a larger bit-width |
| 454 | `0x3f7acc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 455 | `0x3f7acc` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x3f7acc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000133, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x3f7acc` | **CAST** | `(unique, 0x1000025d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 458 | `0x3f7ad0` | **BRANCH** | `` | `(ram, 0x3f7ad8, 1)` | Unconditional jump to target address |
| 459 | `0x3f7ad4` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 460 | `0x3f7ad8` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x49a00, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x3f7ae4` | **CALL** | `` | `(ram, 0x3ef810, 8), (register, 0x4028, 8), (register, 0x4020, 4), (un...` | Direct function call |
| 462 | `0x3f7ae4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3f7ae8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 464 | `0x3f7ae8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3f7aec` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 466 | `0x3f7aec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 467 | `0x3f7af0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 468 | `0x3f7af0` | **CALLOTHER** | `(unique, 0x10000261, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 469 | `0x3f7af0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 470 | `0x3f7af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 471 | `0x3f7af0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 472 | `0x3f7af0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3f7af0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3f7af0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x3f7af0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000261, 1)` | Type cast without changing bit representation |
| 476 | `0x3f7af4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 477 | `0x3f7af4` | **CBRANCH** | `` | `(ram, 0x3f7ae8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 478 | `0x3f7af8` | **CBRANCH** | `` | `(ram, 0x3f7a80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 479 | `0x3f7afc` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x44, 8)` | Integer addition |
| 480 | `0x3f7afc` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 481 | `0x3f7afc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 482 | `0x3f7b00` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x3f7b04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 484 | `0x3f7b04` | **CALLOTHER** | `(unique, 0x10000272, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 485 | `0x3f7b04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 486 | `0x3f7b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 487 | `0x3f7b04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 488 | `0x3f7b04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x3f7b04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3f7b04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x3f7b04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000272, 1)` | Type cast without changing bit representation |
| 492 | `0x3f7b08` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 493 | `0x3f7b08` | **CBRANCH** | `` | `(ram, 0x3f7b00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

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
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| INT_SREM | Signed integer remainder / modulo |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 4) | ? | — | 66 | 66 | 0 |
| offset | (register, 0x4008, 4) | ? | — | 70 | 688 | 618 |
| samples | (register, 0x4010, 4) | ? | — | 70 | 743 | 673 |
| channels | (register, 0x4018, 4) | ? | — | 696 | 876 | 180 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 129 | 2962 | 2833 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 2962 | 2965 | 3 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 2962 | 2966 | 4 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 185 | 2963 | 2778 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 169 | 2963 | 2794 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 195 | 2963 | 2768 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 219 | 237 | 18 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 263 | 2964 | 2701 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 247 | 2964 | 2717 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 273 | 2964 | 2691 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 792 | 797 | 5 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 744 | 749 | 5 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 608 | 613 | 5 |
| iVar10 | (unique, 0x46200, 4) | ? | — | 416 | 421 | 5 |
| iVar10 | (unique, 0x49a00, 4) | ? | — | 367 | 2364 | 1997 |
| iVar10 | (register, 0x4040, 4) | ? | — | 688 | 2364 | 1676 |
| iVar10 | (register, 0x4040, 4) | ? | — | 2364 | 2365 | 1 |
| type | (register, 0x4020, 4) | ? | — | 81 | 743 | 662 |
| data | (register, 0x4028, 8) | ? | — | 743 | 743 | 0 |
| numchans | (unique, 0x49a00, 4) | ? | — | 735 | 2406 | 1671 |
| numchans | (register, 0x4020, 4) | ? | — | 743 | 2406 | 1663 |
| numchans | (register, 0x4020, 4) | ? | — | 2406 | 2407 | 1 |
| plVar9 | (register, 0x4000, 8) | ? | — | 66 | 3012 | 2946 |
| context | (register, 0x4000, 8) | ? | — | 51 | 2952 | 2901 |
| iVar11 | (unique, 0x49a00, 4) | ? | — | 403 | 2961 | 2558 |
| iVar11 | (unique, 0x100001aa, 4) | ? | — | 690 | 2961 | 2271 |
| iVar11 | (register, 0x4048, 4) | ? | — | 2373 | 2961 | 588 |
| piVar4 | (unique, 0x23700, 8) | ? | — | 247 | 2983 | 2736 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 169 | 2978 | 2809 |
| plVar2 | (unique, 0x23700, 8) | ? | — | 113 | 2988 | 2875 |
| piVar1 | (unique, 0x23700, 8) | ? | — | 219 | 2972 | 2753 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 977 | 2968 | 1991 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 944 | 2969 | 2025 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 911 | 2970 | 2059 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 118 | 2973 | 2855 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 144 | 2975 | 2831 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 174 | 2979 | 2805 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 200 | 2980 | 2780 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 231 | 2981 | 2750 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 252 | 2984 | 2732 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 278 | 2985 | 2707 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 303 | 2986 | 2683 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 320 | 2987 | 2667 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 808 | 2995 | 2187 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 831 | 2998 | 2167 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 863 | 2999 | 2136 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 760 | 3002 | 2242 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 783 | 3005 | 2222 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 624 | 3006 | 2382 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 647 | 3009 | 2362 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 679 | 3010 | 2331 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 432 | 3011 | 2579 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 455 | 3014 | 2559 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 487 | 3015 | 2528 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 981 | 1339 | 358 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 974 | 1339 | 365 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 979 | 1339 | 360 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 948 | 1337 | 389 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 941 | 1337 | 396 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 946 | 1337 | 391 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 915 | 1335 | 420 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 908 | 1335 | 427 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 913 | 1335 | 422 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 122 | 1341 | 1219 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 115 | 1341 | 1226 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 120 | 1341 | 1221 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 148 | 1329 | 1181 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 141 | 1329 | 1188 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 146 | 1329 | 1183 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 178 | 1333 | 1155 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 171 | 1333 | 1162 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 176 | 1333 | 1157 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 204 | 1323 | 1119 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 197 | 1323 | 1126 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 202 | 1323 | 1121 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 235 | 1327 | 1092 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 228 | 1327 | 1099 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 233 | 1327 | 1094 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 256 | 1320 | 1064 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 249 | 1320 | 1071 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 254 | 1320 | 1066 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 282 | 1314 | 1032 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 275 | 1314 | 1039 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 280 | 1314 | 1034 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 307 | 1322 | 1015 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 300 | 1322 | 1022 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 305 | 1322 | 1017 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 324 | 1318 | 994 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 317 | 1318 | 1001 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 322 | 1318 | 996 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 812 | 1310 | 498 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 805 | 1310 | 505 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 810 | 1310 | 500 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 835 | 1302 | 467 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 828 | 1302 | 474 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 833 | 1302 | 469 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 867 | 1296 | 429 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 860 | 1296 | 436 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 865 | 1296 | 431 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 764 | 1300 | 536 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 757 | 1300 | 543 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 762 | 1300 | 538 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 787 | 1290 | 503 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 780 | 1290 | 510 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 785 | 1290 | 505 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 628 | 1308 | 680 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 621 | 1308 | 687 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 626 | 1308 | 682 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 651 | 1293 | 642 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 644 | 1293 | 649 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 649 | 1293 | 644 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 683 | 1287 | 604 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 676 | 1287 | 611 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 681 | 1287 | 606 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 436 | 1312 | 876 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 429 | 1312 | 883 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 434 | 1312 | 878 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 459 | 1305 | 846 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 452 | 1305 | 853 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 457 | 1305 | 848 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 491 | 1298 | 807 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 484 | 1298 | 814 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 489 | 1298 | 809 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 338 | 2992 | 2654 |
| uVar6 | (unique, 0x23d00, 4) | ? | — | 374 | 2993 | 2619 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 970 | 2946 | 1976 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 937 | 2947 | 2010 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 904 | 2948 | 2044 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 856 | 2952 | 2096 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 672 | 2950 | 2278 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 480 | 2951 | 2471 |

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
| iVar10 | (unique, 0x46200, 4) | 0x3f7754 | INT_EQUAL@0x3f7750 |
| iVar10 | (unique, 0x46200, 4) | 0x3f778c | INT_EQUAL@0x3f7788 |
| iVar10 | (unique, 0x46200, 4) | 0x3f77dc | INT_EQUAL@0x3f77d8 |
| iVar10 | (register, 0x4040, 4) | 0x3f78fc | INT_MULT@0x3f7aa8 |
| numchans | (register, 0x4020, 4) | 0x3f7ad8 | CALL@0x3f7ae4 |
| iVar11 | (unique, 0x100001aa, 4) | 0x3f792c | INT_MULT@0x3f7aac |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7884 | INT_NOTEQUAL@0x3f7888 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f78b8 | INT_NOTEQUAL@0x3f78bc |
| cVar7 | (unique, 0x71f00, 1) | 0x3f78ec | INT_NOTEQUAL@0x3f78f0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7748 | INT_NOTEQUAL@0x3f774c |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7764 | INT_NOTEQUAL@0x3f7768 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7780 | INT_NOTEQUAL@0x3f7784 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f779c | INT_NOTEQUAL@0x3f77a0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f77b8 | INT_NOTEQUAL@0x3f77bc |
| cVar7 | (unique, 0x71f00, 1) | 0x3f77d0 | INT_NOTEQUAL@0x3f77d4 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f77ec | INT_NOTEQUAL@0x3f77f0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7800 | INT_NOTEQUAL@0x3f7804 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7810 | INT_NOTEQUAL@0x3f7814 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7a2c | INT_NOTEQUAL@0x3f7a30 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7a40 | INT_NOTEQUAL@0x3f7a44 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7a70 | INT_NOTEQUAL@0x3f7a74 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7af0 | INT_NOTEQUAL@0x3f7af4 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7b04 | INT_NOTEQUAL@0x3f7b08 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f797c | INT_NOTEQUAL@0x3f7980 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7990 | INT_NOTEQUAL@0x3f7994 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f79c0 | INT_NOTEQUAL@0x3f79c4 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f79d4 | INT_NOTEQUAL@0x3f79d8 |
| cVar7 | (unique, 0x71f00, 1) | 0x3f79e8 | INT_NOTEQUAL@0x3f79ec |
| cVar7 | (unique, 0x71f00, 1) | 0x3f7a18 | INT_NOTEQUAL@0x3f7a1c |

### SSA Def-Use Graph

Nodes: 135 | Edges: 341

## Decompiler AST

Nodes: 1122 | Edges: 1121

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f76c0 | — |
| block_1 | BlockNode | B1 | 0x3f783c | — |
| block_2 | BlockNode | B2 | 0x3f7704 | — |
| block_3 | BlockNode | B3 | 0x3f785c | — |
| block_4 | BlockNode | B4 | 0x3f786c | — |
| block_5 | BlockNode | B5 | 0x3f7874 | — |
| block_6 | BlockNode | B6 | 0x3f787c | — |
| block_7 | BlockNode | B7 | 0x3f7884 | — |
| block_8 | BlockNode | B8 | 0x3f7884 | — |
| block_9 | BlockNode | B9 | 0x3f7884 | — |
| block_10 | BlockNode | B10 | 0x3f771c | — |
| block_11 | BlockNode | B11 | 0x3f7890 | — |
| block_12 | BlockNode | B12 | 0x3f78a0 | — |
| block_13 | BlockNode | B13 | 0x3f78a8 | — |
| block_14 | BlockNode | B14 | 0x3f78b0 | — |
| block_15 | BlockNode | B15 | 0x3f78b8 | — |
| block_16 | BlockNode | B16 | 0x3f78b8 | — |
| block_17 | BlockNode | B17 | 0x3f78b8 | — |
| block_18 | BlockNode | B18 | 0x3f7724 | — |
| block_19 | BlockNode | B19 | 0x3f78c4 | — |
| block_20 | BlockNode | B20 | 0x3f78d4 | — |
| block_21 | BlockNode | B21 | 0x3f78dc | — |
| block_22 | BlockNode | B22 | 0x3f78e4 | — |
| block_23 | BlockNode | B23 | 0x3f78ec | — |
| block_24 | BlockNode | B24 | 0x3f78ec | — |
| block_25 | BlockNode | B25 | 0x3f78ec | — |
| block_26 | BlockNode | B26 | 0x3f7734 | — |
| block_27 | BlockNode | B27 | 0x3f7744 | — |
| block_28 | BlockNode | B28 | 0x3f7748 | — |
| block_29 | BlockNode | B29 | 0x3f7748 | — |
| block_30 | BlockNode | B30 | 0x3f7754 | — |
| block_31 | BlockNode | B31 | 0x3f775c | — |
| block_32 | BlockNode | B32 | 0x3f7760 | — |
| block_33 | BlockNode | B33 | 0x3f7764 | — |
| block_34 | BlockNode | B34 | 0x3f7764 | — |
| block_35 | BlockNode | B35 | 0x3f7774 | — |
| block_36 | BlockNode | B36 | 0x3f777c | — |
| block_37 | BlockNode | B37 | 0x3f7780 | — |
| block_38 | BlockNode | B38 | 0x3f7780 | — |
| block_39 | BlockNode | B39 | 0x3f778c | — |
| block_40 | BlockNode | B40 | 0x3f7794 | — |
| block_41 | BlockNode | B41 | 0x3f7798 | — |
| block_42 | BlockNode | B42 | 0x3f779c | — |
| block_43 | BlockNode | B43 | 0x3f779c | — |
| block_44 | BlockNode | B44 | 0x3f77b0 | — |
| block_45 | BlockNode | B45 | 0x3f77b8 | — |
| block_46 | BlockNode | B46 | 0x3f77b8 | — |
| block_47 | BlockNode | B47 | 0x3f77c0 | — |
| block_48 | BlockNode | B48 | 0x3f77c4 | — |
| block_49 | BlockNode | B49 | 0x3f77cc | — |
| block_50 | BlockNode | B50 | 0x3f77d0 | — |
| block_51 | BlockNode | B51 | 0x3f77d0 | — |
| block_52 | BlockNode | B52 | 0x3f77dc | — |
| block_53 | BlockNode | B53 | 0x3f77e4 | — |
| block_54 | BlockNode | B54 | 0x3f77e8 | — |
| block_55 | BlockNode | B55 | 0x3f77ec | — |
| block_56 | BlockNode | B56 | 0x3f77ec | — |
| block_57 | BlockNode | B57 | 0x3f77fc | — |
| block_58 | BlockNode | B58 | 0x3f7800 | — |
| block_59 | BlockNode | B59 | 0x3f7800 | — |
| block_60 | BlockNode | B60 | 0x3f780c | — |
| block_61 | BlockNode | B61 | 0x3f7810 | — |
| block_62 | BlockNode | B62 | 0x3f7810 | — |
| block_63 | BlockNode | B63 | 0x3f7818 | — |
| block_64 | BlockNode | B64 | 0x3f78f8 | — |
| block_65 | BlockNode | B65 | 0x3f782c | — |
| block_66 | BlockNode | B66 | 0x3f78fc | — |
| block_67 | BlockNode | B67 | 0x3f7924 | — |
| block_68 | BlockNode | B68 | 0x3f790c | — |
| block_69 | BlockNode | B69 | 0x3f792c | — |
| block_70 | BlockNode | B70 | 0x3f7930 | — |
| block_71 | BlockNode | B71 | 0x3f793c | — |
| block_72 | BlockNode | B72 | 0x3f7a24 | — |
| block_73 | BlockNode | B73 | 0x3f7a2c | — |
| block_74 | BlockNode | B74 | 0x3f7a2c | — |
| block_75 | BlockNode | B75 | 0x3f7a34 | — |
| block_76 | BlockNode | B76 | 0x3f7a38 | — |
| block_77 | BlockNode | B77 | 0x3f7a3c | — |
| block_78 | BlockNode | B78 | 0x3f7a40 | — |
| block_79 | BlockNode | B79 | 0x3f7a40 | — |
| block_80 | BlockNode | B80 | 0x3f7a48 | — |
| block_81 | BlockNode | B81 | 0x3f7a58 | — |
| block_82 | BlockNode | B82 | 0x3f7a60 | — |
| block_83 | BlockNode | B83 | 0x3f7a68 | — |
| block_84 | BlockNode | B84 | 0x3f7a70 | — |
| block_85 | BlockNode | B85 | 0x3f7a70 | — |
| block_86 | BlockNode | B86 | 0x3f7a70 | — |
| block_87 | BlockNode | B87 | 0x3f7944 | — |
| block_88 | BlockNode | B88 | 0x3f7968 | — |
| block_89 | BlockNode | B89 | 0x3f7aa4 | — |
| block_90 | BlockNode | B90 | 0x3f7ad4 | — |
| block_91 | BlockNode | B91 | 0x3f7ac4 | — |
| block_92 | BlockNode | B92 | 0x3f7ad8 | — |
| block_93 | BlockNode | B93 | 0x3f7ae8 | — |
| block_94 | BlockNode | B94 | 0x3f7af0 | — |
| block_95 | BlockNode | B95 | 0x3f7af0 | — |
| block_96 | BlockNode | B96 | 0x3f7af8 | — |
| block_97 | BlockNode | B97 | 0x3f7afc | — |
| block_98 | BlockNode | B98 | 0x3f7b00 | — |
| block_99 | BlockNode | B99 | 0x3f7b04 | — |
| block_100 | BlockNode | B100 | 0x3f7b04 | — |
| block_101 | BlockNode | B101 | 0x3f7974 | — |
| block_102 | BlockNode | B102 | 0x3f797c | — |
| block_103 | BlockNode | B103 | 0x3f797c | — |
| block_104 | BlockNode | B104 | 0x3f7984 | — |
| block_105 | BlockNode | B105 | 0x3f7988 | — |
| block_106 | BlockNode | B106 | 0x3f798c | — |
| block_107 | BlockNode | B107 | 0x3f7990 | — |
| block_108 | BlockNode | B108 | 0x3f7990 | — |
| block_109 | BlockNode | B109 | 0x3f7998 | — |
| block_110 | BlockNode | B110 | 0x3f79a8 | — |
| block_111 | BlockNode | B111 | 0x3f79b0 | — |
| block_112 | BlockNode | B112 | 0x3f79b8 | — |
| block_113 | BlockNode | B113 | 0x3f79c0 | — |
| block_114 | BlockNode | B114 | 0x3f79c0 | — |
| block_115 | BlockNode | B115 | 0x3f79c0 | — |
| block_116 | BlockNode | B116 | 0x3f79cc | — |
| block_117 | BlockNode | B117 | 0x3f79d4 | — |
| block_118 | BlockNode | B118 | 0x3f79d4 | — |
| block_119 | BlockNode | B119 | 0x3f79dc | — |
| block_120 | BlockNode | B120 | 0x3f79e0 | — |
| block_121 | BlockNode | B121 | 0x3f79e4 | — |
| block_122 | BlockNode | B122 | 0x3f79e8 | — |
| block_123 | BlockNode | B123 | 0x3f79e8 | — |
| block_124 | BlockNode | B124 | 0x3f79f0 | — |
| block_125 | BlockNode | B125 | 0x3f7a00 | — |
| block_126 | BlockNode | B126 | 0x3f7a08 | — |
| block_127 | BlockNode | B127 | 0x3f7a10 | — |
| block_128 | BlockNode | B128 | 0x3f7a7c | — |
| block_129 | BlockNode | B129 | 0x3f7a18 | — |
| block_130 | BlockNode | B130 | 0x3f7a18 | — |
| block_131 | BlockNode | B131 | 0x3f7a18 | — |
| block_132 | BlockNode | B132 | 0x3f7a80 | — |
| stmt_0 | StmtNode | call | 0x3f76f8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3f76f8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x33, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3f7700 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3f7700 | 3 |
| expr_7 | ExprNode | None (ram, 0x3f783c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3f7704 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3f7704 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3f770c | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3f7710 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3f7710 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x42, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3f7718 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3f7718 | 10 |
| expr_21 | ExprNode | None (ram, 0x3f785c, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3f771c | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (register, 0x4010, 4), (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3f7720 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3f7720 | 13 |
| expr_27 | ExprNode | None (ram, 0x3f7890, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3f7728 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (const, 0x1400, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3f772c | 15 |
| expr_31 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0xa, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x3f7730 | 16 |
| expr_33 | ExprNode | None (ram, 0x3f78c4, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3f7734 | 17 |
| expr_35 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x100001c9, 8), (const, 0x34, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3f7734 | 18 |
| expr_37 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3f7734 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3f7738 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3f7744 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ae, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3f7744 | 22 |
| expr_45 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3f7744 | 23 |
| expr_47 | ExprNode | (unique, 0x46200, 4) (unique, 0x100001ae, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3f7748 | 24 |
| expr_49 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | call | 0x3f7748 | 25 |
| expr_51 | ExprNode | (unique, 0x100001d9, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x3f7748 | 26 |
| expr_53 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_54 | StmtNode | store | 0x3f7748 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x1, 4) | — | — |
| stmt_56 | StmtNode | call | 0x3f7748 | 28 |
| expr_57 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3f7748 | 29 |
| expr_59 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x3f7748 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x77, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3f7748 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3f7748 | 32 |
| expr_65 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001d9, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3f7748 | 33 |
| expr_67 | ExprNode | (unique, 0x100001da, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3f774c | 34 |
| expr_69 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x3f774c | 35 |
| expr_71 | ExprNode | None (ram, 0x3f7744, 1), (unique, 0x31300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x3f7750 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a3, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x3f7754 | 37 |
| expr_75 | ExprNode | None (ram, 0x3f7774, 1), (unique, 0x100001a3, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3f7754 | 38 |
| expr_77 | ExprNode | (unique, 0x100001a4, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3f7754 | 39 |
| expr_79 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_80 | StmtNode | call | 0x3f775c | 40 |
| expr_81 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3f775c | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100001a4, 1), (const, 0x8a, 4) | — | — |
| stmt_84 | StmtNode | load | 0x3f7760 | 42 |
| expr_85 | ExprNode | (unique, 0x100001b6, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3f7760 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x3f7760 | 44 |
| expr_89 | ExprNode | (unique, 0x46200, 4) (unique, 0x100001b6, 8), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3f7764 | 45 |
| expr_91 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | call | 0x3f7764 | 46 |
| expr_93 | ExprNode | (unique, 0x100001e2, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3f7764 | 47 |
| expr_95 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_96 | StmtNode | store | 0x3f7764 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | call | 0x3f7764 | 49 |
| expr_99 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3f7764 | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3f7764 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x91, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3f7764 | 52 |
| expr_105 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3f7764 | 53 |
| expr_107 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001e2, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3f7764 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3f7768 | 55 |
| expr_111 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x3f7768 | 56 |
| expr_113 | ExprNode | None (ram, 0x3f7760, 1), (unique, 0x31300, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3f7774 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x3c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3f7774 | 58 |
| expr_117 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3f7774 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001f3, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3f777c | 60 |
| expr_121 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3f777c | 61 |
| expr_123 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100001a4, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3f7780 | 62 |
| expr_125 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_126 | StmtNode | call | 0x3f7780 | 63 |
| expr_127 | ExprNode | (unique, 0x100001fb, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x3f7780 | 64 |
| expr_129 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_130 | StmtNode | store | 0x3f7780 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | call | 0x3f7780 | 66 |
| expr_133 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3f7780 | 67 |
| expr_135 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3f7780 | 68 |
| expr_137 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xaf, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3f7780 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3f7780 | 70 |
| expr_141 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001fb, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3f7784 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x3f7784 | 72 |
| expr_145 | ExprNode | None (ram, 0x3f777c, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x3f7788 | 73 |
| expr_147 | ExprNode | (unique, 0x100001a5, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x3f778c | 74 |
| expr_149 | ExprNode | None (ram, 0x3f77ac, 1), (unique, 0x100001a5, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3f778c | 75 |
| expr_151 | ExprNode | (unique, 0x100001a6, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3f778c | 76 |
| expr_153 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_154 | StmtNode | call | 0x3f7794 | 77 |
| expr_155 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3f7794 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100001a6, 1), (const, 0xc2, 4) | — | — |
| stmt_158 | StmtNode | load | 0x3f7798 | 79 |
| expr_159 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3f7798 | 80 |
| expr_161 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3f779c | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | call | 0x3f779c | 82 |
| expr_165 | ExprNode | (unique, 0x100001fc, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x3f779c | 83 |
| expr_167 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_168 | StmtNode | store | 0x3f779c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | call | 0x3f779c | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3f779c | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3f779c | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3f779c | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3f779c | 89 |
| expr_179 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001fc, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3f77a0 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3f77a0 | 91 |
| expr_183 | ExprNode | None (ram, 0x3f7798, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3f77b0 | 92 |
| expr_185 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3f77b0 | 93 |
| expr_187 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (unique, 0x100001a6, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3f77b4 | 94 |
| expr_189 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3f77b8 | 95 |
| expr_191 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | call | 0x3f77b8 | 96 |
| expr_193 | ExprNode | (unique, 0x100001fd, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_194 | StmtNode | branch | 0x3f77b8 | 97 |
| expr_195 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_196 | StmtNode | store | 0x3f77b8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | call | 0x3f77b8 | 99 |
| expr_199 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3f77b8 | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x3f77b8 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3f77b8 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3f77b8 | 103 |
| expr_207 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001fd, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3f77bc | 104 |
| expr_209 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_210 | StmtNode | branch | 0x3f77bc | 105 |
| expr_211 | ExprNode | None (ram, 0x3f77b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3f77c0 | 106 |
| expr_213 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3f77c0 | 107 |
| expr_215 | ExprNode | None (ram, 0x3f77fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3f77c4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000206, 8) (unique, 0x100001fe, 8), (const, 0x44, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3f77c4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3f77c4 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000206, 8) | — | — |
| stmt_222 | StmtNode | load | 0x3f77cc | 111 |
| expr_223 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3f77cc | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x3f77d0 | 113 |
| expr_227 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_228 | StmtNode | call | 0x3f77d0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000020e, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x3f77d0 | 115 |
| expr_231 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_232 | StmtNode | store | 0x3f77d0 | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | call | 0x3f77d0 | 117 |
| expr_235 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3f77d0 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3f77d0 | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xfd, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3f77d0 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3f77d0 | 121 |
| expr_243 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000020e, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3f77d4 | 122 |
| expr_245 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x3f77d4 | 123 |
| expr_247 | ExprNode | None (ram, 0x3f77cc, 1), (unique, 0x31300, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x3f77d8 | 124 |
| expr_249 | ExprNode | (unique, 0x100001a7, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x3f77dc | 125 |
| expr_251 | ExprNode | None (ram, 0x3f77fc, 1), (unique, 0x100001a7, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x3f77dc | 126 |
| expr_253 | ExprNode | (unique, 0x100001a8, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3f77dc | 127 |
| expr_255 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_256 | StmtNode | call | 0x3f77e4 | 128 |
| expr_257 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3f77e4 | 129 |
| expr_259 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100001a8, 1), (const, 0x110, 4) | — | — |
| stmt_260 | StmtNode | load | 0x3f77e8 | 130 |
| expr_261 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3f77e8 | 131 |
| expr_263 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3f77ec | 132 |
| expr_265 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | call | 0x3f77ec | 133 |
| expr_267 | ExprNode | (unique, 0x1000020f, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x3f77ec | 134 |
| expr_269 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_270 | StmtNode | store | 0x3f77ec | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | call | 0x3f77ec | 136 |
| expr_273 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3f77ec | 137 |
| expr_275 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3f77ec | 138 |
| expr_277 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x117, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3f77ec | 139 |
| expr_279 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x3f77ec | 140 |
| expr_281 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000020f, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x3f77f0 | 141 |
| expr_283 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x3f77f0 | 142 |
| expr_285 | ExprNode | None (ram, 0x3f77e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3f77fc | 143 |
| expr_287 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (unique, 0x100001a8, 1), (ram, 0x9b45f... | — | — |
| stmt_288 | StmtNode | assignment | 0x3f7800 | 144 |
| expr_289 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | call | 0x3f7800 | 145 |
| expr_291 | ExprNode | (unique, 0x10000210, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x3f7800 | 146 |
| expr_293 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_294 | StmtNode | store | 0x3f7800 | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x3f7800 | 148 |
| expr_297 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3f7800 | 149 |
| expr_299 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x3f7800 | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x130, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3f7800 | 151 |
| expr_303 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x3f7800 | 152 |
| expr_305 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000210, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x3f7804 | 153 |
| expr_307 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x3f7804 | 154 |
| expr_309 | ExprNode | None (ram, 0x3f77fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3f780c | 155 |
| expr_311 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x3f7810 | 156 |
| expr_313 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_314 | StmtNode | call | 0x3f7810 | 157 |
| expr_315 | ExprNode | (unique, 0x10000211, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_316 | StmtNode | branch | 0x3f7810 | 158 |
| expr_317 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_318 | StmtNode | store | 0x3f7810 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x3f7810 | 160 |
| expr_321 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x3f7810 | 161 |
| expr_323 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x3f7810 | 162 |
| expr_325 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x141, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3f7810 | 163 |
| expr_327 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3f7810 | 164 |
| expr_329 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000211, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3f7810 | 165 |
| expr_331 | ExprNode | (unique, 0x10000212, 8) (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3f7814 | 166 |
| expr_333 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x3f7814 | 167 |
| expr_335 | ExprNode | None (ram, 0x3f780c, 1), (unique, 0x31300, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3f7818 | 168 |
| expr_337 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x14, 8) | — | — |
| stmt_338 | StmtNode | load | 0x3f7818 | 169 |
| expr_339 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_340 | StmtNode | load | 0x3f7818 | 170 |
| expr_341 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3f7818 | 171 |
| expr_343 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x3f7818 | 172 |
| expr_345 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3f7818 | 173 |
| expr_347 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000222, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3f7818 | 174 |
| expr_349 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x47f00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3f7820 | 175 |
| expr_351 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (const, 0x1500, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x3f7828 | 176 |
| expr_353 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_354 | StmtNode | branch | 0x3f7828 | 177 |
| expr_355 | ExprNode | None (ram, 0x3f78f8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x3f7834 | 178 |
| expr_357 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000232, 4) | — | — |
| stmt_358 | StmtNode | load | 0x3f7834 | 179 |
| expr_359 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3f7834 | 180 |
| expr_361 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x3f7834 | 181 |
| expr_363 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012b, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_364 | StmtNode | assignment | 0x3f7834 | 182 |
| expr_365 | ExprNode | (unique, 0x10000232, 4) (unique, 0x23d00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f76f8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3f76f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x33, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x33, 4) | inferred |
| 2 | 0x3f7700 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3f7700 | if ((unique, 0x31600, 1)) goto (ram, 0x3f783c, 1) |  | (ram, 0x3f783c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3f7704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3f7704 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3f770c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3f7710 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3f7710 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x42, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x42, 4) | inferred |
| 9 | 0x3f7718 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3f7718 | if ((unique, 0x31600, 1)) goto (ram, 0x3f785c, 1) |  | (ram, 0x3f785c, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3f771c | (unique, 0x5a100, 4) = int_or((register, 0x4010, 4), (register, 0x4008, 4)) | (unique, 0x5a100, 4) | (register, 0x4010, 4), (register, 0x4008, 4) | inferred |
| 12 | 0x3f7720 | (unique, 0x30c00, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3f7720 | if ((unique, 0x30c00, 1)) goto (ram, 0x3f7890, 1) |  | (ram, 0x3f7890, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3f7728 | (unique, 0x23d00, 4) = (register, 0x4020, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (const, 0x1400, 4) | exact |
| 15 | 0x3f772c | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0xa, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0xa, 4) | inferred |
| 16 | 0x3f7730 | if ((register, 0x105, 1)) goto (ram, 0x3f78c4, 1) |  | (ram, 0x3f78c4, 1), (register, 0x105, 1) | inferred |
| 17 | 0x3f7734 | (unique, 0x100001d1, 8) = (unique, 0x100001c9, 8) + (const, 0x34, 8) | (unique, 0x100001d1, 8) | (unique, 0x100001c9, 8), (const, 0x34, 8) | exact |
| 18 | 0x3f7734 | (unique, 0x100001c9, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3f7734 | (unique, 0x23700, 8) = cast((unique, 0x100001d1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d1, 8) | inferred |
| 20 | 0x3f7738 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 21 | 0x3f7744 | (unique, 0x100001ae, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001ae, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 22 | 0x3f7744 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 23 | 0x3f7744 | (unique, 0x46200, 4) = subpiece((unique, 0x100001ae, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x100001ae, 8), (const, 0x0, 4) | inferred |
| 24 | 0x3f7748 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 25 | 0x3f7748 | (unique, 0x100001d9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001d9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 26 | 0x3f7748 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 27 | 0x3f7748 | *((unique, 0x100001da, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001da, 8), (const, 0x1, 4) | exact |
| 28 | 0x3f7748 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 29 | 0x3f7748 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 30 | 0x3f7748 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x77, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x77, 4) | inferred |
| 31 | 0x3f7748 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x3f7748 | (unique, 0x72200, 1) = cast((unique, 0x100001d9, 1)) | (unique, 0x72200, 1) | (unique, 0x100001d9, 1) | inferred |
| 33 | 0x3f7748 | (unique, 0x100001da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001da, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x3f774c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 35 | 0x3f774c | if ((unique, 0x31300, 1)) goto (ram, 0x3f7744, 1) |  | (ram, 0x3f7744, 1), (unique, 0x31300, 1) | inferred |
| 36 | 0x3f7750 | (unique, 0x100001a3, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100001a3, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 37 | 0x3f7754 | if ((unique, 0x100001a3, 1)) goto (ram, 0x3f7774, 1) |  | (ram, 0x3f7774, 1), (unique, 0x100001a3, 1) | inferred |
| 38 | 0x3f7754 | (unique, 0x100001a4, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100001a4, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 39 | 0x3f7754 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 40 | 0x3f775c | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 41 | 0x3f775c | (ram, 0x9b45fd, 1) = indirect((unique, 0x100001a4, 1), (const, 0x8a, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100001a4, 1), (const, 0x8a, 4) | inferred |
| 42 | 0x3f7760 | (unique, 0x100001b6, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001b6, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 43 | 0x3f7760 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x3f7760 | (unique, 0x46200, 4) = subpiece((unique, 0x100001b6, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x100001b6, 8), (const, 0x0, 4) | inferred |
| 45 | 0x3f7764 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 46 | 0x3f7764 | (unique, 0x100001e2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001e2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 47 | 0x3f7764 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 48 | 0x3f7764 | *((unique, 0x100001e3, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e3, 8), (const, 0x1, 4) | exact |
| 49 | 0x3f7764 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 50 | 0x3f7764 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 51 | 0x3f7764 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x91, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x91, 4) | inferred |
| 52 | 0x3f7764 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 53 | 0x3f7764 | (unique, 0x72200, 1) = cast((unique, 0x100001e2, 1)) | (unique, 0x72200, 1) | (unique, 0x100001e2, 1) | inferred |
| 54 | 0x3f7764 | (unique, 0x100001e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001e3, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x3f7768 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 56 | 0x3f7768 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7760, 1) |  | (ram, 0x3f7760, 1), (unique, 0x31300, 1) | inferred |
| 57 | 0x3f7774 | (unique, 0x100001f3, 8) = (unique, 0x100001eb, 8) + (const, 0x3c, 8) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x3c, 8) | exact |
| 58 | 0x3f7774 | (unique, 0x100001eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x3f7774 | (unique, 0x23700, 8) = cast((unique, 0x100001f3, 8)) | (unique, 0x23700, 8) | (unique, 0x100001f3, 8) | inferred |
| 60 | 0x3f777c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 61 | 0x3f777c | (ram, 0x9b45fd, 1) = phi((unique, 0x100001a4, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100001a4, 1), (ram, 0x9b45fd, 1) | inferred |
| 62 | 0x3f7780 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 63 | 0x3f7780 | (unique, 0x100001fb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001fb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 64 | 0x3f7780 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 65 | 0x3f7780 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 66 | 0x3f7780 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 67 | 0x3f7780 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 68 | 0x3f7780 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xaf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xaf, 4) | inferred |
| 69 | 0x3f7780 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x3f7780 | (unique, 0x72200, 1) = cast((unique, 0x100001fb, 1)) | (unique, 0x72200, 1) | (unique, 0x100001fb, 1) | inferred |
| 71 | 0x3f7784 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 72 | 0x3f7784 | if ((unique, 0x31300, 1)) goto (ram, 0x3f777c, 1) |  | (ram, 0x3f777c, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x3f7788 | (unique, 0x100001a5, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100001a5, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 74 | 0x3f778c | if ((unique, 0x100001a5, 1)) goto (ram, 0x3f77ac, 1) |  | (ram, 0x3f77ac, 1), (unique, 0x100001a5, 1) | inferred |
| 75 | 0x3f778c | (unique, 0x100001a6, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100001a6, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 76 | 0x3f778c | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 77 | 0x3f7794 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 78 | 0x3f7794 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100001a6, 1), (const, 0xc2, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100001a6, 1), (const, 0xc2, 4) | inferred |
| 79 | 0x3f7798 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 80 | 0x3f7798 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 81 | 0x3f779c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x3f779c | (unique, 0x100001fc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001fc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 83 | 0x3f779c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 84 | 0x3f779c | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 85 | 0x3f779c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 86 | 0x3f779c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 87 | 0x3f779c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc9, 4) | inferred |
| 88 | 0x3f779c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x3f779c | (unique, 0x72200, 1) = cast((unique, 0x100001fc, 1)) | (unique, 0x72200, 1) | (unique, 0x100001fc, 1) | inferred |
| 90 | 0x3f77a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3f77a0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7798, 1) |  | (ram, 0x3f7798, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x3f77b0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 93 | 0x3f77b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x100001a6, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x100001a6, 1) | inferred |
| 94 | 0x3f77b4 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 95 | 0x3f77b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x3f77b8 | (unique, 0x100001fd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001fd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 97 | 0x3f77b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 98 | 0x3f77b8 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 99 | 0x3f77b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 100 | 0x3f77b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 101 | 0x3f77b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe8, 4) | inferred |
| 102 | 0x3f77b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 103 | 0x3f77b8 | (unique, 0x72200, 1) = cast((unique, 0x100001fd, 1)) | (unique, 0x72200, 1) | (unique, 0x100001fd, 1) | inferred |
| 104 | 0x3f77bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 105 | 0x3f77bc | if ((unique, 0x31300, 1)) goto (ram, 0x3f77b0, 1) |  | (ram, 0x3f77b0, 1), (unique, 0x31300, 1) | inferred |
| 106 | 0x3f77c0 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 107 | 0x3f77c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f77fc, 1) |  | (ram, 0x3f77fc, 1), (unique, 0x31300, 1) | inferred |
| 108 | 0x3f77c4 | (unique, 0x10000206, 8) = (unique, 0x100001fe, 8) + (const, 0x44, 8) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x44, 8) | exact |
| 109 | 0x3f77c4 | (unique, 0x100001fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8) | inferred |
| 110 | 0x3f77c4 | (unique, 0x23700, 8) = cast((unique, 0x10000206, 8)) | (unique, 0x23700, 8) | (unique, 0x10000206, 8) | inferred |
| 111 | 0x3f77cc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 112 | 0x3f77cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x3f77d0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 114 | 0x3f77d0 | (unique, 0x1000020e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000020e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 115 | 0x3f77d0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 116 | 0x3f77d0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 117 | 0x3f77d0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 118 | 0x3f77d0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 119 | 0x3f77d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xfd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xfd, 4) | inferred |
| 120 | 0x3f77d0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 121 | 0x3f77d0 | (unique, 0x72200, 1) = cast((unique, 0x1000020e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000020e, 1) | inferred |
| 122 | 0x3f77d4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 123 | 0x3f77d4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f77cc, 1) |  | (ram, 0x3f77cc, 1), (unique, 0x31300, 1) | inferred |
| 124 | 0x3f77d8 | (unique, 0x100001a7, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100001a7, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 125 | 0x3f77dc | if ((unique, 0x100001a7, 1)) goto (ram, 0x3f77fc, 1) |  | (ram, 0x3f77fc, 1), (unique, 0x100001a7, 1) | inferred |
| 126 | 0x3f77dc | (unique, 0x100001a8, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100001a8, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 127 | 0x3f77dc | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 128 | 0x3f77e4 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 129 | 0x3f77e4 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100001a8, 1), (const, 0x110, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100001a8, 1), (const, 0x110, 4) | inferred |
| 130 | 0x3f77e8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 131 | 0x3f77e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 132 | 0x3f77ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 133 | 0x3f77ec | (unique, 0x1000020f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000020f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 134 | 0x3f77ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 135 | 0x3f77ec | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 136 | 0x3f77ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 137 | 0x3f77ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 138 | 0x3f77ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x117, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x117, 4) | inferred |
| 139 | 0x3f77ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 140 | 0x3f77ec | (unique, 0x72200, 1) = cast((unique, 0x1000020f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000020f, 1) | inferred |
| 141 | 0x3f77f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 142 | 0x3f77f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f77e8, 1) |  | (ram, 0x3f77e8, 1), (unique, 0x31300, 1) | inferred |
| 143 | 0x3f77fc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x100001a8, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x100001a8, 1), (ram, 0x9b45fd, 1) | inferred |
| 144 | 0x3f7800 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 145 | 0x3f7800 | (unique, 0x10000210, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000210, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 146 | 0x3f7800 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 147 | 0x3f7800 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 148 | 0x3f7800 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 149 | 0x3f7800 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 150 | 0x3f7800 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x130, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x130, 4) | inferred |
| 151 | 0x3f7800 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 152 | 0x3f7800 | (unique, 0x72200, 1) = cast((unique, 0x10000210, 1)) | (unique, 0x72200, 1) | (unique, 0x10000210, 1) | inferred |
| 153 | 0x3f7804 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 154 | 0x3f7804 | if ((unique, 0x31300, 1)) goto (ram, 0x3f77fc, 1) |  | (ram, 0x3f77fc, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x3f780c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 156 | 0x3f7810 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 157 | 0x3f7810 | (unique, 0x10000211, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000211, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 158 | 0x3f7810 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 159 | 0x3f7810 | *((unique, 0x10000212, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000212, 8), (const, 0x0, 4) | exact |
| 160 | 0x3f7810 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 161 | 0x3f7810 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 162 | 0x3f7810 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x141, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x141, 4) | inferred |
| 163 | 0x3f7810 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 164 | 0x3f7810 | (unique, 0x72200, 1) = cast((unique, 0x10000211, 1)) | (unique, 0x72200, 1) | (unique, 0x10000211, 1) | inferred |
| 165 | 0x3f7810 | (unique, 0x10000212, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000212, 8) | (unique, 0x23700, 8) | inferred |
| 166 | 0x3f7814 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 167 | 0x3f7814 | if ((unique, 0x31300, 1)) goto (ram, 0x3f780c, 1) |  | (ram, 0x3f780c, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x3f7818 | (unique, 0x10000222, 8) = (unique, 0x1000021a, 8) + (const, 0x14, 8) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x14, 8) | exact |
| 169 | 0x3f7818 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 170 | 0x3f7818 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 171 | 0x3f7818 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 172 | 0x3f7818 | (unique, 0x1000021a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8) | inferred |
| 173 | 0x3f7818 | (unique, 0xef00, 8) = cast((unique, 0x10000222, 8)) | (unique, 0xef00, 8) | (unique, 0x10000222, 8) | inferred |
| 174 | 0x3f7818 | (unique, 0x1000022a, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x1000022a, 8) | (unique, 0x47f00, 8) | inferred |
| 175 | 0x3f7820 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (const, 0x1500, 4) | exact |
| 176 | 0x3f7828 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 177 | 0x3f7828 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f78f8, 1) |  | (ram, 0x3f78f8, 1), (unique, 0x1d00, 1) | inferred |
| 178 | 0x3f7834 | (unique, 0xb700, 8) = int_sext((unique, 0x10000232, 4)) | (unique, 0xb700, 8) | (unique, 0x10000232, 4) | inferred |
| 179 | 0x3f7834 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 180 | 0x3f7834 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 181 | 0x3f7834 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012b, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012b, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 182 | 0x3f7834 | (unique, 0x10000232, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000232, 4) | (unique, 0x23d00, 4) | inferred |
| 183 | 0x3f7838 | branch((ram, 0x3f78fc, 1)) |  | (ram, 0x3f78fc, 1) | inferred |
| 184 | 0x3f7858 | return  |  | (const, 0x0, 8) | inferred |
| 185 | 0x3f7858 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 186 | 0x3f7868 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 187 | 0x3f7868 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7874, 1) |  | (ram, 0x3f7874, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x3f7870 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 189 | 0x3f7870 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3c1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3c1, 4) | inferred |
| 190 | 0x3f7874 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 191 | 0x3f7874 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 192 | 0x3f787c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 193 | 0x3f787c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 194 | 0x3f7880 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 195 | 0x3f7880 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a7c, 1) |  | (ram, 0x3f7a7c, 1), (unique, 0x31300, 1) | inferred |
| 196 | 0x3f7884 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 197 | 0x3f7884 | (unique, 0x100001c6, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001c6, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 198 | 0x3f7884 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 199 | 0x3f7884 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 200 | 0x3f7884 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 201 | 0x3f7884 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 202 | 0x3f7884 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3d2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3d2, 4) | inferred |
| 203 | 0x3f7884 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 204 | 0x3f7884 | (unique, 0x72200, 1) = cast((unique, 0x100001c6, 1)) | (unique, 0x72200, 1) | (unique, 0x100001c6, 1) | inferred |
| 205 | 0x3f7888 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 206 | 0x3f7888 | if ((unique, 0x31300, 1)) goto (ram, 0x3f787c, 1) |  | (ram, 0x3f787c, 1), (unique, 0x31300, 1) | inferred |
| 207 | 0x3f789c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 208 | 0x3f789c | if ((unique, 0x31500, 1)) goto (ram, 0x3f78a8, 1) |  | (ram, 0x3f78a8, 1), (unique, 0x31500, 1) | inferred |
| 209 | 0x3f78a4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 210 | 0x3f78a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3a0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3a0, 4) | inferred |
| 211 | 0x3f78a8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 212 | 0x3f78a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 213 | 0x3f78b0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 214 | 0x3f78b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 215 | 0x3f78b4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 216 | 0x3f78b4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a7c, 1) |  | (ram, 0x3f7a7c, 1), (unique, 0x31300, 1) | inferred |
| 217 | 0x3f78b8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 218 | 0x3f78b8 | (unique, 0x100001c7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001c7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 219 | 0x3f78b8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 220 | 0x3f78b8 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 221 | 0x3f78b8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 222 | 0x3f78b8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 223 | 0x3f78b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3b1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3b1, 4) | inferred |
| 224 | 0x3f78b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 225 | 0x3f78b8 | (unique, 0x72200, 1) = cast((unique, 0x100001c7, 1)) | (unique, 0x72200, 1) | (unique, 0x100001c7, 1) | inferred |
| 226 | 0x3f78bc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 227 | 0x3f78bc | if ((unique, 0x31300, 1)) goto (ram, 0x3f78b0, 1) |  | (ram, 0x3f78b0, 1), (unique, 0x31300, 1) | inferred |
| 228 | 0x3f78d0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 229 | 0x3f78d0 | if ((unique, 0x31500, 1)) goto (ram, 0x3f78dc, 1) |  | (ram, 0x3f78dc, 1), (unique, 0x31500, 1) | inferred |
| 230 | 0x3f78d8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 231 | 0x3f78d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x37f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x37f, 4) | inferred |
| 232 | 0x3f78dc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 233 | 0x3f78dc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 234 | 0x3f78e4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 235 | 0x3f78e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 236 | 0x3f78e8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 237 | 0x3f78e8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a7c, 1) |  | (ram, 0x3f7a7c, 1), (unique, 0x31300, 1) | inferred |
| 238 | 0x3f78ec | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 239 | 0x3f78ec | (unique, 0x100001c8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001c8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 240 | 0x3f78ec | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 241 | 0x3f78ec | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 242 | 0x3f78ec | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 243 | 0x3f78ec | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 244 | 0x3f78ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x390, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x390, 4) | inferred |
| 245 | 0x3f78ec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 246 | 0x3f78ec | (unique, 0x72200, 1) = cast((unique, 0x100001c8, 1)) | (unique, 0x72200, 1) | (unique, 0x100001c8, 1) | inferred |
| 247 | 0x3f78f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 248 | 0x3f78f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3f78e4, 1) |  | (ram, 0x3f78e4, 1), (unique, 0x31300, 1) | inferred |
| 249 | 0x3f78f8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 250 | 0x3f78fc | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 251 | 0x3f7900 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (const, 0x1400, 4) | exact |
| 252 | 0x3f7908 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 253 | 0x3f7908 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f7924, 1) |  | (ram, 0x3f7924, 1), (unique, 0x1d00, 1) | inferred |
| 254 | 0x3f7914 | (unique, 0xb700, 8) = int_sext((unique, 0x10000236, 4)) | (unique, 0xb700, 8) | (unique, 0x10000236, 4) | inferred |
| 255 | 0x3f7914 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 256 | 0x3f7914 | (unique, 0xe300, 8) = ptradd((unique, 0x10000123, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000123, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 257 | 0x3f7914 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 258 | 0x3f7914 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x833630, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x833630, 8) | inferred |
| 259 | 0x3f7914 | (unique, 0x10000236, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000236, 4) | (unique, 0x23d00, 4) | inferred |
| 260 | 0x3f7914 | (unique, 0x1000023a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000023a, 8) | (unique, 0xe300, 8) | inferred |
| 261 | 0x3f7924 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 262 | 0x3f7928 | (unique, 0x100001a9, 1) = int_equal((unique, 0x47c00, 4), (register, 0x4018, 4)) | (unique, 0x100001a9, 1) | (unique, 0x47c00, 4), (register, 0x4018, 4) | inferred |
| 263 | 0x3f792c | if ((unique, 0x100001a9, 1)) goto (ram, 0x3f79cc, 1) |  | (ram, 0x3f79cc, 1), (unique, 0x100001a9, 1) | inferred |
| 264 | 0x3f792c | (unique, 0x100001aa, 4) = phi((register, 0x4048, 4), (unique, 0x49a00, 4)) | (unique, 0x100001aa, 4) | (register, 0x4048, 4), (unique, 0x49a00, 4) | inferred |
| 265 | 0x3f7930 | (unique, 0x100001be, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001be, 8) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x3f7930 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 267 | 0x3f7930 | (unique, 0x48f00, 4) = subpiece((unique, 0x100001be, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100001be, 8), (const, 0x0, 4) | inferred |
| 268 | 0x3f7934 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4008, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 269 | 0x3f7938 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (register, 0x4008, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (register, 0x4008, 4) | inferred |
| 270 | 0x3f7938 | if ((unique, 0x2400, 1)) goto (ram, 0x3f7a24, 1) |  | (ram, 0x3f7a24, 1), (unique, 0x2400, 1) | inferred |
| 271 | 0x3f7940 | (unique, 0x2400, 1) = int_sless((unique, 0x7b600, 4), (register, 0x4010, 4)) | (unique, 0x2400, 1) | (unique, 0x7b600, 4), (register, 0x4010, 4) | inferred |
| 272 | 0x3f7940 | if ((unique, 0x2400, 1)) goto (ram, 0x3f7a24, 1) |  | (ram, 0x3f7a24, 1), (unique, 0x2400, 1) | inferred |
| 273 | 0x3f7960 | (unique, 0x79a00, 4) = int_srem((register, 0x4010, 4), (const, 0x41, 4)) | (unique, 0x79a00, 4) | (register, 0x4010, 4), (const, 0x41, 4) | inferred |
| 274 | 0x3f7964 | (unique, 0x31500, 1) = int_equal((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 275 | 0x3f7964 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7aa4, 1) |  | (ram, 0x3f7aa4, 1), (unique, 0x31500, 1) | inferred |
| 276 | 0x3f796c | (register, 0x108, 1) = int_notequal((register, 0x4020, 4), (const, 0x140c, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x140c, 4) | inferred |
| 277 | 0x3f7970 | if ((register, 0x108, 1)) goto (ram, 0x3f7aa4, 1) |  | (ram, 0x3f7aa4, 1), (register, 0x108, 1) | inferred |
| 278 | 0x3f7974 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 279 | 0x3f7974 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 280 | 0x3f7978 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 281 | 0x3f7978 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 282 | 0x3f797c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 283 | 0x3f797c | (unique, 0x10000273, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000273, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 284 | 0x3f797c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 285 | 0x3f797c | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 286 | 0x3f797c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 287 | 0x3f797c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 288 | 0x3f797c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x271, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x271, 4) | inferred |
| 289 | 0x3f797c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 290 | 0x3f797c | (unique, 0x72200, 1) = cast((unique, 0x10000273, 1)) | (unique, 0x72200, 1) | (unique, 0x10000273, 1) | inferred |
| 291 | 0x3f7980 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 292 | 0x3f7980 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7974, 1) |  | (ram, 0x3f7974, 1), (unique, 0x31300, 1) | inferred |
| 293 | 0x3f7984 | if ((register, 0x108, 1)) goto (ram, 0x3f7998, 1) |  | (ram, 0x3f7998, 1), (register, 0x108, 1) | inferred |
| 294 | 0x3f7988 | (unique, 0x1000027c, 8) = (unique, 0x10000274, 8) + (const, 0x44, 8) | (unique, 0x1000027c, 8) | (unique, 0x10000274, 8), (const, 0x44, 8) | exact |
| 295 | 0x3f7988 | (unique, 0x10000274, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000274, 8) | (register, 0x4000, 8) | inferred |
| 296 | 0x3f7988 | (unique, 0x23700, 8) = cast((unique, 0x1000027c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027c, 8) | inferred |
| 297 | 0x3f798c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 298 | 0x3f7990 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 299 | 0x3f7990 | (unique, 0x10000284, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000284, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 300 | 0x3f7990 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 301 | 0x3f7990 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 302 | 0x3f7990 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 303 | 0x3f7990 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 304 | 0x3f7990 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x288, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x288, 4) | inferred |
| 305 | 0x3f7990 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 306 | 0x3f7990 | (unique, 0x72200, 1) = cast((unique, 0x10000284, 1)) | (unique, 0x72200, 1) | (unique, 0x10000284, 1) | inferred |
| 307 | 0x3f7994 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 308 | 0x3f7994 | if ((unique, 0x31300, 1)) goto (ram, 0x3f798c, 1) |  | (ram, 0x3f798c, 1), (unique, 0x31300, 1) | inferred |
| 309 | 0x3f7998 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 310 | 0x3f79a4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 311 | 0x3f79a4 | if ((unique, 0x31500, 1)) goto (ram, 0x3f79b0, 1) |  | (ram, 0x3f79b0, 1), (unique, 0x31500, 1) | inferred |
| 312 | 0x3f79ac | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 313 | 0x3f79ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x297, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x297, 4) | inferred |
| 314 | 0x3f79b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 315 | 0x3f79b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 316 | 0x3f79b8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 317 | 0x3f79b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 318 | 0x3f79bc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 319 | 0x3f79bc | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a7c, 1) |  | (ram, 0x3f7a7c, 1), (unique, 0x31300, 1) | inferred |
| 320 | 0x3f79c0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 321 | 0x3f79c0 | (unique, 0x10000285, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000285, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 322 | 0x3f79c0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 323 | 0x3f79c0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 324 | 0x3f79c0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 325 | 0x3f79c0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 326 | 0x3f79c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a8, 4) | inferred |
| 327 | 0x3f79c0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 328 | 0x3f79c0 | (unique, 0x72200, 1) = cast((unique, 0x10000285, 1)) | (unique, 0x72200, 1) | (unique, 0x10000285, 1) | inferred |
| 329 | 0x3f79c4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 330 | 0x3f79c4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f79b8, 1) |  | (ram, 0x3f79b8, 1), (unique, 0x31300, 1) | inferred |
| 331 | 0x3f79cc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 332 | 0x3f79cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 333 | 0x3f79d0 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 334 | 0x3f79d0 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 335 | 0x3f79d4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 336 | 0x3f79d4 | (unique, 0x10000286, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000286, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 337 | 0x3f79d4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 338 | 0x3f79d4 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 339 | 0x3f79d4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 340 | 0x3f79d4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 341 | 0x3f79d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b1, 4) | inferred |
| 342 | 0x3f79d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 343 | 0x3f79d4 | (unique, 0x72200, 1) = cast((unique, 0x10000286, 1)) | (unique, 0x72200, 1) | (unique, 0x10000286, 1) | inferred |
| 344 | 0x3f79d8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 345 | 0x3f79d8 | if ((unique, 0x31300, 1)) goto (ram, 0x3f79cc, 1) |  | (ram, 0x3f79cc, 1), (unique, 0x31300, 1) | inferred |
| 346 | 0x3f79dc | if ((register, 0x108, 1)) goto (ram, 0x3f79f0, 1) |  | (ram, 0x3f79f0, 1), (register, 0x108, 1) | inferred |
| 347 | 0x3f79e0 | (unique, 0x1000028f, 8) = (unique, 0x10000287, 8) + (const, 0x44, 8) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x44, 8) | exact |
| 348 | 0x3f79e0 | (unique, 0x10000287, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8) | inferred |
| 349 | 0x3f79e0 | (unique, 0x23700, 8) = cast((unique, 0x1000028f, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028f, 8) | inferred |
| 350 | 0x3f79e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 351 | 0x3f79e8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 352 | 0x3f79e8 | (unique, 0x10000297, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000297, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 353 | 0x3f79e8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 354 | 0x3f79e8 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 355 | 0x3f79e8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 356 | 0x3f79e8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 357 | 0x3f79e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c8, 4) | inferred |
| 358 | 0x3f79e8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 359 | 0x3f79e8 | (unique, 0x72200, 1) = cast((unique, 0x10000297, 1)) | (unique, 0x72200, 1) | (unique, 0x10000297, 1) | inferred |
| 360 | 0x3f79ec | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 361 | 0x3f79ec | if ((unique, 0x31300, 1)) goto (ram, 0x3f79e4, 1) |  | (ram, 0x3f79e4, 1), (unique, 0x31300, 1) | inferred |
| 362 | 0x3f79f0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 363 | 0x3f79fc | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 364 | 0x3f79fc | if ((unique, 0x31500, 1)) goto (ram, 0x3f7a08, 1) |  | (ram, 0x3f7a08, 1), (unique, 0x31500, 1) | inferred |
| 365 | 0x3f7a04 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 366 | 0x3f7a04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d7, 4) | inferred |
| 367 | 0x3f7a08 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 368 | 0x3f7a08 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 369 | 0x3f7a10 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 370 | 0x3f7a10 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 371 | 0x3f7a14 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 372 | 0x3f7a14 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a7c, 1) |  | (ram, 0x3f7a7c, 1), (unique, 0x31300, 1) | inferred |
| 373 | 0x3f7a18 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 374 | 0x3f7a18 | (unique, 0x10000298, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000298, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 375 | 0x3f7a18 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 376 | 0x3f7a18 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 377 | 0x3f7a18 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 378 | 0x3f7a18 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 379 | 0x3f7a18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e8, 4) | inferred |
| 380 | 0x3f7a18 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 381 | 0x3f7a18 | (unique, 0x72200, 1) = cast((unique, 0x10000298, 1)) | (unique, 0x72200, 1) | (unique, 0x10000298, 1) | inferred |
| 382 | 0x3f7a1c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 383 | 0x3f7a1c | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a10, 1) |  | (ram, 0x3f7a10, 1), (unique, 0x31300, 1) | inferred |
| 384 | 0x3f7a24 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 385 | 0x3f7a24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 386 | 0x3f7a28 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 387 | 0x3f7a28 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 388 | 0x3f7a2c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 389 | 0x3f7a2c | (unique, 0x10000242, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000242, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 390 | 0x3f7a2c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 391 | 0x3f7a2c | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 392 | 0x3f7a2c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 393 | 0x3f7a2c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 394 | 0x3f7a2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x329, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x329, 4) | inferred |
| 395 | 0x3f7a2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 396 | 0x3f7a2c | (unique, 0x72200, 1) = cast((unique, 0x10000242, 1)) | (unique, 0x72200, 1) | (unique, 0x10000242, 1) | inferred |
| 397 | 0x3f7a30 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 398 | 0x3f7a30 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a24, 1) |  | (ram, 0x3f7a24, 1), (unique, 0x31300, 1) | inferred |
| 399 | 0x3f7a34 | if ((register, 0x108, 1)) goto (ram, 0x3f7a48, 1) |  | (ram, 0x3f7a48, 1), (register, 0x108, 1) | inferred |
| 400 | 0x3f7a38 | (unique, 0x1000024b, 8) = (unique, 0x10000243, 8) + (const, 0x44, 8) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x44, 8) | exact |
| 401 | 0x3f7a38 | (unique, 0x10000243, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8) | inferred |
| 402 | 0x3f7a38 | (unique, 0x23700, 8) = cast((unique, 0x1000024b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000024b, 8) | inferred |
| 403 | 0x3f7a3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 404 | 0x3f7a40 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 405 | 0x3f7a40 | (unique, 0x10000253, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000253, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 406 | 0x3f7a40 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 407 | 0x3f7a40 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 408 | 0x3f7a40 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 409 | 0x3f7a40 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 410 | 0x3f7a40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x340, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x340, 4) | inferred |
| 411 | 0x3f7a40 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 412 | 0x3f7a40 | (unique, 0x72200, 1) = cast((unique, 0x10000253, 1)) | (unique, 0x72200, 1) | (unique, 0x10000253, 1) | inferred |
| 413 | 0x3f7a44 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 414 | 0x3f7a44 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a3c, 1) |  | (ram, 0x3f7a3c, 1), (unique, 0x31300, 1) | inferred |
| 415 | 0x3f7a48 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 416 | 0x3f7a54 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 417 | 0x3f7a54 | if ((unique, 0x31500, 1)) goto (ram, 0x3f7a60, 1) |  | (ram, 0x3f7a60, 1), (unique, 0x31500, 1) | inferred |
| 418 | 0x3f7a5c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 419 | 0x3f7a5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x34f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x34f, 4) | inferred |
| 420 | 0x3f7a60 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 421 | 0x3f7a60 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 422 | 0x3f7a68 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 423 | 0x3f7a68 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 424 | 0x3f7a6c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 425 | 0x3f7a6c | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a7c, 1) |  | (ram, 0x3f7a7c, 1), (unique, 0x31300, 1) | inferred |
| 426 | 0x3f7a70 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 427 | 0x3f7a70 | (unique, 0x10000254, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000254, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 428 | 0x3f7a70 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 429 | 0x3f7a70 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 430 | 0x3f7a70 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 431 | 0x3f7a70 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 432 | 0x3f7a70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x360, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x360, 4) | inferred |
| 433 | 0x3f7a70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 434 | 0x3f7a70 | (unique, 0x72200, 1) = cast((unique, 0x10000254, 1)) | (unique, 0x72200, 1) | (unique, 0x10000254, 1) | inferred |
| 435 | 0x3f7a74 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 436 | 0x3f7a74 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7a68, 1) |  | (ram, 0x3f7a68, 1), (unique, 0x31300, 1) | inferred |
| 437 | 0x3f7a7c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 438 | 0x3f7a7c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 439 | 0x3f7a80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 440 | 0x3f7aa0 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 441 | 0x3f7aa0 | return  |  | (const, 0x0, 8) | inferred |
| 442 | 0x3f7aa0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21a, 4) | inferred |
| 443 | 0x3f7aa0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 444 | 0x3f7aa4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 445 | 0x3f7aa8 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4008, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4008, 4) | inferred |
| 446 | 0x3f7aac | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (unique, 0x100001aa, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (unique, 0x100001aa, 4) | inferred |
| 447 | 0x3f7ab4 | (unique, 0x23d00, 4) = (register, 0x4018, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (const, 0x1500, 4) | exact |
| 448 | 0x3f7abc | (unique, 0xb700, 8) = int_sext((unique, 0x55e00, 4)) | (unique, 0xb700, 8) | (unique, 0x55e00, 4) | inferred |
| 449 | 0x3f7abc | (unique, 0x10000255, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x10000255, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 450 | 0x3f7abc | (unique, 0x22800, 8) = cast((unique, 0x10000255, 8)) | (unique, 0x22800, 8) | (unique, 0x10000255, 8) | inferred |
| 451 | 0x3f7ac0 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 452 | 0x3f7ac0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3f7ad4, 1) |  | (ram, 0x3f7ad4, 1), (unique, 0x1d00, 1) | inferred |
| 453 | 0x3f7acc | (unique, 0xb700, 8) = int_sext((unique, 0x1000025d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000025d, 4) | inferred |
| 454 | 0x3f7acc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 455 | 0x3f7acc | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 456 | 0x3f7acc | (unique, 0xe300, 8) = ptradd((unique, 0x10000133, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000133, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 457 | 0x3f7acc | (unique, 0x1000025d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000025d, 4) | (unique, 0x23d00, 4) | inferred |
| 458 | 0x3f7ad0 | branch((ram, 0x3f7ad8, 1)) |  | (ram, 0x3f7ad8, 1) | inferred |
| 459 | 0x3f7ad4 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 460 | 0x3f7ad8 | (register, 0x4020, 4) = phi((unique, 0x49a00, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (unique, 0x49a00, 4), (register, 0x4020, 4) | inferred |
| 461 | 0x3f7ae4 | (ram, 0x3ef810, 8)((register, 0x4028, 8), (register, 0x4020, 4), (unique, 0x22800, 8), (unique, 0x48000, 4), (register, 0x4020, 4), (register, 0x4010, 4)) |  | (ram, 0x3ef810, 8), (register, 0x4028, 8), (register, 0x4020, 4), (... | inferred |
| 462 | 0x3f7ae4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e7, 4) | inferred |
| 463 | 0x3f7ae8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 464 | 0x3f7ae8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 465 | 0x3f7aec | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 466 | 0x3f7aec | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 467 | 0x3f7af0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 468 | 0x3f7af0 | (unique, 0x10000261, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000261, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 469 | 0x3f7af0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 470 | 0x3f7af0 | *((unique, 0x23700, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x7a800, 4) | exact |
| 471 | 0x3f7af0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 472 | 0x3f7af0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 473 | 0x3f7af0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2f9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2f9, 4) | inferred |
| 474 | 0x3f7af0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 475 | 0x3f7af0 | (unique, 0x72200, 1) = cast((unique, 0x10000261, 1)) | (unique, 0x72200, 1) | (unique, 0x10000261, 1) | inferred |
| 476 | 0x3f7af4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 477 | 0x3f7af4 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7ae8, 1) |  | (ram, 0x3f7ae8, 1), (unique, 0x31300, 1) | inferred |
| 478 | 0x3f7af8 | if ((register, 0x108, 1)) goto (ram, 0x3f7a80, 1) |  | (ram, 0x3f7a80, 1), (register, 0x108, 1) | inferred |
| 479 | 0x3f7afc | (unique, 0x1000026a, 8) = (unique, 0x10000262, 8) + (const, 0x44, 8) | (unique, 0x1000026a, 8) | (unique, 0x10000262, 8), (const, 0x44, 8) | exact |
| 480 | 0x3f7afc | (unique, 0x10000262, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8) | inferred |
| 481 | 0x3f7afc | (unique, 0x23700, 8) = cast((unique, 0x1000026a, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026a, 8) | inferred |
| 482 | 0x3f7b00 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 483 | 0x3f7b04 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 484 | 0x3f7b04 | (unique, 0x10000272, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000272, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 485 | 0x3f7b04 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 486 | 0x3f7b04 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 487 | 0x3f7b04 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 488 | 0x3f7b04 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 489 | 0x3f7b04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x310, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x310, 4) | inferred |
| 490 | 0x3f7b04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 491 | 0x3f7b04 | (unique, 0x72200, 1) = cast((unique, 0x10000272, 1)) | (unique, 0x72200, 1) | (unique, 0x10000272, 1) | inferred |
| 492 | 0x3f7b08 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 493 | 0x3f7b08 | if ((unique, 0x31300, 1)) goto (ram, 0x3f7b00, 1) |  | (ram, 0x3f7b00, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 133 | **Edges:** 209

```mermaid
flowchart TD
    BB0["Block 0\n0x3f76c0\n0x3f7700"]
    BB1["Block 1\n0x3f783c\n0x3f7858"]
    BB2["Block 2\n0x3f7704\n0x3f7718"]
    BB3["Block 3\n0x3f785c\n0x3f7868"]
    BB4["Block 4\n0x3f786c\n0x3f7870"]
    BB5["Block 5\n0x3f7874\n0x3f7878"]
    BB6["Block 6\n0x3f787c\n0x3f7880"]
    BB7["Block 7\n0x3f7884\n0x3f7884"]
    BB8["Block 8\n0x3f7884\n0x3f7884"]
    BB9["Block 9\n0x3f7884\n0x3f7888"]
    BB10["Block 10\n0x3f771c\n0x3f7720"]
    BB11["Block 11\n0x3f7890\n0x3f789c"]
    BB12["Block 12\n0x3f78a0\n0x3f78a4"]
    BB13["Block 13\n0x3f78a8\n0x3f78ac"]
    BB14["Block 14\n0x3f78b0\n0x3f78b4"]
    BB15["Block 15\n0x3f78b8\n0x3f78b8"]
    BB16["Block 16\n0x3f78b8\n0x3f78b8"]
    BB17["Block 17\n0x3f78b8\n0x3f78bc"]
    BB18["Block 18\n0x3f7724\n0x3f7730"]
    BB19["Block 19\n0x3f78c4\n0x3f78d0"]
    BB20["Block 20\n0x3f78d4\n0x3f78d8"]
    BB21["Block 21\n0x3f78dc\n0x3f78e0"]
    BB22["Block 22\n0x3f78e4\n0x3f78e8"]
    BB23["Block 23\n0x3f78ec\n0x3f78ec"]
    BB24["Block 24\n0x3f78ec\n0x3f78ec"]
    BB25["Block 25\n0x3f78ec\n0x3f78f0"]
    BB26["Block 26\n0x3f7734\n0x3f7740"]
    BB27["Block 27\n0x3f7744\n0x3f7748"]
    BB28["Block 28\n0x3f7748\n0x3f7748"]
    BB29["Block 29\n0x3f7748\n0x3f774c"]
    BB30["Block 30\n0x3f7754\n0x3f7754"]
    BB31["Block 31\n0x3f775c\n0x3f775c"]
    BB32["Block 32\n0x3f7760\n0x3f7764"]
    BB33["Block 33\n0x3f7764\n0x3f7764"]
    BB34["Block 34\n0x3f7764\n0x3f7768"]
    BB35["Block 35\n0x3f7774\n0x3f7778"]
    BB36["Block 36\n0x3f777c\n0x3f7780"]
    BB37["Block 37\n0x3f7780\n0x3f7780"]
    BB38["Block 38\n0x3f7780\n0x3f7784"]
    BB39["Block 39\n0x3f778c\n0x3f778c"]
    BB40["Block 40\n0x3f7794\n0x3f7794"]
    BB41["Block 41\n0x3f7798\n0x3f779c"]
    BB42["Block 42\n0x3f779c\n0x3f779c"]
    BB43["Block 43\n0x3f779c\n0x3f77a0"]
    BB44["Block 44\n0x3f77b0\n0x3f77b8"]
    BB45["Block 45\n0x3f77b8\n0x3f77b8"]
    BB46["Block 46\n0x3f77b8\n0x3f77bc"]
    BB47["Block 47\n0x3f77c0\n0x3f77c0"]
    BB48["Block 48\n0x3f77c4\n0x3f77c8"]
    BB49["Block 49\n0x3f77cc\n0x3f77d0"]
    BB50["Block 50\n0x3f77d0\n0x3f77d0"]
    BB51["Block 51\n0x3f77d0\n0x3f77d4"]
    BB52["Block 52\n0x3f77dc\n0x3f77dc"]
    BB53["Block 53\n0x3f77e4\n0x3f77e4"]
    BB54["Block 54\n0x3f77e8\n0x3f77ec"]
    BB55["Block 55\n0x3f77ec\n0x3f77ec"]
    BB56["Block 56\n0x3f77ec\n0x3f77f0"]
    BB57["Block 57\n0x3f77fc\n0x3f7800"]
    BB58["Block 58\n0x3f7800\n0x3f7800"]
    BB59["Block 59\n0x3f7800\n0x3f7804"]
    BB60["Block 60\n0x3f780c\n0x3f7810"]
    BB61["Block 61\n0x3f7810\n0x3f7810"]
    BB62["Block 62\n0x3f7810\n0x3f7814"]
    BB63["Block 63\n0x3f7818\n0x3f7828"]
    BB64["Block 64\n0x3f78f8\n0x3f78f8"]
    BB65["Block 65\n0x3f782c\n0x3f7838"]
    BB66["Block 66\n0x3f78fc\n0x3f7908"]
    BB67["Block 67\n0x3f7924\n0x3f792c"]
    BB68["Block 68\n0x3f790c\n0x3f791c"]
    BB69["Block 69\n0x3f792c\n0x3f792c"]
    BB70["Block 70\n0x3f7930\n0x3f7938"]
    BB71["Block 71\n0x3f793c\n0x3f7940"]
    BB72["Block 72\n0x3f7a24\n0x3f7a2c"]
    BB73["Block 73\n0x3f7a2c\n0x3f7a2c"]
    BB74["Block 74\n0x3f7a2c\n0x3f7a30"]
    BB75["Block 75\n0x3f7a34\n0x3f7a34"]
    BB76["Block 76\n0x3f7a38\n0x3f7a38"]
    BB77["Block 77\n0x3f7a3c\n0x3f7a40"]
    BB78["Block 78\n0x3f7a40\n0x3f7a40"]
    BB79["Block 79\n0x3f7a40\n0x3f7a44"]
    BB80["Block 80\n0x3f7a48\n0x3f7a54"]
    BB81["Block 81\n0x3f7a58\n0x3f7a5c"]
    BB82["Block 82\n0x3f7a60\n0x3f7a64"]
    BB83["Block 83\n0x3f7a68\n0x3f7a6c"]
    BB84["Block 84\n0x3f7a70\n0x3f7a70"]
    BB85["Block 85\n0x3f7a70\n0x3f7a70"]
    BB86["Block 86\n0x3f7a70\n0x3f7a74"]
    BB87["Block 87\n0x3f7944\n0x3f7964"]
    BB88["Block 88\n0x3f7968\n0x3f7970"]
    BB89["Block 89\n0x3f7aa4\n0x3f7ac0"]
    BB90["Block 90\n0x3f7ad4\n0x3f7ad4"]
    BB91["Block 91\n0x3f7ac4\n0x3f7ad0"]
    BB92["Block 92\n0x3f7ad8\n0x3f7ae4"]
    BB93["Block 93\n0x3f7ae8\n0x3f7af0"]
    BB94["Block 94\n0x3f7af0\n0x3f7af0"]
    BB95["Block 95\n0x3f7af0\n0x3f7af4"]
    BB96["Block 96\n0x3f7af8\n0x3f7af8"]
    BB97["Block 97\n0x3f7afc\n0x3f7afc"]
    BB98["Block 98\n0x3f7b00\n0x3f7b04"]
    BB99["Block 99\n0x3f7b04\n0x3f7b04"]
    BB100["Block 100\n0x3f7b04\n0x3f7b08"]
    BB101["Block 101\n0x3f7974\n0x3f797c"]
    BB102["Block 102\n0x3f797c\n0x3f797c"]
    BB103["Block 103\n0x3f797c\n0x3f7980"]
    BB104["Block 104\n0x3f7984\n0x3f7984"]
    BB105["Block 105\n0x3f7988\n0x3f7988"]
    BB106["Block 106\n0x3f798c\n0x3f7990"]
    BB107["Block 107\n0x3f7990\n0x3f7990"]
    BB108["Block 108\n0x3f7990\n0x3f7994"]
    BB109["Block 109\n0x3f7998\n0x3f79a4"]
    BB110["Block 110\n0x3f79a8\n0x3f79ac"]
    BB111["Block 111\n0x3f79b0\n0x3f79b4"]
    BB112["Block 112\n0x3f79b8\n0x3f79bc"]
    BB113["Block 113\n0x3f79c0\n0x3f79c0"]
    BB114["Block 114\n0x3f79c0\n0x3f79c0"]
    BB115["Block 115\n0x3f79c0\n0x3f79c4"]
    BB116["Block 116\n0x3f79cc\n0x3f79d4"]
    BB117["Block 117\n0x3f79d4\n0x3f79d4"]
    BB118["Block 118\n0x3f79d4\n0x3f79d8"]
    BB119["Block 119\n0x3f79dc\n0x3f79dc"]
    BB120["Block 120\n0x3f79e0\n0x3f79e0"]
    BB121["Block 121\n0x3f79e4\n0x3f79e8"]
    BB122["Block 122\n0x3f79e8\n0x3f79e8"]
    BB123["Block 123\n0x3f79e8\n0x3f79ec"]
    BB124["Block 124\n0x3f79f0\n0x3f79fc"]
    BB125["Block 125\n0x3f7a00\n0x3f7a04"]
    BB126["Block 126\n0x3f7a08\n0x3f7a0c"]
    BB127["Block 127\n0x3f7a10\n0x3f7a14"]
    BB128["Block 128\n0x3f7a7c\n0x3f7a7c"]
    BB129["Block 129\n0x3f7a18\n0x3f7a18"]
    BB130["Block 130\n0x3f7a18\n0x3f7a18"]
    BB131["Block 131\n0x3f7a18\n0x3f7a1c"]
    BB132["Block 132\n0x3f7a80\n0x3f7aa0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB128
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB132
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB128
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB132
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB26
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB128
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB132
    BB25 -->|"branch true"| BB22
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
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB36
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB39
    BB43 -->|"branch true"| BB41
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB44
    BB47 -->|"branch false"| BB57
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB49
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB52
    BB56 -->|"branch true"| BB54
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB57
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB60
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB116
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB87
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB72
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB77
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB128
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB132
    BB86 -->|"branch true"| BB83
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB101
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB93
    BB96 -->|"branch false"| BB132
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB132
    BB100 -->|"branch true"| BB98
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB101
    BB104 -->|"branch false"| BB109
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB106
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB128
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB115
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB132
    BB115 -->|"branch true"| BB112
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB119
    BB118 -->|"branch true"| BB116
    BB119 -->|"branch false"| BB124
    BB119 -->|"branch true"| BB120
    BB120 -->|"fallthrough"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB123
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch false"| BB124
    BB123 -->|"branch true"| BB121
    BB124 -->|"branch false"| BB126
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB131
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB132
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB132
    BB131 -->|"branch true"| BB127
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f76c0 | 0x3f7700 | 0 | 2 |
| 1 | 0x3f783c | 0x3f7858 | 1 | 0 |
| 2 | 0x3f7704 | 0x3f7718 | 1 | 2 |
| 3 | 0x3f785c | 0x3f7868 | 1 | 2 |
| 4 | 0x3f786c | 0x3f7870 | 1 | 1 |
| 5 | 0x3f7874 | 0x3f7878 | 2 | 1 |
| 6 | 0x3f787c | 0x3f7880 | 2 | 2 |
| 7 | 0x3f7884 | 0x3f7884 | 1 | 2 |
| 8 | 0x3f7884 | 0x3f7884 | 1 | 1 |
| 9 | 0x3f7884 | 0x3f7888 | 2 | 2 |
| 10 | 0x3f771c | 0x3f7720 | 1 | 2 |
| 11 | 0x3f7890 | 0x3f789c | 1 | 2 |
| 12 | 0x3f78a0 | 0x3f78a4 | 1 | 1 |
| 13 | 0x3f78a8 | 0x3f78ac | 2 | 1 |
| 14 | 0x3f78b0 | 0x3f78b4 | 2 | 2 |
| 15 | 0x3f78b8 | 0x3f78b8 | 1 | 2 |
| 16 | 0x3f78b8 | 0x3f78b8 | 1 | 1 |
| 17 | 0x3f78b8 | 0x3f78bc | 2 | 2 |
| 18 | 0x3f7724 | 0x3f7730 | 1 | 2 |
| 19 | 0x3f78c4 | 0x3f78d0 | 1 | 2 |
| 20 | 0x3f78d4 | 0x3f78d8 | 1 | 1 |
| 21 | 0x3f78dc | 0x3f78e0 | 2 | 1 |
| 22 | 0x3f78e4 | 0x3f78e8 | 2 | 2 |
| 23 | 0x3f78ec | 0x3f78ec | 1 | 2 |
| 24 | 0x3f78ec | 0x3f78ec | 1 | 1 |
| 25 | 0x3f78ec | 0x3f78f0 | 2 | 2 |
| 26 | 0x3f7734 | 0x3f7740 | 1 | 1 |
| 27 | 0x3f7744 | 0x3f7748 | 2 | 2 |
| 28 | 0x3f7748 | 0x3f7748 | 1 | 1 |
| 29 | 0x3f7748 | 0x3f774c | 2 | 2 |
| 30 | 0x3f7754 | 0x3f7754 | 2 | 2 |
| 31 | 0x3f775c | 0x3f775c | 1 | 1 |
| 32 | 0x3f7760 | 0x3f7764 | 2 | 2 |
| 33 | 0x3f7764 | 0x3f7764 | 1 | 1 |
| 34 | 0x3f7764 | 0x3f7768 | 2 | 2 |
| 35 | 0x3f7774 | 0x3f7778 | 1 | 1 |
| 36 | 0x3f777c | 0x3f7780 | 2 | 2 |
| 37 | 0x3f7780 | 0x3f7780 | 1 | 1 |
| 38 | 0x3f7780 | 0x3f7784 | 2 | 2 |
| 39 | 0x3f778c | 0x3f778c | 2 | 2 |
| 40 | 0x3f7794 | 0x3f7794 | 1 | 1 |
| 41 | 0x3f7798 | 0x3f779c | 2 | 2 |
| 42 | 0x3f779c | 0x3f779c | 1 | 1 |
| 43 | 0x3f779c | 0x3f77a0 | 2 | 2 |
| 44 | 0x3f77b0 | 0x3f77b8 | 2 | 2 |
| 45 | 0x3f77b8 | 0x3f77b8 | 1 | 1 |
| 46 | 0x3f77b8 | 0x3f77bc | 2 | 2 |
| 47 | 0x3f77c0 | 0x3f77c0 | 1 | 2 |
| 48 | 0x3f77c4 | 0x3f77c8 | 1 | 1 |
| 49 | 0x3f77cc | 0x3f77d0 | 2 | 2 |
| 50 | 0x3f77d0 | 0x3f77d0 | 1 | 1 |
| 51 | 0x3f77d0 | 0x3f77d4 | 2 | 2 |
| 52 | 0x3f77dc | 0x3f77dc | 2 | 2 |
| 53 | 0x3f77e4 | 0x3f77e4 | 1 | 1 |
| 54 | 0x3f77e8 | 0x3f77ec | 2 | 2 |
| 55 | 0x3f77ec | 0x3f77ec | 1 | 1 |
| 56 | 0x3f77ec | 0x3f77f0 | 2 | 2 |
| 57 | 0x3f77fc | 0x3f7800 | 3 | 2 |
| 58 | 0x3f7800 | 0x3f7800 | 1 | 1 |
| 59 | 0x3f7800 | 0x3f7804 | 2 | 2 |
| 60 | 0x3f780c | 0x3f7810 | 2 | 2 |
| 61 | 0x3f7810 | 0x3f7810 | 1 | 1 |
| 62 | 0x3f7810 | 0x3f7814 | 2 | 2 |
| 63 | 0x3f7818 | 0x3f7828 | 1 | 2 |
| 64 | 0x3f78f8 | 0x3f78f8 | 1 | 1 |
| 65 | 0x3f782c | 0x3f7838 | 1 | 1 |
| 66 | 0x3f78fc | 0x3f7908 | 2 | 2 |
| 67 | 0x3f7924 | 0x3f792c | 1 | 1 |
| 68 | 0x3f790c | 0x3f791c | 1 | 1 |
| 69 | 0x3f792c | 0x3f792c | 2 | 2 |
| 70 | 0x3f7930 | 0x3f7938 | 1 | 2 |
| 71 | 0x3f793c | 0x3f7940 | 1 | 2 |
| 72 | 0x3f7a24 | 0x3f7a2c | 3 | 2 |
| 73 | 0x3f7a2c | 0x3f7a2c | 1 | 1 |
| 74 | 0x3f7a2c | 0x3f7a30 | 2 | 2 |
| 75 | 0x3f7a34 | 0x3f7a34 | 1 | 2 |
| 76 | 0x3f7a38 | 0x3f7a38 | 1 | 1 |
| 77 | 0x3f7a3c | 0x3f7a40 | 2 | 2 |
| 78 | 0x3f7a40 | 0x3f7a40 | 1 | 1 |
| 79 | 0x3f7a40 | 0x3f7a44 | 2 | 2 |
| 80 | 0x3f7a48 | 0x3f7a54 | 2 | 2 |
| 81 | 0x3f7a58 | 0x3f7a5c | 1 | 1 |
| 82 | 0x3f7a60 | 0x3f7a64 | 2 | 1 |
| 83 | 0x3f7a68 | 0x3f7a6c | 2 | 2 |
| 84 | 0x3f7a70 | 0x3f7a70 | 1 | 2 |
| 85 | 0x3f7a70 | 0x3f7a70 | 1 | 1 |
| 86 | 0x3f7a70 | 0x3f7a74 | 2 | 2 |
| 87 | 0x3f7944 | 0x3f7964 | 1 | 2 |
| 88 | 0x3f7968 | 0x3f7970 | 1 | 2 |
| 89 | 0x3f7aa4 | 0x3f7ac0 | 2 | 2 |
| 90 | 0x3f7ad4 | 0x3f7ad4 | 1 | 1 |
| 91 | 0x3f7ac4 | 0x3f7ad0 | 1 | 1 |
| 92 | 0x3f7ad8 | 0x3f7ae4 | 2 | 1 |
| 93 | 0x3f7ae8 | 0x3f7af0 | 2 | 2 |
| 94 | 0x3f7af0 | 0x3f7af0 | 1 | 1 |
| 95 | 0x3f7af0 | 0x3f7af4 | 2 | 2 |
| 96 | 0x3f7af8 | 0x3f7af8 | 1 | 2 |
| 97 | 0x3f7afc | 0x3f7afc | 1 | 1 |
| 98 | 0x3f7b00 | 0x3f7b04 | 2 | 2 |
| 99 | 0x3f7b04 | 0x3f7b04 | 1 | 1 |
| 100 | 0x3f7b04 | 0x3f7b08 | 2 | 2 |
| 101 | 0x3f7974 | 0x3f797c | 2 | 2 |
| 102 | 0x3f797c | 0x3f797c | 1 | 1 |
| 103 | 0x3f797c | 0x3f7980 | 2 | 2 |
| 104 | 0x3f7984 | 0x3f7984 | 1 | 2 |
| 105 | 0x3f7988 | 0x3f7988 | 1 | 1 |
| 106 | 0x3f798c | 0x3f7990 | 2 | 2 |
| 107 | 0x3f7990 | 0x3f7990 | 1 | 1 |
| 108 | 0x3f7990 | 0x3f7994 | 2 | 2 |
| 109 | 0x3f7998 | 0x3f79a4 | 2 | 2 |
| 110 | 0x3f79a8 | 0x3f79ac | 1 | 1 |
| 111 | 0x3f79b0 | 0x3f79b4 | 2 | 1 |
| 112 | 0x3f79b8 | 0x3f79bc | 2 | 2 |
| 113 | 0x3f79c0 | 0x3f79c0 | 1 | 2 |
| 114 | 0x3f79c0 | 0x3f79c0 | 1 | 1 |
| 115 | 0x3f79c0 | 0x3f79c4 | 2 | 2 |
| 116 | 0x3f79cc | 0x3f79d4 | 2 | 2 |
| 117 | 0x3f79d4 | 0x3f79d4 | 1 | 1 |
| 118 | 0x3f79d4 | 0x3f79d8 | 2 | 2 |
| 119 | 0x3f79dc | 0x3f79dc | 1 | 2 |
| 120 | 0x3f79e0 | 0x3f79e0 | 1 | 1 |
| 121 | 0x3f79e4 | 0x3f79e8 | 2 | 2 |
| 122 | 0x3f79e8 | 0x3f79e8 | 1 | 1 |
| 123 | 0x3f79e8 | 0x3f79ec | 2 | 2 |
| 124 | 0x3f79f0 | 0x3f79fc | 2 | 2 |
| 125 | 0x3f7a00 | 0x3f7a04 | 1 | 1 |
| 126 | 0x3f7a08 | 0x3f7a0c | 2 | 1 |
| 127 | 0x3f7a10 | 0x3f7a14 | 2 | 2 |
| 128 | 0x3f7a7c | 0x3f7a7c | 6 | 1 |
| 129 | 0x3f7a18 | 0x3f7a18 | 1 | 2 |
| 130 | 0x3f7a18 | 0x3f7a18 | 1 | 1 |
| 131 | 0x3f7a18 | 0x3f7a1c | 2 | 2 |
| 132 | 0x3f7a80 | 0x3f7aa0 | 9 | 0 |

## Assembly CFG

**Basic Blocks:** 102 | **Edges:** 159

```mermaid
flowchart TD
    BB0["Block 0\n0x3f76c0\n0x3f7703"]
    BB1["Block 1\n0x3f7704\n0x3f771b"]
    BB2["Block 2\n0x3f771c\n0x3f7723"]
    BB3["Block 3\n0x3f7724\n0x3f7733"]
    BB4["Block 4\n0x3f7734\n0x3f7743"]
    BB5["Block 5\n0x3f7744\n0x3f774f"]
    BB6["Block 6\n0x3f7750\n0x3f7757"]
    BB7["Block 7\n0x3f7758\n0x3f775b"]
    BB8["Block 8\n0x3f775c\n0x3f775f"]
    BB9["Block 9\n0x3f7760\n0x3f776b"]
    BB10["Block 10\n0x3f776c\n0x3f7773"]
    BB11["Block 11\n0x3f7774\n0x3f777b"]
    BB12["Block 12\n0x3f777c\n0x3f7787"]
    BB13["Block 13\n0x3f7788\n0x3f778f"]
    BB14["Block 14\n0x3f7790\n0x3f7793"]
    BB15["Block 15\n0x3f7794\n0x3f7797"]
    BB16["Block 16\n0x3f7798\n0x3f77a3"]
    BB17["Block 17\n0x3f77a4\n0x3f77ab"]
    BB18["Block 18\n0x3f77ac\n0x3f77af"]
    BB19["Block 19\n0x3f77b0\n0x3f77bf"]
    BB20["Block 20\n0x3f77c0\n0x3f77c3"]
    BB21["Block 21\n0x3f77c4\n0x3f77cb"]
    BB22["Block 22\n0x3f77cc\n0x3f77d7"]
    BB23["Block 23\n0x3f77d8\n0x3f77df"]
    BB24["Block 24\n0x3f77e0\n0x3f77e3"]
    BB25["Block 25\n0x3f77e4\n0x3f77e7"]
    BB26["Block 26\n0x3f77e8\n0x3f77f3"]
    BB27["Block 27\n0x3f77f4\n0x3f77fb"]
    BB28["Block 28\n0x3f77fc\n0x3f7807"]
    BB29["Block 29\n0x3f7808\n0x3f780b"]
    BB30["Block 30\n0x3f780c\n0x3f7817"]
    BB31["Block 31\n0x3f7818\n0x3f782b"]
    BB32["Block 32\n0x3f782c\n0x3f783b"]
    BB33["Block 33\n0x3f783c\n0x3f785b"]
    BB34["Block 34\n0x3f785c\n0x3f786b"]
    BB35["Block 35\n0x3f786c\n0x3f7873"]
    BB36["Block 36\n0x3f7874\n0x3f787b"]
    BB37["Block 37\n0x3f787c\n0x3f7883"]
    BB38["Block 38\n0x3f7884\n0x3f788b"]
    BB39["Block 39\n0x3f788c\n0x3f788f"]
    BB40["Block 40\n0x3f7890\n0x3f789f"]
    BB41["Block 41\n0x3f78a0\n0x3f78a7"]
    BB42["Block 42\n0x3f78a8\n0x3f78af"]
    BB43["Block 43\n0x3f78b0\n0x3f78b7"]
    BB44["Block 44\n0x3f78b8\n0x3f78bf"]
    BB45["Block 45\n0x3f78c0\n0x3f78c3"]
    BB46["Block 46\n0x3f78c4\n0x3f78d3"]
    BB47["Block 47\n0x3f78d4\n0x3f78db"]
    BB48["Block 48\n0x3f78dc\n0x3f78e3"]
    BB49["Block 49\n0x3f78e4\n0x3f78eb"]
    BB50["Block 50\n0x3f78ec\n0x3f78f3"]
    BB51["Block 51\n0x3f78f4\n0x3f78f7"]
    BB52["Block 52\n0x3f78f8\n0x3f78fb"]
    BB53["Block 53\n0x3f78fc\n0x3f790b"]
    BB54["Block 54\n0x3f790c\n0x3f791f"]
    BB55["Block 55\n0x3f7920\n0x3f7923"]
    BB56["Block 56\n0x3f7924\n0x3f792f"]
    BB57["Block 57\n0x3f7930\n0x3f793b"]
    BB58["Block 58\n0x3f793c\n0x3f7943"]
    BB59["Block 59\n0x3f7944\n0x3f7967"]
    BB60["Block 60\n0x3f7968\n0x3f7973"]
    BB61["Block 61\n0x3f7974\n0x3f7983"]
    BB62["Block 62\n0x3f7984\n0x3f7987"]
    BB63["Block 63\n0x3f7988\n0x3f798b"]
    BB64["Block 64\n0x3f798c\n0x3f7997"]
    BB65["Block 65\n0x3f7998\n0x3f79a7"]
    BB66["Block 66\n0x3f79a8\n0x3f79af"]
    BB67["Block 67\n0x3f79b0\n0x3f79b7"]
    BB68["Block 68\n0x3f79b8\n0x3f79bf"]
    BB69["Block 69\n0x3f79c0\n0x3f79c7"]
    BB70["Block 70\n0x3f79c8\n0x3f79cb"]
    BB71["Block 71\n0x3f79cc\n0x3f79db"]
    BB72["Block 72\n0x3f79dc\n0x3f79df"]
    BB73["Block 73\n0x3f79e0\n0x3f79e3"]
    BB74["Block 74\n0x3f79e4\n0x3f79ef"]
    BB75["Block 75\n0x3f79f0\n0x3f79ff"]
    BB76["Block 76\n0x3f7a00\n0x3f7a07"]
    BB77["Block 77\n0x3f7a08\n0x3f7a0f"]
    BB78["Block 78\n0x3f7a10\n0x3f7a17"]
    BB79["Block 79\n0x3f7a18\n0x3f7a1f"]
    BB80["Block 80\n0x3f7a20\n0x3f7a23"]
    BB81["Block 81\n0x3f7a24\n0x3f7a33"]
    BB82["Block 82\n0x3f7a34\n0x3f7a37"]
    BB83["Block 83\n0x3f7a38\n0x3f7a3b"]
    BB84["Block 84\n0x3f7a3c\n0x3f7a47"]
    BB85["Block 85\n0x3f7a48\n0x3f7a57"]
    BB86["Block 86\n0x3f7a58\n0x3f7a5f"]
    BB87["Block 87\n0x3f7a60\n0x3f7a67"]
    BB88["Block 88\n0x3f7a68\n0x3f7a6f"]
    BB89["Block 89\n0x3f7a70\n0x3f7a77"]
    BB90["Block 90\n0x3f7a78\n0x3f7a7b"]
    BB91["Block 91\n0x3f7a7c\n0x3f7a7f"]
    BB92["Block 92\n0x3f7a80\n0x3f7aa3"]
    BB93["Block 93\n0x3f7aa4\n0x3f7ac3"]
    BB94["Block 94\n0x3f7ac4\n0x3f7ad3"]
    BB95["Block 95\n0x3f7ad4\n0x3f7ad7"]
    BB96["Block 96\n0x3f7ad8\n0x3f7ae7"]
    BB97["Block 97\n0x3f7ae8\n0x3f7af7"]
    BB98["Block 98\n0x3f7af8\n0x3f7afb"]
    BB99["Block 99\n0x3f7afc\n0x3f7aff"]
    BB100["Block 100\n0x3f7b00\n0x3f7b0b"]
    BB101["Block 101\n0x3f7b0c\n0x3f7b0f"]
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
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB28
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB25
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB52
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB53
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB91
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB37
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB92
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB91
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB92
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB91
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB92
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB71
    BB56 -->|"CONDITIONAL JUMP"| BB71
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB81
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB81
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB93
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB93
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB91
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB92
    BB71 -->|"CONDITIONAL JUMP"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB91
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB78
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"UNCONDITIONAL JUMP"| BB92
    BB81 -->|"CONDITIONAL JUMP"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB88
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB92
    BB91 -->|"FALL THROUGH"| BB92
    BB93 -->|"CONDITIONAL JUMP"| BB95
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"UNCONDITIONAL JUMP"| BB96
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB92
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"UNCONDITIONAL JUMP"| BB92
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f76c0 | 0x3f7703 | 17 |
| 1 | 0x3f7704 | 0x3f771b | 6 |
| 2 | 0x3f771c | 0x3f7723 | 2 |
| 3 | 0x3f7724 | 0x3f7733 | 4 |
| 4 | 0x3f7734 | 0x3f7743 | 4 |
| 5 | 0x3f7744 | 0x3f774f | 3 |
| 6 | 0x3f7750 | 0x3f7757 | 2 |
| 7 | 0x3f7758 | 0x3f775b | 1 |
| 8 | 0x3f775c | 0x3f775f | 1 |
| 9 | 0x3f7760 | 0x3f776b | 3 |
| 10 | 0x3f776c | 0x3f7773 | 2 |
| 11 | 0x3f7774 | 0x3f777b | 2 |
| 12 | 0x3f777c | 0x3f7787 | 3 |
| 13 | 0x3f7788 | 0x3f778f | 2 |
| 14 | 0x3f7790 | 0x3f7793 | 1 |
| 15 | 0x3f7794 | 0x3f7797 | 1 |
| 16 | 0x3f7798 | 0x3f77a3 | 3 |
| 17 | 0x3f77a4 | 0x3f77ab | 2 |
| 18 | 0x3f77ac | 0x3f77af | 1 |
| 19 | 0x3f77b0 | 0x3f77bf | 4 |
| 20 | 0x3f77c0 | 0x3f77c3 | 1 |
| 21 | 0x3f77c4 | 0x3f77cb | 2 |
| 22 | 0x3f77cc | 0x3f77d7 | 3 |
| 23 | 0x3f77d8 | 0x3f77df | 2 |
| 24 | 0x3f77e0 | 0x3f77e3 | 1 |
| 25 | 0x3f77e4 | 0x3f77e7 | 1 |
| 26 | 0x3f77e8 | 0x3f77f3 | 3 |
| 27 | 0x3f77f4 | 0x3f77fb | 2 |
| 28 | 0x3f77fc | 0x3f7807 | 3 |
| 29 | 0x3f7808 | 0x3f780b | 1 |
| 30 | 0x3f780c | 0x3f7817 | 3 |
| 31 | 0x3f7818 | 0x3f782b | 5 |
| 32 | 0x3f782c | 0x3f783b | 4 |
| 33 | 0x3f783c | 0x3f785b | 8 |
| 34 | 0x3f785c | 0x3f786b | 4 |
| 35 | 0x3f786c | 0x3f7873 | 2 |
| 36 | 0x3f7874 | 0x3f787b | 2 |
| 37 | 0x3f787c | 0x3f7883 | 2 |
| 38 | 0x3f7884 | 0x3f788b | 2 |
| 39 | 0x3f788c | 0x3f788f | 1 |
| 40 | 0x3f7890 | 0x3f789f | 4 |
| 41 | 0x3f78a0 | 0x3f78a7 | 2 |
| 42 | 0x3f78a8 | 0x3f78af | 2 |
| 43 | 0x3f78b0 | 0x3f78b7 | 2 |
| 44 | 0x3f78b8 | 0x3f78bf | 2 |
| 45 | 0x3f78c0 | 0x3f78c3 | 1 |
| 46 | 0x3f78c4 | 0x3f78d3 | 4 |
| 47 | 0x3f78d4 | 0x3f78db | 2 |
| 48 | 0x3f78dc | 0x3f78e3 | 2 |
| 49 | 0x3f78e4 | 0x3f78eb | 2 |
| 50 | 0x3f78ec | 0x3f78f3 | 2 |
| 51 | 0x3f78f4 | 0x3f78f7 | 1 |
| 52 | 0x3f78f8 | 0x3f78fb | 1 |
| 53 | 0x3f78fc | 0x3f790b | 4 |
| 54 | 0x3f790c | 0x3f791f | 5 |
| 55 | 0x3f7920 | 0x3f7923 | 1 |
| 56 | 0x3f7924 | 0x3f792f | 3 |
| 57 | 0x3f7930 | 0x3f793b | 3 |
| 58 | 0x3f793c | 0x3f7943 | 2 |
| 59 | 0x3f7944 | 0x3f7967 | 9 |
| 60 | 0x3f7968 | 0x3f7973 | 3 |
| 61 | 0x3f7974 | 0x3f7983 | 4 |
| 62 | 0x3f7984 | 0x3f7987 | 1 |
| 63 | 0x3f7988 | 0x3f798b | 1 |
| 64 | 0x3f798c | 0x3f7997 | 3 |
| 65 | 0x3f7998 | 0x3f79a7 | 4 |
| 66 | 0x3f79a8 | 0x3f79af | 2 |
| 67 | 0x3f79b0 | 0x3f79b7 | 2 |
| 68 | 0x3f79b8 | 0x3f79bf | 2 |
| 69 | 0x3f79c0 | 0x3f79c7 | 2 |
| 70 | 0x3f79c8 | 0x3f79cb | 1 |
| 71 | 0x3f79cc | 0x3f79db | 4 |
| 72 | 0x3f79dc | 0x3f79df | 1 |
| 73 | 0x3f79e0 | 0x3f79e3 | 1 |
| 74 | 0x3f79e4 | 0x3f79ef | 3 |
| 75 | 0x3f79f0 | 0x3f79ff | 4 |
| 76 | 0x3f7a00 | 0x3f7a07 | 2 |
| 77 | 0x3f7a08 | 0x3f7a0f | 2 |
| 78 | 0x3f7a10 | 0x3f7a17 | 2 |
| 79 | 0x3f7a18 | 0x3f7a1f | 2 |
| 80 | 0x3f7a20 | 0x3f7a23 | 1 |
| 81 | 0x3f7a24 | 0x3f7a33 | 4 |
| 82 | 0x3f7a34 | 0x3f7a37 | 1 |
| 83 | 0x3f7a38 | 0x3f7a3b | 1 |
| 84 | 0x3f7a3c | 0x3f7a47 | 3 |
| 85 | 0x3f7a48 | 0x3f7a57 | 4 |
| 86 | 0x3f7a58 | 0x3f7a5f | 2 |
| 87 | 0x3f7a60 | 0x3f7a67 | 2 |
| 88 | 0x3f7a68 | 0x3f7a6f | 2 |
| 89 | 0x3f7a70 | 0x3f7a77 | 2 |
| 90 | 0x3f7a78 | 0x3f7a7b | 1 |
| 91 | 0x3f7a7c | 0x3f7a7f | 1 |
| 92 | 0x3f7a80 | 0x3f7aa3 | 9 |
| 93 | 0x3f7aa4 | 0x3f7ac3 | 8 |
| 94 | 0x3f7ac4 | 0x3f7ad3 | 4 |
| 95 | 0x3f7ad4 | 0x3f7ad7 | 1 |
| 96 | 0x3f7ad8 | 0x3f7ae7 | 4 |
| 97 | 0x3f7ae8 | 0x3f7af7 | 4 |
| 98 | 0x3f7af8 | 0x3f7afb | 1 |
| 99 | 0x3f7afc | 0x3f7aff | 1 |
| 100 | 0x3f7b00 | 0x3f7b0b | 3 |
| 101 | 0x3f7b0c | 0x3f7b0f | 1 |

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
| 30 | 31 |
| 30 | 35 |
| 39 | 40 |
| 46 | 47 |
| 47 | 48 |
| 52 | 53 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 66 | 67 |
| 66 | 68 |
| 66 | 69 |
| 69 | 70 |
| 70 | 71 |
| 74 | 75 |
| 75 | 76 |
| 80 | 81 |
| 80 | 82 |
| 71 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 89 | 92 |
| 95 | 96 |
| 96 | 97 |
| 103 | 104 |
| 104 | 105 |
| 109 | 110 |
| 109 | 111 |
| 118 | 119 |
| 119 | 120 |
| 124 | 125 |
| 124 | 126 |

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
| global_write | addr: (unique, 0x100001da, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x321130, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100001e3, 8) |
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
    alGetBufferSamplesSOFT["alGetBufferSamplesSOFT"]
    GetContextRef_callee["GetContextRef"]
    alGetBufferSamplesSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alGetBufferSamplesSOFT -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferSamplesSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferSamplesSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alGetBufferSamplesSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alGetBufferSamplesSOFT -->|"call"| raise_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alGetBufferSamplesSOFT -->|"call"| ALCcontext_DecRef_callee
    ConvertData_callee["ConvertData"]
    alGetBufferSamplesSOFT -->|"call"| ConvertData_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
    None_callee[""]
    alGetBufferSamplesSOFT -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3f76f8` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3f7710` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7748` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7748` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f775c` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7764` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7764` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7780` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7780` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f7794` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f779c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f779c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f77b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f77b8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f77d0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f77d0` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3f77e4` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f77ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f77ec` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7800` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7800` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7810` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7810` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7870` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7884` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7884` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f78a4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f78b8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f78b8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f78d8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f78ec` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f78ec` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f797c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f797c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7990` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7990` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f79ac` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f79c0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f79c0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f79d4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f79d4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f79e8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f79e8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7a04` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7a18` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7a18` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7a2c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7a2c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7a40` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7a40` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3f7a5c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7a70` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7a70` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3f7a7c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3f7aa0` | No | No |  |
| `ConvertData` | `—` | `0x3ef810` | `0x3f7ae4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7af0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7af0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3f7b04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3f7b04` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9234e8` | — | — | DATA | No | Yes |
| `0x86c280` | — | — | INDIRECTION | No | Yes |
| `0x89d618` | — | — | DATA | No | Yes |
