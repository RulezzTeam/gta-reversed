# Function: `alBufferSubDataSOFT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ef21c` |
| **Signature** | `ALvoid alBufferSubDataSOFT(ALuint buffer, ALenum format, ALvoid * data, ALsizei offset, ALsizei length)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 293 |
| **Body Range** | `0x3ef21c` .. `0x3ef6af` |

## Function Metadata

**Comment:**

alBuffer.c:406
DWARF DIE: 204554
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ef21c
 * Signature: ALvoid alBufferSubDataSOFT(ALuint buffer, ALenum format, ALvoid * data, ALsizei offset, ALsizei length)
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
 * CALLEE: ConvertData @ 0x3ef810 | (global)
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: UserFmtType * | UserFmtType
 * TYPE: long * | long
 * TYPE: int | int
 * TYPE: char | char
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:406
   DWARF DIE: 204554
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid alBufferSubDataSOFT(ALuint buffer,ALenum format,ALvoid *data,ALsizei offset,ALsizei length)

{
  ALenum *pAVar1;
  long *plVar2;
  int *piVar3;
  UserFmtType UVar4;
  UserFmtType UVar5;
  UserFmtType srcType;
  UserFmtType UVar6;
  char cVar7;
  bool bVar8;
  uint uVar9;
  long lVar10;
  ALCcontext *context;
  long *plVar11;
  uint uVar12;
  ulong uVar13;
  UserFmtType *pUVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALbuffer * ALBuf@[???]
                       Unresolved local var: UserFmtChannels SrcChannels@[???]
                       Unresolved local var: UserFmtType SrcType@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???]
                       Unresolved local var: ALuint original_align@[???]
                       Unresolved local var: ALuint Channels@[???]
                       Unresolved local var: ALuint Bytes@[???] */
  plVar11 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
  if (plVar11 == (long *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003ef578;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar8) {
        *pAVar1 = 0xa001;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
  else {
    if (-1 < (length | offset)) {
      uVar13 = 0;
      pUVar14 = (UserFmtType *)&UNK_00825e10;
LAB_003ef288:
                    /* Begin: inline ALboolean DecomposeUserFormat(ALenum format, UserFmtChannels *
                       chans, UserFmtType * type) */
      if (pUVar14[-2] != format) goto code_r0x003ef294;
      UVar4 = pUVar14[-1];
      srcType = *pUVar14;
                    /* Begin: inline void WriteLock(RWLock * lock) */
      plVar2 = plVar11 + 7;
      do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
        lVar10 = *plVar2;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *(int *)plVar2 = (int)lVar10 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if ((int)lVar10 == 0) {
        piVar3 = (int *)((long)plVar11 + 0x3c);
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar15 = *piVar3;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar8) {
            *piVar3 = 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        while (iVar15 == 1) {
          sched_yield();
          do {
            iVar15 = *piVar3;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar8) {
              *piVar3 = 1;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
        }
      }
      piVar3 = (int *)((long)plVar11 + 0x44);
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar15 = *piVar3;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      while (iVar15 == 1) {
        sched_yield();
        do {
          iVar15 = *piVar3;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar8) {
            *piVar3 = 1;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
      UVar5 = *(UserFmtType *)((long)plVar11 + 0x1c);
      UVar6 = *(UserFmtType *)(plVar11 + 4);
                    /* Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
      uVar16 = UVar5 - 0x1500;
      if (UVar6 != UserFmtIMA4) {
                    /* Begin: inline ALuint FrameSizeFromUserFmt(UserFmtChannels chans, UserFmtType
                       type)
                       Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
        if (uVar16 < 7) {
          iVar15 = (&DAT_00833730)[(int)uVar16];
        }
        else {
          iVar15 = 0;
        }
                    /* Begin: inline ALuint BytesFromUserFmt(UserFmtType type) */
        if (UVar6 - UserFmtByte < 0xc) {
          iVar18 = *(int *)(&DAT_00833750 + (long)(int)(UVar6 - UserFmtByte) * 4);
        }
        else {
          iVar18 = 0;
        }
        uVar16 = iVar18 * iVar15;
joined_r0x003ef440:
        if (UVar4 != UVar5) goto LAB_003ef514;
LAB_003ef47c:
        if (srcType != UVar6) goto LAB_003ef514;
        if ((*(int *)((long)plVar11 + 0x24) < offset) ||
           (*(int *)((long)plVar11 + 0x24) - offset < length)) {
LAB_003ef4b0:
          do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
            if (bVar8) {
              *piVar3 = 0;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
            iVar15 = (int)*plVar2 + -1;
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
            if (bVar8) {
              *(int *)plVar2 = iVar15;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
          if (iVar15 == 0) {
            do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
              cVar7 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar11 + 0x3c),0x10);
              if (bVar8) {
                *(undefined4 *)((long)plVar11 + 0x3c) = 0;
                cVar7 = ExclusiveMonitorsStatus();
              }
            } while (cVar7 != '\0');
          }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          while (*pAVar1 == 0) {
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
            if (bVar8) {
              *pAVar1 = 0xa003;
              cVar7 = ExclusiveMonitorsStatus();
            }
            if (cVar7 == '\0') goto LAB_003ef57c;
          }
          goto LAB_003ef578;
        }
        uVar12 = 0;
        if (uVar16 != 0) {
          uVar12 = (uint)offset / uVar16;
        }
        if (offset != uVar12 * uVar16) goto LAB_003ef4b0;
        uVar12 = 0;
        if (uVar16 != 0) {
          uVar12 = (uint)length / uVar16;
        }
        if (length != uVar12 * uVar16) goto LAB_003ef4b0;
                    /* Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
        uVar16 = *(int *)((long)plVar11 + 0x14) - 0x1500;
        if (uVar16 < 7) {
          uVar16 = (&DAT_00833730)[(int)uVar16];
        }
        else {
          uVar16 = 0;
        }
                    /* Begin: inline ALuint BytesFromFmt(FmtType type) */
        uVar17 = *(UserFmtType *)(plVar11 + 3) - UserFmtByte;
        if (uVar17 < 7) {
          iVar15 = *(int *)(&DAT_00833630 + (long)(int)uVar17 * 4);
        }
        else {
          iVar15 = 0;
        }
        uVar17 = 1;
        switch(srcType) {
        case UserFmtByte:
        case UserFmtUByte:
        case UserFmtMulaw:
        case UserFmtAlaw:
          break;
        case UserFmtShort:
        case UserFmtUShort:
          uVar17 = 2;
          break;
        case UserFmtInt:
        case UserFmtUInt:
        case UserFmtFloat:
          uVar17 = 4;
          break;
        case UserFmtDouble:
          uVar17 = 8;
          break;
        case UserFmtByte3:
        case UserFmtUByte3:
          uVar17 = 3;
          break;
        case UserFmtIMA4:
          uVar19 = (offset / 0x24) * 0x41;
          uVar12 = uVar12 * 0x41;
          goto LAB_003ef640;
        default:
          uVar17 = 0;
        }
                    /* Begin: lexical_block_0_0_13
                       Unresolved local var: ALuint OldBytes@[???] */
        uVar9 = 0;
        if (uVar17 != 0) {
          uVar9 = (uint)length / uVar17;
        }
        uVar19 = 0;
        if (uVar17 != 0) {
          uVar19 = (uint)offset / uVar17;
        }
        uVar12 = 0;
        if (uVar16 != 0) {
          uVar12 = uVar9 / uVar16;
        }
LAB_003ef640:
        ConvertData((ALvoid *)(*plVar11 + (long)(int)(uVar19 * iVar15)),
                    *(UserFmtType *)(plVar11 + 3),data,srcType,uVar16,uVar12);
        do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
          if (bVar8) {
            *piVar3 = 0;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
          iVar15 = (int)*plVar2 + -1;
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
          if (bVar8) {
            *(int *)plVar2 = iVar15;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
        if (iVar15 == 0) {
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar7 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar11 + 0x3c),0x10);
            if (bVar8) {
              *(undefined4 *)((long)plVar11 + 0x3c) = 0;
              cVar7 = ExclusiveMonitorsStatus();
            }
          } while (cVar7 != '\0');
        }
        goto LAB_003ef57c;
      }
      if (6 < uVar16) {
        uVar16 = 0;
        goto joined_r0x003ef440;
      }
      uVar16 = (&DAT_00833710)[(int)uVar16];
      if (UVar4 == UVar5) goto LAB_003ef47c;
LAB_003ef514:
      do {
                    /* Begin: inline void WriteUnlock(RWLock * lock)
                       Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar3,0x10);
        if (bVar8) {
          *piVar3 = 0;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
        iVar15 = (int)*plVar2 + -1;
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar8) {
          *(int *)plVar2 = iVar15;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      if (iVar15 == 0) {
        do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar7 = '\x01';
          bVar8 = (bool)ExclusiveMonitorPass((undefined4 *)((long)plVar11 + 0x3c),0x10);
          if (bVar8) {
            *(undefined4 *)((long)plVar11 + 0x3c) = 0;
            cVar7 = ExclusiveMonitorsStatus();
          }
        } while (cVar7 != '\0');
      }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar7 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar8) {
          *pAVar1 = 0xa002;
          cVar7 = ExclusiveMonitorsStatus();
        }
        if (cVar7 == '\0') goto LAB_003ef57c;
      }
      goto LAB_003ef578;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003ef578;
      cVar7 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar8) {
        *pAVar1 = 0xa003;
        cVar7 = ExclusiveMonitorsStatus();
      }
    } while (cVar7 != '\0');
  }
LAB_003ef57c:
  ALCcontext_DecRef(context);
  return;
code_r0x003ef294:
  uVar13 = uVar13 + 1;
  pUVar14 = pUVar14 + 3;
  if (0x23 < uVar13) goto code_r0x003ef2a4;
  goto LAB_003ef288;
code_r0x003ef2a4:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
  if (TrapALError != '\0') {
    raise(5);
  }
  pAVar1 = &context->LastError;
  do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003ef578;
    cVar7 = '\x01';
    bVar8 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar8) {
      *pAVar1 = 0xa002;
      cVar7 = ExclusiveMonitorsStatus();
    }
  } while (cVar7 != '\0');
  goto LAB_003ef57c;
LAB_003ef578:
  ClearExclusiveLocal();
  goto LAB_003ef57c;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ef24c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ef24c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ef254` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3ef254` | **CBRANCH** | `` | `(ram, 0x3ef2d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ef258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3ef258` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ef260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ef264` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3ef264` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3ef26c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3ef26c` | **CBRANCH** | `` | `(ram, 0x3ef2f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ef270` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4020, 4), (register, 0x4018, 4)` | Bitwise OR |
| 12 | `0x3ef274` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x5a100, 4)` | Signed integer less-than (<) |
| 13 | `0x3ef274` | **CBRANCH** | `` | `(ram, 0x3ef328, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ef280` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3ef284` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(const, 0x0, 8), (const, 0x825e10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ef284` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001e6, 8)` | Type cast without changing bit representation |
| 17 | `0x3ef288` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x3ef288` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3ef288` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3ef288` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3ef28c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer inequality comparison (!=) |
| 22 | `0x3ef290` | **CBRANCH** | `` | `(ram, 0x3ef35c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3ef294` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x3ef29c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3ef2a0` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x23, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 26 | `0x3ef2a0` | **CBRANCH** | `` | `(ram, 0x3ef288, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3ef2b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x3ef2b0` | **CBRANCH** | `` | `(ram, 0x3ef2bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ef2b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x3ef2b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3ef2bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ef2bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ef2c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x3ef2c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3ef2c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3ef2c8` | **CBRANCH** | `` | `(ram, 0x3ef578, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3ef2cc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x3ef2cc` | **CALLOTHER** | `(unique, 0x100001ee, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x3ef2cc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3ef2cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 41 | `0x3ef2cc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x3ef2cc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3ef2cc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ef2cc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3ef2cc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001ee, 1)` | Type cast without changing bit representation |
| 46 | `0x3ef2d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x3ef2d0` | **CBRANCH** | `` | `(ram, 0x3ef2c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3ef2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x3ef2f0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 50 | `0x3ef300` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x3ef300` | **CBRANCH** | `` | `(ram, 0x3ef30c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3ef308` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 53 | `0x3ef308` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3ef30c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ef30c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ef314` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 57 | `0x3ef314` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3ef318` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x3ef318` | **CBRANCH** | `` | `(ram, 0x3ef578, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3ef31c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x3ef31c` | **CALLOTHER** | `(unique, 0x100001e5, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x3ef31c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3ef31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 64 | `0x3ef31c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x3ef31c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3ef31c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x40a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ef31c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3ef31c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001e5, 1)` | Type cast without changing bit representation |
| 69 | `0x3ef320` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3ef320` | **CBRANCH** | `` | `(ram, 0x3ef314, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3ef334` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x3ef334` | **CBRANCH** | `` | `(ram, 0x3ef340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ef33c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 74 | `0x3ef33c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ef340` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3ef340` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3ef348` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 78 | `0x3ef348` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ef34c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x3ef34c` | **CBRANCH** | `` | `(ram, 0x3ef578, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3ef350` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x3ef350` | **CALLOTHER** | `(unique, 0x100002ef, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3ef350` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3ef350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 85 | `0x3ef350` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x3ef350` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3ef350` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3ef350` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3ef350` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002ef, 1)` | Type cast without changing bit representation |
| 90 | `0x3ef354` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3ef354` | **CBRANCH** | `` | `(ram, 0x3ef348, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3ef35c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 93 | `0x3ef35c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 94 | `0x3ef35c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x3ef360` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x3ef364` | **LOAD** | `(unique, 0x100001c5, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 97 | `0x3ef364` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3ef364` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x100001c5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x3ef368` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x3ef36c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x3ef36c` | **CALLOTHER** | `(unique, 0x100001ef, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x3ef36c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3ef36c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 104 | `0x3ef36c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x3ef36c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3ef36c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3ef36c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3ef36c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001ef, 1)` | Type cast without changing bit representation |
| 109 | `0x3ef36c` | **CAST** | `(unique, 0x100001f0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 110 | `0x3ef370` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x3ef370` | **CBRANCH** | `` | `(ram, 0x3ef364, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x3ef374` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 113 | `0x3ef374` | **CBRANCH** | `` | `(ram, 0x3ef3b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x3ef378` | **INT_ADD** | `(unique, 0x10000200, 8)` | `(unique, 0x100001f8, 8), (const, 0x3c, 8)` | Integer addition |
| 115 | `0x3ef378` | **CAST** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 116 | `0x3ef378` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000200, 8)` | Type cast without changing bit representation |
| 117 | `0x3ef380` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 118 | `0x3ef380` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3ef384` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 120 | `0x3ef384` | **CALLOTHER** | `(unique, 0x10000208, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 121 | `0x3ef384` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3ef384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 123 | `0x3ef384` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 124 | `0x3ef384` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3ef384` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3ef384` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3ef384` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000208, 1)` | Type cast without changing bit representation |
| 128 | `0x3ef388` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 129 | `0x3ef388` | **CBRANCH** | `` | `(ram, 0x3ef380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x3ef38c` | **INT_EQUAL** | `(unique, 0x100001b9, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 131 | `0x3ef390` | **CBRANCH** | `` | `(ram, 0x3ef3b0, 1), (unique, 0x100001b9, 1)` | Conditional branch based on boolean condition |
| 132 | `0x3ef390` | **MULTIEQUAL** | `(unique, 0x100001ba, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3ef390` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3ef398` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 135 | `0x3ef398` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100001ba, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3ef39c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 137 | `0x3ef39c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x3ef3a0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 139 | `0x3ef3a0` | **CALLOTHER** | `(unique, 0x10000209, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 140 | `0x3ef3a0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 141 | `0x3ef3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 142 | `0x3ef3a0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 143 | `0x3ef3a0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3ef3a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3ef3a0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3ef3a0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000209, 1)` | Type cast without changing bit representation |
| 147 | `0x3ef3a4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x3ef3a4` | **CBRANCH** | `` | `(ram, 0x3ef39c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3ef3b0` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(unique, 0x1000020a, 8), (const, 0x44, 8)` | Integer addition |
| 150 | `0x3ef3b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x100001ba, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3ef3b0` | **CAST** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x3ef3b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 153 | `0x3ef3b8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 154 | `0x3ef3b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x3ef3bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 156 | `0x3ef3bc` | **CALLOTHER** | `(unique, 0x1000021a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 157 | `0x3ef3bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3ef3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 159 | `0x3ef3bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 160 | `0x3ef3bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x3ef3bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3ef3bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3ef3bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021a, 1)` | Type cast without changing bit representation |
| 164 | `0x3ef3c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 165 | `0x3ef3c0` | **CBRANCH** | `` | `(ram, 0x3ef3b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 166 | `0x3ef3c4` | **INT_EQUAL** | `(unique, 0x100001bb, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 167 | `0x3ef3c8` | **CBRANCH** | `` | `(ram, 0x3ef3e8, 1), (unique, 0x100001bb, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3ef3c8` | **MULTIEQUAL** | `(unique, 0x100001bc, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x3ef3c8` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x3ef3d0` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 171 | `0x3ef3d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100001bc, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ef3d4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 173 | `0x3ef3d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3ef3d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 175 | `0x3ef3d8` | **CALLOTHER** | `(unique, 0x1000021b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 176 | `0x3ef3d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 177 | `0x3ef3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 178 | `0x3ef3d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x3ef3d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3ef3d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3ef3d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3ef3d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021b, 1)` | Type cast without changing bit representation |
| 183 | `0x3ef3dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 184 | `0x3ef3dc` | **CBRANCH** | `` | `(ram, 0x3ef3d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3ef3e8` | **INT_ADD** | `(unique, 0x10000224, 8)` | `(unique, 0x1000021c, 8), (const, 0x1c, 8)` | Integer addition |
| 186 | `0x3ef3e8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 187 | `0x3ef3e8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 188 | `0x3ef3e8` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x3ef3e8` | **CAST** | `(unique, 0x1000021c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x3ef3e8` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000224, 8)` | Type cast without changing bit representation |
| 191 | `0x3ef3e8` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0x47f00, 8)` | Type cast without changing bit representation |
| 192 | `0x3ef3f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (const, 0x140c, 4)` | Integer inequality comparison (!=) |
| 193 | `0x3ef3f8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 194 | `0x3ef3fc` | **CBRANCH** | `` | `(ram, 0x3ef420, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x3ef400` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x6, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 196 | `0x3ef404` | **CBRANCH** | `` | `(ram, 0x3ef438, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3ef410` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000244, 4)` | Sign-extend integer to a larger bit-width |
| 198 | `0x3ef410` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 199 | `0x3ef410` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(const, 0x0, 8), (const, 0x833710, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x3ef410` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000119, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x3ef410` | **CAST** | `(unique, 0x10000244, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 202 | `0x3ef414` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 203 | `0x3ef418` | **CBRANCH** | `` | `(ram, 0x3ef47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x3ef424` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 205 | `0x3ef424` | **CBRANCH** | `` | `(ram, 0x3ef448, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x3ef430` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000234, 4)` | Sign-extend integer to a larger bit-width |
| 207 | `0x3ef430` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 208 | `0x3ef430` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x3ef430` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000121, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x3ef430` | **CAST** | `(unique, 0x10000234, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 211 | `0x3ef434` | **BRANCH** | `` | `(ram, 0x3ef44c, 1)` | Unconditional jump to target address |
| 212 | `0x3ef438` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x3ef43c` | **INT_NOTEQUAL** | `(unique, 0x100001bd, 1)` | `(unique, 0x47c00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 214 | `0x3ef440` | **CBRANCH** | `` | `(ram, 0x3ef47c, 1), (unique, 0x100001bd, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3ef440` | **MULTIEQUAL** | `(unique, 0x100001be, 4)` | `(register, 0x4050, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x3ef448` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 217 | `0x3ef44c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49a00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x3ef450` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 219 | `0x3ef458` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 220 | `0x3ef458` | **CBRANCH** | `` | `(ram, 0x3ef46c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 221 | `0x3ef464` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000238, 4)` | Sign-extend integer to a larger bit-width |
| 222 | `0x3ef464` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 223 | `0x3ef464` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000131, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x3ef464` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 225 | `0x3ef464` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(const, 0x0, 8), (const, 0x833750, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3ef464` | **CAST** | `(unique, 0x10000238, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 227 | `0x3ef464` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 228 | `0x3ef468` | **BRANCH** | `` | `(ram, 0x3ef470, 1)` | Unconditional jump to target address |
| 229 | `0x3ef46c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 230 | `0x3ef470` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Integer multiplication |
| 231 | `0x3ef470` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49a00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3ef47c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48000, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 233 | `0x3ef47c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49a00, 4), (unique, 0x100001be, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3ef480` | **CBRANCH** | `` | `(ram, 0x3ef514, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3ef484` | **INT_ADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000248, 8), (const, 0x24, 8)` | Integer addition |
| 236 | `0x3ef484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x3ef484` | **CAST** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 238 | `0x3ef484` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8)` | Type cast without changing bit representation |
| 239 | `0x3ef488` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Integer subtraction |
| 240 | `0x3ef48c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x4018, 4)` | Signed integer less-than (<) |
| 241 | `0x3ef48c` | **CBRANCH** | `` | `(ram, 0x3ef4b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3ef494` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7b600, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 243 | `0x3ef494` | **CBRANCH** | `` | `(ram, 0x3ef4b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3ef498` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x3ef498` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 246 | `0x3ef498` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3ef498` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x10000258, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 248 | `0x3ef498` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3ef498` | **CAST** | `(unique, 0x10000258, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 250 | `0x3ef49c` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 251 | `0x3ef4a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4018, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 252 | `0x3ef4a0` | **CBRANCH** | `` | `(ram, 0x3ef4b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3ef4a4` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x3ef4a4` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 255 | `0x3ef4a4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3ef4a4` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x1000025c, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 257 | `0x3ef4a4` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3ef4a4` | **CAST** | `(unique, 0x1000025c, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 259 | `0x3ef4a8` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4050, 4)` | Integer multiplication |
| 260 | `0x3ef4ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4020, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 261 | `0x3ef4ac` | **CBRANCH** | `` | `(ram, 0x3ef59c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3ef4b0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100001bc, 1), (unique, 0x100001bc, 1), (unique, 0x100001bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x3ef4b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 264 | `0x3ef4b4` | **CALLOTHER** | `(unique, 0x10000260, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 265 | `0x3ef4b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3ef4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 267 | `0x3ef4b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 268 | `0x3ef4b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3ef4b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3ef4b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x3ef4b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000260, 1)` | Type cast without changing bit representation |
| 272 | `0x3ef4b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 273 | `0x3ef4b8` | **CBRANCH** | `` | `(ram, 0x3ef4b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3ef4bc` | **LOAD** | `(unique, 0x100001cd, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 275 | `0x3ef4bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3ef4bc` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x100001cd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x3ef4c0` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 278 | `0x3ef4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 279 | `0x3ef4c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 280 | `0x3ef4c4` | **CALLOTHER** | `(unique, 0x10000261, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 281 | `0x3ef4c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 282 | `0x3ef4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 283 | `0x3ef4c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 284 | `0x3ef4c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3ef4c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3ef4c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x3ef4c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000261, 1)` | Type cast without changing bit representation |
| 288 | `0x3ef4c4` | **CAST** | `(unique, 0x10000262, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x3ef4c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 290 | `0x3ef4c8` | **CBRANCH** | `` | `(ram, 0x3ef4bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 291 | `0x3ef4cc` | **CBRANCH** | `` | `(ram, 0x3ef4e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 292 | `0x3ef4d0` | **INT_ADD** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x3c, 8)` | Integer addition |
| 293 | `0x3ef4d0` | **CAST** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 294 | `0x3ef4d0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000272, 8)` | Type cast without changing bit representation |
| 295 | `0x3ef4d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3ef4d8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 297 | `0x3ef4d8` | **CALLOTHER** | `(unique, 0x1000027a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 298 | `0x3ef4d8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 299 | `0x3ef4d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 300 | `0x3ef4d8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 301 | `0x3ef4d8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x3ef4d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3ef4d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x3ef4d8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000027a, 1)` | Type cast without changing bit representation |
| 305 | `0x3ef4dc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 306 | `0x3ef4dc` | **CBRANCH** | `` | `(ram, 0x3ef4d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3ef4e0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x3ef4ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 309 | `0x3ef4ec` | **CBRANCH** | `` | `(ram, 0x3ef4f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 310 | `0x3ef4f4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 311 | `0x3ef4f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x27b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3ef4f8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x3ef4f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x3ef500` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 315 | `0x3ef500` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x3ef504` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 317 | `0x3ef504` | **CBRANCH** | `` | `(ram, 0x3ef578, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3ef508` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 319 | `0x3ef508` | **CALLOTHER** | `(unique, 0x1000027b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 320 | `0x3ef508` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 321 | `0x3ef508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 322 | `0x3ef508` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 323 | `0x3ef508` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x3ef508` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3ef508` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x3ef508` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000027b, 1)` | Type cast without changing bit representation |
| 327 | `0x3ef50c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 328 | `0x3ef50c` | **CBRANCH** | `` | `(ram, 0x3ef500, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 329 | `0x3ef514` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x100001bc, 1), (unique, 0x100001bc, 1),...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x3ef518` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 331 | `0x3ef518` | **CALLOTHER** | `(unique, 0x100002d3, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 332 | `0x3ef518` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 333 | `0x3ef518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 334 | `0x3ef518` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 335 | `0x3ef518` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x3ef518` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3ef518` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x3ef518` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002d3, 1)` | Type cast without changing bit representation |
| 339 | `0x3ef51c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 340 | `0x3ef51c` | **CBRANCH** | `` | `(ram, 0x3ef514, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 341 | `0x3ef520` | **LOAD** | `(unique, 0x100001d5, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 342 | `0x3ef520` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3ef520` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x100001d5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x3ef524` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 345 | `0x3ef524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 346 | `0x3ef528` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 347 | `0x3ef528` | **CALLOTHER** | `(unique, 0x100002d4, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 348 | `0x3ef528` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 349 | `0x3ef528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 350 | `0x3ef528` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 351 | `0x3ef528` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3ef528` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3ef528` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3ef528` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002d4, 1)` | Type cast without changing bit representation |
| 355 | `0x3ef528` | **CAST** | `(unique, 0x100002d5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 356 | `0x3ef52c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 357 | `0x3ef52c` | **CBRANCH** | `` | `(ram, 0x3ef520, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 358 | `0x3ef530` | **CBRANCH** | `` | `(ram, 0x3ef544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 359 | `0x3ef534` | **INT_ADD** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x3c, 8)` | Integer addition |
| 360 | `0x3ef534` | **CAST** | `(unique, 0x100002dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 361 | `0x3ef534` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002e5, 8)` | Type cast without changing bit representation |
| 362 | `0x3ef538` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3ef53c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 364 | `0x3ef53c` | **CALLOTHER** | `(unique, 0x100002ed, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 365 | `0x3ef53c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 366 | `0x3ef53c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 367 | `0x3ef53c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 368 | `0x3ef53c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3ef53c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3ef53c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3ef53c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002ed, 1)` | Type cast without changing bit representation |
| 372 | `0x3ef540` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 373 | `0x3ef540` | **CBRANCH** | `` | `(ram, 0x3ef538, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 374 | `0x3ef544` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x3ef550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 376 | `0x3ef550` | **CBRANCH** | `` | `(ram, 0x3ef55c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3ef558` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 378 | `0x3ef558` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x3ef55c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3ef55c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x3ef564` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 382 | `0x3ef564` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3ef568` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 384 | `0x3ef568` | **CBRANCH** | `` | `(ram, 0x3ef578, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 385 | `0x3ef56c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 386 | `0x3ef56c` | **CALLOTHER** | `(unique, 0x100002ee, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 387 | `0x3ef56c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 388 | `0x3ef56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 389 | `0x3ef56c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 390 | `0x3ef56c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3ef56c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3ef56c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3ef56c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002ee, 1)` | Type cast without changing bit representation |
| 394 | `0x3ef570` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 395 | `0x3ef570` | **CBRANCH** | `` | `(ram, 0x3ef564, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 396 | `0x3ef578` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 397 | `0x3ef578` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3ef57c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3ef598` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 400 | `0x3ef598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 401 | `0x3ef598` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3ef598` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 403 | `0x3ef59c` | **INT_ADD** | `(unique, 0x10000284, 8)` | `(unique, 0x1000027c, 8), (const, 0x14, 8)` | Integer addition |
| 404 | `0x3ef59c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 405 | `0x3ef59c` | **CAST** | `(unique, 0x1000027c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 406 | `0x3ef59c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000284, 8)` | Type cast without changing bit representation |
| 407 | `0x3ef5a4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 408 | `0x3ef5ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 409 | `0x3ef5ac` | **CBRANCH** | `` | `(ram, 0x3ef5c0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 410 | `0x3ef5b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000028c, 4)` | Sign-extend integer to a larger bit-width |
| 411 | `0x3ef5b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 412 | `0x3ef5b8` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x3ef5b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000129, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x3ef5b8` | **CAST** | `(unique, 0x1000028c, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 415 | `0x3ef5bc` | **BRANCH** | `` | `(ram, 0x3ef5c4, 1)` | Unconditional jump to target address |
| 416 | `0x3ef5c0` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x3ef5c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 418 | `0x3ef5c4` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x49a00, 4), (register, 0x4020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x3ef5c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x3ef5c4` | **CAST** | `(unique, 0x10000290, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 421 | `0x3ef5cc` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 422 | `0x3ef5d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 423 | `0x3ef5d4` | **CBRANCH** | `` | `(ram, 0x3ef5e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 424 | `0x3ef5e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000298, 4)` | Sign-extend integer to a larger bit-width |
| 425 | `0x3ef5e0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 426 | `0x3ef5e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000111, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x3ef5e0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029c, 8)` | Load value from memory address |
| 428 | `0x3ef5e0` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0x833630, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x3ef5e0` | **CAST** | `(unique, 0x10000298, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 430 | `0x3ef5e0` | **CAST** | `(unique, 0x1000029c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 431 | `0x3ef5e4` | **BRANCH** | `` | `(ram, 0x3ef5ec, 1)` | Unconditional jump to target address |
| 432 | `0x3ef5e8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 433 | `0x3ef5ec` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3ef608` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 435 | `0x3ef60c` | **BRANCHIND** | `` | `(unique, 0x48000, 4)` | Indirect (computed) branch; target from register/memory |
| 436 | `0x3ef610` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 437 | `0x3ef614` | **BRANCH** | `` | `(ram, 0x3ef634, 1)` | Unconditional jump to target address |
| 438 | `0x3ef618` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 439 | `0x3ef61c` | **BRANCH** | `` | `(ram, 0x3ef634, 1)` | Unconditional jump to target address |
| 440 | `0x3ef620` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 441 | `0x3ef624` | **BRANCH** | `` | `(ram, 0x3ef634, 1)` | Unconditional jump to target address |
| 442 | `0x3ef628` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 443 | `0x3ef62c` | **BRANCH** | `` | `(ram, 0x3ef634, 1)` | Unconditional jump to target address |
| 444 | `0x3ef630` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 445 | `0x3ef634` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 446 | `0x3ef634` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 447 | `0x3ef634` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 448 | `0x3ef634` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x100002a4, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 449 | `0x3ef634` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3ef634` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3ef634` | **CAST** | `(unique, 0x100002a4, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 452 | `0x3ef638` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 453 | `0x3ef638` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 454 | `0x3ef638` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 455 | `0x3ef638` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x100002a8, 4), (register, 0x4050, 4)` | Unsigned integer division |
| 456 | `0x3ef638` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3ef638` | **CAST** | `(unique, 0x100002a8, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 458 | `0x3ef63c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 459 | `0x3ef63c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 460 | `0x3ef63c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 461 | `0x3ef63c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (register, 0x4020, 4)` | Unsigned integer division |
| 462 | `0x3ef640` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 463 | `0x3ef640` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x100000d3, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x3ef640` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x100000d7, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x3ef644` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4058, 4), (register, 0x4040, 4)` | Integer multiplication |
| 466 | `0x3ef650` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100002ac, 4)` | Sign-extend integer to a larger bit-width |
| 467 | `0x3ef650` | **INT_ADD** | `(unique, 0x100002b0, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer addition |
| 468 | `0x3ef650` | **CAST** | `(unique, 0x100002ac, 4)` | `(unique, 0x55e00, 4)` | Type cast without changing bit representation |
| 469 | `0x3ef650` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100002b0, 8)` | Type cast without changing bit representation |
| 470 | `0x3ef654` | **CALL** | `` | `(ram, 0x3ef810, 8), (unique, 0x22800, 8), (unique, 0x48f00, 4), (regi...` | Direct function call |
| 471 | `0x3ef654` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x100001bc, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3ef658` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3ef65c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 474 | `0x3ef65c` | **CALLOTHER** | `(unique, 0x100002b8, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 475 | `0x3ef65c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 476 | `0x3ef65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 477 | `0x3ef65c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 478 | `0x3ef65c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x3ef65c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3ef65c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x3ef65c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002b8, 1)` | Type cast without changing bit representation |
| 482 | `0x3ef660` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 483 | `0x3ef660` | **CBRANCH** | `` | `(ram, 0x3ef658, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 484 | `0x3ef664` | **LOAD** | `(unique, 0x100001dd, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 485 | `0x3ef664` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x3ef664` | **SUBPIECE** | `(unique, 0x46200, 4)` | `(unique, 0x100001dd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 487 | `0x3ef668` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 488 | `0x3ef668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 489 | `0x3ef66c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 490 | `0x3ef66c` | **CALLOTHER** | `(unique, 0x100002b9, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 491 | `0x3ef66c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 492 | `0x3ef66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 493 | `0x3ef66c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 494 | `0x3ef66c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3ef66c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3ef66c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3ef66c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002b9, 1)` | Type cast without changing bit representation |
| 498 | `0x3ef66c` | **CAST** | `(unique, 0x100002ba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 499 | `0x3ef670` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 500 | `0x3ef670` | **CBRANCH** | `` | `(ram, 0x3ef664, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 501 | `0x3ef674` | **CBRANCH** | `` | `(ram, 0x3ef57c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 502 | `0x3ef678` | **INT_ADD** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x3c, 8)` | Integer addition |
| 503 | `0x3ef678` | **CAST** | `(unique, 0x100002c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 504 | `0x3ef678` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100002ca, 8)` | Type cast without changing bit representation |
| 505 | `0x3ef67c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3ef680` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 507 | `0x3ef680` | **CALLOTHER** | `(unique, 0x100002d2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 508 | `0x3ef680` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 509 | `0x3ef680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 510 | `0x3ef680` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 511 | `0x3ef680` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3ef680` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x3ef680` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3ef680` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100002d2, 1)` | Type cast without changing bit representation |
| 515 | `0x3ef684` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 516 | `0x3ef684` | **CBRANCH** | `` | `(ram, 0x3ef67c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 517 | `0x3ef6a0` | **INT_SDIV** | `(unique, 0x100000db, 4)` | `(register, 0x4018, 4), (const, 0x24, 4)` | Signed integer division |
| 518 | `0x3ef6a4` | **INT_MULT** | `(unique, 0x100000d3, 4)` | `(unique, 0x100000db, 4), (const, 0x41, 4)` | Integer multiplication |
| 519 | `0x3ef6a8` | **INT_MULT** | `(unique, 0x100000d7, 4)` | `(unique, 0x82b00, 4), (const, 0x41, 4)` | Integer multiplication |
| 520 | `0x3ef6ac` | **BRANCH** | `` | `(ram, 0x3ef640, 1)` | Unconditional jump to target address |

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
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SDIV | Signed integer division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 1556 | 2512 | 956 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 788 | 1556 | 768 |
| uVar19 | (unique, 0x82b00, 4) | ? | — | 791 | 1556 | 765 |
| uVar19 | (unique, 0x100000d3, 4) | ? | — | 2512 | 2527 | 15 |
| uVar19 | (register, 0x4058, 4) | ? | — | 800 | 2512 | 1712 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 107 | 2131 | 2024 |
| uVar13 | (register, 0x4040, 8) | ? | — | 107 | 2131 | 2024 |
| uVar13 | (register, 0x4040, 8) | ? | — | 83 | 2131 | 2048 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 2207 | 2961 | 754 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 2207 | 2932 | 725 |
| pUVar14 | (register, 0x4048, 8) | ? | — | 209 | 2936 | 2727 |
| plVar11 | (register, 0x4000, 8) | ? | — | 64 | 3010 | 2946 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 551 | 1561 | 1010 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 546 | 1561 | 1015 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 549 | 1561 | 1012 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 793 | 2515 | 1722 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 796 | 2515 | 1719 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 561 | 2528 | 1967 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 556 | 1559 | 1003 |
| uVar12 | (unique, 0x82b00, 4) | ? | — | 559 | 1559 | 1000 |
| uVar12 | (unique, 0x100000d7, 4) | ? | — | 2515 | 2528 | 13 |
| uVar12 | (register, 0x4028, 4) | ? | — | 815 | 2515 | 1700 |
| uVar17 | (unique, 0x23d00, 4) | ? | — | 704 | 2995 | 2291 |
| uVar17 | (register, 0x4050, 4) | ? | — | 784 | 2504 | 1720 |
| uVar17 | (register, 0x4050, 4) | ? | — | 2504 | 2509 | 5 |
| uVar17 | (register, 0x4050, 4) | ? | — | 2504 | 2508 | 4 |
| uVar17 | (register, 0x4050, 4) | ? | — | 2503 | 2504 | 1 |
| uVar17 | (register, 0x4050, 4) | ? | — | 2504 | 2507 | 3 |
| uVar17 | (register, 0x4050, 4) | ? | — | 2504 | 2506 | 2 |
| uVar17 | (register, 0x4050, 4) | ? | — | 2504 | 2505 | 1 |
| iVar18 | (unique, 0x49a00, 4) | ? | — | 954 | 2468 | 1514 |
| iVar18 | (register, 0x4058, 4) | ? | — | 957 | 2468 | 1511 |
| iVar18 | (register, 0x4058, 4) | ? | — | 2468 | 2469 | 1 |
| iVar15 | (unique, 0x46200, 4) | ? | — | 264 | 2951 | 2687 |
| iVar15 | (unique, 0x46200, 4) | ? | — | 248 | 2951 | 2703 |
| iVar15 | (unique, 0x46200, 4) | ? | — | 274 | 2951 | 2677 |
| iVar15 | (unique, 0x46200, 4) | ? | — | 320 | 2952 | 2632 |
| iVar15 | (unique, 0x46200, 4) | ? | — | 304 | 2952 | 2648 |
| iVar15 | (unique, 0x46200, 4) | ? | — | 330 | 2952 | 2622 |
| iVar15 | (unique, 0x49a00, 4) | ? | — | 918 | 2462 | 1544 |
| iVar15 | (unique, 0x49a00, 4) | ? | — | 733 | 2500 | 1767 |
| iVar15 | (unique, 0x7a800, 4) | ? | — | 585 | 597 | 12 |
| iVar15 | (unique, 0x7a800, 4) | ? | — | 835 | 847 | 12 |
| iVar15 | (unique, 0x7a800, 4) | ? | — | 435 | 447 | 12 |
| iVar15 | (register, 0x4040, 4) | ? | — | 800 | 2500 | 1700 |
| iVar15 | (register, 0x4040, 4) | ? | — | 2500 | 2501 | 1 |
| iVar15 | (register, 0x4050, 4) | ? | — | 957 | 2462 | 1505 |
| iVar15 | (register, 0x4050, 4) | ? | — | 2462 | 2463 | 1 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 374 | 2979 | 2605 |
| uVar16 | (unique, 0x23d00, 4) | ? | — | 665 | 2993 | 2328 |
| uVar16 | (unique, 0x49a00, 4) | ? | — | 403 | 2456 | 2053 |
| uVar16 | (unique, 0x49a00, 4) | ? | — | 694 | 2494 | 1800 |
| uVar16 | (unique, 0x55e00, 4) | ? | — | 957 | 2950 | 1993 |
| uVar16 | (unique, 0x100001be, 4) | ? | — | 2456 | 2950 | 494 |
| uVar16 | (register, 0x4020, 4) | ? | — | 794 | 2494 | 1700 |
| uVar16 | (register, 0x4020, 4) | ? | — | 2494 | 2495 | 1 |
| uVar16 | (register, 0x4050, 4) | ? | — | 547 | 2456 | 1909 |
| uVar16 | (register, 0x4050, 4) | ? | — | 2458 | 2950 | 492 |
| UVar6 | (unique, 0x48000, 4) | ? | — | 356 | 925 | 569 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 1037 | 1482 | 445 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 1030 | 1482 | 452 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 1035 | 1482 | 447 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 161 | 1476 | 1315 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 154 | 1476 | 1322 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 159 | 1476 | 1317 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 236 | 1478 | 1242 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 229 | 1478 | 1249 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 234 | 1478 | 1244 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 257 | 1474 | 1217 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 250 | 1474 | 1224 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 255 | 1474 | 1219 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 283 | 1466 | 1183 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 276 | 1466 | 1190 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 281 | 1466 | 1185 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 313 | 1472 | 1159 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 306 | 1472 | 1166 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 311 | 1472 | 1161 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 339 | 1462 | 1123 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 332 | 1462 | 1130 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 337 | 1462 | 1125 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 578 | 1460 | 882 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 571 | 1460 | 889 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 576 | 1460 | 884 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 600 | 1456 | 856 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 593 | 1456 | 863 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 598 | 1456 | 858 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 623 | 1450 | 827 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 616 | 1450 | 834 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 621 | 1450 | 829 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 655 | 1445 | 790 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 648 | 1445 | 797 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 653 | 1445 | 792 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 828 | 1443 | 615 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 821 | 1443 | 622 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 826 | 1443 | 617 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 850 | 1441 | 591 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 843 | 1441 | 598 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 848 | 1441 | 593 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 873 | 1438 | 565 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 866 | 1438 | 572 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 871 | 1438 | 567 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 428 | 1470 | 1042 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 421 | 1470 | 1049 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 426 | 1470 | 1044 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 450 | 1458 | 1008 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 443 | 1458 | 1015 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 448 | 1458 | 1010 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 473 | 1453 | 980 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 466 | 1453 | 987 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 471 | 1453 | 982 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 505 | 1448 | 943 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 498 | 1448 | 950 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 503 | 1448 | 945 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 1004 | 1480 | 476 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 997 | 1480 | 483 |
| cVar7 | (unique, 0x71f00, 1) | ? | — | 1002 | 1480 | 478 |
| UVar5 | (unique, 0x47c00, 4) | ? | — | 353 | 886 | 533 |
| srcType | (unique, 0x48000, 4) | ? | — | 209 | 815 | 606 |
| lVar10 | (unique, 0x100001c5, 8) | ? | — | 220 | 2956 | 2736 |
| context | (register, 0x4000, 8) | ? | — | 49 | 2942 | 2893 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 1033 | 2960 | 1927 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 157 | 2962 | 2805 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 232 | 2963 | 2731 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 253 | 2967 | 2714 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 279 | 2968 | 2689 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 309 | 2971 | 2662 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 335 | 2972 | 2637 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 574 | 2984 | 2410 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 596 | 2985 | 2389 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 619 | 2989 | 2370 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 651 | 2990 | 2339 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 824 | 3001 | 2177 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 846 | 3002 | 2156 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 869 | 3006 | 2137 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 424 | 3007 | 2583 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 446 | 3008 | 2562 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 469 | 3012 | 2543 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 501 | 3013 | 2512 |
| bVar8 | (unique, 0x72200, 1) | ? | — | 1000 | 3014 | 2014 |
| buffer | (register, 0x4000, 4) | ? | — | 64 | 64 | 0 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 796 | 1557 | 761 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 783 | 1557 | 774 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 786 | 1557 | 771 |
| format | (register, 0x4008, 4) | ? | — | 98 | 98 | 0 |
| data | (register, 0x4010, 8) | ? | — | 815 | 815 | 0 |
| offset | (register, 0x4018, 4) | ? | — | 68 | 2998 | 2930 |
| length | (register, 0x4020, 4) | ? | — | 68 | 2997 | 2929 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 248 | 2966 | 2718 |
| piVar3 | (unique, 0x23700, 8) | ? | — | 304 | 2970 | 2666 |
| UVar4 | (unique, 0x47c00, 4) | ? | — | 206 | 886 | 680 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1026 | 2934 | 1908 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 150 | 2933 | 2783 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 644 | 2941 | 2297 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 494 | 2942 | 2448 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 993 | 2935 | 1942 |
| plVar2 | (unique, 0x23700, 8) | ? | — | 220 | 3009 | 2789 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| format | typedef ALenum int | 1 |
| data | ALvoid * | 1 |
| offset | typedef ALsizei int | 1 |
| length | typedef ALsizei int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar19 | (unique, 0x82b00, 4) | 0x3ef638 | MULTIEQUAL@0x3ef640, MULTIEQUAL@0x3ef640 |
| uVar19 | (register, 0x4058, 4) | 0x3ef640 | INT_MULT@0x3ef644 |
| uVar13 | (register, 0x4040, 8) | 0x3ef288 | INT_ADD@0x3ef294 |
| pUVar14 | (register, 0x4048, 8) | 0x3ef288 | PTRADD@0x3ef288, PTRADD@0x3ef29c, PTRADD@0x3ef35c, LOAD@0x3ef35c |
| uVar12 | (unique, 0x82b00, 4) | 0x3ef498 | INT_MULT@0x3ef49c |
| uVar12 | (unique, 0x82b00, 4) | 0x3ef4a4 | INT_MULT@0x3ef4a8, INT_MULT@0x3ef6a8 |
| uVar12 | (register, 0x4028, 4) | 0x3ef640 | CALL@0x3ef654 |
| uVar17 | (register, 0x4050, 4) | 0x3ef634 | INT_NOTEQUAL@0x3ef634, INT_DIV@0x3ef634, INT_NOTEQUAL@0x3ef638, INT_DIV@0x3ef638 |
| iVar18 | (register, 0x4058, 4) | 0x3ef470 | INT_MULT@0x3ef470 |
| iVar15 | (unique, 0x46200, 4) | 0x3ef390 | INT_EQUAL@0x3ef38c |
| iVar15 | (unique, 0x46200, 4) | 0x3ef3c8 | INT_EQUAL@0x3ef3c4 |
| iVar15 | (register, 0x4040, 4) | 0x3ef5ec | INT_MULT@0x3ef644 |
| iVar15 | (register, 0x4050, 4) | 0x3ef44c | INT_MULT@0x3ef470 |
| uVar16 | (unique, 0x100001be, 4) | 0x3ef440 | MULTIEQUAL@0x3ef47c |
| uVar16 | (register, 0x4020, 4) | 0x3ef5c4 | INT_NOTEQUAL@0x3ef63c, INT_DIV@0x3ef63c, CALL@0x3ef654 |
| uVar16 | (register, 0x4050, 4) | 0x3ef47c | INT_NOTEQUAL@0x3ef498, INT_DIV@0x3ef498, INT_MULT@0x3ef49c, INT_NOTEQUAL@0x3ef4a4, INT_... |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef31c | INT_NOTEQUAL@0x3ef320 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef2cc | INT_NOTEQUAL@0x3ef2d0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef36c | INT_NOTEQUAL@0x3ef370 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef384 | INT_NOTEQUAL@0x3ef388 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef3a0 | INT_NOTEQUAL@0x3ef3a4 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef3bc | INT_NOTEQUAL@0x3ef3c0 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef3d8 | INT_NOTEQUAL@0x3ef3dc |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef4b4 | INT_NOTEQUAL@0x3ef4b8 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef4c4 | INT_NOTEQUAL@0x3ef4c8 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef4d8 | INT_NOTEQUAL@0x3ef4dc |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef508 | INT_EQUAL@0x3ef50c |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef65c | INT_NOTEQUAL@0x3ef660 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef66c | INT_NOTEQUAL@0x3ef670 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef680 | INT_NOTEQUAL@0x3ef684 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef518 | INT_NOTEQUAL@0x3ef51c |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef528 | INT_NOTEQUAL@0x3ef52c |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef53c | INT_NOTEQUAL@0x3ef540 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef56c | INT_EQUAL@0x3ef570 |
| cVar7 | (unique, 0x71f00, 1) | 0x3ef350 | INT_NOTEQUAL@0x3ef354 |
| uVar9 | (unique, 0x82b00, 4) | 0x3ef634 | INT_DIV@0x3ef63c |

### SSA Def-Use Graph

Nodes: 156 | Edges: 404

## Decompiler AST

Nodes: 1184 | Edges: 1183

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ef21c | — |
| block_1 | BlockNode | B1 | 0x3ef2d8 | — |
| block_2 | BlockNode | B2 | 0x3ef258 | — |
| block_3 | BlockNode | B3 | 0x3ef2f4 | — |
| block_4 | BlockNode | B4 | 0x3ef304 | — |
| block_5 | BlockNode | B5 | 0x3ef30c | — |
| block_6 | BlockNode | B6 | 0x3ef314 | — |
| block_7 | BlockNode | B7 | 0x3ef31c | — |
| block_8 | BlockNode | B8 | 0x3ef31c | — |
| block_9 | BlockNode | B9 | 0x3ef31c | — |
| block_10 | BlockNode | B10 | 0x3ef270 | — |
| block_11 | BlockNode | B11 | 0x3ef278 | — |
| block_12 | BlockNode | B12 | 0x3ef288 | — |
| block_13 | BlockNode | B13 | 0x3ef294 | — |
| block_14 | BlockNode | B14 | 0x3ef2a4 | — |
| block_15 | BlockNode | B15 | 0x3ef2b4 | — |
| block_16 | BlockNode | B16 | 0x3ef2bc | — |
| block_17 | BlockNode | B17 | 0x3ef2c4 | — |
| block_18 | BlockNode | B18 | 0x3ef2cc | — |
| block_19 | BlockNode | B19 | 0x3ef2cc | — |
| block_20 | BlockNode | B20 | 0x3ef2cc | — |
| block_21 | BlockNode | B21 | 0x3ef35c | — |
| block_22 | BlockNode | B22 | 0x3ef364 | — |
| block_23 | BlockNode | B23 | 0x3ef36c | — |
| block_24 | BlockNode | B24 | 0x3ef36c | — |
| block_25 | BlockNode | B25 | 0x3ef374 | — |
| block_26 | BlockNode | B26 | 0x3ef378 | — |
| block_27 | BlockNode | B27 | 0x3ef380 | — |
| block_28 | BlockNode | B28 | 0x3ef384 | — |
| block_29 | BlockNode | B29 | 0x3ef384 | — |
| block_30 | BlockNode | B30 | 0x3ef390 | — |
| block_31 | BlockNode | B31 | 0x3ef398 | — |
| block_32 | BlockNode | B32 | 0x3ef39c | — |
| block_33 | BlockNode | B33 | 0x3ef3a0 | — |
| block_34 | BlockNode | B34 | 0x3ef3a0 | — |
| block_35 | BlockNode | B35 | 0x3ef3b0 | — |
| block_36 | BlockNode | B36 | 0x3ef3b8 | — |
| block_37 | BlockNode | B37 | 0x3ef3bc | — |
| block_38 | BlockNode | B38 | 0x3ef3bc | — |
| block_39 | BlockNode | B39 | 0x3ef3c8 | — |
| block_40 | BlockNode | B40 | 0x3ef3d0 | — |
| block_41 | BlockNode | B41 | 0x3ef3d4 | — |
| block_42 | BlockNode | B42 | 0x3ef3d8 | — |
| block_43 | BlockNode | B43 | 0x3ef3d8 | — |
| block_44 | BlockNode | B44 | 0x3ef3e8 | — |
| block_45 | BlockNode | B45 | 0x3ef420 | — |
| block_46 | BlockNode | B46 | 0x3ef448 | — |
| block_47 | BlockNode | B47 | 0x3ef428 | — |
| block_48 | BlockNode | B48 | 0x3ef44c | — |
| block_49 | BlockNode | B49 | 0x3ef46c | — |
| block_50 | BlockNode | B50 | 0x3ef45c | — |
| block_51 | BlockNode | B51 | 0x3ef470 | — |
| block_52 | BlockNode | B52 | 0x3ef400 | — |
| block_53 | BlockNode | B53 | 0x3ef438 | — |
| block_54 | BlockNode | B54 | 0x3ef440 | — |
| block_55 | BlockNode | B55 | 0x3ef408 | — |
| block_56 | BlockNode | B56 | 0x3ef47c | — |
| block_57 | BlockNode | B57 | 0x3ef484 | — |
| block_58 | BlockNode | B58 | 0x3ef490 | — |
| block_59 | BlockNode | B59 | 0x3ef498 | — |
| block_60 | BlockNode | B60 | 0x3ef498 | — |
| block_61 | BlockNode | B61 | 0x3ef498 | — |
| block_62 | BlockNode | B62 | 0x3ef4a4 | — |
| block_63 | BlockNode | B63 | 0x3ef4a4 | — |
| block_64 | BlockNode | B64 | 0x3ef4a4 | — |
| block_65 | BlockNode | B65 | 0x3ef4b0 | — |
| block_66 | BlockNode | B66 | 0x3ef4b4 | — |
| block_67 | BlockNode | B67 | 0x3ef4b4 | — |
| block_68 | BlockNode | B68 | 0x3ef4bc | — |
| block_69 | BlockNode | B69 | 0x3ef4c4 | — |
| block_70 | BlockNode | B70 | 0x3ef4c4 | — |
| block_71 | BlockNode | B71 | 0x3ef4cc | — |
| block_72 | BlockNode | B72 | 0x3ef4d0 | — |
| block_73 | BlockNode | B73 | 0x3ef4d4 | — |
| block_74 | BlockNode | B74 | 0x3ef4d8 | — |
| block_75 | BlockNode | B75 | 0x3ef4d8 | — |
| block_76 | BlockNode | B76 | 0x3ef4e0 | — |
| block_77 | BlockNode | B77 | 0x3ef4f0 | — |
| block_78 | BlockNode | B78 | 0x3ef4f8 | — |
| block_79 | BlockNode | B79 | 0x3ef500 | — |
| block_80 | BlockNode | B80 | 0x3ef508 | — |
| block_81 | BlockNode | B81 | 0x3ef508 | — |
| block_82 | BlockNode | B82 | 0x3ef508 | — |
| block_83 | BlockNode | B83 | 0x3ef59c | — |
| block_84 | BlockNode | B84 | 0x3ef5c0 | — |
| block_85 | BlockNode | B85 | 0x3ef5b0 | — |
| block_86 | BlockNode | B86 | 0x3ef5c4 | — |
| block_87 | BlockNode | B87 | 0x3ef5e8 | — |
| block_88 | BlockNode | B88 | 0x3ef5d8 | — |
| block_89 | BlockNode | B89 | 0x3ef5ec | — |
| block_90 | BlockNode | B90 | 0x3ef628 | — |
| block_91 | BlockNode | B91 | 0x3ef68c | — |
| block_92 | BlockNode | B92 | 0x3ef620 | — |
| block_93 | BlockNode | B93 | 0x3ef630 | — |
| block_94 | BlockNode | B94 | 0x3ef610 | — |
| block_95 | BlockNode | B95 | 0x3ef618 | — |
| block_96 | BlockNode | B96 | 0x3ef634 | — |
| block_97 | BlockNode | B97 | 0x3ef634 | — |
| block_98 | BlockNode | B98 | 0x3ef634 | — |
| block_99 | BlockNode | B99 | 0x3ef638 | — |
| block_100 | BlockNode | B100 | 0x3ef638 | — |
| block_101 | BlockNode | B101 | 0x3ef63c | — |
| block_102 | BlockNode | B102 | 0x3ef640 | — |
| block_103 | BlockNode | B103 | 0x3ef658 | — |
| block_104 | BlockNode | B104 | 0x3ef65c | — |
| block_105 | BlockNode | B105 | 0x3ef65c | — |
| block_106 | BlockNode | B106 | 0x3ef664 | — |
| block_107 | BlockNode | B107 | 0x3ef66c | — |
| block_108 | BlockNode | B108 | 0x3ef66c | — |
| block_109 | BlockNode | B109 | 0x3ef674 | — |
| block_110 | BlockNode | B110 | 0x3ef678 | — |
| block_111 | BlockNode | B111 | 0x3ef67c | — |
| block_112 | BlockNode | B112 | 0x3ef680 | — |
| block_113 | BlockNode | B113 | 0x3ef680 | — |
| block_114 | BlockNode | B114 | 0x3ef514 | — |
| block_115 | BlockNode | B115 | 0x3ef518 | — |
| block_116 | BlockNode | B116 | 0x3ef518 | — |
| block_117 | BlockNode | B117 | 0x3ef520 | — |
| block_118 | BlockNode | B118 | 0x3ef528 | — |
| block_119 | BlockNode | B119 | 0x3ef528 | — |
| block_120 | BlockNode | B120 | 0x3ef530 | — |
| block_121 | BlockNode | B121 | 0x3ef534 | — |
| block_122 | BlockNode | B122 | 0x3ef538 | — |
| block_123 | BlockNode | B123 | 0x3ef53c | — |
| block_124 | BlockNode | B124 | 0x3ef53c | — |
| block_125 | BlockNode | B125 | 0x3ef544 | — |
| block_126 | BlockNode | B126 | 0x3ef554 | — |
| block_127 | BlockNode | B127 | 0x3ef55c | — |
| block_128 | BlockNode | B128 | 0x3ef564 | — |
| block_129 | BlockNode | B129 | 0x3ef56c | — |
| block_130 | BlockNode | B130 | 0x3ef56c | — |
| block_131 | BlockNode | B131 | 0x3ef56c | — |
| block_132 | BlockNode | B132 | 0x3ef328 | — |
| block_133 | BlockNode | B133 | 0x3ef338 | — |
| block_134 | BlockNode | B134 | 0x3ef340 | — |
| block_135 | BlockNode | B135 | 0x3ef348 | — |
| block_136 | BlockNode | B136 | 0x3ef578 | — |
| block_137 | BlockNode | B137 | 0x3ef350 | — |
| block_138 | BlockNode | B138 | 0x3ef350 | — |
| block_139 | BlockNode | B139 | 0x3ef350 | — |
| block_140 | BlockNode | B140 | 0x3ef57c | — |
| stmt_0 | StmtNode | call | 0x3ef24c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ef24c | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x31, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ef254 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3ef254 | 3 |
| expr_7 | ExprNode | None (ram, 0x3ef2d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3ef258 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ef258 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ef260 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3ef264 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3ef264 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x40, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ef26c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ef26c | 10 |
| expr_21 | ExprNode | None (ram, 0x3ef2f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ef270 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (register, 0x4020, 4), (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ef274 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x5a100, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ef274 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ef328, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ef280 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ef284 | 15 |
| expr_31 | ExprNode | (unique, 0x100001e6, 8) (const, 0x0, 8), (const, 0x825e10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ef284 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e6, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3ef288 | 17 |
| expr_35 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ef288 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ef288 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ef288 | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_42 | StmtNode | assignment | 0x3ef28c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3ef290 | 22 |
| expr_45 | ExprNode | None (ram, 0x3ef35c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ef294 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ef29c | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ef2a0 | 25 |
| expr_51 | ExprNode | (unique, 0x2000, 1) (const, 0x23, 8), (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3ef2a0 | 26 |
| expr_53 | ExprNode | None (ram, 0x3ef288, 1), (unique, 0x2000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ef2b0 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3ef2b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x3ef2bc, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x3ef2b8 | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ef2b8 | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x8d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ef2bc | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ef2bc | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3ef2c4 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ef2c4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ef2c8 | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3ef2c8 | 36 |
| expr_73 | ExprNode | None (ram, 0x3ef578, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ef2cc | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3ef2cc | 38 |
| expr_77 | ExprNode | (unique, 0x100001ee, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x3ef2cc | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x3ef2cc | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_82 | StmtNode | call | 0x3ef2cc | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ef2cc | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ef2cc | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x9e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ef2cc | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ef2cc | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001ee, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ef2d0 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3ef2d0 | 47 |
| expr_95 | ExprNode | None (ram, 0x3ef2c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | return | 0x3ef2f0 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ef2f0 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ef300 | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3ef300 | 51 |
| expr_103 | ExprNode | None (ram, 0x3ef30c, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x3ef308 | 52 |
| expr_105 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ef308 | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3f9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ef30c | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ef30c | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3ef314 | 56 |
| expr_113 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ef314 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ef318 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3ef318 | 59 |
| expr_119 | ExprNode | None (ram, 0x3ef578, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ef31c | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3ef31c | 61 |
| expr_123 | ExprNode | (unique, 0x100001e5, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3ef31c | 62 |
| expr_125 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_126 | StmtNode | store | 0x3ef31c | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3ef31c | 64 |
| expr_129 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ef31c | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ef31c | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x40a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ef31c | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ef31c | 68 |
| expr_137 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001e5, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ef320 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3ef320 | 70 |
| expr_141 | ExprNode | None (ram, 0x3ef314, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ef334 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x3ef334 | 72 |
| expr_145 | ExprNode | None (ram, 0x3ef340, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x3ef33c | 73 |
| expr_147 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ef33c | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3d8, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ef340 | 75 |
| expr_151 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ef340 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3ef348 | 77 |
| expr_155 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ef348 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ef34c | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3ef34c | 80 |
| expr_161 | ExprNode | None (ram, 0x3ef578, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ef350 | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | call | 0x3ef350 | 82 |
| expr_165 | ExprNode | (unique, 0x100002ef, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x3ef350 | 83 |
| expr_167 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_168 | StmtNode | store | 0x3ef350 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_170 | StmtNode | call | 0x3ef350 | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ef350 | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ef350 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3e9, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ef350 | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ef350 | 89 |
| expr_179 | ExprNode | (unique, 0x72200, 1) (unique, 0x100002ef, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ef354 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3ef354 | 91 |
| expr_183 | ExprNode | None (ram, 0x3ef348, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3ef35c | 92 |
| expr_185 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3ef35c | 93 |
| expr_187 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ef35c | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_190 | StmtNode | assignment | 0x3ef360 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3ef364 | 96 |
| expr_193 | ExprNode | (unique, 0x100001c5, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ef364 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x3ef364 | 98 |
| expr_197 | ExprNode | (unique, 0x46200, 4) (unique, 0x100001c5, 8), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ef368 | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ef36c | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3ef36c | 101 |
| expr_203 | ExprNode | (unique, 0x100001ef, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3ef36c | 102 |
| expr_205 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3ef36c | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | call | 0x3ef36c | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ef36c | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3ef36c | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ef36c | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ef36c | 108 |
| expr_217 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001ef, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ef36c | 109 |
| expr_219 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3ef370 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x3ef370 | 111 |
| expr_223 | ExprNode | None (ram, 0x3ef364, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ef374 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x3ef374 | 113 |
| expr_227 | ExprNode | None (ram, 0x3ef3b0, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ef378 | 114 |
| expr_229 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100001f8, 8), (const, 0x3c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x3ef378 | 115 |
| expr_231 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ef378 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000200, 8) | — | — |
| stmt_234 | StmtNode | load | 0x3ef380 | 117 |
| expr_235 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3ef380 | 118 |
| expr_237 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x3ef384 | 119 |
| expr_239 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_240 | StmtNode | call | 0x3ef384 | 120 |
| expr_241 | ExprNode | (unique, 0x10000208, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_242 | StmtNode | branch | 0x3ef384 | 121 |
| expr_243 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_244 | StmtNode | store | 0x3ef384 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_246 | StmtNode | call | 0x3ef384 | 123 |
| expr_247 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ef384 | 124 |
| expr_249 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3ef384 | 125 |
| expr_251 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xfe, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3ef384 | 126 |
| expr_253 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ef384 | 127 |
| expr_255 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000208, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ef388 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_258 | StmtNode | branch | 0x3ef388 | 129 |
| expr_259 | ExprNode | None (ram, 0x3ef380, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3ef38c | 130 |
| expr_261 | ExprNode | (unique, 0x100001b9, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x3ef390 | 131 |
| expr_263 | ExprNode | None (ram, 0x3ef3b0, 1), (unique, 0x100001b9, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ef390 | 132 |
| expr_265 | ExprNode | (unique, 0x100001ba, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ef390 | 133 |
| expr_267 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_268 | StmtNode | call | 0x3ef398 | 134 |
| expr_269 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ef398 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100001ba, 1), (const, 0x111, 4) | — | — |
| stmt_272 | StmtNode | load | 0x3ef39c | 136 |
| expr_273 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ef39c | 137 |
| expr_275 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3ef3a0 | 138 |
| expr_277 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_278 | StmtNode | call | 0x3ef3a0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000209, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_280 | StmtNode | branch | 0x3ef3a0 | 140 |
| expr_281 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_282 | StmtNode | store | 0x3ef3a0 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_284 | StmtNode | call | 0x3ef3a0 | 142 |
| expr_285 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3ef3a0 | 143 |
| expr_287 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ef3a0 | 144 |
| expr_289 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x118, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3ef3a0 | 145 |
| expr_291 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ef3a0 | 146 |
| expr_293 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000209, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3ef3a4 | 147 |
| expr_295 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x3ef3a4 | 148 |
| expr_297 | ExprNode | None (ram, 0x3ef39c, 1), (unique, 0x31300, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ef3b0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000212, 8) (unique, 0x1000020a, 8), (const, 0x44, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x3ef3b0 | 150 |
| expr_301 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (unique, 0x100001ba, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ef3b0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ef3b0 | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000212, 8) | — | — |
| stmt_306 | StmtNode | load | 0x3ef3b8 | 153 |
| expr_307 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ef3b8 | 154 |
| expr_309 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ef3bc | 155 |
| expr_311 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | call | 0x3ef3bc | 156 |
| expr_313 | ExprNode | (unique, 0x1000021a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_314 | StmtNode | branch | 0x3ef3bc | 157 |
| expr_315 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_316 | StmtNode | store | 0x3ef3bc | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | call | 0x3ef3bc | 159 |
| expr_319 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ef3bc | 160 |
| expr_321 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3ef3bc | 161 |
| expr_323 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x136, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x3ef3bc | 162 |
| expr_325 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ef3bc | 163 |
| expr_327 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000021a, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x3ef3c0 | 164 |
| expr_329 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | branch | 0x3ef3c0 | 165 |
| expr_331 | ExprNode | None (ram, 0x3ef3b8, 1), (unique, 0x31300, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ef3c4 | 166 |
| expr_333 | ExprNode | (unique, 0x100001bb, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x3ef3c8 | 167 |
| expr_335 | ExprNode | None (ram, 0x3ef3e8, 1), (unique, 0x100001bb, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x3ef3c8 | 168 |
| expr_337 | ExprNode | (unique, 0x100001bc, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x3ef3c8 | 169 |
| expr_339 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_340 | StmtNode | call | 0x3ef3d0 | 170 |
| expr_341 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ef3d0 | 171 |
| expr_343 | ExprNode | (ram, 0x9b45fd, 1) (unique, 0x100001bc, 1), (const, 0x149, 4) | — | — |
| stmt_344 | StmtNode | load | 0x3ef3d4 | 172 |
| expr_345 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ef3d4 | 173 |
| expr_347 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ef3d8 | 174 |
| expr_349 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_350 | StmtNode | call | 0x3ef3d8 | 175 |
| expr_351 | ExprNode | (unique, 0x1000021b, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x3ef3d8 | 176 |
| expr_353 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_354 | StmtNode | store | 0x3ef3d8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | call | 0x3ef3d8 | 178 |
| expr_357 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ef24c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ef24c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x31, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x31, 4) | inferred |
| 2 | 0x3ef254 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ef254 | if ((unique, 0x31600, 1)) goto (ram, 0x3ef2d8, 1) |  | (ram, 0x3ef2d8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3ef258 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3ef258 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3ef260 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3ef264 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3ef264 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x40, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x40, 4) | inferred |
| 9 | 0x3ef26c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ef26c | if ((unique, 0x31600, 1)) goto (ram, 0x3ef2f4, 1) |  | (ram, 0x3ef2f4, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3ef270 | (unique, 0x5a100, 4) = int_or((register, 0x4020, 4), (register, 0x4018, 4)) | (unique, 0x5a100, 4) | (register, 0x4020, 4), (register, 0x4018, 4) | inferred |
| 12 | 0x3ef274 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x5a100, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x5a100, 4) | inferred |
| 13 | 0x3ef274 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ef328, 1) |  | (ram, 0x3ef328, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3ef280 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3ef284 | (unique, 0x100001e6, 8) = ptrsub((const, 0x0, 8), (const, 0x825e10, 8)) | (unique, 0x100001e6, 8) | (const, 0x0, 8), (const, 0x825e10, 8) | inferred |
| 16 | 0x3ef284 | (unique, 0x23700, 8) = cast((unique, 0x100001e6, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e6, 8) | inferred |
| 17 | 0x3ef288 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x3ef288 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x3ef288 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x3ef288 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3ef28c | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x3ef290 | if ((register, 0x108, 1)) goto (ram, 0x3ef35c, 1) |  | (ram, 0x3ef35c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x3ef294 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 24 | 0x3ef29c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3ef2a0 | (unique, 0x2000, 1) = int_less((const, 0x23, 8), (unique, 0x23700, 8)) | (unique, 0x2000, 1) | (const, 0x23, 8), (unique, 0x23700, 8) | inferred |
| 26 | 0x3ef2a0 | if ((unique, 0x2000, 1)) goto (ram, 0x3ef288, 1) |  | (ram, 0x3ef288, 1), (unique, 0x2000, 1) | inferred |
| 27 | 0x3ef2b0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x3ef2b0 | if ((unique, 0x31500, 1)) goto (ram, 0x3ef2bc, 1) |  | (ram, 0x3ef2bc, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x3ef2b8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x3ef2b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x8d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x8d, 4) | inferred |
| 31 | 0x3ef2bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x3ef2bc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x3ef2c4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x3ef2c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x3ef2c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3ef2c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef578, 1) |  | (ram, 0x3ef578, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x3ef2cc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x3ef2cc | (unique, 0x100001ee, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001ee, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x3ef2cc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x3ef2cc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 41 | 0x3ef2cc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x3ef2cc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x3ef2cc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x9e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x9e, 4) | inferred |
| 44 | 0x3ef2cc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x3ef2cc | (unique, 0x72200, 1) = cast((unique, 0x100001ee, 1)) | (unique, 0x72200, 1) | (unique, 0x100001ee, 1) | inferred |
| 46 | 0x3ef2d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x3ef2d0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef2c4, 1) |  | (ram, 0x3ef2c4, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x3ef2f0 | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x3ef2f0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x3ef300 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 51 | 0x3ef300 | if ((unique, 0x31500, 1)) goto (ram, 0x3ef30c, 1) |  | (ram, 0x3ef30c, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x3ef308 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 53 | 0x3ef308 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3f9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3f9, 4) | inferred |
| 54 | 0x3ef30c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x3ef30c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 56 | 0x3ef314 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 57 | 0x3ef314 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3ef318 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 59 | 0x3ef318 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef578, 1) |  | (ram, 0x3ef578, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x3ef31c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x3ef31c | (unique, 0x100001e5, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001e5, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 62 | 0x3ef31c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 63 | 0x3ef31c | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 64 | 0x3ef31c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 65 | 0x3ef31c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 66 | 0x3ef31c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x40a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x40a, 4) | inferred |
| 67 | 0x3ef31c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x3ef31c | (unique, 0x72200, 1) = cast((unique, 0x100001e5, 1)) | (unique, 0x72200, 1) | (unique, 0x100001e5, 1) | inferred |
| 69 | 0x3ef320 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3ef320 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef314, 1) |  | (ram, 0x3ef314, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3ef334 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 72 | 0x3ef334 | if ((unique, 0x31500, 1)) goto (ram, 0x3ef340, 1) |  | (ram, 0x3ef340, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x3ef33c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 74 | 0x3ef33c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3d8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3d8, 4) | inferred |
| 75 | 0x3ef340 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 76 | 0x3ef340 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 77 | 0x3ef348 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 78 | 0x3ef348 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x3ef34c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 80 | 0x3ef34c | if ((unique, 0x31300, 1)) goto (ram, 0x3ef578, 1) |  | (ram, 0x3ef578, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x3ef350 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x3ef350 | (unique, 0x100002ef, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002ef, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 83 | 0x3ef350 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 84 | 0x3ef350 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 85 | 0x3ef350 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 86 | 0x3ef350 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 87 | 0x3ef350 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3e9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3e9, 4) | inferred |
| 88 | 0x3ef350 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x3ef350 | (unique, 0x72200, 1) = cast((unique, 0x100002ef, 1)) | (unique, 0x72200, 1) | (unique, 0x100002ef, 1) | inferred |
| 90 | 0x3ef354 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3ef354 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef348, 1) |  | (ram, 0x3ef348, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x3ef35c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 93 | 0x3ef35c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 94 | 0x3ef35c | (unique, 0xef00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 95 | 0x3ef360 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 96 | 0x3ef364 | (unique, 0x100001c5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001c5, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 97 | 0x3ef364 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 98 | 0x3ef364 | (unique, 0x46200, 4) = subpiece((unique, 0x100001c5, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x100001c5, 8), (const, 0x0, 4) | inferred |
| 99 | 0x3ef368 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 100 | 0x3ef36c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x3ef36c | (unique, 0x100001ef, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001ef, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 102 | 0x3ef36c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 103 | 0x3ef36c | *((unique, 0x100001f0, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f0, 8), (unique, 0x22f00, 4) | exact |
| 104 | 0x3ef36c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 105 | 0x3ef36c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 106 | 0x3ef36c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe9, 4) | inferred |
| 107 | 0x3ef36c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 108 | 0x3ef36c | (unique, 0x72200, 1) = cast((unique, 0x100001ef, 1)) | (unique, 0x72200, 1) | (unique, 0x100001ef, 1) | inferred |
| 109 | 0x3ef36c | (unique, 0x100001f0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f0, 8) | (unique, 0x23700, 8) | inferred |
| 110 | 0x3ef370 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 111 | 0x3ef370 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef364, 1) |  | (ram, 0x3ef364, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x3ef374 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 113 | 0x3ef374 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef3b0, 1) |  | (ram, 0x3ef3b0, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x3ef378 | (unique, 0x10000200, 8) = (unique, 0x100001f8, 8) + (const, 0x3c, 8) | (unique, 0x10000200, 8) | (unique, 0x100001f8, 8), (const, 0x3c, 8) | exact |
| 115 | 0x3ef378 | (unique, 0x100001f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8) | inferred |
| 116 | 0x3ef378 | (unique, 0x23700, 8) = cast((unique, 0x10000200, 8)) | (unique, 0x23700, 8) | (unique, 0x10000200, 8) | inferred |
| 117 | 0x3ef380 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 118 | 0x3ef380 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 119 | 0x3ef384 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 120 | 0x3ef384 | (unique, 0x10000208, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000208, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 121 | 0x3ef384 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 122 | 0x3ef384 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 123 | 0x3ef384 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 124 | 0x3ef384 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 125 | 0x3ef384 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xfe, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xfe, 4) | inferred |
| 126 | 0x3ef384 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 127 | 0x3ef384 | (unique, 0x72200, 1) = cast((unique, 0x10000208, 1)) | (unique, 0x72200, 1) | (unique, 0x10000208, 1) | inferred |
| 128 | 0x3ef388 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 129 | 0x3ef388 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef380, 1) |  | (ram, 0x3ef380, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x3ef38c | (unique, 0x100001b9, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100001b9, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 131 | 0x3ef390 | if ((unique, 0x100001b9, 1)) goto (ram, 0x3ef3b0, 1) |  | (ram, 0x3ef3b0, 1), (unique, 0x100001b9, 1) | inferred |
| 132 | 0x3ef390 | (unique, 0x100001ba, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100001ba, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 133 | 0x3ef390 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 134 | 0x3ef398 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 135 | 0x3ef398 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100001ba, 1), (const, 0x111, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100001ba, 1), (const, 0x111, 4) | inferred |
| 136 | 0x3ef39c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 137 | 0x3ef39c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 138 | 0x3ef3a0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 139 | 0x3ef3a0 | (unique, 0x10000209, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000209, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 140 | 0x3ef3a0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 141 | 0x3ef3a0 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 142 | 0x3ef3a0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 143 | 0x3ef3a0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 144 | 0x3ef3a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x118, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x118, 4) | inferred |
| 145 | 0x3ef3a0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 146 | 0x3ef3a0 | (unique, 0x72200, 1) = cast((unique, 0x10000209, 1)) | (unique, 0x72200, 1) | (unique, 0x10000209, 1) | inferred |
| 147 | 0x3ef3a4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 148 | 0x3ef3a4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef39c, 1) |  | (ram, 0x3ef39c, 1), (unique, 0x31300, 1) | inferred |
| 149 | 0x3ef3b0 | (unique, 0x10000212, 8) = (unique, 0x1000020a, 8) + (const, 0x44, 8) | (unique, 0x10000212, 8) | (unique, 0x1000020a, 8), (const, 0x44, 8) | exact |
| 150 | 0x3ef3b0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x100001ba, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x100001ba, 1) | inferred |
| 151 | 0x3ef3b0 | (unique, 0x1000020a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x3ef3b0 | (unique, 0x23700, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x23700, 8) | (unique, 0x10000212, 8) | inferred |
| 153 | 0x3ef3b8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 154 | 0x3ef3b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 155 | 0x3ef3bc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 156 | 0x3ef3bc | (unique, 0x1000021a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000021a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 157 | 0x3ef3bc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 158 | 0x3ef3bc | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 159 | 0x3ef3bc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 160 | 0x3ef3bc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 161 | 0x3ef3bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x136, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x136, 4) | inferred |
| 162 | 0x3ef3bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 163 | 0x3ef3bc | (unique, 0x72200, 1) = cast((unique, 0x1000021a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021a, 1) | inferred |
| 164 | 0x3ef3c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 165 | 0x3ef3c0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef3b8, 1) |  | (ram, 0x3ef3b8, 1), (unique, 0x31300, 1) | inferred |
| 166 | 0x3ef3c4 | (unique, 0x100001bb, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100001bb, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 167 | 0x3ef3c8 | if ((unique, 0x100001bb, 1)) goto (ram, 0x3ef3e8, 1) |  | (ram, 0x3ef3e8, 1), (unique, 0x100001bb, 1) | inferred |
| 168 | 0x3ef3c8 | (unique, 0x100001bc, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (unique, 0x100001bc, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 169 | 0x3ef3c8 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 170 | 0x3ef3d0 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 171 | 0x3ef3d0 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100001bc, 1), (const, 0x149, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100001bc, 1), (const, 0x149, 4) | inferred |
| 172 | 0x3ef3d4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 173 | 0x3ef3d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 174 | 0x3ef3d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 175 | 0x3ef3d8 | (unique, 0x1000021b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000021b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 176 | 0x3ef3d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 177 | 0x3ef3d8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 178 | 0x3ef3d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 179 | 0x3ef3d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 180 | 0x3ef3d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x150, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x150, 4) | inferred |
| 181 | 0x3ef3d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 182 | 0x3ef3d8 | (unique, 0x72200, 1) = cast((unique, 0x1000021b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021b, 1) | inferred |
| 183 | 0x3ef3dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 184 | 0x3ef3dc | if ((unique, 0x31300, 1)) goto (ram, 0x3ef3d4, 1) |  | (ram, 0x3ef3d4, 1), (unique, 0x31300, 1) | inferred |
| 185 | 0x3ef3e8 | (unique, 0x10000224, 8) = (unique, 0x1000021c, 8) + (const, 0x1c, 8) | (unique, 0x10000224, 8) | (unique, 0x1000021c, 8), (const, 0x1c, 8) | exact |
| 186 | 0x3ef3e8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 187 | 0x3ef3e8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 188 | 0x3ef3e8 | (unique, 0x47f00, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 189 | 0x3ef3e8 | (unique, 0x1000021c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021c, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x3ef3e8 | (unique, 0xef00, 8) = cast((unique, 0x10000224, 8)) | (unique, 0xef00, 8) | (unique, 0x10000224, 8) | inferred |
| 191 | 0x3ef3e8 | (unique, 0x1000022c, 8) = cast((unique, 0x47f00, 8)) | (unique, 0x1000022c, 8) | (unique, 0x47f00, 8) | inferred |
| 192 | 0x3ef3f4 | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (const, 0x140c, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (const, 0x140c, 4) | inferred |
| 193 | 0x3ef3f8 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (const, 0x1500, 4) | exact |
| 194 | 0x3ef3fc | if ((register, 0x108, 1)) goto (ram, 0x3ef420, 1) |  | (ram, 0x3ef420, 1), (register, 0x108, 1) | inferred |
| 195 | 0x3ef400 | (register, 0x105, 1) = int_less((const, 0x6, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x6, 4), (unique, 0x23d00, 4) | inferred |
| 196 | 0x3ef404 | if ((register, 0x105, 1)) goto (ram, 0x3ef438, 1) |  | (ram, 0x3ef438, 1), (register, 0x105, 1) | inferred |
| 197 | 0x3ef410 | (unique, 0xb700, 8) = int_sext((unique, 0x10000244, 4)) | (unique, 0xb700, 8) | (unique, 0x10000244, 4) | inferred |
| 198 | 0x3ef410 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 199 | 0x3ef410 | (unique, 0x10000119, 8) = ptrsub((const, 0x0, 8), (const, 0x833710, 8)) | (unique, 0x10000119, 8) | (const, 0x0, 8), (const, 0x833710, 8) | inferred |
| 200 | 0x3ef410 | (unique, 0xe300, 8) = ptradd((unique, 0x10000119, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000119, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 201 | 0x3ef410 | (unique, 0x10000244, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000244, 4) | (unique, 0x23d00, 4) | inferred |
| 202 | 0x3ef414 | (register, 0x108, 1) = int_equal((unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 203 | 0x3ef418 | if ((register, 0x108, 1)) goto (ram, 0x3ef47c, 1) |  | (ram, 0x3ef47c, 1), (register, 0x108, 1) | inferred |
| 204 | 0x3ef424 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 205 | 0x3ef424 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef448, 1) |  | (ram, 0x3ef448, 1), (unique, 0x1d00, 1) | inferred |
| 206 | 0x3ef430 | (unique, 0xb700, 8) = int_sext((unique, 0x10000234, 4)) | (unique, 0xb700, 8) | (unique, 0x10000234, 4) | inferred |
| 207 | 0x3ef430 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 208 | 0x3ef430 | (unique, 0x10000121, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x10000121, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 209 | 0x3ef430 | (unique, 0xe300, 8) = ptradd((unique, 0x10000121, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000121, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 210 | 0x3ef430 | (unique, 0x10000234, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000234, 4) | (unique, 0x23d00, 4) | inferred |
| 211 | 0x3ef434 | branch((ram, 0x3ef44c, 1)) |  | (ram, 0x3ef44c, 1) | inferred |
| 212 | 0x3ef438 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x3ef43c | (unique, 0x100001bd, 1) = int_notequal((unique, 0x47c00, 4), (unique, 0x47c00, 4)) | (unique, 0x100001bd, 1) | (unique, 0x47c00, 4), (unique, 0x47c00, 4) | inferred |
| 214 | 0x3ef440 | if ((unique, 0x100001bd, 1)) goto (ram, 0x3ef47c, 1) |  | (ram, 0x3ef47c, 1), (unique, 0x100001bd, 1) | inferred |
| 215 | 0x3ef440 | (unique, 0x100001be, 4) = phi((register, 0x4050, 4), (unique, 0x55e00, 4)) | (unique, 0x100001be, 4) | (register, 0x4050, 4), (unique, 0x55e00, 4) | inferred |
| 216 | 0x3ef448 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 217 | 0x3ef44c | (register, 0x4050, 4) = phi((unique, 0x49a00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x49a00, 4), (register, 0x4050, 4) | inferred |
| 218 | 0x3ef450 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (const, 0x1400, 4) | exact |
| 219 | 0x3ef458 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 220 | 0x3ef458 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef46c, 1) |  | (ram, 0x3ef46c, 1), (unique, 0x1d00, 1) | inferred |
| 221 | 0x3ef464 | (unique, 0xb700, 8) = int_sext((unique, 0x10000238, 4)) | (unique, 0xb700, 8) | (unique, 0x10000238, 4) | inferred |
| 222 | 0x3ef464 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 223 | 0x3ef464 | (unique, 0xe300, 8) = ptradd((unique, 0x10000131, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000131, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 224 | 0x3ef464 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 225 | 0x3ef464 | (unique, 0x10000131, 8) = ptrsub((const, 0x0, 8), (const, 0x833750, 8)) | (unique, 0x10000131, 8) | (const, 0x0, 8), (const, 0x833750, 8) | inferred |
| 226 | 0x3ef464 | (unique, 0x10000238, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000238, 4) | (unique, 0x23d00, 4) | inferred |
| 227 | 0x3ef464 | (unique, 0x1000023c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000023c, 8) | (unique, 0xe300, 8) | inferred |
| 228 | 0x3ef468 | branch((ram, 0x3ef470, 1)) |  | (ram, 0x3ef470, 1) | inferred |
| 229 | 0x3ef46c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 230 | 0x3ef470 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4050, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4050, 4) | inferred |
| 231 | 0x3ef470 | (register, 0x4058, 4) = phi((unique, 0x49a00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x49a00, 4), (register, 0x4058, 4) | inferred |
| 232 | 0x3ef47c | (register, 0x108, 1) = int_notequal((unique, 0x48000, 4), (unique, 0x48000, 4)) | (register, 0x108, 1) | (unique, 0x48000, 4), (unique, 0x48000, 4) | inferred |
| 233 | 0x3ef47c | (register, 0x4050, 4) = phi((unique, 0x49a00, 4), (unique, 0x100001be, 4)) | (register, 0x4050, 4) | (unique, 0x49a00, 4), (unique, 0x100001be, 4) | inferred |
| 234 | 0x3ef480 | if ((register, 0x108, 1)) goto (ram, 0x3ef514, 1) |  | (ram, 0x3ef514, 1), (register, 0x108, 1) | inferred |
| 235 | 0x3ef484 | (unique, 0x10000250, 8) = (unique, 0x10000248, 8) + (const, 0x24, 8) | (unique, 0x10000250, 8) | (unique, 0x10000248, 8), (const, 0x24, 8) | exact |
| 236 | 0x3ef484 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x3ef484 | (unique, 0x10000248, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x3ef484 | (unique, 0xc000, 8) = cast((unique, 0x10000250, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8) | inferred |
| 239 | 0x3ef488 | (unique, 0x7b600, 4) = (unique, 0x48f00, 4) - (register, 0x4018, 4) | (unique, 0x7b600, 4) | (unique, 0x48f00, 4), (register, 0x4018, 4) | exact |
| 240 | 0x3ef48c | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (register, 0x4018, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (register, 0x4018, 4) | inferred |
| 241 | 0x3ef48c | if ((unique, 0x2400, 1)) goto (ram, 0x3ef4b0, 1) |  | (ram, 0x3ef4b0, 1), (unique, 0x2400, 1) | inferred |
| 242 | 0x3ef494 | (unique, 0x2400, 1) = int_sless((unique, 0x7b600, 4), (register, 0x4020, 4)) | (unique, 0x2400, 1) | (unique, 0x7b600, 4), (register, 0x4020, 4) | inferred |
| 243 | 0x3ef494 | if ((unique, 0x2400, 1)) goto (ram, 0x3ef4b0, 1) |  | (ram, 0x3ef4b0, 1), (unique, 0x2400, 1) | inferred |
| 244 | 0x3ef498 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 245 | 0x3ef498 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 246 | 0x3ef498 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 247 | 0x3ef498 | (unique, 0x82b00, 4) = int_div((unique, 0x10000258, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x10000258, 4), (register, 0x4050, 4) | inferred |
| 248 | 0x3ef498 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 249 | 0x3ef498 | (unique, 0x10000258, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000258, 4) | (register, 0x4018, 4) | inferred |
| 250 | 0x3ef49c | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4050, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4050, 4) | inferred |
| 251 | 0x3ef4a0 | (unique, 0x31300, 1) = int_notequal((register, 0x4018, 4), (unique, 0x55500, 4)) | (unique, 0x31300, 1) | (register, 0x4018, 4), (unique, 0x55500, 4) | inferred |
| 252 | 0x3ef4a0 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef4b0, 1) |  | (ram, 0x3ef4b0, 1), (unique, 0x31300, 1) | inferred |
| 253 | 0x3ef4a4 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 254 | 0x3ef4a4 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 255 | 0x3ef4a4 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 256 | 0x3ef4a4 | (unique, 0x82b00, 4) = int_div((unique, 0x1000025c, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x1000025c, 4), (register, 0x4050, 4) | inferred |
| 257 | 0x3ef4a4 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 258 | 0x3ef4a4 | (unique, 0x1000025c, 4) = cast((register, 0x4020, 4)) | (unique, 0x1000025c, 4) | (register, 0x4020, 4) | inferred |
| 259 | 0x3ef4a8 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4050, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4050, 4) | inferred |
| 260 | 0x3ef4ac | (unique, 0x31500, 1) = int_notequal((register, 0x4020, 4), (unique, 0x55500, 4)) | (unique, 0x31500, 1) | (register, 0x4020, 4), (unique, 0x55500, 4) | inferred |
| 261 | 0x3ef4ac | if ((unique, 0x31500, 1)) goto (ram, 0x3ef59c, 1) |  | (ram, 0x3ef59c, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x3ef4b0 | (ram, 0x9b45fd, 1) = phi((unique, 0x100001bc, 1), (unique, 0x100001bc, 1), (unique, 0x100001bc, 1), (unique, 0x100001bc, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (unique, 0x100001bc, 1), (unique, 0x100001bc, 1), (unique, 0x100001... | inferred |
| 263 | 0x3ef4b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 264 | 0x3ef4b4 | (unique, 0x10000260, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000260, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 265 | 0x3ef4b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 266 | 0x3ef4b4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 267 | 0x3ef4b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 268 | 0x3ef4b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 269 | 0x3ef4b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x23f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x23f, 4) | inferred |
| 270 | 0x3ef4b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 271 | 0x3ef4b4 | (unique, 0x72200, 1) = cast((unique, 0x10000260, 1)) | (unique, 0x72200, 1) | (unique, 0x10000260, 1) | inferred |
| 272 | 0x3ef4b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 273 | 0x3ef4b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef4b0, 1) |  | (ram, 0x3ef4b0, 1), (unique, 0x31300, 1) | inferred |
| 274 | 0x3ef4bc | (unique, 0x100001cd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001cd, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 275 | 0x3ef4bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 276 | 0x3ef4bc | (unique, 0x46200, 4) = subpiece((unique, 0x100001cd, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x100001cd, 8), (const, 0x0, 4) | inferred |
| 277 | 0x3ef4c0 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 278 | 0x3ef4c0 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 279 | 0x3ef4c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 280 | 0x3ef4c4 | (unique, 0x10000261, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000261, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 281 | 0x3ef4c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 282 | 0x3ef4c4 | *((unique, 0x10000262, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x10000262, 8), (unique, 0x7a800, 4) | exact |
| 283 | 0x3ef4c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 284 | 0x3ef4c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 285 | 0x3ef4c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x255, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x255, 4) | inferred |
| 286 | 0x3ef4c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 287 | 0x3ef4c4 | (unique, 0x72200, 1) = cast((unique, 0x10000261, 1)) | (unique, 0x72200, 1) | (unique, 0x10000261, 1) | inferred |
| 288 | 0x3ef4c4 | (unique, 0x10000262, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000262, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x3ef4c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 290 | 0x3ef4c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef4bc, 1) |  | (ram, 0x3ef4bc, 1), (unique, 0x31300, 1) | inferred |
| 291 | 0x3ef4cc | if ((register, 0x108, 1)) goto (ram, 0x3ef4e0, 1) |  | (ram, 0x3ef4e0, 1), (register, 0x108, 1) | inferred |
| 292 | 0x3ef4d0 | (unique, 0x10000272, 8) = (unique, 0x1000026a, 8) + (const, 0x3c, 8) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x3c, 8) | exact |
| 293 | 0x3ef4d0 | (unique, 0x1000026a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8) | inferred |
| 294 | 0x3ef4d0 | (unique, 0x23700, 8) = cast((unique, 0x10000272, 8)) | (unique, 0x23700, 8) | (unique, 0x10000272, 8) | inferred |
| 295 | 0x3ef4d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 296 | 0x3ef4d8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 297 | 0x3ef4d8 | (unique, 0x1000027a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000027a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 298 | 0x3ef4d8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 299 | 0x3ef4d8 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 300 | 0x3ef4d8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 301 | 0x3ef4d8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 302 | 0x3ef4d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26c, 4) | inferred |
| 303 | 0x3ef4d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 304 | 0x3ef4d8 | (unique, 0x72200, 1) = cast((unique, 0x1000027a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000027a, 1) | inferred |
| 305 | 0x3ef4dc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 306 | 0x3ef4dc | if ((unique, 0x31300, 1)) goto (ram, 0x3ef4d4, 1) |  | (ram, 0x3ef4d4, 1), (unique, 0x31300, 1) | inferred |
| 307 | 0x3ef4e0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 308 | 0x3ef4ec | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 309 | 0x3ef4ec | if ((unique, 0x31500, 1)) goto (ram, 0x3ef4f8, 1) |  | (ram, 0x3ef4f8, 1), (unique, 0x31500, 1) | inferred |
| 310 | 0x3ef4f4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 311 | 0x3ef4f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x27b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x27b, 4) | inferred |
| 312 | 0x3ef4f8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 313 | 0x3ef4f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 314 | 0x3ef500 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 315 | 0x3ef500 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 316 | 0x3ef504 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 317 | 0x3ef504 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef578, 1) |  | (ram, 0x3ef578, 1), (unique, 0x31300, 1) | inferred |
| 318 | 0x3ef508 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 319 | 0x3ef508 | (unique, 0x1000027b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000027b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 320 | 0x3ef508 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 321 | 0x3ef508 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 322 | 0x3ef508 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 323 | 0x3ef508 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 324 | 0x3ef508 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28c, 4) | inferred |
| 325 | 0x3ef508 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 326 | 0x3ef508 | (unique, 0x72200, 1) = cast((unique, 0x1000027b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000027b, 1) | inferred |
| 327 | 0x3ef50c | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 328 | 0x3ef50c | if ((unique, 0x31300, 1)) goto (ram, 0x3ef500, 1) |  | (ram, 0x3ef500, 1), (unique, 0x31300, 1) | inferred |
| 329 | 0x3ef514 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (unique, 0x100001bc, 1), (unique, 0x100001bc, 1), (unique, 0x100001bc, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (unique, 0x100001bc, 1), (unique, 0x100001bc, 1... | inferred |
| 330 | 0x3ef518 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 331 | 0x3ef518 | (unique, 0x100002d3, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002d3, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 332 | 0x3ef518 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 333 | 0x3ef518 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 334 | 0x3ef518 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 335 | 0x3ef518 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 336 | 0x3ef518 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a9, 4) | inferred |
| 337 | 0x3ef518 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 338 | 0x3ef518 | (unique, 0x72200, 1) = cast((unique, 0x100002d3, 1)) | (unique, 0x72200, 1) | (unique, 0x100002d3, 1) | inferred |
| 339 | 0x3ef51c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 340 | 0x3ef51c | if ((unique, 0x31300, 1)) goto (ram, 0x3ef514, 1) |  | (ram, 0x3ef514, 1), (unique, 0x31300, 1) | inferred |
| 341 | 0x3ef520 | (unique, 0x100001d5, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001d5, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 342 | 0x3ef520 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 343 | 0x3ef520 | (unique, 0x46200, 4) = subpiece((unique, 0x100001d5, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x100001d5, 8), (const, 0x0, 4) | inferred |
| 344 | 0x3ef524 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 345 | 0x3ef524 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 346 | 0x3ef528 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 347 | 0x3ef528 | (unique, 0x100002d4, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002d4, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 348 | 0x3ef528 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 349 | 0x3ef528 | *((unique, 0x100002d5, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x100002d5, 8), (unique, 0x7a800, 4) | exact |
| 350 | 0x3ef528 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 351 | 0x3ef528 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 352 | 0x3ef528 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | inferred |
| 353 | 0x3ef528 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 354 | 0x3ef528 | (unique, 0x72200, 1) = cast((unique, 0x100002d4, 1)) | (unique, 0x72200, 1) | (unique, 0x100002d4, 1) | inferred |
| 355 | 0x3ef528 | (unique, 0x100002d5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d5, 8) | (unique, 0x23700, 8) | inferred |
| 356 | 0x3ef52c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 357 | 0x3ef52c | if ((unique, 0x31300, 1)) goto (ram, 0x3ef520, 1) |  | (ram, 0x3ef520, 1), (unique, 0x31300, 1) | inferred |
| 358 | 0x3ef530 | if ((register, 0x108, 1)) goto (ram, 0x3ef544, 1) |  | (ram, 0x3ef544, 1), (register, 0x108, 1) | inferred |
| 359 | 0x3ef534 | (unique, 0x100002e5, 8) = (unique, 0x100002dd, 8) + (const, 0x3c, 8) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x3c, 8) | exact |
| 360 | 0x3ef534 | (unique, 0x100002dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002dd, 8) | (register, 0x4000, 8) | inferred |
| 361 | 0x3ef534 | (unique, 0x23700, 8) = cast((unique, 0x100002e5, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e5, 8) | inferred |
| 362 | 0x3ef538 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 363 | 0x3ef53c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 364 | 0x3ef53c | (unique, 0x100002ed, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002ed, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 365 | 0x3ef53c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 366 | 0x3ef53c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 367 | 0x3ef53c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 368 | 0x3ef53c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 369 | 0x3ef53c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d6, 4) | inferred |
| 370 | 0x3ef53c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 371 | 0x3ef53c | (unique, 0x72200, 1) = cast((unique, 0x100002ed, 1)) | (unique, 0x72200, 1) | (unique, 0x100002ed, 1) | inferred |
| 372 | 0x3ef540 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 373 | 0x3ef540 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef538, 1) |  | (ram, 0x3ef538, 1), (unique, 0x31300, 1) | inferred |
| 374 | 0x3ef544 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 375 | 0x3ef550 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 376 | 0x3ef550 | if ((unique, 0x31500, 1)) goto (ram, 0x3ef55c, 1) |  | (ram, 0x3ef55c, 1), (unique, 0x31500, 1) | inferred |
| 377 | 0x3ef558 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 378 | 0x3ef558 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e5, 4) | inferred |
| 379 | 0x3ef55c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 380 | 0x3ef55c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 381 | 0x3ef564 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 382 | 0x3ef564 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 383 | 0x3ef568 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 384 | 0x3ef568 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef578, 1) |  | (ram, 0x3ef578, 1), (unique, 0x31300, 1) | inferred |
| 385 | 0x3ef56c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 386 | 0x3ef56c | (unique, 0x100002ee, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002ee, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 387 | 0x3ef56c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 388 | 0x3ef56c | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 389 | 0x3ef56c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 390 | 0x3ef56c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 391 | 0x3ef56c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f6, 4) | inferred |
| 392 | 0x3ef56c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 393 | 0x3ef56c | (unique, 0x72200, 1) = cast((unique, 0x100002ee, 1)) | (unique, 0x72200, 1) | (unique, 0x100002ee, 1) | inferred |
| 394 | 0x3ef570 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 395 | 0x3ef570 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef564, 1) |  | (ram, 0x3ef564, 1), (unique, 0x31300, 1) | inferred |
| 396 | 0x3ef578 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 397 | 0x3ef578 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 398 | 0x3ef57c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 399 | 0x3ef598 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 400 | 0x3ef598 | return  |  | (const, 0x0, 8) | inferred |
| 401 | 0x3ef598 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xca, 4) | inferred |
| 402 | 0x3ef598 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 403 | 0x3ef59c | (unique, 0x10000284, 8) = (unique, 0x1000027c, 8) + (const, 0x14, 8) | (unique, 0x10000284, 8) | (unique, 0x1000027c, 8), (const, 0x14, 8) | exact |
| 404 | 0x3ef59c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 405 | 0x3ef59c | (unique, 0x1000027c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000027c, 8) | (register, 0x4000, 8) | inferred |
| 406 | 0x3ef59c | (unique, 0xc000, 8) = cast((unique, 0x10000284, 8)) | (unique, 0xc000, 8) | (unique, 0x10000284, 8) | inferred |
| 407 | 0x3ef5a4 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1500, 4) | exact |
| 408 | 0x3ef5ac | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 409 | 0x3ef5ac | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef5c0, 1) |  | (ram, 0x3ef5c0, 1), (unique, 0x1d00, 1) | inferred |
| 410 | 0x3ef5b8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000028c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000028c, 4) | inferred |
| 411 | 0x3ef5b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 412 | 0x3ef5b8 | (unique, 0x10000129, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x10000129, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 413 | 0x3ef5b8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000129, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000129, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 414 | 0x3ef5b8 | (unique, 0x1000028c, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000028c, 4) | (unique, 0x23d00, 4) | inferred |
| 415 | 0x3ef5bc | branch((ram, 0x3ef5c4, 1)) |  | (ram, 0x3ef5c4, 1) | inferred |
| 416 | 0x3ef5c0 | (register, 0x4020, 4) = copy((const, 0x0, 4)) | (register, 0x4020, 4) | (const, 0x0, 4) | inferred |
| 417 | 0x3ef5c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 418 | 0x3ef5c4 | (register, 0x4020, 4) = phi((unique, 0x49a00, 4), (register, 0x4020, 4)) | (register, 0x4020, 4) | (unique, 0x49a00, 4), (register, 0x4020, 4) | inferred |
| 419 | 0x3ef5c4 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 420 | 0x3ef5c4 | (unique, 0x10000290, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000290, 8) | (unique, 0xc000, 8) | inferred |
| 421 | 0x3ef5cc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 422 | 0x3ef5d4 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 423 | 0x3ef5d4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef5e8, 1) |  | (ram, 0x3ef5e8, 1), (unique, 0x1d00, 1) | inferred |
| 424 | 0x3ef5e0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000298, 4)) | (unique, 0xb700, 8) | (unique, 0x10000298, 4) | inferred |
| 425 | 0x3ef5e0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 426 | 0x3ef5e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000111, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000111, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 427 | 0x3ef5e0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000029c, 8) | exact |
| 428 | 0x3ef5e0 | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0x833630, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0x833630, 8) | inferred |
| 429 | 0x3ef5e0 | (unique, 0x10000298, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000298, 4) | (unique, 0x23d00, 4) | inferred |
| 430 | 0x3ef5e0 | (unique, 0x1000029c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000029c, 8) | (unique, 0xe300, 8) | inferred |
| 431 | 0x3ef5e4 | branch((ram, 0x3ef5ec, 1)) |  | (ram, 0x3ef5ec, 1) | inferred |
| 432 | 0x3ef5e8 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 433 | 0x3ef5ec | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 434 | 0x3ef608 | (register, 0x4050, 4) = copy((const, 0x1, 4)) | (register, 0x4050, 4) | (const, 0x1, 4) | inferred |
| 435 | 0x3ef60c | goto *((unique, 0x48000, 4)) |  | (unique, 0x48000, 4) | inferred |
| 436 | 0x3ef610 | (register, 0x4050, 4) = copy((const, 0x4, 4)) | (register, 0x4050, 4) | (const, 0x4, 4) | inferred |
| 437 | 0x3ef614 | branch((ram, 0x3ef634, 1)) |  | (ram, 0x3ef634, 1) | inferred |
| 438 | 0x3ef618 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 439 | 0x3ef61c | branch((ram, 0x3ef634, 1)) |  | (ram, 0x3ef634, 1) | inferred |
| 440 | 0x3ef620 | (register, 0x4050, 4) = copy((const, 0x3, 4)) | (register, 0x4050, 4) | (const, 0x3, 4) | inferred |
| 441 | 0x3ef624 | branch((ram, 0x3ef634, 1)) |  | (ram, 0x3ef634, 1) | inferred |
| 442 | 0x3ef628 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 443 | 0x3ef62c | branch((ram, 0x3ef634, 1)) |  | (ram, 0x3ef634, 1) | inferred |
| 444 | 0x3ef630 | (register, 0x4050, 4) = copy((const, 0x8, 4)) | (register, 0x4050, 4) | (const, 0x8, 4) | inferred |
| 445 | 0x3ef634 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 446 | 0x3ef634 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 447 | 0x3ef634 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 448 | 0x3ef634 | (unique, 0x82b00, 4) = int_div((unique, 0x100002a4, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x100002a4, 4), (register, 0x4050, 4) | inferred |
| 449 | 0x3ef634 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 450 | 0x3ef634 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (register, 0x4050, 4), (register, 0x4050, 4)... | inferred |
| 451 | 0x3ef634 | (unique, 0x100002a4, 4) = cast((register, 0x4020, 4)) | (unique, 0x100002a4, 4) | (register, 0x4020, 4) | inferred |
| 452 | 0x3ef638 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 453 | 0x3ef638 | (unique, 0x82c00, 1) = int_notequal((register, 0x4050, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4050, 4), (const, 0x0, 4) | inferred |
| 454 | 0x3ef638 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 455 | 0x3ef638 | (unique, 0x82b00, 4) = int_div((unique, 0x100002a8, 4), (register, 0x4050, 4)) | (unique, 0x82b00, 4) | (unique, 0x100002a8, 4), (register, 0x4050, 4) | inferred |
| 456 | 0x3ef638 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 457 | 0x3ef638 | (unique, 0x100002a8, 4) = cast((register, 0x4018, 4)) | (unique, 0x100002a8, 4) | (register, 0x4018, 4) | inferred |
| 458 | 0x3ef63c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 459 | 0x3ef63c | (unique, 0x82c00, 1) = int_notequal((register, 0x4020, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4020, 4), (const, 0x0, 4) | inferred |
| 460 | 0x3ef63c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 461 | 0x3ef63c | (unique, 0x82b00, 4) = int_div((unique, 0x82b00, 4), (register, 0x4020, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (register, 0x4020, 4) | inferred |
| 462 | 0x3ef640 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 463 | 0x3ef640 | (register, 0x4058, 4) = phi((unique, 0x100000d3, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4058, 4) | (unique, 0x100000d3, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 464 | 0x3ef640 | (register, 0x4028, 4) = phi((unique, 0x100000d7, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (register, 0x4028, 4) | (unique, 0x100000d7, 4), (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 465 | 0x3ef644 | (unique, 0x55e00, 4) = int_mult((register, 0x4058, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4058, 4), (register, 0x4040, 4) | inferred |
| 466 | 0x3ef650 | (unique, 0xb700, 8) = int_sext((unique, 0x100002ac, 4)) | (unique, 0xb700, 8) | (unique, 0x100002ac, 4) | inferred |
| 467 | 0x3ef650 | (unique, 0x100002b0, 8) = (register, 0x4048, 8) + (unique, 0xb700, 8) | (unique, 0x100002b0, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 468 | 0x3ef650 | (unique, 0x100002ac, 4) = cast((unique, 0x55e00, 4)) | (unique, 0x100002ac, 4) | (unique, 0x55e00, 4) | inferred |
| 469 | 0x3ef650 | (unique, 0x22800, 8) = cast((unique, 0x100002b0, 8)) | (unique, 0x22800, 8) | (unique, 0x100002b0, 8) | inferred |
| 470 | 0x3ef654 | (ram, 0x3ef810, 8)((unique, 0x22800, 8), (unique, 0x48f00, 4), (register, 0x4010, 8), (unique, 0x48000, 4), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x3ef810, 8), (unique, 0x22800, 8), (unique, 0x48f00, 4), (re... | inferred |
| 471 | 0x3ef654 | (ram, 0x9b45fd, 1) = indirect((unique, 0x100001bc, 1), (const, 0x32f, 4)) | (ram, 0x9b45fd, 1) | (unique, 0x100001bc, 1), (const, 0x32f, 4) | inferred |
| 472 | 0x3ef658 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 473 | 0x3ef65c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 474 | 0x3ef65c | (unique, 0x100002b8, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002b8, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 475 | 0x3ef65c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 476 | 0x3ef65c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 477 | 0x3ef65c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 478 | 0x3ef65c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 479 | 0x3ef65c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x339, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x339, 4) | inferred |
| 480 | 0x3ef65c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 481 | 0x3ef65c | (unique, 0x72200, 1) = cast((unique, 0x100002b8, 1)) | (unique, 0x72200, 1) | (unique, 0x100002b8, 1) | inferred |
| 482 | 0x3ef660 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 483 | 0x3ef660 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef658, 1) |  | (ram, 0x3ef658, 1), (unique, 0x31300, 1) | inferred |
| 484 | 0x3ef664 | (unique, 0x100001dd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001dd, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 485 | 0x3ef664 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 486 | 0x3ef664 | (unique, 0x46200, 4) = subpiece((unique, 0x100001dd, 8), (const, 0x0, 4)) | (unique, 0x46200, 4) | (unique, 0x100001dd, 8), (const, 0x0, 4) | inferred |
| 487 | 0x3ef668 | (unique, 0x7a800, 4) = (unique, 0x46200, 4) + (const, 0xffffffff, 4) | (unique, 0x7a800, 4) | (unique, 0x46200, 4), (const, 0xffffffff, 4) | exact |
| 488 | 0x3ef668 | (register, 0x108, 1) = int_equal((unique, 0x7a800, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7a800, 4), (const, 0x0, 4) | inferred |
| 489 | 0x3ef66c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 490 | 0x3ef66c | (unique, 0x100002b9, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100002b9, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 491 | 0x3ef66c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 492 | 0x3ef66c | *((unique, 0x100002ba, 8)) = (unique, 0x7a800, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ba, 8), (unique, 0x7a800, 4) | exact |
| 493 | 0x3ef66c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 494 | 0x3ef66c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 495 | 0x3ef66c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x34f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x34f, 4) | inferred |
| 496 | 0x3ef66c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 497 | 0x3ef66c | (unique, 0x72200, 1) = cast((unique, 0x100002b9, 1)) | (unique, 0x72200, 1) | (unique, 0x100002b9, 1) | inferred |
| 498 | 0x3ef66c | (unique, 0x100002ba, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ba, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x3ef670 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |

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

**Basic Blocks:** 141 | **Edges:** 222

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef21c\n0x3ef254"]
    BB1["Block 1\n0x3ef2d8\n0x3ef2f0"]
    BB2["Block 2\n0x3ef258\n0x3ef26c"]
    BB3["Block 3\n0x3ef2f4\n0x3ef300"]
    BB4["Block 4\n0x3ef304\n0x3ef308"]
    BB5["Block 5\n0x3ef30c\n0x3ef310"]
    BB6["Block 6\n0x3ef314\n0x3ef318"]
    BB7["Block 7\n0x3ef31c\n0x3ef31c"]
    BB8["Block 8\n0x3ef31c\n0x3ef31c"]
    BB9["Block 9\n0x3ef31c\n0x3ef320"]
    BB10["Block 10\n0x3ef270\n0x3ef274"]
    BB11["Block 11\n0x3ef278\n0x3ef284"]
    BB12["Block 12\n0x3ef288\n0x3ef290"]
    BB13["Block 13\n0x3ef294\n0x3ef2a0"]
    BB14["Block 14\n0x3ef2a4\n0x3ef2b0"]
    BB15["Block 15\n0x3ef2b4\n0x3ef2b8"]
    BB16["Block 16\n0x3ef2bc\n0x3ef2c0"]
    BB17["Block 17\n0x3ef2c4\n0x3ef2c8"]
    BB18["Block 18\n0x3ef2cc\n0x3ef2cc"]
    BB19["Block 19\n0x3ef2cc\n0x3ef2cc"]
    BB20["Block 20\n0x3ef2cc\n0x3ef2d0"]
    BB21["Block 21\n0x3ef35c\n0x3ef360"]
    BB22["Block 22\n0x3ef364\n0x3ef36c"]
    BB23["Block 23\n0x3ef36c\n0x3ef36c"]
    BB24["Block 24\n0x3ef36c\n0x3ef370"]
    BB25["Block 25\n0x3ef374\n0x3ef374"]
    BB26["Block 26\n0x3ef378\n0x3ef37c"]
    BB27["Block 27\n0x3ef380\n0x3ef384"]
    BB28["Block 28\n0x3ef384\n0x3ef384"]
    BB29["Block 29\n0x3ef384\n0x3ef388"]
    BB30["Block 30\n0x3ef390\n0x3ef390"]
    BB31["Block 31\n0x3ef398\n0x3ef398"]
    BB32["Block 32\n0x3ef39c\n0x3ef3a0"]
    BB33["Block 33\n0x3ef3a0\n0x3ef3a0"]
    BB34["Block 34\n0x3ef3a0\n0x3ef3a4"]
    BB35["Block 35\n0x3ef3b0\n0x3ef3b4"]
    BB36["Block 36\n0x3ef3b8\n0x3ef3bc"]
    BB37["Block 37\n0x3ef3bc\n0x3ef3bc"]
    BB38["Block 38\n0x3ef3bc\n0x3ef3c0"]
    BB39["Block 39\n0x3ef3c8\n0x3ef3c8"]
    BB40["Block 40\n0x3ef3d0\n0x3ef3d0"]
    BB41["Block 41\n0x3ef3d4\n0x3ef3d8"]
    BB42["Block 42\n0x3ef3d8\n0x3ef3d8"]
    BB43["Block 43\n0x3ef3d8\n0x3ef3dc"]
    BB44["Block 44\n0x3ef3e8\n0x3ef3fc"]
    BB45["Block 45\n0x3ef420\n0x3ef424"]
    BB46["Block 46\n0x3ef448\n0x3ef448"]
    BB47["Block 47\n0x3ef428\n0x3ef434"]
    BB48["Block 48\n0x3ef44c\n0x3ef458"]
    BB49["Block 49\n0x3ef46c\n0x3ef46c"]
    BB50["Block 50\n0x3ef45c\n0x3ef468"]
    BB51["Block 51\n0x3ef470\n0x3ef478"]
    BB52["Block 52\n0x3ef400\n0x3ef404"]
    BB53["Block 53\n0x3ef438\n0x3ef440"]
    BB54["Block 54\n0x3ef440\n0x3ef440"]
    BB55["Block 55\n0x3ef408\n0x3ef418"]
    BB56["Block 56\n0x3ef47c\n0x3ef480"]
    BB57["Block 57\n0x3ef484\n0x3ef48c"]
    BB58["Block 58\n0x3ef490\n0x3ef494"]
    BB59["Block 59\n0x3ef498\n0x3ef498"]
    BB60["Block 60\n0x3ef498\n0x3ef498"]
    BB61["Block 61\n0x3ef498\n0x3ef4a0"]
    BB62["Block 62\n0x3ef4a4\n0x3ef4a4"]
    BB63["Block 63\n0x3ef4a4\n0x3ef4a4"]
    BB64["Block 64\n0x3ef4a4\n0x3ef4ac"]
    BB65["Block 65\n0x3ef4b0\n0x3ef4b4"]
    BB66["Block 66\n0x3ef4b4\n0x3ef4b4"]
    BB67["Block 67\n0x3ef4b4\n0x3ef4b8"]
    BB68["Block 68\n0x3ef4bc\n0x3ef4c4"]
    BB69["Block 69\n0x3ef4c4\n0x3ef4c4"]
    BB70["Block 70\n0x3ef4c4\n0x3ef4c8"]
    BB71["Block 71\n0x3ef4cc\n0x3ef4cc"]
    BB72["Block 72\n0x3ef4d0\n0x3ef4d0"]
    BB73["Block 73\n0x3ef4d4\n0x3ef4d8"]
    BB74["Block 74\n0x3ef4d8\n0x3ef4d8"]
    BB75["Block 75\n0x3ef4d8\n0x3ef4dc"]
    BB76["Block 76\n0x3ef4e0\n0x3ef4ec"]
    BB77["Block 77\n0x3ef4f0\n0x3ef4f4"]
    BB78["Block 78\n0x3ef4f8\n0x3ef4fc"]
    BB79["Block 79\n0x3ef500\n0x3ef504"]
    BB80["Block 80\n0x3ef508\n0x3ef508"]
    BB81["Block 81\n0x3ef508\n0x3ef508"]
    BB82["Block 82\n0x3ef508\n0x3ef50c"]
    BB83["Block 83\n0x3ef59c\n0x3ef5ac"]
    BB84["Block 84\n0x3ef5c0\n0x3ef5c0"]
    BB85["Block 85\n0x3ef5b0\n0x3ef5bc"]
    BB86["Block 86\n0x3ef5c4\n0x3ef5d4"]
    BB87["Block 87\n0x3ef5e8\n0x3ef5e8"]
    BB88["Block 88\n0x3ef5d8\n0x3ef5e4"]
    BB89["Block 89\n0x3ef5ec\n0x3ef60c"]
    BB90["Block 90\n0x3ef628\n0x3ef62c"]
    BB91["Block 91\n0x3ef68c\n0x3ef6ac"]
    BB92["Block 92\n0x3ef620\n0x3ef624"]
    BB93["Block 93\n0x3ef630\n0x3ef630"]
    BB94["Block 94\n0x3ef610\n0x3ef614"]
    BB95["Block 95\n0x3ef618\n0x3ef61c"]
    BB96["Block 96\n0x3ef634\n0x3ef634"]
    BB97["Block 97\n0x3ef634\n0x3ef634"]
    BB98["Block 98\n0x3ef634\n0x3ef638"]
    BB99["Block 99\n0x3ef638\n0x3ef638"]
    BB100["Block 100\n0x3ef638\n0x3ef63c"]
    BB101["Block 101\n0x3ef63c\n0x3ef63c"]
    BB102["Block 102\n0x3ef640\n0x3ef654"]
    BB103["Block 103\n0x3ef658\n0x3ef65c"]
    BB104["Block 104\n0x3ef65c\n0x3ef65c"]
    BB105["Block 105\n0x3ef65c\n0x3ef660"]
    BB106["Block 106\n0x3ef664\n0x3ef66c"]
    BB107["Block 107\n0x3ef66c\n0x3ef66c"]
    BB108["Block 108\n0x3ef66c\n0x3ef670"]
    BB109["Block 109\n0x3ef674\n0x3ef674"]
    BB110["Block 110\n0x3ef678\n0x3ef678"]
    BB111["Block 111\n0x3ef67c\n0x3ef680"]
    BB112["Block 112\n0x3ef680\n0x3ef680"]
    BB113["Block 113\n0x3ef680\n0x3ef684"]
    BB114["Block 114\n0x3ef514\n0x3ef518"]
    BB115["Block 115\n0x3ef518\n0x3ef518"]
    BB116["Block 116\n0x3ef518\n0x3ef51c"]
    BB117["Block 117\n0x3ef520\n0x3ef528"]
    BB118["Block 118\n0x3ef528\n0x3ef528"]
    BB119["Block 119\n0x3ef528\n0x3ef52c"]
    BB120["Block 120\n0x3ef530\n0x3ef530"]
    BB121["Block 121\n0x3ef534\n0x3ef534"]
    BB122["Block 122\n0x3ef538\n0x3ef53c"]
    BB123["Block 123\n0x3ef53c\n0x3ef53c"]
    BB124["Block 124\n0x3ef53c\n0x3ef540"]
    BB125["Block 125\n0x3ef544\n0x3ef550"]
    BB126["Block 126\n0x3ef554\n0x3ef558"]
    BB127["Block 127\n0x3ef55c\n0x3ef560"]
    BB128["Block 128\n0x3ef564\n0x3ef568"]
    BB129["Block 129\n0x3ef56c\n0x3ef56c"]
    BB130["Block 130\n0x3ef56c\n0x3ef56c"]
    BB131["Block 131\n0x3ef56c\n0x3ef570"]
    BB132["Block 132\n0x3ef328\n0x3ef334"]
    BB133["Block 133\n0x3ef338\n0x3ef33c"]
    BB134["Block 134\n0x3ef340\n0x3ef344"]
    BB135["Block 135\n0x3ef348\n0x3ef34c"]
    BB136["Block 136\n0x3ef578\n0x3ef578"]
    BB137["Block 137\n0x3ef350\n0x3ef350"]
    BB138["Block 138\n0x3ef350\n0x3ef350"]
    BB139["Block 139\n0x3ef350\n0x3ef354"]
    BB140["Block 140\n0x3ef57c\n0x3ef598"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB136
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB140
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB132
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB12
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB136
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB140
    BB20 -->|"branch true"| BB17
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB35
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
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB54
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB114
    BB55 -->|"branch false"| BB114
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB114
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB65
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB65
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB65
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB83
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB65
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
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB136
    BB79 -->|"branch true"| BB82
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB79
    BB82 -->|"branch true"| BB140
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"switch case"| BB98
    BB89 -->|"switch case"| BB95
    BB89 -->|"switch case"| BB94
    BB89 -->|"switch case"| BB93
    BB89 -->|"switch case"| BB92
    BB89 -->|"switch case"| BB91
    BB89 -->|"switch case"| BB90
    BB90 -->|"fallthrough"| BB98
    BB91 -->|"fallthrough"| BB102
    BB92 -->|"fallthrough"| BB98
    BB93 -->|"fallthrough"| BB98
    BB94 -->|"fallthrough"| BB98
    BB95 -->|"fallthrough"| BB98
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB103
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB108
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"branch false"| BB109
    BB108 -->|"branch true"| BB106
    BB109 -->|"branch false"| BB140
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB140
    BB113 -->|"branch true"| BB111
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB116
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB114
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB117
    BB120 -->|"branch false"| BB125
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB125
    BB124 -->|"branch true"| BB122
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch false"| BB136
    BB128 -->|"branch true"| BB131
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB128
    BB131 -->|"branch true"| BB140
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"fallthrough"| BB135
    BB135 -->|"branch false"| BB139
    BB135 -->|"branch true"| BB136
    BB136 -->|"fallthrough"| BB140
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB139
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"branch false"| BB140
    BB139 -->|"branch true"| BB135
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ef21c | 0x3ef254 | 0 | 2 |
| 1 | 0x3ef2d8 | 0x3ef2f0 | 1 | 0 |
| 2 | 0x3ef258 | 0x3ef26c | 1 | 2 |
| 3 | 0x3ef2f4 | 0x3ef300 | 1 | 2 |
| 4 | 0x3ef304 | 0x3ef308 | 1 | 1 |
| 5 | 0x3ef30c | 0x3ef310 | 2 | 1 |
| 6 | 0x3ef314 | 0x3ef318 | 2 | 2 |
| 7 | 0x3ef31c | 0x3ef31c | 1 | 2 |
| 8 | 0x3ef31c | 0x3ef31c | 1 | 1 |
| 9 | 0x3ef31c | 0x3ef320 | 2 | 2 |
| 10 | 0x3ef270 | 0x3ef274 | 1 | 2 |
| 11 | 0x3ef278 | 0x3ef284 | 1 | 1 |
| 12 | 0x3ef288 | 0x3ef290 | 2 | 2 |
| 13 | 0x3ef294 | 0x3ef2a0 | 1 | 2 |
| 14 | 0x3ef2a4 | 0x3ef2b0 | 1 | 2 |
| 15 | 0x3ef2b4 | 0x3ef2b8 | 1 | 1 |
| 16 | 0x3ef2bc | 0x3ef2c0 | 2 | 1 |
| 17 | 0x3ef2c4 | 0x3ef2c8 | 2 | 2 |
| 18 | 0x3ef2cc | 0x3ef2cc | 1 | 2 |
| 19 | 0x3ef2cc | 0x3ef2cc | 1 | 1 |
| 20 | 0x3ef2cc | 0x3ef2d0 | 2 | 2 |
| 21 | 0x3ef35c | 0x3ef360 | 1 | 1 |
| 22 | 0x3ef364 | 0x3ef36c | 2 | 2 |
| 23 | 0x3ef36c | 0x3ef36c | 1 | 1 |
| 24 | 0x3ef36c | 0x3ef370 | 2 | 2 |
| 25 | 0x3ef374 | 0x3ef374 | 1 | 2 |
| 26 | 0x3ef378 | 0x3ef37c | 1 | 1 |
| 27 | 0x3ef380 | 0x3ef384 | 2 | 2 |
| 28 | 0x3ef384 | 0x3ef384 | 1 | 1 |
| 29 | 0x3ef384 | 0x3ef388 | 2 | 2 |
| 30 | 0x3ef390 | 0x3ef390 | 2 | 2 |
| 31 | 0x3ef398 | 0x3ef398 | 1 | 1 |
| 32 | 0x3ef39c | 0x3ef3a0 | 2 | 2 |
| 33 | 0x3ef3a0 | 0x3ef3a0 | 1 | 1 |
| 34 | 0x3ef3a0 | 0x3ef3a4 | 2 | 2 |
| 35 | 0x3ef3b0 | 0x3ef3b4 | 2 | 1 |
| 36 | 0x3ef3b8 | 0x3ef3bc | 2 | 2 |
| 37 | 0x3ef3bc | 0x3ef3bc | 1 | 1 |
| 38 | 0x3ef3bc | 0x3ef3c0 | 2 | 2 |
| 39 | 0x3ef3c8 | 0x3ef3c8 | 2 | 2 |
| 40 | 0x3ef3d0 | 0x3ef3d0 | 1 | 1 |
| 41 | 0x3ef3d4 | 0x3ef3d8 | 2 | 2 |
| 42 | 0x3ef3d8 | 0x3ef3d8 | 1 | 1 |
| 43 | 0x3ef3d8 | 0x3ef3dc | 2 | 2 |
| 44 | 0x3ef3e8 | 0x3ef3fc | 1 | 2 |
| 45 | 0x3ef420 | 0x3ef424 | 1 | 2 |
| 46 | 0x3ef448 | 0x3ef448 | 1 | 1 |
| 47 | 0x3ef428 | 0x3ef434 | 1 | 1 |
| 48 | 0x3ef44c | 0x3ef458 | 2 | 2 |
| 49 | 0x3ef46c | 0x3ef46c | 1 | 1 |
| 50 | 0x3ef45c | 0x3ef468 | 1 | 1 |
| 51 | 0x3ef470 | 0x3ef478 | 2 | 1 |
| 52 | 0x3ef400 | 0x3ef404 | 1 | 2 |
| 53 | 0x3ef438 | 0x3ef440 | 1 | 1 |
| 54 | 0x3ef440 | 0x3ef440 | 2 | 2 |
| 55 | 0x3ef408 | 0x3ef418 | 1 | 2 |
| 56 | 0x3ef47c | 0x3ef480 | 2 | 2 |
| 57 | 0x3ef484 | 0x3ef48c | 1 | 2 |
| 58 | 0x3ef490 | 0x3ef494 | 1 | 2 |
| 59 | 0x3ef498 | 0x3ef498 | 1 | 2 |
| 60 | 0x3ef498 | 0x3ef498 | 1 | 1 |
| 61 | 0x3ef498 | 0x3ef4a0 | 2 | 2 |
| 62 | 0x3ef4a4 | 0x3ef4a4 | 1 | 2 |
| 63 | 0x3ef4a4 | 0x3ef4a4 | 1 | 1 |
| 64 | 0x3ef4a4 | 0x3ef4ac | 2 | 2 |
| 65 | 0x3ef4b0 | 0x3ef4b4 | 5 | 2 |
| 66 | 0x3ef4b4 | 0x3ef4b4 | 1 | 1 |
| 67 | 0x3ef4b4 | 0x3ef4b8 | 2 | 2 |
| 68 | 0x3ef4bc | 0x3ef4c4 | 2 | 2 |
| 69 | 0x3ef4c4 | 0x3ef4c4 | 1 | 1 |
| 70 | 0x3ef4c4 | 0x3ef4c8 | 2 | 2 |
| 71 | 0x3ef4cc | 0x3ef4cc | 1 | 2 |
| 72 | 0x3ef4d0 | 0x3ef4d0 | 1 | 1 |
| 73 | 0x3ef4d4 | 0x3ef4d8 | 2 | 2 |
| 74 | 0x3ef4d8 | 0x3ef4d8 | 1 | 1 |
| 75 | 0x3ef4d8 | 0x3ef4dc | 2 | 2 |
| 76 | 0x3ef4e0 | 0x3ef4ec | 2 | 2 |
| 77 | 0x3ef4f0 | 0x3ef4f4 | 1 | 1 |
| 78 | 0x3ef4f8 | 0x3ef4fc | 2 | 1 |
| 79 | 0x3ef500 | 0x3ef504 | 2 | 2 |
| 80 | 0x3ef508 | 0x3ef508 | 1 | 2 |
| 81 | 0x3ef508 | 0x3ef508 | 1 | 1 |
| 82 | 0x3ef508 | 0x3ef50c | 2 | 2 |
| 83 | 0x3ef59c | 0x3ef5ac | 1 | 2 |
| 84 | 0x3ef5c0 | 0x3ef5c0 | 1 | 1 |
| 85 | 0x3ef5b0 | 0x3ef5bc | 1 | 1 |
| 86 | 0x3ef5c4 | 0x3ef5d4 | 2 | 2 |
| 87 | 0x3ef5e8 | 0x3ef5e8 | 1 | 1 |
| 88 | 0x3ef5d8 | 0x3ef5e4 | 1 | 1 |
| 89 | 0x3ef5ec | 0x3ef60c | 2 | 7 |
| 90 | 0x3ef628 | 0x3ef62c | 1 | 1 |
| 91 | 0x3ef68c | 0x3ef6ac | 1 | 1 |
| 92 | 0x3ef620 | 0x3ef624 | 1 | 1 |
| 93 | 0x3ef630 | 0x3ef630 | 1 | 1 |
| 94 | 0x3ef610 | 0x3ef614 | 1 | 1 |
| 95 | 0x3ef618 | 0x3ef61c | 1 | 1 |
| 96 | 0x3ef634 | 0x3ef634 | 6 | 2 |
| 97 | 0x3ef634 | 0x3ef634 | 1 | 1 |
| 98 | 0x3ef634 | 0x3ef638 | 2 | 2 |
| 99 | 0x3ef638 | 0x3ef638 | 1 | 1 |
| 100 | 0x3ef638 | 0x3ef63c | 2 | 2 |
| 101 | 0x3ef63c | 0x3ef63c | 1 | 1 |
| 102 | 0x3ef640 | 0x3ef654 | 3 | 1 |
| 103 | 0x3ef658 | 0x3ef65c | 2 | 2 |
| 104 | 0x3ef65c | 0x3ef65c | 1 | 1 |
| 105 | 0x3ef65c | 0x3ef660 | 2 | 2 |
| 106 | 0x3ef664 | 0x3ef66c | 2 | 2 |
| 107 | 0x3ef66c | 0x3ef66c | 1 | 1 |
| 108 | 0x3ef66c | 0x3ef670 | 2 | 2 |
| 109 | 0x3ef674 | 0x3ef674 | 1 | 2 |
| 110 | 0x3ef678 | 0x3ef678 | 1 | 1 |
| 111 | 0x3ef67c | 0x3ef680 | 2 | 2 |
| 112 | 0x3ef680 | 0x3ef680 | 1 | 1 |
| 113 | 0x3ef680 | 0x3ef684 | 2 | 2 |
| 114 | 0x3ef514 | 0x3ef518 | 4 | 2 |
| 115 | 0x3ef518 | 0x3ef518 | 1 | 1 |
| 116 | 0x3ef518 | 0x3ef51c | 2 | 2 |
| 117 | 0x3ef520 | 0x3ef528 | 2 | 2 |
| 118 | 0x3ef528 | 0x3ef528 | 1 | 1 |
| 119 | 0x3ef528 | 0x3ef52c | 2 | 2 |
| 120 | 0x3ef530 | 0x3ef530 | 1 | 2 |
| 121 | 0x3ef534 | 0x3ef534 | 1 | 1 |
| 122 | 0x3ef538 | 0x3ef53c | 2 | 2 |
| 123 | 0x3ef53c | 0x3ef53c | 1 | 1 |
| 124 | 0x3ef53c | 0x3ef540 | 2 | 2 |
| 125 | 0x3ef544 | 0x3ef550 | 2 | 2 |
| 126 | 0x3ef554 | 0x3ef558 | 1 | 1 |
| 127 | 0x3ef55c | 0x3ef560 | 2 | 1 |
| 128 | 0x3ef564 | 0x3ef568 | 2 | 2 |
| 129 | 0x3ef56c | 0x3ef56c | 1 | 2 |
| 130 | 0x3ef56c | 0x3ef56c | 1 | 1 |
| 131 | 0x3ef56c | 0x3ef570 | 2 | 2 |
| 132 | 0x3ef328 | 0x3ef334 | 1 | 2 |
| 133 | 0x3ef338 | 0x3ef33c | 1 | 1 |
| 134 | 0x3ef340 | 0x3ef344 | 2 | 1 |
| 135 | 0x3ef348 | 0x3ef34c | 2 | 2 |
| 136 | 0x3ef578 | 0x3ef578 | 5 | 1 |
| 137 | 0x3ef350 | 0x3ef350 | 1 | 2 |
| 138 | 0x3ef350 | 0x3ef350 | 1 | 1 |
| 139 | 0x3ef350 | 0x3ef354 | 2 | 2 |
| 140 | 0x3ef57c | 0x3ef598 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 107 | **Edges:** 167

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef21c\n0x3ef257"]
    BB1["Block 1\n0x3ef258\n0x3ef26f"]
    BB2["Block 2\n0x3ef270\n0x3ef277"]
    BB3["Block 3\n0x3ef278\n0x3ef287"]
    BB4["Block 4\n0x3ef288\n0x3ef293"]
    BB5["Block 5\n0x3ef294\n0x3ef2a3"]
    BB6["Block 6\n0x3ef2a4\n0x3ef2b3"]
    BB7["Block 7\n0x3ef2b4\n0x3ef2bb"]
    BB8["Block 8\n0x3ef2bc\n0x3ef2c3"]
    BB9["Block 9\n0x3ef2c4\n0x3ef2cb"]
    BB10["Block 10\n0x3ef2cc\n0x3ef2d3"]
    BB11["Block 11\n0x3ef2d4\n0x3ef2d7"]
    BB12["Block 12\n0x3ef2d8\n0x3ef2f3"]
    BB13["Block 13\n0x3ef2f4\n0x3ef303"]
    BB14["Block 14\n0x3ef304\n0x3ef30b"]
    BB15["Block 15\n0x3ef30c\n0x3ef313"]
    BB16["Block 16\n0x3ef314\n0x3ef31b"]
    BB17["Block 17\n0x3ef31c\n0x3ef323"]
    BB18["Block 18\n0x3ef324\n0x3ef327"]
    BB19["Block 19\n0x3ef328\n0x3ef337"]
    BB20["Block 20\n0x3ef338\n0x3ef33f"]
    BB21["Block 21\n0x3ef340\n0x3ef347"]
    BB22["Block 22\n0x3ef348\n0x3ef34f"]
    BB23["Block 23\n0x3ef350\n0x3ef357"]
    BB24["Block 24\n0x3ef358\n0x3ef35b"]
    BB25["Block 25\n0x3ef35c\n0x3ef363"]
    BB26["Block 26\n0x3ef364\n0x3ef373"]
    BB27["Block 27\n0x3ef374\n0x3ef377"]
    BB28["Block 28\n0x3ef378\n0x3ef37f"]
    BB29["Block 29\n0x3ef380\n0x3ef38b"]
    BB30["Block 30\n0x3ef38c\n0x3ef393"]
    BB31["Block 31\n0x3ef394\n0x3ef397"]
    BB32["Block 32\n0x3ef398\n0x3ef39b"]
    BB33["Block 33\n0x3ef39c\n0x3ef3a7"]
    BB34["Block 34\n0x3ef3a8\n0x3ef3af"]
    BB35["Block 35\n0x3ef3b0\n0x3ef3b7"]
    BB36["Block 36\n0x3ef3b8\n0x3ef3c3"]
    BB37["Block 37\n0x3ef3c4\n0x3ef3cb"]
    BB38["Block 38\n0x3ef3cc\n0x3ef3cf"]
    BB39["Block 39\n0x3ef3d0\n0x3ef3d3"]
    BB40["Block 40\n0x3ef3d4\n0x3ef3df"]
    BB41["Block 41\n0x3ef3e0\n0x3ef3e7"]
    BB42["Block 42\n0x3ef3e8\n0x3ef3ff"]
    BB43["Block 43\n0x3ef400\n0x3ef407"]
    BB44["Block 44\n0x3ef408\n0x3ef41b"]
    BB45["Block 45\n0x3ef41c\n0x3ef41f"]
    BB46["Block 46\n0x3ef420\n0x3ef427"]
    BB47["Block 47\n0x3ef428\n0x3ef437"]
    BB48["Block 48\n0x3ef438\n0x3ef443"]
    BB49["Block 49\n0x3ef444\n0x3ef447"]
    BB50["Block 50\n0x3ef448\n0x3ef44b"]
    BB51["Block 51\n0x3ef44c\n0x3ef45b"]
    BB52["Block 52\n0x3ef45c\n0x3ef46b"]
    BB53["Block 53\n0x3ef46c\n0x3ef46f"]
    BB54["Block 54\n0x3ef470\n0x3ef47b"]
    BB55["Block 55\n0x3ef47c\n0x3ef483"]
    BB56["Block 56\n0x3ef484\n0x3ef48f"]
    BB57["Block 57\n0x3ef490\n0x3ef497"]
    BB58["Block 58\n0x3ef498\n0x3ef4a3"]
    BB59["Block 59\n0x3ef4a4\n0x3ef4af"]
    BB60["Block 60\n0x3ef4b0\n0x3ef4bb"]
    BB61["Block 61\n0x3ef4bc\n0x3ef4cb"]
    BB62["Block 62\n0x3ef4cc\n0x3ef4cf"]
    BB63["Block 63\n0x3ef4d0\n0x3ef4d3"]
    BB64["Block 64\n0x3ef4d4\n0x3ef4df"]
    BB65["Block 65\n0x3ef4e0\n0x3ef4ef"]
    BB66["Block 66\n0x3ef4f0\n0x3ef4f7"]
    BB67["Block 67\n0x3ef4f8\n0x3ef4ff"]
    BB68["Block 68\n0x3ef500\n0x3ef507"]
    BB69["Block 69\n0x3ef508\n0x3ef50f"]
    BB70["Block 70\n0x3ef510\n0x3ef513"]
    BB71["Block 71\n0x3ef514\n0x3ef51f"]
    BB72["Block 72\n0x3ef520\n0x3ef52f"]
    BB73["Block 73\n0x3ef530\n0x3ef533"]
    BB74["Block 74\n0x3ef534\n0x3ef537"]
    BB75["Block 75\n0x3ef538\n0x3ef543"]
    BB76["Block 76\n0x3ef544\n0x3ef553"]
    BB77["Block 77\n0x3ef554\n0x3ef55b"]
    BB78["Block 78\n0x3ef55c\n0x3ef563"]
    BB79["Block 79\n0x3ef564\n0x3ef56b"]
    BB80["Block 80\n0x3ef56c\n0x3ef573"]
    BB81["Block 81\n0x3ef574\n0x3ef577"]
    BB82["Block 82\n0x3ef578\n0x3ef57b"]
    BB83["Block 83\n0x3ef57c\n0x3ef59b"]
    BB84["Block 84\n0x3ef59c\n0x3ef5af"]
    BB85["Block 85\n0x3ef5b0\n0x3ef5bf"]
    BB86["Block 86\n0x3ef5c0\n0x3ef5c3"]
    BB87["Block 87\n0x3ef5c4\n0x3ef5d7"]
    BB88["Block 88\n0x3ef5d8\n0x3ef5e7"]
    BB89["Block 89\n0x3ef5e8\n0x3ef5eb"]
    BB90["Block 90\n0x3ef5ec\n0x3ef5f7"]
    BB91["Block 91\n0x3ef5f8\n0x3ef60b"]
    BB92["Block 92\n0x3ef60c\n0x3ef60f"]
    BB93["Block 93\n0x3ef610\n0x3ef617"]
    BB94["Block 94\n0x3ef618\n0x3ef61f"]
    BB95["Block 95\n0x3ef620\n0x3ef627"]
    BB96["Block 96\n0x3ef628\n0x3ef62f"]
    BB97["Block 97\n0x3ef630\n0x3ef633"]
    BB98["Block 98\n0x3ef634\n0x3ef63f"]
    BB99["Block 99\n0x3ef640\n0x3ef657"]
    BB100["Block 100\n0x3ef658\n0x3ef663"]
    BB101["Block 101\n0x3ef664\n0x3ef673"]
    BB102["Block 102\n0x3ef674\n0x3ef677"]
    BB103["Block 103\n0x3ef678\n0x3ef67b"]
    BB104["Block 104\n0x3ef67c\n0x3ef687"]
    BB105["Block 105\n0x3ef688\n0x3ef68b"]
    BB106["Block 106\n0x3ef68c\n0x3ef6af"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB25
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB82
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB83
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB82
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB83
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB82
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB83
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB35
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB32
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB39
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB55
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB71
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB51
    BB48 -->|"CONDITIONAL JUMP"| BB55
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB71
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB71
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB71
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB84
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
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
    BB68 -->|"CONDITIONAL JUMP"| BB82
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB83
    BB71 -->|"CONDITIONAL JUMP"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB83
    BB82 -->|"FALL THROUGH"| BB83
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB87
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB90
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB96
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"COMPUTED JUMP"| BB98
    BB92 -->|"COMPUTED JUMP"| BB94
    BB92 -->|"COMPUTED JUMP"| BB93
    BB92 -->|"COMPUTED JUMP"| BB97
    BB92 -->|"COMPUTED JUMP"| BB95
    BB92 -->|"COMPUTED JUMP"| BB106
    BB93 -->|"UNCONDITIONAL JUMP"| BB98
    BB94 -->|"UNCONDITIONAL JUMP"| BB98
    BB95 -->|"UNCONDITIONAL JUMP"| BB98
    BB96 -->|"UNCONDITIONAL JUMP"| BB98
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB100
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB83
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"UNCONDITIONAL JUMP"| BB83
    BB106 -->|"UNCONDITIONAL JUMP"| BB99
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ef21c | 0x3ef257 | 15 |
| 1 | 0x3ef258 | 0x3ef26f | 6 |
| 2 | 0x3ef270 | 0x3ef277 | 2 |
| 3 | 0x3ef278 | 0x3ef287 | 4 |
| 4 | 0x3ef288 | 0x3ef293 | 3 |
| 5 | 0x3ef294 | 0x3ef2a3 | 4 |
| 6 | 0x3ef2a4 | 0x3ef2b3 | 4 |
| 7 | 0x3ef2b4 | 0x3ef2bb | 2 |
| 8 | 0x3ef2bc | 0x3ef2c3 | 2 |
| 9 | 0x3ef2c4 | 0x3ef2cb | 2 |
| 10 | 0x3ef2cc | 0x3ef2d3 | 2 |
| 11 | 0x3ef2d4 | 0x3ef2d7 | 1 |
| 12 | 0x3ef2d8 | 0x3ef2f3 | 7 |
| 13 | 0x3ef2f4 | 0x3ef303 | 4 |
| 14 | 0x3ef304 | 0x3ef30b | 2 |
| 15 | 0x3ef30c | 0x3ef313 | 2 |
| 16 | 0x3ef314 | 0x3ef31b | 2 |
| 17 | 0x3ef31c | 0x3ef323 | 2 |
| 18 | 0x3ef324 | 0x3ef327 | 1 |
| 19 | 0x3ef328 | 0x3ef337 | 4 |
| 20 | 0x3ef338 | 0x3ef33f | 2 |
| 21 | 0x3ef340 | 0x3ef347 | 2 |
| 22 | 0x3ef348 | 0x3ef34f | 2 |
| 23 | 0x3ef350 | 0x3ef357 | 2 |
| 24 | 0x3ef358 | 0x3ef35b | 1 |
| 25 | 0x3ef35c | 0x3ef363 | 2 |
| 26 | 0x3ef364 | 0x3ef373 | 4 |
| 27 | 0x3ef374 | 0x3ef377 | 1 |
| 28 | 0x3ef378 | 0x3ef37f | 2 |
| 29 | 0x3ef380 | 0x3ef38b | 3 |
| 30 | 0x3ef38c | 0x3ef393 | 2 |
| 31 | 0x3ef394 | 0x3ef397 | 1 |
| 32 | 0x3ef398 | 0x3ef39b | 1 |
| 33 | 0x3ef39c | 0x3ef3a7 | 3 |
| 34 | 0x3ef3a8 | 0x3ef3af | 2 |
| 35 | 0x3ef3b0 | 0x3ef3b7 | 2 |
| 36 | 0x3ef3b8 | 0x3ef3c3 | 3 |
| 37 | 0x3ef3c4 | 0x3ef3cb | 2 |
| 38 | 0x3ef3cc | 0x3ef3cf | 1 |
| 39 | 0x3ef3d0 | 0x3ef3d3 | 1 |
| 40 | 0x3ef3d4 | 0x3ef3df | 3 |
| 41 | 0x3ef3e0 | 0x3ef3e7 | 2 |
| 42 | 0x3ef3e8 | 0x3ef3ff | 6 |
| 43 | 0x3ef400 | 0x3ef407 | 2 |
| 44 | 0x3ef408 | 0x3ef41b | 5 |
| 45 | 0x3ef41c | 0x3ef41f | 1 |
| 46 | 0x3ef420 | 0x3ef427 | 2 |
| 47 | 0x3ef428 | 0x3ef437 | 4 |
| 48 | 0x3ef438 | 0x3ef443 | 3 |
| 49 | 0x3ef444 | 0x3ef447 | 1 |
| 50 | 0x3ef448 | 0x3ef44b | 1 |
| 51 | 0x3ef44c | 0x3ef45b | 4 |
| 52 | 0x3ef45c | 0x3ef46b | 4 |
| 53 | 0x3ef46c | 0x3ef46f | 1 |
| 54 | 0x3ef470 | 0x3ef47b | 3 |
| 55 | 0x3ef47c | 0x3ef483 | 2 |
| 56 | 0x3ef484 | 0x3ef48f | 3 |
| 57 | 0x3ef490 | 0x3ef497 | 2 |
| 58 | 0x3ef498 | 0x3ef4a3 | 3 |
| 59 | 0x3ef4a4 | 0x3ef4af | 3 |
| 60 | 0x3ef4b0 | 0x3ef4bb | 3 |
| 61 | 0x3ef4bc | 0x3ef4cb | 4 |
| 62 | 0x3ef4cc | 0x3ef4cf | 1 |
| 63 | 0x3ef4d0 | 0x3ef4d3 | 1 |
| 64 | 0x3ef4d4 | 0x3ef4df | 3 |
| 65 | 0x3ef4e0 | 0x3ef4ef | 4 |
| 66 | 0x3ef4f0 | 0x3ef4f7 | 2 |
| 67 | 0x3ef4f8 | 0x3ef4ff | 2 |
| 68 | 0x3ef500 | 0x3ef507 | 2 |
| 69 | 0x3ef508 | 0x3ef50f | 2 |
| 70 | 0x3ef510 | 0x3ef513 | 1 |
| 71 | 0x3ef514 | 0x3ef51f | 3 |
| 72 | 0x3ef520 | 0x3ef52f | 4 |
| 73 | 0x3ef530 | 0x3ef533 | 1 |
| 74 | 0x3ef534 | 0x3ef537 | 1 |
| 75 | 0x3ef538 | 0x3ef543 | 3 |
| 76 | 0x3ef544 | 0x3ef553 | 4 |
| 77 | 0x3ef554 | 0x3ef55b | 2 |
| 78 | 0x3ef55c | 0x3ef563 | 2 |
| 79 | 0x3ef564 | 0x3ef56b | 2 |
| 80 | 0x3ef56c | 0x3ef573 | 2 |
| 81 | 0x3ef574 | 0x3ef577 | 1 |
| 82 | 0x3ef578 | 0x3ef57b | 1 |
| 83 | 0x3ef57c | 0x3ef59b | 8 |
| 84 | 0x3ef59c | 0x3ef5af | 5 |
| 85 | 0x3ef5b0 | 0x3ef5bf | 4 |
| 86 | 0x3ef5c0 | 0x3ef5c3 | 1 |
| 87 | 0x3ef5c4 | 0x3ef5d7 | 5 |
| 88 | 0x3ef5d8 | 0x3ef5e7 | 4 |
| 89 | 0x3ef5e8 | 0x3ef5eb | 1 |
| 90 | 0x3ef5ec | 0x3ef5f7 | 3 |
| 91 | 0x3ef5f8 | 0x3ef60b | 5 |
| 92 | 0x3ef60c | 0x3ef60f | 1 |
| 93 | 0x3ef610 | 0x3ef617 | 2 |
| 94 | 0x3ef618 | 0x3ef61f | 2 |
| 95 | 0x3ef620 | 0x3ef627 | 2 |
| 96 | 0x3ef628 | 0x3ef62f | 2 |
| 97 | 0x3ef630 | 0x3ef633 | 1 |
| 98 | 0x3ef634 | 0x3ef63f | 3 |
| 99 | 0x3ef640 | 0x3ef657 | 6 |
| 100 | 0x3ef658 | 0x3ef663 | 3 |
| 101 | 0x3ef664 | 0x3ef673 | 4 |
| 102 | 0x3ef674 | 0x3ef677 | 1 |
| 103 | 0x3ef678 | 0x3ef67b | 1 |
| 104 | 0x3ef67c | 0x3ef687 | 3 |
| 105 | 0x3ef688 | 0x3ef68b | 1 |
| 106 | 0x3ef68c | 0x3ef6af | 9 |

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
| 12 | 21 |
| 24 | 25 |
| 25 | 26 |
| 30 | 31 |
| 39 | 40 |
| 39 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 45 | 48 |
| 48 | 49 |
| 48 | 50 |
| 48 | 51 |
| 44 | 52 |
| 52 | 53 |
| 44 | 54 |
| 52 | 55 |
| 44 | 56 |
| 56 | 57 |
| 57 | 58 |
| 70 | 71 |
| 71 | 72 |
| 76 | 77 |
| 76 | 78 |
| 64 | 83 |
| 83 | 84 |
| 83 | 85 |
| 83 | 86 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 89 | 90 |
| 89 | 91 |
| 89 | 92 |
| 89 | 93 |
| 89 | 94 |
| 89 | 95 |
| 100 | 101 |
| 108 | 109 |
| 109 | 110 |
| 119 | 120 |
| 120 | 121 |
| 125 | 126 |
| 125 | 127 |
| 10 | 132 |
| 132 | 133 |
| 132 | 134 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 89 | — | 7 | 0..6 | 98, 95, 94, 93, 92, 91, 90 | out_edges=7 |
| jump_table_candidate | 89 | 0x3ef60c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef ALuint uint |
| parameter | format | typedef ALenum int |
| parameter | data | ALvoid * |
| parameter | offset | typedef ALsizei int |
| parameter | length | typedef ALsizei int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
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
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x100001f0, 8) |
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

## Call Graph

```mermaid
flowchart LR
    alBufferSubDataSOFT["alBufferSubDataSOFT"]
    GetContextRef_callee["GetContextRef"]
    alBufferSubDataSOFT -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alBufferSubDataSOFT -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alBufferSubDataSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubDataSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubDataSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alBufferSubDataSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    alBufferSubDataSOFT -->|"call"| sched_yield_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubDataSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    raise_callee["raise"]
    alBufferSubDataSOFT -->|"call"| raise_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alBufferSubDataSOFT -->|"call"| ALCcontext_DecRef_callee
    ConvertData_callee["ConvertData"]
    alBufferSubDataSOFT -->|"call"| ConvertData_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
    None_callee[""]
    alBufferSubDataSOFT -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ef24c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ef264` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ef2b8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef2cc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef2cc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ef308` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef31c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef31c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ef33c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef350` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef350` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef36c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef36c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef384` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef384` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ef398` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef3a0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef3a0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef3bc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef3bc` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3ef3d0` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef3d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef3d8` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef4b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef4b4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef4c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef4c4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef4d8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef4d8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ef4f4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef508` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef508` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef518` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef518` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef528` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef528` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef53c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef53c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ef558` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef56c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef56c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3ef578` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ef598` | No | No |  |
| `ConvertData` | `—` | `0x3ef810` | `0x3ef654` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef65c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef65c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef66c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef66c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef680` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef680` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9234b8` | — | — | DATA | No | Yes |
| `0x86c238` | — | — | INDIRECTION | No | Yes |
| `0x89d4c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | alBufferSubDataSOFT | — | WRITE | Yes | Yes |
