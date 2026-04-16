# Function: `LoadData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eed78` |
| **Signature** | `ALenum LoadData(ALbuffer * ALBuf, ALuint freq, ALenum NewFormat, ALsizei frames, UserFmtChannels SrcChannels, UserFmtType SrcType, ALvoid * data, ALboolean storesrc)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 287 |
| **Body Range** | `0x3eed78` .. `0x3ef1f3` |

## Function Metadata

**Comment:**

alBuffer.c:1941
DWARF DIE: 2040f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eed78
 * Signature: ALenum LoadData(ALbuffer * ALBuf, ALuint freq, ALenum NewFormat, ALsizei frames, UserFmtChannels SrcChannels, UserFmtType SrcType, ALvoid * data, ALboolean storesrc)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: realloc @ 0x31ef20 | <EXTERNAL>
 * CALLEE: ConvertData @ 0x3ef810 | (global)
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: ALbuffer * | ALbuffer
 * TYPE: uint | uint
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: UserFmtChannels | UserFmtChannels
 * TYPE: UserFmtType | UserFmtType
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: ALenum * | ALenum
 * TYPE: RefCount * | RefCount
 * TYPE: void * | void
 * TYPE: long | long
 * TYPE: FmtType | FmtType
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 * TYPE: char | char
 */

/* alBuffer.c:1941
   DWARF DIE: 2040f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum LoadData(ALbuffer *ALBuf,ALuint freq,ALenum NewFormat,ALsizei frames,
               UserFmtChannels SrcChannels,UserFmtType SrcType,ALvoid *data,ALboolean storesrc)

{
  RefCount *pRVar1;
  ALenum *pAVar2;
  RefCount RVar3;
  FmtType dstType;
  char cVar4;
  bool bVar5;
  ALenum AVar6;
  void *dst;
  int iVar7;
  long lVar8;
  int iVar9;
  ulong __size;
  uint uVar10;
  uint numchans;
  
                    /* Unresolved local var: ALuint64 newsize@[???]
                       Unresolved local var: FmtChannels DstChannels@[???]
                       Unresolved local var: FmtType DstType@[???]
                       Unresolved local var: ALuint NewBytes@[???]
                       Unresolved local var: ALuint NewChannels@[???]
                       Unresolved local var: ALvoid * temp@[???] */
                    /* Begin: inline ALboolean DecomposeFormat(ALenum format, FmtChannels * chans,
                       FmtType * type)
                       Unresolved local var: ALuint i@[???] */
  switch(NewFormat) {
  case 0x1204:
    lVar8 = 0xb;
    break;
  case 0x1205:
    lVar8 = 0xc;
    break;
  case 0x1206:
    lVar8 = 0xd;
    break;
  case 0x1207:
    lVar8 = 6;
    break;
  case 0x1208:
    lVar8 = 7;
    break;
  case 0x1209:
    lVar8 = 8;
    break;
  case 0x120a:
    lVar8 = 0xe;
    break;
  case 0x120b:
    lVar8 = 0xf;
    break;
  case 0x120c:
    lVar8 = 0x10;
    break;
  case 0x120d:
    lVar8 = 0x11;
    break;
  case 0x120e:
    lVar8 = 0x12;
    break;
  case 0x120f:
    lVar8 = 0x13;
    break;
  case 0x1210:
    lVar8 = 0x14;
    break;
  case 0x1211:
    lVar8 = 0x15;
    break;
  case 0x1212:
    lVar8 = 0x16;
    break;
  default:
    lVar8 = 0;
    switch(NewFormat) {
    case 0x1100:
      break;
    case 0x1101:
      lVar8 = 1;
      break;
    case 0x1102:
      lVar8 = 3;
      break;
    case 0x1103:
      lVar8 = 4;
      break;
    default:
      AVar6 = 0xa002;
      switch(NewFormat) {
      case 0x10004:
        lVar8 = 9;
        break;
      case 0x10005:
        lVar8 = 10;
        break;
      default:
        goto switchD_003eee08_caseD_10006;
      case 0x10010:
        lVar8 = 2;
        break;
      case 0x10011:
        lVar8 = 5;
      }
    }
  }
  if (*(UserFmtChannels *)(DecomposeFormat_list + lVar8 * 0xc + 4) != SrcChannels) {
    return 0xa002;
  }
  dstType = *(FmtType *)(DecomposeFormat_list + lVar8 * 0xc + 8);
                    /* Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
  if (SrcChannels - UserFmtMono < 7) {
    numchans = (&DAT_00833730)[(int)(SrcChannels - UserFmtMono)];
  }
  else {
    numchans = 0;
  }
                    /* Begin: inline ALuint BytesFromFmt(FmtType type) */
  if (dstType - FmtByte < 7) {
    uVar10 = *(uint *)(&DAT_00833630 + (long)(int)(dstType - FmtByte) * 4);
  }
  else {
    uVar10 = 0;
  }
  __size = (ulong)numchans * (long)frames * (ulong)uVar10;
  if (__size >> 0x1f == 0) {
                    /* Begin: inline void WriteLock(RWLock * lock) */
    pRVar1 = &(ALBuf->lock).write_count;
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
      pAVar2 = &(ALBuf->lock).read_lock;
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
    pAVar2 = &(ALBuf->lock).write_lock;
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
    if (ALBuf->ref != 0) {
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
      if (RVar3 == 1) {
        pAVar2 = &(ALBuf->lock).read_lock;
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
      return 0xa004;
    }
    dst = realloc(ALBuf->data,__size);
    if ((__size == 0) || (dst != (void *)0x0)) {
      ALBuf->data = dst;
      if (data != (ALvoid *)0x0) {
        ConvertData(dst,dstType,data,SrcType,numchans,frames);
      }
      ALBuf->OriginalChannels = SrcChannels;
      if (storesrc == '\0') {
        ALBuf->OriginalType = dstType;
        iVar7 = numchans * frames * uVar10;
      }
      else {
        ALBuf->OriginalType = SrcType;
        if (SrcType == UserFmtIMA4) {
                    /* Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
          iVar7 = (frames / 0x41) * 0x24;
          if (SrcChannels - UserFmtMono < 7) {
            iVar9 = (&DAT_00833730)[(int)(SrcChannels - UserFmtMono)];
          }
          else {
            iVar9 = 0;
          }
        }
        else {
                    /* Begin: inline ALuint FrameSizeFromUserFmt(UserFmtChannels chans, UserFmtType
                       type)
                       Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
          if (SrcChannels - UserFmtMono < 7) {
            iVar7 = (&DAT_00833730)[(int)(SrcChannels - UserFmtMono)];
          }
          else {
            iVar7 = 0;
          }
                    /* Begin: inline ALuint BytesFromUserFmt(UserFmtType type) */
          if (SrcType - UserFmtByte < 0xc) {
            iVar9 = *(int *)(&DAT_00833750 + (long)(int)(SrcType - UserFmtByte) * 4);
          }
          else {
            iVar9 = 0;
          }
          iVar7 = iVar7 * frames;
        }
        iVar7 = iVar7 * iVar9;
      }
      ALBuf->SampleLen = frames;
      ALBuf->FmtChannels = SrcChannels;
      ALBuf->FmtType = dstType;
      ALBuf->Frequency = freq;
      ALBuf->Format = NewFormat;
      ALBuf->OriginalSize = iVar7;
      ALBuf->LoopStart = 0;
      ALBuf->LoopEnd = frames;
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
      if (RVar3 == 1) {
        pAVar2 = &(ALBuf->lock).read_lock;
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
        return 0;
      }
      return 0;
    }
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
    if (RVar3 == 1) {
      pAVar2 = &(ALBuf->lock).read_lock;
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
      return 0xa005;
    }
  }
  AVar6 = 0xa005;
switchD_003eee08_caseD_10006:
  return AVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eedc4` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x3eedc8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 2 | `0x3eedcc` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 3 | `0x3eedf0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 4 | `0x3eee08` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 5 | `0x3eee0c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 6 | `0x3eee10` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 7 | `0x3eee24` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3eee28` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x3eee2c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 10 | `0x3eee30` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 11 | `0x3eee34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 12 | `0x3eee38` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 13 | `0x3eee3c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 14 | `0x3eee40` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 15 | `0x3eee44` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 16 | `0x3eee48` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 17 | `0x3eee4c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 18 | `0x3eee50` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 19 | `0x3eee54` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 20 | `0x3eee58` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 21 | `0x3eee5c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 22 | `0x3eee60` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 23 | `0x3eee64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 24 | `0x3eee68` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 25 | `0x3eee6c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 26 | `0x3eee70` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 27 | `0x3eee74` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 28 | `0x3eee78` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 29 | `0x3eee7c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 30 | `0x3eee80` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 31 | `0x3eee84` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 32 | `0x3eee88` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 33 | `0x3eee8c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 34 | `0x3eee90` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 35 | `0x3eee94` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x12, 8)` | Direct copy/assignment of a value |
| 36 | `0x3eee98` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 37 | `0x3eee9c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x13, 8)` | Direct copy/assignment of a value |
| 38 | `0x3eeea0` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 39 | `0x3eeea4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x14, 8)` | Direct copy/assignment of a value |
| 40 | `0x3eeea8` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 41 | `0x3eeeac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x15, 8)` | Direct copy/assignment of a value |
| 42 | `0x3eeeb0` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 43 | `0x3eeeb4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x16, 8)` | Direct copy/assignment of a value |
| 44 | `0x3eeeb8` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 45 | `0x3eeebc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 46 | `0x3eeec0` | **BRANCH** | `` | `(ram, 0x3eeec8, 1)` | Unconditional jump to target address |
| 47 | `0x3eeec4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 48 | `0x3eeec8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3eeed4` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4040, 8), (const, 0xc, 8)` | Integer multiplication |
| 50 | `0x3eeed8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b1, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x3eeed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 52 | `0x3eeed8` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(const, 0x0, 8), (const, 0x825fb8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3eeed8` | **INT_ADD** | `(unique, 0x100000f9, 8)` | `(unique, 0x51700, 8), (const, 0x4, 8)` | Integer addition |
| 54 | `0x3eeed8` | **CAST** | `(unique, 0x10000224, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 55 | `0x3eeedc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4020, 4)` | Integer inequality comparison (!=) |
| 56 | `0x3eeee0` | **CBRANCH** | `` | `(ram, 0x3eef08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3eeee4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (unique, 0x10000101, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x3eeee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8)` | Load value from memory address |
| 59 | `0x3eeee4` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x825fb8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3eeee4` | **INT_ADD** | `(unique, 0x10000101, 8)` | `(unique, 0x51700, 8), (const, 0x8, 8)` | Integer addition |
| 61 | `0x3eeee4` | **CAST** | `(unique, 0x1000022c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 62 | `0x3eeeec` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (const, 0x1500, 4)` | Integer subtraction |
| 63 | `0x3eeef4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 64 | `0x3eeef4` | **CBRANCH** | `` | `(ram, 0x3eef10, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x3eef00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000234, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x3eef00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 67 | `0x3eef00` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3eef00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x3eef00` | **CAST** | `(unique, 0x10000234, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 70 | `0x3eef04` | **BRANCH** | `` | `(ram, 0x3eef14, 1)` | Unconditional jump to target address |
| 71 | `0x3eef10` | **COPY** | `(register, 0x40e0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x3eef14` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x49a00, 4), (register, 0x40e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x3eef18` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 74 | `0x3eef20` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 75 | `0x3eef20` | **CBRANCH** | `` | `(ram, 0x3eef34, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 76 | `0x3eef2c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000238, 4)` | Sign-extend integer to a larger bit-width |
| 77 | `0x3eef2c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 78 | `0x3eef2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d1, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x3eef2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023c, 8)` | Load value from memory address |
| 80 | `0x3eef2c` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x833630, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3eef2c` | **CAST** | `(unique, 0x10000238, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 82 | `0x3eef2c` | **CAST** | `(unique, 0x1000023c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 83 | `0x3eef30` | **BRANCH** | `` | `(ram, 0x3eef38, 1)` | Unconditional jump to target address |
| 84 | `0x3eef34` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x3eef38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 86 | `0x3eef38` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x49a00, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3eef3c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x40e0, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x3eef40` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x40d0, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x3eef44` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer multiplication |
| 90 | `0x3eef48` | **INT_MULT** | `(register, 0x40b8, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer multiplication |
| 91 | `0x3eef4c` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 92 | `0x3eef50` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 93 | `0x3eef50` | **CBRANCH** | `` | `(ram, 0x3eef5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3eef54` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 95 | `0x3eef58` | **BRANCH** | `` | `(ram, 0x3ef034, 1)` | Unconditional jump to target address |
| 96 | `0x3eef5c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3eef5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000111, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3eef70` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 99 | `0x3eef74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 100 | `0x3eef78` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x3eef78` | **CALLOTHER** | `(unique, 0x10000244, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 102 | `0x3eef78` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 103 | `0x3eef78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 104 | `0x3eef78` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 105 | `0x3eef78` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3eef78` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000244, 1)` | Type cast without changing bit representation |
| 107 | `0x3eef7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 108 | `0x3eef7c` | **CBRANCH** | `` | `(ram, 0x3eef70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3eef80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 110 | `0x3eef80` | **CBRANCH** | `` | `(ram, 0x3eefbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3eef84` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3eef84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000121, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3eef8c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 114 | `0x3eef90` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 115 | `0x3eef90` | **CALLOTHER** | `(unique, 0x10000245, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 116 | `0x3eef90` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 117 | `0x3eef90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 118 | `0x3eef90` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 119 | `0x3eef90` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3eef90` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000245, 1)` | Type cast without changing bit representation |
| 121 | `0x3eef94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 122 | `0x3eef94` | **CBRANCH** | `` | `(ram, 0x3eef8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 123 | `0x3eef98` | **INT_EQUAL** | `(unique, 0x100001f1, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 124 | `0x3eef9c` | **CBRANCH** | `` | `(ram, 0x3eefbc, 1), (unique, 0x100001f1, 1)` | Conditional branch based on boolean condition |
| 125 | `0x3eef9c` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3eefa4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 127 | `0x3eefa8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 128 | `0x3eefac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 129 | `0x3eefac` | **CALLOTHER** | `(unique, 0x10000246, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 130 | `0x3eefac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 131 | `0x3eefac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 132 | `0x3eefac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 133 | `0x3eefac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3eefac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000246, 1)` | Type cast without changing bit representation |
| 135 | `0x3eefb0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x3eefb0` | **CBRANCH** | `` | `(ram, 0x3eefa8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x3eefbc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x3eefbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000131, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x3eefc4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 140 | `0x3eefc8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 141 | `0x3eefc8` | **CALLOTHER** | `(unique, 0x10000247, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 142 | `0x3eefc8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 143 | `0x3eefc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 144 | `0x3eefc8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 145 | `0x3eefc8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3eefc8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000247, 1)` | Type cast without changing bit representation |
| 147 | `0x3eefcc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x3eefcc` | **CBRANCH** | `` | `(ram, 0x3eefc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3eefd0` | **INT_EQUAL** | `(unique, 0x100001f2, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 150 | `0x3eefd4` | **CBRANCH** | `` | `(ram, 0x3eeff4, 1), (unique, 0x100001f2, 1)` | Conditional branch based on boolean condition |
| 151 | `0x3eefd4` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3eefdc` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 153 | `0x3eefe0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 154 | `0x3eefe4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 155 | `0x3eefe4` | **CALLOTHER** | `(unique, 0x10000248, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 156 | `0x3eefe4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3eefe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 158 | `0x3eefe4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 159 | `0x3eefe4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3eefe4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000248, 1)` | Type cast without changing bit representation |
| 161 | `0x3eefe8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 162 | `0x3eefe8` | **CBRANCH** | `` | `(ram, 0x3eefe0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3eeff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x3eeff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3eeff8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 166 | `0x3eeff8` | **CBRANCH** | `` | `(ram, 0x3ef054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 167 | `0x3ef000` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 168 | `0x3ef000` | **CALLOTHER** | `(unique, 0x10000249, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 169 | `0x3ef000` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 170 | `0x3ef000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 171 | `0x3ef000` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 172 | `0x3ef000` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3ef000` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000249, 1)` | Type cast without changing bit representation |
| 174 | `0x3ef004` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 175 | `0x3ef004` | **CBRANCH** | `` | `(ram, 0x3eeffc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3ef008` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 177 | `0x3ef00c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 178 | `0x3ef010` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 179 | `0x3ef010` | **CALLOTHER** | `(unique, 0x1000024a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 180 | `0x3ef010` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 181 | `0x3ef010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 182 | `0x3ef010` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 183 | `0x3ef010` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3ef010` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000024a, 1)` | Type cast without changing bit representation |
| 185 | `0x3ef014` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 186 | `0x3ef014` | **CBRANCH** | `` | `(ram, 0x3ef008, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 187 | `0x3ef018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 188 | `0x3ef01c` | **CBRANCH** | `` | `(ram, 0x3ef030, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3ef020` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x3ef020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000149, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3ef028` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 192 | `0x3ef028` | **CALLOTHER** | `(unique, 0x1000024b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 193 | `0x3ef028` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 194 | `0x3ef028` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 195 | `0x3ef028` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 196 | `0x3ef028` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x3ef028` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000024b, 1)` | Type cast without changing bit representation |
| 198 | `0x3ef02c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x3ef02c` | **CBRANCH** | `` | `(ram, 0x3ef024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 200 | `0x3ef034` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x3ef050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 202 | `0x3ef050` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 203 | `0x3ef050` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 204 | `0x3ef050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 205 | `0x3ef050` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x3ef050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 207 | `0x3ef050` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 208 | `0x3ef050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 209 | `0x3ef050` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 210 | `0x3ef050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 211 | `0x3ef050` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 212 | `0x3ef050` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 213 | `0x3ef054` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 214 | `0x3ef054` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3ef05c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40b8, 8)` | Direct function call |
| 216 | `0x3ef060` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x3ef060` | **CBRANCH** | `` | `(ram, 0x3ef0a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x3ef064` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x3ef064` | **CBRANCH** | `` | `(ram, 0x3ef0a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 220 | `0x3ef06c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 221 | `0x3ef06c` | **CALLOTHER** | `(unique, 0x10000263, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 222 | `0x3ef06c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 223 | `0x3ef06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 224 | `0x3ef06c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 225 | `0x3ef06c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x3ef06c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000263, 1)` | Type cast without changing bit representation |
| 227 | `0x3ef070` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 228 | `0x3ef070` | **CBRANCH** | `` | `(ram, 0x3ef068, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 229 | `0x3ef074` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 230 | `0x3ef078` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 231 | `0x3ef07c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 232 | `0x3ef07c` | **CALLOTHER** | `(unique, 0x10000264, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 233 | `0x3ef07c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 234 | `0x3ef07c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 235 | `0x3ef07c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 236 | `0x3ef07c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3ef07c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000264, 1)` | Type cast without changing bit representation |
| 238 | `0x3ef080` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 239 | `0x3ef080` | **CBRANCH** | `` | `(ram, 0x3ef074, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 240 | `0x3ef084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 241 | `0x3ef088` | **CBRANCH** | `` | `(ram, 0x3eef54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x3ef08c` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3ef08c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3ef098` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 245 | `0x3ef098` | **CALLOTHER** | `(unique, 0x10000265, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 246 | `0x3ef098` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x3ef098` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 248 | `0x3ef098` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 249 | `0x3ef098` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3ef098` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000265, 1)` | Type cast without changing bit representation |
| 251 | `0x3ef09c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 252 | `0x3ef09c` | **CBRANCH** | `` | `(ram, 0x3ef094, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 253 | `0x3ef0a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x4000, 8)` | Store value to memory address |
| 254 | `0x3ef0a4` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x3ef0b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 256 | `0x3ef0b0` | **CBRANCH** | `` | `(ram, 0x3ef0c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3ef0c4` | **CALL** | `` | `(ram, 0x3ef810, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 258 | `0x3ef0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4)` | Store value to memory address |
| 259 | `0x3ef0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3ef0d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4038, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 261 | `0x3ef0d8` | **CBRANCH** | `` | `(ram, 0x3ef130, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x3ef0dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4)` | Store value to memory address |
| 263 | `0x3ef0dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x3ef0e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4028, 4), (const, 0x140c, 4)` | Integer equality comparison (==) |
| 265 | `0x3ef0ec` | **CBRANCH** | `` | `(ram, 0x3ef144, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3ef108` | **INT_SDIV** | `(unique, 0x10000094, 4)` | `(register, 0x4018, 4), (const, 0x41, 4)` | Signed integer division |
| 267 | `0x3ef10c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (const, 0x1500, 4)` | Integer subtraction |
| 268 | `0x3ef118` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x10000094, 4), (const, 0x24, 4)` | Integer multiplication |
| 269 | `0x3ef11c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 270 | `0x3ef11c` | **CBRANCH** | `` | `(ram, 0x3ef164, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 271 | `0x3ef128` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000025c, 4)` | Sign-extend integer to a larger bit-width |
| 272 | `0x3ef128` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 273 | `0x3ef128` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x3ef128` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e1, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x3ef128` | **CAST** | `(unique, 0x1000025c, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 276 | `0x3ef12c` | **BRANCH** | `` | `(ram, 0x3ef198, 1)` | Unconditional jump to target address |
| 277 | `0x3ef130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 278 | `0x3ef130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x3ef138` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x40e0, 4), (register, 0x4018, 4)` | Integer multiplication |
| 280 | `0x3ef13c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x55e00, 4), (register, 0x40d0, 4)` | Integer multiplication |
| 281 | `0x3ef140` | **BRANCH** | `` | `(ram, 0x3ef19c, 1)` | Unconditional jump to target address |
| 282 | `0x3ef148` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4020, 4), (const, 0x1500, 4)` | Integer subtraction |
| 283 | `0x3ef150` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 284 | `0x3ef150` | **CBRANCH** | `` | `(ram, 0x3ef16c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3ef15c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000024c, 4)` | Sign-extend integer to a larger bit-width |
| 286 | `0x3ef15c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 287 | `0x3ef15c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x3ef15c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e9, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x3ef15c` | **CAST** | `(unique, 0x1000024c, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 290 | `0x3ef160` | **BRANCH** | `` | `(ram, 0x3ef170, 1)` | Unconditional jump to target address |
| 291 | `0x3ef164` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x3ef168` | **BRANCH** | `` | `(ram, 0x3ef198, 1)` | Unconditional jump to target address |
| 293 | `0x3ef16c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 294 | `0x3ef170` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x3ef174` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4028, 4), (const, 0x1400, 4)` | Integer subtraction |
| 296 | `0x3ef17c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 297 | `0x3ef17c` | **CBRANCH** | `` | `(ram, 0x3ef190, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 298 | `0x3ef188` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000250, 4)` | Sign-extend integer to a larger bit-width |
| 299 | `0x3ef188` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 300 | `0x3ef188` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000f1, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x3ef188` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 302 | `0x3ef188` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x833750, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x3ef188` | **CAST** | `(unique, 0x10000250, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 304 | `0x3ef188` | **CAST** | `(unique, 0x10000254, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 305 | `0x3ef18c` | **BRANCH** | `` | `(ram, 0x3ef194, 1)` | Unconditional jump to target address |
| 306 | `0x3ef190` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 307 | `0x3ef194` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4018, 4)` | Integer multiplication |
| 308 | `0x3ef194` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x3ef198` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer multiplication |
| 310 | `0x3ef198` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x3ef198` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3ef19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4)` | Store value to memory address |
| 313 | `0x3ef19c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4)` | Store value to memory address |
| 314 | `0x3ef19c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x55e00, 4), (unique, 0x55e00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3ef19c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3ef19c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x3ef1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 318 | `0x3ef1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3ef1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 320 | `0x3ef1a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 321 | `0x3ef1a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x3ef1a4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x3ef1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 324 | `0x3ef1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 325 | `0x3ef1a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3ef1a8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x3ef1ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4)` | Store value to memory address |
| 328 | `0x3ef1ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x3ef1b4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 330 | `0x3ef1b4` | **CALLOTHER** | `(unique, 0x10000260, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 331 | `0x3ef1b4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 332 | `0x3ef1b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x3ef1b4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 334 | `0x3ef1b4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x3ef1b4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000260, 1)` | Type cast without changing bit representation |
| 336 | `0x3ef1b8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 337 | `0x3ef1b8` | **CBRANCH** | `` | `(ram, 0x3ef1b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3ef1bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 339 | `0x3ef1c0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 340 | `0x3ef1c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 341 | `0x3ef1c4` | **CALLOTHER** | `(unique, 0x10000261, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 342 | `0x3ef1c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 343 | `0x3ef1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 344 | `0x3ef1c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 345 | `0x3ef1c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3ef1c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000261, 1)` | Type cast without changing bit representation |
| 347 | `0x3ef1c8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 348 | `0x3ef1c8` | **CBRANCH** | `` | `(ram, 0x3ef1bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 349 | `0x3ef1cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 350 | `0x3ef1d0` | **CBRANCH** | `` | `(ram, 0x3ef1ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 351 | `0x3ef1d4` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x3ef1d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x3ef1dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 354 | `0x3ef1dc` | **CALLOTHER** | `(unique, 0x10000262, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 355 | `0x3ef1dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 356 | `0x3ef1dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 357 | `0x3ef1dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 358 | `0x3ef1dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3ef1dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000262, 1)` | Type cast without changing bit representation |
| 360 | `0x3ef1e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 361 | `0x3ef1e4` | **CBRANCH** | `` | `(ram, 0x3ef1d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_SDIV | Signed integer division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __size | (register, 0x40b8, 8) | ? | — | 337 | 565 | 228 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 735 | 1906 | 1171 |
| iVar9 | (unique, 0x49a00, 4) | ? | — | 901 | 1907 | 1006 |
| iVar9 | (register, 0x4048, 4) | ? | — | 738 | 1906 | 1168 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1906 | 1910 | 4 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1906 | 1907 | 1 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1907 | 1908 | 1 |
| ALBuf | (register, 0x4000, 8) | ? | — | 2158 | 2184 | 26 |
| numchans | (unique, 0x49a00, 4) | ? | — | 294 | 1848 | 1554 |
| numchans | (register, 0x40e0, 4) | ? | — | 334 | 1848 | 1514 |
| numchans | (register, 0x40e0, 4) | ? | — | 1848 | 1849 | 1 |
| freq | (register, 0x4008, 4) | ? | — | 751 | 751 | 0 |
| uVar10 | (unique, 0x49a00, 4) | ? | — | 330 | 1853 | 1523 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 335 | 1853 | 1518 |
| uVar10 | (register, 0x40d0, 4) | ? | — | 1853 | 1854 | 1 |
| NewFormat | (register, 0x4010, 4) | ? | — | 90 | 753 | 663 |
| frames | (register, 0x4018, 4) | ? | — | 333 | 1935 | 1602 |
| SrcChannels | (register, 0x4020, 4) | ? | — | 251 | 836 | 585 |
| SrcType | (register, 0x4028, 4) | ? | — | 646 | 872 | 226 |
| data | (register, 0x4030, 8) | ? | — | 637 | 646 | 9 |
| storesrc | (register, 0x4038, 1) | ? | — | 657 | 657 | 0 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 390 | 2191 | 1801 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 446 | 2192 | 1746 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 551 | 2193 | 1642 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 815 | 2195 | 1380 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 622 | 2194 | 1572 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 362 | 2190 | 1828 |
| dst | (register, 0x4000, 8) | ? | — | 564 | 646 | 82 |
| AVar6 | (register, 0x4000, 4) | ? | — | 1448 | 1877 | 429 |
| AVar6 | (register, 0x4000, 4) | ? | — | 1870 | 1877 | 7 |
| AVar6 | (register, 0x4000, 4) | ? | — | 1871 | 1877 | 6 |
| lVar8 | (register, 0x4040, 8) | ? | — | 242 | 1659 | 1417 |
| lVar8 | (register, 0x4040, 8) | ? | — | 226 | 1659 | 1433 |
| lVar8 | (register, 0x4040, 8) | ? | — | 229 | 1659 | 1430 |
| lVar8 | (register, 0x4040, 8) | ? | — | 926 | 1659 | 733 |
| lVar8 | (register, 0x4040, 8) | ? | — | 928 | 1659 | 731 |
| lVar8 | (register, 0x4040, 8) | ? | — | 930 | 1659 | 729 |
| lVar8 | (register, 0x4040, 8) | ? | — | 932 | 1659 | 727 |
| lVar8 | (register, 0x4040, 8) | ? | — | 934 | 1659 | 725 |
| lVar8 | (register, 0x4040, 8) | ? | — | 936 | 1659 | 723 |
| lVar8 | (register, 0x4040, 8) | ? | — | 940 | 1659 | 719 |
| lVar8 | (register, 0x4040, 8) | ? | — | 944 | 1659 | 715 |
| lVar8 | (register, 0x4040, 8) | ? | — | 946 | 1659 | 713 |
| lVar8 | (register, 0x4040, 8) | ? | — | 950 | 1659 | 709 |
| lVar8 | (register, 0x4040, 8) | ? | — | 954 | 1659 | 705 |
| lVar8 | (register, 0x4040, 8) | ? | — | 956 | 1659 | 703 |
| lVar8 | (register, 0x4040, 8) | ? | — | 960 | 1659 | 699 |
| lVar8 | (register, 0x4040, 8) | ? | — | 962 | 1659 | 697 |
| lVar8 | (register, 0x4040, 8) | ? | — | 964 | 1659 | 695 |
| lVar8 | (register, 0x4040, 8) | ? | — | 966 | 1659 | 693 |
| lVar8 | (register, 0x4040, 8) | ? | — | 968 | 1659 | 691 |
| lVar8 | (register, 0x4040, 8) | ? | — | 970 | 1659 | 689 |
| lVar8 | (register, 0x4040, 8) | ? | — | 972 | 1659 | 687 |
| lVar8 | (register, 0x4040, 8) | ? | — | 975 | 1659 | 684 |
| lVar8 | (register, 0x4040, 8) | ? | — | 977 | 1659 | 682 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 406 | 2188 | 1782 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 390 | 2188 | 1798 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 416 | 2188 | 1772 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 462 | 2189 | 1727 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 446 | 2189 | 1743 |
| iVar7 | (unique, 0x46200, 4) | ? | — | 472 | 2189 | 1717 |
| iVar7 | (unique, 0x49a00, 4) | ? | — | 865 | 1918 | 1053 |
| iVar7 | (unique, 0x4fd00, 4) | ? | — | 718 | 1903 | 1185 |
| iVar7 | (unique, 0x55e00, 4) | ? | — | 738 | 1913 | 1175 |
| iVar7 | (unique, 0x55e00, 4) | ? | — | 917 | 1913 | 996 |
| iVar7 | (unique, 0x55e00, 4) | ? | — | 904 | 1903 | 999 |
| iVar7 | (register, 0x4040, 4) | ? | — | 758 | 1913 | 1155 |
| iVar7 | (register, 0x4040, 4) | ? | — | 738 | 1903 | 1165 |
| iVar7 | (register, 0x4040, 4) | ? | — | 904 | 1918 | 1014 |
| iVar7 | (register, 0x4040, 4) | ? | — | 1918 | 1919 | 1 |
| dstType | (unique, 0x48f00, 4) | ? | — | 259 | 911 | 652 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 362 | 380 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 513 | 531 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 777 | 795 | 18 |
| RVar3 | (unique, 0x46200, 4) | ? | — | 583 | 601 | 18 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 374 | 2217 | 1843 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 395 | 2218 | 1823 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 421 | 2219 | 1798 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 451 | 2220 | 1769 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 477 | 2221 | 1744 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 507 | 2222 | 1715 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 520 | 2223 | 1703 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 553 | 2224 | 1671 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 771 | 2229 | 1458 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 784 | 2230 | 1446 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 817 | 2231 | 1414 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 577 | 2232 | 1655 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 590 | 2233 | 1643 |
| bVar5 | (unique, 0x72200, 1) | ? | — | 624 | 2234 | 1610 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 378 | 1245 | 867 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 371 | 1245 | 874 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 376 | 1245 | 869 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 399 | 1243 | 844 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 392 | 1243 | 851 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 397 | 1243 | 846 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 425 | 1235 | 810 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 418 | 1235 | 817 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 423 | 1235 | 812 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 455 | 1241 | 786 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 448 | 1241 | 793 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 453 | 1241 | 788 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 481 | 1231 | 750 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 474 | 1231 | 757 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 479 | 1231 | 752 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 511 | 1239 | 728 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 504 | 1239 | 735 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 509 | 1239 | 730 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 524 | 1229 | 705 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 517 | 1229 | 712 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 522 | 1229 | 707 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 557 | 1219 | 662 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 550 | 1219 | 669 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 555 | 1219 | 664 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 775 | 1222 | 447 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 768 | 1222 | 454 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 773 | 1222 | 449 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 788 | 1217 | 429 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 781 | 1217 | 436 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 786 | 1217 | 431 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 823 | 1212 | 389 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 814 | 1212 | 398 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 819 | 1212 | 393 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 581 | 1227 | 646 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 574 | 1227 | 653 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 579 | 1227 | 648 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 594 | 1224 | 630 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 587 | 1224 | 637 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 592 | 1224 | 632 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 628 | 1215 | 587 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 621 | 1215 | 594 |
| cVar4 | (unique, 0x71f00, 1) | ? | — | 626 | 1215 | 589 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ALBuf | ALbuffer * | 1 |
| freq | typedef ALuint uint | 1 |
| NewFormat | typedef ALenum int | 1 |
| frames | typedef ALsizei int | 1 |
| SrcChannels | UserFmtChannels | 1 |
| SrcType | UserFmtType | 1 |
| data | ALvoid * | 1 |
| storesrc | typedef ALboolean uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar6 | typedef ALenum int | (register, 0x4000, 4) |
| AVar6 | typedef ALenum int | (register, 0x4000, 4) |
| AVar6 | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x4048, 4) | 0x3ef198 | INT_MULT@0x3ef198 |
| iVar9 | (register, 0x4048, 4) | 0x3ef194 | MULTIEQUAL@0x3ef198 |
| numchans | (register, 0x40e0, 4) | 0x3eef14 | INT_ZEXT@0x3eef3c, CALL@0x3ef0c4, INT_MULT@0x3ef138 |
| uVar10 | (register, 0x40d0, 4) | 0x3eef38 | INT_ZEXT@0x3eef40, INT_MULT@0x3ef13c |
| AVar6 | (register, 0x4000, 4) | 0x3ef034 | COPY@0x3ef050 |
| lVar8 | (register, 0x4040, 8) | 0x3eeec8 | INT_MULT@0x3eeed4 |
| iVar7 | (unique, 0x46200, 4) | 0x3eef9c | INT_EQUAL@0x3eef98 |
| iVar7 | (unique, 0x46200, 4) | 0x3eefd4 | INT_EQUAL@0x3eefd0 |
| iVar7 | (register, 0x4040, 4) | 0x3ef19c | STORE@0x3ef1a8 |
| iVar7 | (register, 0x4040, 4) | 0x3ef198 | INT_MULT@0x3ef198 |
| iVar7 | (register, 0x4040, 4) | 0x3ef170 | INT_MULT@0x3ef194 |
| cVar4 | (unique, 0x71f00, 1) | 0x3eef78 | INT_NOTEQUAL@0x3eef7c |
| cVar4 | (unique, 0x71f00, 1) | 0x3eef90 | INT_NOTEQUAL@0x3eef94 |
| cVar4 | (unique, 0x71f00, 1) | 0x3eefac | INT_NOTEQUAL@0x3eefb0 |
| cVar4 | (unique, 0x71f00, 1) | 0x3eefc8 | INT_NOTEQUAL@0x3eefcc |
| cVar4 | (unique, 0x71f00, 1) | 0x3eefe4 | INT_NOTEQUAL@0x3eefe8 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef000 | INT_NOTEQUAL@0x3ef004 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef010 | INT_NOTEQUAL@0x3ef014 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef028 | INT_NOTEQUAL@0x3ef02c |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef1b4 | INT_NOTEQUAL@0x3ef1b8 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef1c4 | INT_NOTEQUAL@0x3ef1c8 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef1dc | INT_NOTEQUAL@0x3ef1e4 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef06c | INT_NOTEQUAL@0x3ef070 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef07c | INT_NOTEQUAL@0x3ef080 |
| cVar4 | (unique, 0x71f00, 1) | 0x3ef098 | INT_NOTEQUAL@0x3ef09c |

### SSA Def-Use Graph

Nodes: 131 | Edges: 336

## Decompiler AST

Nodes: 841 | Edges: 840

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eed78 | — |
| block_1 | BlockNode | B1 | 0x3eedd0 | — |
| block_2 | BlockNode | B2 | 0x3eede0 | — |
| block_3 | BlockNode | B3 | 0x3eee44 | — |
| block_4 | BlockNode | B4 | 0x3eee3c | — |
| block_5 | BlockNode | B5 | 0x3eee34 | — |
| block_6 | BlockNode | B6 | 0x3eee0c | — |
| block_7 | BlockNode | B7 | 0x3eeec4 | — |
| block_8 | BlockNode | B8 | 0x3eeebc | — |
| block_9 | BlockNode | B9 | 0x3eee2c | — |
| block_10 | BlockNode | B10 | 0x3eeeb4 | — |
| block_11 | BlockNode | B11 | 0x3eeeac | — |
| block_12 | BlockNode | B12 | 0x3eeea4 | — |
| block_13 | BlockNode | B13 | 0x3eee9c | — |
| block_14 | BlockNode | B14 | 0x3eee94 | — |
| block_15 | BlockNode | B15 | 0x3eee8c | — |
| block_16 | BlockNode | B16 | 0x3eee84 | — |
| block_17 | BlockNode | B17 | 0x3eee7c | — |
| block_18 | BlockNode | B18 | 0x3eee74 | — |
| block_19 | BlockNode | B19 | 0x3eee6c | — |
| block_20 | BlockNode | B20 | 0x3eee64 | — |
| block_21 | BlockNode | B21 | 0x3eee5c | — |
| block_22 | BlockNode | B22 | 0x3eee54 | — |
| block_23 | BlockNode | B23 | 0x3eee4c | — |
| block_24 | BlockNode | B24 | 0x3eedc8 | — |
| block_25 | BlockNode | B25 | 0x3eeec8 | — |
| block_26 | BlockNode | B26 | 0x3eef08 | — |
| block_27 | BlockNode | B27 | 0x3eeee4 | — |
| block_28 | BlockNode | B28 | 0x3eef10 | — |
| block_29 | BlockNode | B29 | 0x3eeef8 | — |
| block_30 | BlockNode | B30 | 0x3eef14 | — |
| block_31 | BlockNode | B31 | 0x3eef34 | — |
| block_32 | BlockNode | B32 | 0x3eef24 | — |
| block_33 | BlockNode | B33 | 0x3eef38 | — |
| block_34 | BlockNode | B34 | 0x3eef5c | — |
| block_35 | BlockNode | B35 | 0x3eef70 | — |
| block_36 | BlockNode | B36 | 0x3eef78 | — |
| block_37 | BlockNode | B37 | 0x3eef78 | — |
| block_38 | BlockNode | B38 | 0x3eef80 | — |
| block_39 | BlockNode | B39 | 0x3eef84 | — |
| block_40 | BlockNode | B40 | 0x3eef8c | — |
| block_41 | BlockNode | B41 | 0x3eef90 | — |
| block_42 | BlockNode | B42 | 0x3eef90 | — |
| block_43 | BlockNode | B43 | 0x3eef9c | — |
| block_44 | BlockNode | B44 | 0x3eefa4 | — |
| block_45 | BlockNode | B45 | 0x3eefa8 | — |
| block_46 | BlockNode | B46 | 0x3eefac | — |
| block_47 | BlockNode | B47 | 0x3eefac | — |
| block_48 | BlockNode | B48 | 0x3eefbc | — |
| block_49 | BlockNode | B49 | 0x3eefc4 | — |
| block_50 | BlockNode | B50 | 0x3eefc8 | — |
| block_51 | BlockNode | B51 | 0x3eefc8 | — |
| block_52 | BlockNode | B52 | 0x3eefd4 | — |
| block_53 | BlockNode | B53 | 0x3eefdc | — |
| block_54 | BlockNode | B54 | 0x3eefe0 | — |
| block_55 | BlockNode | B55 | 0x3eefe4 | — |
| block_56 | BlockNode | B56 | 0x3eefe4 | — |
| block_57 | BlockNode | B57 | 0x3eeff4 | — |
| block_58 | BlockNode | B58 | 0x3eeffc | — |
| block_59 | BlockNode | B59 | 0x3ef000 | — |
| block_60 | BlockNode | B60 | 0x3ef000 | — |
| block_61 | BlockNode | B61 | 0x3ef008 | — |
| block_62 | BlockNode | B62 | 0x3ef010 | — |
| block_63 | BlockNode | B63 | 0x3ef010 | — |
| block_64 | BlockNode | B64 | 0x3ef018 | — |
| block_65 | BlockNode | B65 | 0x3ef020 | — |
| block_66 | BlockNode | B66 | 0x3ef024 | — |
| block_67 | BlockNode | B67 | 0x3ef028 | — |
| block_68 | BlockNode | B68 | 0x3ef028 | — |
| block_69 | BlockNode | B69 | 0x3ef030 | — |
| block_70 | BlockNode | B70 | 0x3ef054 | — |
| block_71 | BlockNode | B71 | 0x3ef064 | — |
| block_72 | BlockNode | B72 | 0x3ef0a4 | — |
| block_73 | BlockNode | B73 | 0x3ef0b4 | — |
| block_74 | BlockNode | B74 | 0x3ef0c8 | — |
| block_75 | BlockNode | B75 | 0x3ef130 | — |
| block_76 | BlockNode | B76 | 0x3ef0dc | — |
| block_77 | BlockNode | B77 | 0x3ef144 | — |
| block_78 | BlockNode | B78 | 0x3ef16c | — |
| block_79 | BlockNode | B79 | 0x3ef154 | — |
| block_80 | BlockNode | B80 | 0x3ef170 | — |
| block_81 | BlockNode | B81 | 0x3ef190 | — |
| block_82 | BlockNode | B82 | 0x3ef180 | — |
| block_83 | BlockNode | B83 | 0x3ef194 | — |
| block_84 | BlockNode | B84 | 0x3ef0f0 | — |
| block_85 | BlockNode | B85 | 0x3ef164 | — |
| block_86 | BlockNode | B86 | 0x3ef120 | — |
| block_87 | BlockNode | B87 | 0x3ef198 | — |
| block_88 | BlockNode | B88 | 0x3ef19c | — |
| block_89 | BlockNode | B89 | 0x3ef1b0 | — |
| block_90 | BlockNode | B90 | 0x3ef1b4 | — |
| block_91 | BlockNode | B91 | 0x3ef1b4 | — |
| block_92 | BlockNode | B92 | 0x3ef1bc | — |
| block_93 | BlockNode | B93 | 0x3ef1c4 | — |
| block_94 | BlockNode | B94 | 0x3ef1c4 | — |
| block_95 | BlockNode | B95 | 0x3ef1cc | — |
| block_96 | BlockNode | B96 | 0x3ef034 | — |
| block_97 | BlockNode | B97 | 0x3ef1d4 | — |
| block_98 | BlockNode | B98 | 0x3ef1d8 | — |
| block_99 | BlockNode | B99 | 0x3ef1dc | — |
| block_100 | BlockNode | B100 | 0x3ef1dc | — |
| block_101 | BlockNode | B101 | 0x3ef034 | — |
| block_102 | BlockNode | B102 | 0x3ef068 | — |
| block_103 | BlockNode | B103 | 0x3ef06c | — |
| block_104 | BlockNode | B104 | 0x3ef06c | — |
| block_105 | BlockNode | B105 | 0x3ef074 | — |
| block_106 | BlockNode | B106 | 0x3ef07c | — |
| block_107 | BlockNode | B107 | 0x3ef07c | — |
| block_108 | BlockNode | B108 | 0x3ef084 | — |
| block_109 | BlockNode | B109 | 0x3ef08c | — |
| block_110 | BlockNode | B110 | 0x3ef094 | — |
| block_111 | BlockNode | B111 | 0x3ef098 | — |
| block_112 | BlockNode | B112 | 0x3ef098 | — |
| block_113 | BlockNode | B113 | 0x3ef034 | — |
| block_114 | BlockNode | B114 | 0x3eef54 | — |
| block_115 | BlockNode | B115 | 0x3ef034 | — |
| stmt_0 | StmtNode | branch | 0x3eedc4 | 0 |
| expr_1 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eedc8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0xb, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3eedcc | 2 |
| expr_5 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eedf0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (const, 0xa002, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3eee08 | 4 |
| expr_9 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eee0c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x9, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3eee10 | 6 |
| expr_13 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eee24 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3eee28 | 8 |
| expr_17 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eee2c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3eee30 | 10 |
| expr_21 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eee34 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0xa, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3eee38 | 12 |
| expr_25 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eee3c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3eee40 | 14 |
| expr_29 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eee44 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3eee48 | 16 |
| expr_33 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eee4c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x3eee50 | 18 |
| expr_37 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eee54 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0xd, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3eee58 | 20 |
| expr_41 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eee5c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x6, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x3eee60 | 22 |
| expr_45 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eee64 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x7, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x3eee68 | 24 |
| expr_49 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eee6c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3eee70 | 26 |
| expr_53 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3eee74 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0xe, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x3eee78 | 28 |
| expr_57 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x3eee7c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0xf, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3eee80 | 30 |
| expr_61 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eee84 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x3eee88 | 32 |
| expr_65 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x3eee8c | 33 |
| expr_67 | ExprNode | (register, 0x4040, 8) (const, 0x11, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3eee90 | 34 |
| expr_69 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3eee94 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x12, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x3eee98 | 36 |
| expr_73 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3eee9c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x13, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3eeea0 | 38 |
| expr_77 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x3eeea4 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x14, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x3eeea8 | 40 |
| expr_81 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x3eeeac | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x15, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x3eeeb0 | 42 |
| expr_85 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3eeeb4 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x16, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x3eeeb8 | 44 |
| expr_89 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3eeebc | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x3eeec0 | 46 |
| expr_93 | ExprNode | None (ram, 0x3eeec8, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x3eeec4 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3eeec8 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_98 | StmtNode | assignment | 0x3eeed4 | 49 |
| expr_99 | ExprNode | (unique, 0x51700, 8) (register, 0x4040, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3eeed8 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b1, 8), (unique, 0x100000f9, 8), (const,... | — | — |
| stmt_102 | StmtNode | load | 0x3eeed8 | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000224, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3eeed8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000b1, 8) (const, 0x0, 8), (const, 0x825fb8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3eeed8 | 53 |
| expr_107 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x51700, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3eeed8 | 54 |
| expr_109 | ExprNode | (unique, 0x10000224, 8) (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3eeedc | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4020, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3eeee0 | 56 |
| expr_113 | ExprNode | None (ram, 0x3eef08, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3eeee4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (unique, 0x10000101, 8), (const,... | — | — |
| stmt_116 | StmtNode | load | 0x3eeee4 | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000022c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3eeee4 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x825fb8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3eeee4 | 60 |
| expr_121 | ExprNode | (unique, 0x10000101, 8) (unique, 0x51700, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3eeee4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000022c, 8) (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3eeeec | 62 |
| expr_125 | ExprNode | (unique, 0x23d00, 4) (register, 0x4020, 4), (const, 0x1500, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eeef4 | 63 |
| expr_127 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x3eeef4 | 64 |
| expr_129 | ExprNode | None (ram, 0x3eef10, 1), (unique, 0x1d00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x3eef00 | 65 |
| expr_131 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000234, 4) | — | — |
| stmt_132 | StmtNode | load | 0x3eef00 | 66 |
| expr_133 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eef00 | 67 |
| expr_135 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3eef00 | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_138 | StmtNode | assignment | 0x3eef00 | 69 |
| expr_139 | ExprNode | (unique, 0x10000234, 4) (unique, 0x23d00, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x3eef04 | 70 |
| expr_141 | ExprNode | None (ram, 0x3eef14, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3eef10 | 71 |
| expr_143 | ExprNode | (register, 0x40e0, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3eef14 | 72 |
| expr_145 | ExprNode | (register, 0x40e0, 4) (unique, 0x49a00, 4), (register, 0x40e0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3eef18 | 73 |
| expr_147 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3eef20 | 74 |
| expr_149 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x3eef20 | 75 |
| expr_151 | ExprNode | None (ram, 0x3eef34, 1), (unique, 0x1d00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3eef2c | 76 |
| expr_153 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000238, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3eef2c | 77 |
| expr_155 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3eef2c | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d1, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_158 | StmtNode | load | 0x3eef2c | 79 |
| expr_159 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000023c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3eef2c | 80 |
| expr_161 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x833630, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3eef2c | 81 |
| expr_163 | ExprNode | (unique, 0x10000238, 4) (unique, 0x23d00, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3eef2c | 82 |
| expr_165 | ExprNode | (unique, 0x1000023c, 8) (unique, 0xe300, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3eef30 | 83 |
| expr_167 | ExprNode | None (ram, 0x3eef38, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x3eef34 | 84 |
| expr_169 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3eef38 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (register, 0x4018, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3eef38 | 86 |
| expr_173 | ExprNode | (register, 0x40d0, 4) (unique, 0x49a00, 4), (register, 0x40d0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x3eef3c | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (register, 0x40e0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3eef40 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (register, 0x40d0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3eef44 | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3eef48 | 90 |
| expr_181 | ExprNode | (register, 0x40b8, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3eef4c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 8), (const, 0x1f, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3eef50 | 92 |
| expr_185 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x3eef50 | 93 |
| expr_187 | ExprNode | None (ram, 0x3eef5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x3eef54 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0xa005, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3eef58 | 95 |
| expr_191 | ExprNode | None (ram, 0x3ef034, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x3eef5c | 96 |
| expr_193 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3eef5c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000111, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | load | 0x3eef70 | 98 |
| expr_197 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x3eef74 | 99 |
| expr_199 | ExprNode | (unique, 0x22f00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3eef78 | 100 |
| expr_201 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3eef78 | 101 |
| expr_203 | ExprNode | (unique, 0x10000244, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x3eef78 | 102 |
| expr_205 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_206 | StmtNode | store | 0x3eef78 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | — | — |
| stmt_208 | StmtNode | call | 0x3eef78 | 104 |
| expr_209 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3eef78 | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3eef78 | 106 |
| expr_213 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000244, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3eef7c | 107 |
| expr_215 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | branch | 0x3eef7c | 108 |
| expr_217 | ExprNode | None (ram, 0x3eef70, 1), (unique, 0x31300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x3eef80 | 109 |
| expr_219 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3eef80 | 110 |
| expr_221 | ExprNode | None (ram, 0x3eefbc, 1), (unique, 0x31300, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3eef84 | 111 |
| expr_223 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3eef84 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000121, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x3eef8c | 113 |
| expr_227 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3eef90 | 114 |
| expr_229 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_230 | StmtNode | call | 0x3eef90 | 115 |
| expr_231 | ExprNode | (unique, 0x10000245, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x3eef90 | 116 |
| expr_233 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_234 | StmtNode | store | 0x3eef90 | 117 |
| expr_235 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | call | 0x3eef90 | 118 |
| expr_237 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3eef90 | 119 |
| expr_239 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x3eef90 | 120 |
| expr_241 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000245, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x3eef94 | 121 |
| expr_243 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x3eef94 | 122 |
| expr_245 | ExprNode | None (ram, 0x3eef8c, 1), (unique, 0x31300, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x3eef98 | 123 |
| expr_247 | ExprNode | (unique, 0x100001f1, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x3eef9c | 124 |
| expr_249 | ExprNode | None (ram, 0x3eefbc, 1), (unique, 0x100001f1, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x3eef9c | 125 |
| expr_251 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_252 | StmtNode | call | 0x3eefa4 | 126 |
| expr_253 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_254 | StmtNode | load | 0x3eefa8 | 127 |
| expr_255 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x3eefac | 128 |
| expr_257 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | call | 0x3eefac | 129 |
| expr_259 | ExprNode | (unique, 0x10000246, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x3eefac | 130 |
| expr_261 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_262 | StmtNode | store | 0x3eefac | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_264 | StmtNode | call | 0x3eefac | 132 |
| expr_265 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3eefac | 133 |
| expr_267 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x3eefac | 134 |
| expr_269 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000246, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3eefb0 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x3eefb0 | 136 |
| expr_273 | ExprNode | None (ram, 0x3eefa8, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x3eefbc | 137 |
| expr_275 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x3eefbc | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000131, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | load | 0x3eefc4 | 139 |
| expr_279 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3eefc8 | 140 |
| expr_281 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_282 | StmtNode | call | 0x3eefc8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000247, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x3eefc8 | 142 |
| expr_285 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_286 | StmtNode | store | 0x3eefc8 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | call | 0x3eefc8 | 144 |
| expr_289 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3eefc8 | 145 |
| expr_291 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3eefc8 | 146 |
| expr_293 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000247, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x3eefcc | 147 |
| expr_295 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x3eefcc | 148 |
| expr_297 | ExprNode | None (ram, 0x3eefc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3eefd0 | 149 |
| expr_299 | ExprNode | (unique, 0x100001f2, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x3eefd4 | 150 |
| expr_301 | ExprNode | None (ram, 0x3eeff4, 1), (unique, 0x100001f2, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x3eefd4 | 151 |
| expr_303 | ExprNode | (unique, 0x46200, 4) (unique, 0x46200, 4), (unique, 0x46200, 4) | — | — |
| stmt_304 | StmtNode | call | 0x3eefdc | 152 |
| expr_305 | ExprNode | None (ram, 0x321130, 8) | — | — |
| stmt_306 | StmtNode | load | 0x3eefe0 | 153 |
| expr_307 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3eefe4 | 154 |
| expr_309 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_310 | StmtNode | call | 0x3eefe4 | 155 |
| expr_311 | ExprNode | (unique, 0x10000248, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x3eefe4 | 156 |
| expr_313 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_314 | StmtNode | store | 0x3eefe4 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | — | — |
| stmt_316 | StmtNode | call | 0x3eefe4 | 158 |
| expr_317 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3eefe4 | 159 |
| expr_319 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3eefe4 | 160 |
| expr_321 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000248, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x3eefe8 | 161 |
| expr_323 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_324 | StmtNode | branch | 0x3eefe8 | 162 |
| expr_325 | ExprNode | None (ram, 0x3eefe0, 1), (unique, 0x31300, 1) | — | — |
| stmt_326 | StmtNode | load | 0x3eeff4 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3eeff4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x3eeff8 | 165 |
| expr_331 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x3eeff8 | 166 |
| expr_333 | ExprNode | None (ram, 0x3ef054, 1), (unique, 0x31500, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ef000 | 167 |
| expr_335 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_336 | StmtNode | call | 0x3ef000 | 168 |
| expr_337 | ExprNode | (unique, 0x10000249, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_338 | StmtNode | branch | 0x3ef000 | 169 |
| expr_339 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_340 | StmtNode | store | 0x3ef000 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_342 | StmtNode | call | 0x3ef000 | 171 |
| expr_343 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ef000 | 172 |
| expr_345 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ef000 | 173 |
| expr_347 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000249, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ef004 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x3ef004 | 175 |
| expr_351 | ExprNode | None (ram, 0x3eeffc, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | load | 0x3ef008 | 176 |
| expr_353 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ef00c | 177 |
| expr_355 | ExprNode | (unique, 0x78c00, 4) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ef010 | 178 |
| expr_357 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_358 | StmtNode | call | 0x3ef010 | 179 |
| expr_359 | ExprNode | (unique, 0x1000024a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x3ef010 | 180 |
| expr_361 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_362 | StmtNode | store | 0x3ef010 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | — | — |
| stmt_364 | StmtNode | call | 0x3ef010 | 182 |
| expr_365 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ef010 | 183 |
| expr_367 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ef010 | 184 |
| expr_369 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000024a, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x3ef014 | 185 |
| expr_371 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_372 | StmtNode | branch | 0x3ef014 | 186 |
| expr_373 | ExprNode | None (ram, 0x3ef008, 1), (unique, 0x31300, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ef018 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x46200, 4), (const, 0x1, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x3ef01c | 188 |
| expr_377 | ExprNode | None (ram, 0x3ef030, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ef020 | 189 |
| expr_379 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ef020 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000149, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ef028 | 191 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eedc4 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 1 | 0x3eedc8 | (register, 0x4040, 8) = copy((const, 0xb, 8)) | (register, 0x4040, 8) | (const, 0xb, 8) | inferred |
| 2 | 0x3eedcc | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 3 | 0x3eedf0 | (register, 0x4000, 4) = copy((const, 0xa002, 4)) | (register, 0x4000, 4) | (const, 0xa002, 4) | inferred |
| 4 | 0x3eee08 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 5 | 0x3eee0c | (register, 0x4040, 8) = copy((const, 0x9, 8)) | (register, 0x4040, 8) | (const, 0x9, 8) | inferred |
| 6 | 0x3eee10 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 7 | 0x3eee24 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x3eee28 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 9 | 0x3eee2c | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 10 | 0x3eee30 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 11 | 0x3eee34 | (register, 0x4040, 8) = copy((const, 0xa, 8)) | (register, 0x4040, 8) | (const, 0xa, 8) | inferred |
| 12 | 0x3eee38 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 13 | 0x3eee3c | (register, 0x4040, 8) = copy((const, 0x2, 8)) | (register, 0x4040, 8) | (const, 0x2, 8) | inferred |
| 14 | 0x3eee40 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 15 | 0x3eee44 | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 16 | 0x3eee48 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 17 | 0x3eee4c | (register, 0x4040, 8) = copy((const, 0xc, 8)) | (register, 0x4040, 8) | (const, 0xc, 8) | inferred |
| 18 | 0x3eee50 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 19 | 0x3eee54 | (register, 0x4040, 8) = copy((const, 0xd, 8)) | (register, 0x4040, 8) | (const, 0xd, 8) | inferred |
| 20 | 0x3eee58 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 21 | 0x3eee5c | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 22 | 0x3eee60 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 23 | 0x3eee64 | (register, 0x4040, 8) = copy((const, 0x7, 8)) | (register, 0x4040, 8) | (const, 0x7, 8) | inferred |
| 24 | 0x3eee68 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 25 | 0x3eee6c | (register, 0x4040, 8) = copy((const, 0x8, 8)) | (register, 0x4040, 8) | (const, 0x8, 8) | inferred |
| 26 | 0x3eee70 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 27 | 0x3eee74 | (register, 0x4040, 8) = copy((const, 0xe, 8)) | (register, 0x4040, 8) | (const, 0xe, 8) | inferred |
| 28 | 0x3eee78 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 29 | 0x3eee7c | (register, 0x4040, 8) = copy((const, 0xf, 8)) | (register, 0x4040, 8) | (const, 0xf, 8) | inferred |
| 30 | 0x3eee80 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 31 | 0x3eee84 | (register, 0x4040, 8) = copy((const, 0x10, 8)) | (register, 0x4040, 8) | (const, 0x10, 8) | inferred |
| 32 | 0x3eee88 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 33 | 0x3eee8c | (register, 0x4040, 8) = copy((const, 0x11, 8)) | (register, 0x4040, 8) | (const, 0x11, 8) | inferred |
| 34 | 0x3eee90 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 35 | 0x3eee94 | (register, 0x4040, 8) = copy((const, 0x12, 8)) | (register, 0x4040, 8) | (const, 0x12, 8) | inferred |
| 36 | 0x3eee98 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 37 | 0x3eee9c | (register, 0x4040, 8) = copy((const, 0x13, 8)) | (register, 0x4040, 8) | (const, 0x13, 8) | inferred |
| 38 | 0x3eeea0 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 39 | 0x3eeea4 | (register, 0x4040, 8) = copy((const, 0x14, 8)) | (register, 0x4040, 8) | (const, 0x14, 8) | inferred |
| 40 | 0x3eeea8 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 41 | 0x3eeeac | (register, 0x4040, 8) = copy((const, 0x15, 8)) | (register, 0x4040, 8) | (const, 0x15, 8) | inferred |
| 42 | 0x3eeeb0 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 43 | 0x3eeeb4 | (register, 0x4040, 8) = copy((const, 0x16, 8)) | (register, 0x4040, 8) | (const, 0x16, 8) | inferred |
| 44 | 0x3eeeb8 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 45 | 0x3eeebc | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 46 | 0x3eeec0 | branch((ram, 0x3eeec8, 1)) |  | (ram, 0x3eeec8, 1) | inferred |
| 47 | 0x3eeec4 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 48 | 0x3eeec8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 49 | 0x3eeed4 | (unique, 0x51700, 8) = int_mult((register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x51700, 8) | (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 50 | 0x3eeed8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b1, 8), (unique, 0x100000f9, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b1, 8), (unique, 0x100000f9, 8), (const, 0x1, 8) | inferred |
| 51 | 0x3eeed8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 52 | 0x3eeed8 | (unique, 0x100000b1, 8) = ptrsub((const, 0x0, 8), (const, 0x825fb8, 8)) | (unique, 0x100000b1, 8) | (const, 0x0, 8), (const, 0x825fb8, 8) | inferred |
| 53 | 0x3eeed8 | (unique, 0x100000f9, 8) = (unique, 0x51700, 8) + (const, 0x4, 8) | (unique, 0x100000f9, 8) | (unique, 0x51700, 8), (const, 0x4, 8) | exact |
| 54 | 0x3eeed8 | (unique, 0x10000224, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000224, 8) | (unique, 0xc000, 8) | inferred |
| 55 | 0x3eeedc | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (register, 0x4020, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4020, 4) | inferred |
| 56 | 0x3eeee0 | if ((register, 0x108, 1)) goto (ram, 0x3eef08, 1) |  | (ram, 0x3eef08, 1), (register, 0x108, 1) | inferred |
| 57 | 0x3eeee4 | (unique, 0xc000, 8) = ptradd((unique, 0x100000c1, 8), (unique, 0x10000101, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (unique, 0x10000101, 8), (const, 0x1, 8) | inferred |
| 58 | 0x3eeee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000022c, 8) | exact |
| 59 | 0x3eeee4 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x825fb8, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x825fb8, 8) | inferred |
| 60 | 0x3eeee4 | (unique, 0x10000101, 8) = (unique, 0x51700, 8) + (const, 0x8, 8) | (unique, 0x10000101, 8) | (unique, 0x51700, 8), (const, 0x8, 8) | exact |
| 61 | 0x3eeee4 | (unique, 0x1000022c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000022c, 8) | (unique, 0xc000, 8) | inferred |
| 62 | 0x3eeeec | (unique, 0x23d00, 4) = (register, 0x4020, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (const, 0x1500, 4) | exact |
| 63 | 0x3eeef4 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 64 | 0x3eeef4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eef10, 1) |  | (ram, 0x3eef10, 1), (unique, 0x1d00, 1) | inferred |
| 65 | 0x3eef00 | (unique, 0xb700, 8) = int_sext((unique, 0x10000234, 4)) | (unique, 0xb700, 8) | (unique, 0x10000234, 4) | inferred |
| 66 | 0x3eef00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 67 | 0x3eef00 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 68 | 0x3eef00 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 69 | 0x3eef00 | (unique, 0x10000234, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000234, 4) | (unique, 0x23d00, 4) | inferred |
| 70 | 0x3eef04 | branch((ram, 0x3eef14, 1)) |  | (ram, 0x3eef14, 1) | inferred |
| 71 | 0x3eef10 | (register, 0x40e0, 4) = copy((const, 0x0, 4)) | (register, 0x40e0, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x3eef14 | (register, 0x40e0, 4) = phi((unique, 0x49a00, 4), (register, 0x40e0, 4)) | (register, 0x40e0, 4) | (unique, 0x49a00, 4), (register, 0x40e0, 4) | inferred |
| 73 | 0x3eef18 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 74 | 0x3eef20 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 75 | 0x3eef20 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eef34, 1) |  | (ram, 0x3eef34, 1), (unique, 0x1d00, 1) | inferred |
| 76 | 0x3eef2c | (unique, 0xb700, 8) = int_sext((unique, 0x10000238, 4)) | (unique, 0xb700, 8) | (unique, 0x10000238, 4) | inferred |
| 77 | 0x3eef2c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 78 | 0x3eef2c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d1, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d1, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 79 | 0x3eef2c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000023c, 8) | exact |
| 80 | 0x3eef2c | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x833630, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x833630, 8) | inferred |
| 81 | 0x3eef2c | (unique, 0x10000238, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000238, 4) | (unique, 0x23d00, 4) | inferred |
| 82 | 0x3eef2c | (unique, 0x1000023c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000023c, 8) | (unique, 0xe300, 8) | inferred |
| 83 | 0x3eef30 | branch((ram, 0x3eef38, 1)) |  | (ram, 0x3eef38, 1) | inferred |
| 84 | 0x3eef34 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x3eef38 | (register, 0x4040, 8) = int_sext((register, 0x4018, 4)) | (register, 0x4040, 8) | (register, 0x4018, 4) | inferred |
| 86 | 0x3eef38 | (register, 0x40d0, 4) = phi((unique, 0x49a00, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (unique, 0x49a00, 4), (register, 0x40d0, 4) | inferred |
| 87 | 0x3eef3c | (register, 0x4050, 8) = int_zext((register, 0x40e0, 4)) | (register, 0x4050, 8) | (register, 0x40e0, 4) | inferred |
| 88 | 0x3eef40 | (register, 0x4048, 8) = int_zext((register, 0x40d0, 4)) | (register, 0x4048, 8) | (register, 0x40d0, 4) | inferred |
| 89 | 0x3eef44 | (register, 0x4040, 8) = int_mult((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 90 | 0x3eef48 | (register, 0x40b8, 8) = int_mult((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x40b8, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 91 | 0x3eef4c | (register, 0x4040, 8) = int_right((register, 0x40b8, 8), (const, 0x1f, 8)) | (register, 0x4040, 8) | (register, 0x40b8, 8), (const, 0x1f, 8) | inferred |
| 92 | 0x3eef50 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x3eef50 | if ((unique, 0x31600, 1)) goto (ram, 0x3eef5c, 1) |  | (ram, 0x3eef5c, 1), (unique, 0x31600, 1) | inferred |
| 94 | 0x3eef54 | (register, 0x4000, 4) = copy((const, 0xa005, 4)) | (register, 0x4000, 4) | (const, 0xa005, 4) | inferred |
| 95 | 0x3eef58 | branch((ram, 0x3ef034, 1)) |  | (ram, 0x3ef034, 1) | inferred |
| 96 | 0x3eef5c | (unique, 0x10000111, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 97 | 0x3eef5c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x10000111, 8), (const, 0x4, 8) | inferred |
| 98 | 0x3eef70 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 99 | 0x3eef74 | (unique, 0x22f00, 4) = (unique, 0x46200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 100 | 0x3eef78 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x3eef78 | (unique, 0x10000244, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000244, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 102 | 0x3eef78 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 103 | 0x3eef78 | *((unique, 0x23700, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4) | exact |
| 104 | 0x3eef78 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 105 | 0x3eef78 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 106 | 0x3eef78 | (unique, 0x72200, 1) = cast((unique, 0x10000244, 1)) | (unique, 0x72200, 1) | (unique, 0x10000244, 1) | inferred |
| 107 | 0x3eef7c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 108 | 0x3eef7c | if ((unique, 0x31300, 1)) goto (ram, 0x3eef70, 1) |  | (ram, 0x3eef70, 1), (unique, 0x31300, 1) | inferred |
| 109 | 0x3eef80 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 110 | 0x3eef80 | if ((unique, 0x31300, 1)) goto (ram, 0x3eefbc, 1) |  | (ram, 0x3eefbc, 1), (unique, 0x31300, 1) | inferred |
| 111 | 0x3eef84 | (unique, 0x10000121, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 112 | 0x3eef84 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000121, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000121, 8), (const, 0x8, 8) | inferred |
| 113 | 0x3eef8c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 114 | 0x3eef90 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 115 | 0x3eef90 | (unique, 0x10000245, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000245, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 116 | 0x3eef90 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 117 | 0x3eef90 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 118 | 0x3eef90 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 119 | 0x3eef90 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 120 | 0x3eef90 | (unique, 0x72200, 1) = cast((unique, 0x10000245, 1)) | (unique, 0x72200, 1) | (unique, 0x10000245, 1) | inferred |
| 121 | 0x3eef94 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 122 | 0x3eef94 | if ((unique, 0x31300, 1)) goto (ram, 0x3eef8c, 1) |  | (ram, 0x3eef8c, 1), (unique, 0x31300, 1) | inferred |
| 123 | 0x3eef98 | (unique, 0x100001f1, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100001f1, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 124 | 0x3eef9c | if ((unique, 0x100001f1, 1)) goto (ram, 0x3eefbc, 1) |  | (ram, 0x3eefbc, 1), (unique, 0x100001f1, 1) | inferred |
| 125 | 0x3eef9c | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 126 | 0x3eefa4 | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 127 | 0x3eefa8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 128 | 0x3eefac | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 129 | 0x3eefac | (unique, 0x10000246, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000246, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 130 | 0x3eefac | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 131 | 0x3eefac | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 132 | 0x3eefac | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 133 | 0x3eefac | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 134 | 0x3eefac | (unique, 0x72200, 1) = cast((unique, 0x10000246, 1)) | (unique, 0x72200, 1) | (unique, 0x10000246, 1) | inferred |
| 135 | 0x3eefb0 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 136 | 0x3eefb0 | if ((unique, 0x31300, 1)) goto (ram, 0x3eefa8, 1) |  | (ram, 0x3eefa8, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x3eefbc | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 138 | 0x3eefbc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000131, 8), (const, 0x10, 8) | inferred |
| 139 | 0x3eefc4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 140 | 0x3eefc8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 141 | 0x3eefc8 | (unique, 0x10000247, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000247, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 142 | 0x3eefc8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 143 | 0x3eefc8 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 144 | 0x3eefc8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 145 | 0x3eefc8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 146 | 0x3eefc8 | (unique, 0x72200, 1) = cast((unique, 0x10000247, 1)) | (unique, 0x72200, 1) | (unique, 0x10000247, 1) | inferred |
| 147 | 0x3eefcc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 148 | 0x3eefcc | if ((unique, 0x31300, 1)) goto (ram, 0x3eefc4, 1) |  | (ram, 0x3eefc4, 1), (unique, 0x31300, 1) | inferred |
| 149 | 0x3eefd0 | (unique, 0x100001f2, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (unique, 0x100001f2, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 150 | 0x3eefd4 | if ((unique, 0x100001f2, 1)) goto (ram, 0x3eeff4, 1) |  | (ram, 0x3eeff4, 1), (unique, 0x100001f2, 1) | inferred |
| 151 | 0x3eefd4 | (unique, 0x46200, 4) = phi((unique, 0x46200, 4), (unique, 0x46200, 4)) | (unique, 0x46200, 4) | (unique, 0x46200, 4), (unique, 0x46200, 4) | inferred |
| 152 | 0x3eefdc | (ram, 0x321130, 8)() |  | (ram, 0x321130, 8) | inferred |
| 153 | 0x3eefe0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 154 | 0x3eefe4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 155 | 0x3eefe4 | (unique, 0x10000248, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000248, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 156 | 0x3eefe4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 157 | 0x3eefe4 | *((unique, 0x23700, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4) | exact |
| 158 | 0x3eefe4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 159 | 0x3eefe4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 160 | 0x3eefe4 | (unique, 0x72200, 1) = cast((unique, 0x10000248, 1)) | (unique, 0x72200, 1) | (unique, 0x10000248, 1) | inferred |
| 161 | 0x3eefe8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 162 | 0x3eefe8 | if ((unique, 0x31300, 1)) goto (ram, 0x3eefe0, 1) |  | (ram, 0x3eefe0, 1), (unique, 0x31300, 1) | inferred |
| 163 | 0x3eeff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x3eeff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 165 | 0x3eeff8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 166 | 0x3eeff8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ef054, 1) |  | (ram, 0x3ef054, 1), (unique, 0x31500, 1) | inferred |
| 167 | 0x3ef000 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 168 | 0x3ef000 | (unique, 0x10000249, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000249, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 169 | 0x3ef000 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 170 | 0x3ef000 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 171 | 0x3ef000 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 172 | 0x3ef000 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 173 | 0x3ef000 | (unique, 0x72200, 1) = cast((unique, 0x10000249, 1)) | (unique, 0x72200, 1) | (unique, 0x10000249, 1) | inferred |
| 174 | 0x3ef004 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 175 | 0x3ef004 | if ((unique, 0x31300, 1)) goto (ram, 0x3eeffc, 1) |  | (ram, 0x3eeffc, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x3ef008 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 177 | 0x3ef00c | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 178 | 0x3ef010 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 179 | 0x3ef010 | (unique, 0x1000024a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000024a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 180 | 0x3ef010 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 181 | 0x3ef010 | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 182 | 0x3ef010 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 183 | 0x3ef010 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 184 | 0x3ef010 | (unique, 0x72200, 1) = cast((unique, 0x1000024a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000024a, 1) | inferred |
| 185 | 0x3ef014 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 186 | 0x3ef014 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef008, 1) |  | (ram, 0x3ef008, 1), (unique, 0x31300, 1) | inferred |
| 187 | 0x3ef018 | (register, 0x108, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 188 | 0x3ef01c | if ((register, 0x108, 1)) goto (ram, 0x3ef030, 1) |  | (ram, 0x3ef030, 1), (register, 0x108, 1) | inferred |
| 189 | 0x3ef020 | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 190 | 0x3ef020 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000149, 8), (const, 0x8, 8) | inferred |
| 191 | 0x3ef028 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 192 | 0x3ef028 | (unique, 0x1000024b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000024b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 193 | 0x3ef028 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 194 | 0x3ef028 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 195 | 0x3ef028 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 196 | 0x3ef028 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 197 | 0x3ef028 | (unique, 0x72200, 1) = cast((unique, 0x1000024b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000024b, 1) | inferred |
| 198 | 0x3ef02c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 199 | 0x3ef02c | if ((unique, 0x31300, 1)) goto (ram, 0x3ef024, 1) |  | (ram, 0x3ef024, 1), (unique, 0x31300, 1) | inferred |
| 200 | 0x3ef034 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 201 | 0x3ef050 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 202 | 0x3ef050 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 203 | 0x3ef050 | (register, 0x4000, 4) = copy((const, 0xa005, 4)) | (register, 0x4000, 4) | (const, 0xa005, 4) | inferred |
| 204 | 0x3ef050 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 205 | 0x3ef050 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x3ef050 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 207 | 0x3ef050 | (register, 0x4000, 4) = copy((const, 0xa002, 4)) | (register, 0x4000, 4) | (const, 0xa002, 4) | inferred |
| 208 | 0x3ef050 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 209 | 0x3ef050 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 210 | 0x3ef050 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 211 | 0x3ef050 | (register, 0x4000, 4) = copy((const, 0xa004, 4)) | (register, 0x4000, 4) | (const, 0xa004, 4) | inferred |
| 212 | 0x3ef050 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 213 | 0x3ef054 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 214 | 0x3ef054 | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x3ef05c | (register, 0x4000, 8) = (ram, 0x31ef20, 8)((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x4000, 8) | (ram, 0x31ef20, 8), (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 216 | 0x3ef060 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 217 | 0x3ef060 | if ((unique, 0x31600, 1)) goto (ram, 0x3ef0a4, 1) |  | (ram, 0x3ef0a4, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x3ef064 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x3ef064 | if ((unique, 0x31400, 1)) goto (ram, 0x3ef0a4, 1) |  | (ram, 0x3ef0a4, 1), (unique, 0x31400, 1) | inferred |
| 220 | 0x3ef06c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 221 | 0x3ef06c | (unique, 0x10000263, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000263, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 222 | 0x3ef06c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 223 | 0x3ef06c | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 224 | 0x3ef06c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 225 | 0x3ef06c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 226 | 0x3ef06c | (unique, 0x72200, 1) = cast((unique, 0x10000263, 1)) | (unique, 0x72200, 1) | (unique, 0x10000263, 1) | inferred |
| 227 | 0x3ef070 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 228 | 0x3ef070 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef068, 1) |  | (ram, 0x3ef068, 1), (unique, 0x31300, 1) | inferred |
| 229 | 0x3ef074 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 230 | 0x3ef078 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 231 | 0x3ef07c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 232 | 0x3ef07c | (unique, 0x10000264, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000264, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 233 | 0x3ef07c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 234 | 0x3ef07c | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 235 | 0x3ef07c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 236 | 0x3ef07c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 237 | 0x3ef07c | (unique, 0x72200, 1) = cast((unique, 0x10000264, 1)) | (unique, 0x72200, 1) | (unique, 0x10000264, 1) | inferred |
| 238 | 0x3ef080 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 239 | 0x3ef080 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef074, 1) |  | (ram, 0x3ef074, 1), (unique, 0x31300, 1) | inferred |
| 240 | 0x3ef084 | (register, 0x108, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 241 | 0x3ef088 | if ((register, 0x108, 1)) goto (ram, 0x3eef54, 1) |  | (ram, 0x3eef54, 1), (register, 0x108, 1) | inferred |
| 242 | 0x3ef08c | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 243 | 0x3ef08c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3ef098 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 245 | 0x3ef098 | (unique, 0x10000265, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000265, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 246 | 0x3ef098 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 247 | 0x3ef098 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 248 | 0x3ef098 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 249 | 0x3ef098 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 250 | 0x3ef098 | (unique, 0x72200, 1) = cast((unique, 0x10000265, 1)) | (unique, 0x72200, 1) | (unique, 0x10000265, 1) | inferred |
| 251 | 0x3ef09c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 252 | 0x3ef09c | if ((unique, 0x31300, 1)) goto (ram, 0x3ef094, 1) |  | (ram, 0x3ef094, 1), (unique, 0x31300, 1) | inferred |
| 253 | 0x3ef0a4 | *((unique, 0x10000171, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000171, 8), (register, 0x4000, 8) | exact |
| 254 | 0x3ef0a4 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x3ef0b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4030, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4030, 8), (const, 0x0, 8) | inferred |
| 256 | 0x3ef0b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ef0c8, 1) |  | (ram, 0x3ef0c8, 1), (unique, 0x31600, 1) | inferred |
| 257 | 0x3ef0c4 | (ram, 0x3ef810, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (register, 0x4030, 8), (register, 0x4028, 4), (register, 0x40e0, 4), (register, 0x4018, 4)) |  | (ram, 0x3ef810, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (r... | inferred |
| 258 | 0x3ef0cc | *((unique, 0xc000, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4020, 4) | exact |
| 259 | 0x3ef0cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 260 | 0x3ef0d8 | (unique, 0x31500, 1) = int_equal((register, 0x4038, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4038, 1), (const, 0x0, 1) | inferred |
| 261 | 0x3ef0d8 | if ((unique, 0x31500, 1)) goto (ram, 0x3ef130, 1) |  | (ram, 0x3ef130, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x3ef0dc | *((unique, 0xc000, 8)) = (register, 0x4028, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4028, 4) | exact |
| 263 | 0x3ef0dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 264 | 0x3ef0e8 | (register, 0x108, 1) = int_equal((register, 0x4028, 4), (const, 0x140c, 4)) | (register, 0x108, 1) | (register, 0x4028, 4), (const, 0x140c, 4) | inferred |
| 265 | 0x3ef0ec | if ((register, 0x108, 1)) goto (ram, 0x3ef144, 1) |  | (ram, 0x3ef144, 1), (register, 0x108, 1) | inferred |
| 266 | 0x3ef108 | (unique, 0x10000094, 4) = int_sdiv((register, 0x4018, 4), (const, 0x41, 4)) | (unique, 0x10000094, 4) | (register, 0x4018, 4), (const, 0x41, 4) | inferred |
| 267 | 0x3ef10c | (unique, 0x23d00, 4) = (register, 0x4020, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (const, 0x1500, 4) | exact |
| 268 | 0x3ef118 | (unique, 0x4fd00, 4) = int_mult((unique, 0x10000094, 4), (const, 0x24, 4)) | (unique, 0x4fd00, 4) | (unique, 0x10000094, 4), (const, 0x24, 4) | inferred |
| 269 | 0x3ef11c | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 270 | 0x3ef11c | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef164, 1) |  | (ram, 0x3ef164, 1), (unique, 0x1d00, 1) | inferred |
| 271 | 0x3ef128 | (unique, 0xb700, 8) = int_sext((unique, 0x1000025c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000025c, 4) | inferred |
| 272 | 0x3ef128 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 273 | 0x3ef128 | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 274 | 0x3ef128 | (unique, 0xe300, 8) = ptradd((unique, 0x100000e1, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e1, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 275 | 0x3ef128 | (unique, 0x1000025c, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000025c, 4) | (unique, 0x23d00, 4) | inferred |
| 276 | 0x3ef12c | branch((ram, 0x3ef198, 1)) |  | (ram, 0x3ef198, 1) | inferred |
| 277 | 0x3ef130 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 278 | 0x3ef130 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 279 | 0x3ef138 | (unique, 0x55e00, 4) = int_mult((register, 0x40e0, 4), (register, 0x4018, 4)) | (unique, 0x55e00, 4) | (register, 0x40e0, 4), (register, 0x4018, 4) | inferred |
| 280 | 0x3ef13c | (unique, 0x55e00, 4) = int_mult((unique, 0x55e00, 4), (register, 0x40d0, 4)) | (unique, 0x55e00, 4) | (unique, 0x55e00, 4), (register, 0x40d0, 4) | inferred |
| 281 | 0x3ef140 | branch((ram, 0x3ef19c, 1)) |  | (ram, 0x3ef19c, 1) | inferred |
| 282 | 0x3ef148 | (unique, 0x23d00, 4) = (register, 0x4020, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (register, 0x4020, 4), (const, 0x1500, 4) | exact |
| 283 | 0x3ef150 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 284 | 0x3ef150 | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef16c, 1) |  | (ram, 0x3ef16c, 1), (unique, 0x1d00, 1) | inferred |
| 285 | 0x3ef15c | (unique, 0xb700, 8) = int_sext((unique, 0x1000024c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000024c, 4) | inferred |
| 286 | 0x3ef15c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 287 | 0x3ef15c | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 288 | 0x3ef15c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e9, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e9, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 289 | 0x3ef15c | (unique, 0x1000024c, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000024c, 4) | (unique, 0x23d00, 4) | inferred |
| 290 | 0x3ef160 | branch((ram, 0x3ef170, 1)) |  | (ram, 0x3ef170, 1) | inferred |
| 291 | 0x3ef164 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x3ef168 | branch((ram, 0x3ef198, 1)) |  | (ram, 0x3ef198, 1) | inferred |
| 293 | 0x3ef16c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 294 | 0x3ef170 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 295 | 0x3ef174 | (unique, 0x23d00, 4) = (register, 0x4028, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (register, 0x4028, 4), (const, 0x1400, 4) | exact |
| 296 | 0x3ef17c | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0xc, 4) | inferred |
| 297 | 0x3ef17c | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef190, 1) |  | (ram, 0x3ef190, 1), (unique, 0x1d00, 1) | inferred |
| 298 | 0x3ef188 | (unique, 0xb700, 8) = int_sext((unique, 0x10000250, 4)) | (unique, 0xb700, 8) | (unique, 0x10000250, 4) | inferred |
| 299 | 0x3ef188 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 300 | 0x3ef188 | (unique, 0xe300, 8) = ptradd((unique, 0x100000f1, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000f1, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 301 | 0x3ef188 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 302 | 0x3ef188 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x833750, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x833750, 8) | inferred |
| 303 | 0x3ef188 | (unique, 0x10000250, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000250, 4) | (unique, 0x23d00, 4) | inferred |
| 304 | 0x3ef188 | (unique, 0x10000254, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000254, 8) | (unique, 0xe300, 8) | inferred |
| 305 | 0x3ef18c | branch((ram, 0x3ef194, 1)) |  | (ram, 0x3ef194, 1) | inferred |
| 306 | 0x3ef190 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 307 | 0x3ef194 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4018, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4018, 4) | inferred |
| 308 | 0x3ef194 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 309 | 0x3ef198 | (unique, 0x55e00, 4) = int_mult((register, 0x4040, 4), (register, 0x4048, 4)) | (unique, 0x55e00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 310 | 0x3ef198 | (register, 0x4040, 4) = phi((unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (unique, 0x55e00, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (unique, 0x4fd00, 4), (unique, 0x55e00, 4) | inferred |
| 311 | 0x3ef198 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4), (register, 0x4048, 4) | inferred |
| 312 | 0x3ef19c | *((unique, 0xef00, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4018, 4) | exact |
| 313 | 0x3ef19c | *((unique, 0x73e00, 8)) = (register, 0x4020, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4020, 4) | exact |
| 314 | 0x3ef19c | (register, 0x4040, 4) = phi((unique, 0x55e00, 4), (unique, 0x55e00, 4)) | (register, 0x4040, 4) | (unique, 0x55e00, 4), (unique, 0x55e00, 4) | inferred |
| 315 | 0x3ef19c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 316 | 0x3ef19c | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 317 | 0x3ef1a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 318 | 0x3ef1a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 319 | 0x3ef1a4 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 320 | 0x3ef1a4 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 321 | 0x3ef1a4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 322 | 0x3ef1a4 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 323 | 0x3ef1a8 | *((unique, 0xef00, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4040, 4) | exact |
| 324 | 0x3ef1a8 | *((unique, 0x73e00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4) | exact |
| 325 | 0x3ef1a8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 326 | 0x3ef1a8 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 327 | 0x3ef1ac | *((unique, 0xc000, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4018, 4) | exact |
| 328 | 0x3ef1ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 329 | 0x3ef1b4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 330 | 0x3ef1b4 | (unique, 0x10000260, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000260, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 331 | 0x3ef1b4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 332 | 0x3ef1b4 | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 333 | 0x3ef1b4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 334 | 0x3ef1b4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 335 | 0x3ef1b4 | (unique, 0x72200, 1) = cast((unique, 0x10000260, 1)) | (unique, 0x72200, 1) | (unique, 0x10000260, 1) | inferred |
| 336 | 0x3ef1b8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 337 | 0x3ef1b8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef1b0, 1) |  | (ram, 0x3ef1b0, 1), (unique, 0x31300, 1) | inferred |
| 338 | 0x3ef1bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 339 | 0x3ef1c0 | (unique, 0x78c00, 4) = (unique, 0x46200, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x46200, 4), (const, 0x1, 4) | exact |
| 340 | 0x3ef1c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 341 | 0x3ef1c4 | (unique, 0x10000261, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000261, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 342 | 0x3ef1c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 343 | 0x3ef1c4 | *((unique, 0x23700, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4) | exact |
| 344 | 0x3ef1c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 345 | 0x3ef1c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 346 | 0x3ef1c4 | (unique, 0x72200, 1) = cast((unique, 0x10000261, 1)) | (unique, 0x72200, 1) | (unique, 0x10000261, 1) | inferred |
| 347 | 0x3ef1c8 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 348 | 0x3ef1c8 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef1bc, 1) |  | (ram, 0x3ef1bc, 1), (unique, 0x31300, 1) | inferred |
| 349 | 0x3ef1cc | (register, 0x108, 1) = int_equal((unique, 0x46200, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x46200, 4), (const, 0x1, 4) | inferred |
| 350 | 0x3ef1d0 | if ((register, 0x108, 1)) goto (ram, 0x3ef1ec, 1) |  | (ram, 0x3ef1ec, 1), (register, 0x108, 1) | inferred |
| 351 | 0x3ef1d4 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 352 | 0x3ef1d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 353 | 0x3ef1dc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 354 | 0x3ef1dc | (unique, 0x10000262, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000262, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 355 | 0x3ef1dc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 356 | 0x3ef1dc | *((unique, 0x23700, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4) | exact |
| 357 | 0x3ef1dc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 358 | 0x3ef1dc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 359 | 0x3ef1dc | (unique, 0x72200, 1) = cast((unique, 0x10000262, 1)) | (unique, 0x72200, 1) | (unique, 0x10000262, 1) | inferred |
| 360 | 0x3ef1e4 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 361 | 0x3ef1e4 | if ((unique, 0x31300, 1)) goto (ram, 0x3ef1d8, 1) |  | (ram, 0x3ef1d8, 1), (unique, 0x31300, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 116 | **Edges:** 180

```mermaid
flowchart TD
    BB0["Block 0\n0x3eed78\n0x3eedc4"]
    BB1["Block 1\n0x3eedd0\n0x3eee28"]
    BB2["Block 2\n0x3eede0\n0x3eee08"]
    BB3["Block 3\n0x3eee44\n0x3eee48"]
    BB4["Block 4\n0x3eee3c\n0x3eee40"]
    BB5["Block 5\n0x3eee34\n0x3eee38"]
    BB6["Block 6\n0x3eee0c\n0x3eee10"]
    BB7["Block 7\n0x3eeec4\n0x3eeec4"]
    BB8["Block 8\n0x3eeebc\n0x3eeec0"]
    BB9["Block 9\n0x3eee2c\n0x3eee30"]
    BB10["Block 10\n0x3eeeb4\n0x3eeeb8"]
    BB11["Block 11\n0x3eeeac\n0x3eeeb0"]
    BB12["Block 12\n0x3eeea4\n0x3eeea8"]
    BB13["Block 13\n0x3eee9c\n0x3eeea0"]
    BB14["Block 14\n0x3eee94\n0x3eee98"]
    BB15["Block 15\n0x3eee8c\n0x3eee90"]
    BB16["Block 16\n0x3eee84\n0x3eee88"]
    BB17["Block 17\n0x3eee7c\n0x3eee80"]
    BB18["Block 18\n0x3eee74\n0x3eee78"]
    BB19["Block 19\n0x3eee6c\n0x3eee70"]
    BB20["Block 20\n0x3eee64\n0x3eee68"]
    BB21["Block 21\n0x3eee5c\n0x3eee60"]
    BB22["Block 22\n0x3eee54\n0x3eee58"]
    BB23["Block 23\n0x3eee4c\n0x3eee50"]
    BB24["Block 24\n0x3eedc8\n0x3eedcc"]
    BB25["Block 25\n0x3eeec8\n0x3eeee0"]
    BB26["Block 26\n0x3eef08\n0x3ef050"]
    BB27["Block 27\n0x3eeee4\n0x3eeef4"]
    BB28["Block 28\n0x3eef10\n0x3eef10"]
    BB29["Block 29\n0x3eeef8\n0x3eef04"]
    BB30["Block 30\n0x3eef14\n0x3eef20"]
    BB31["Block 31\n0x3eef34\n0x3eef34"]
    BB32["Block 32\n0x3eef24\n0x3eef30"]
    BB33["Block 33\n0x3eef38\n0x3eef50"]
    BB34["Block 34\n0x3eef5c\n0x3eef6c"]
    BB35["Block 35\n0x3eef70\n0x3eef78"]
    BB36["Block 36\n0x3eef78\n0x3eef78"]
    BB37["Block 37\n0x3eef78\n0x3eef7c"]
    BB38["Block 38\n0x3eef80\n0x3eef80"]
    BB39["Block 39\n0x3eef84\n0x3eef88"]
    BB40["Block 40\n0x3eef8c\n0x3eef90"]
    BB41["Block 41\n0x3eef90\n0x3eef90"]
    BB42["Block 42\n0x3eef90\n0x3eef94"]
    BB43["Block 43\n0x3eef9c\n0x3eef9c"]
    BB44["Block 44\n0x3eefa4\n0x3eefa4"]
    BB45["Block 45\n0x3eefa8\n0x3eefac"]
    BB46["Block 46\n0x3eefac\n0x3eefac"]
    BB47["Block 47\n0x3eefac\n0x3eefb0"]
    BB48["Block 48\n0x3eefbc\n0x3eefc0"]
    BB49["Block 49\n0x3eefc4\n0x3eefc8"]
    BB50["Block 50\n0x3eefc8\n0x3eefc8"]
    BB51["Block 51\n0x3eefc8\n0x3eefcc"]
    BB52["Block 52\n0x3eefd4\n0x3eefd4"]
    BB53["Block 53\n0x3eefdc\n0x3eefdc"]
    BB54["Block 54\n0x3eefe0\n0x3eefe4"]
    BB55["Block 55\n0x3eefe4\n0x3eefe4"]
    BB56["Block 56\n0x3eefe4\n0x3eefe8"]
    BB57["Block 57\n0x3eeff4\n0x3eeff8"]
    BB58["Block 58\n0x3eeffc\n0x3ef000"]
    BB59["Block 59\n0x3ef000\n0x3ef000"]
    BB60["Block 60\n0x3ef000\n0x3ef004"]
    BB61["Block 61\n0x3ef008\n0x3ef010"]
    BB62["Block 62\n0x3ef010\n0x3ef010"]
    BB63["Block 63\n0x3ef010\n0x3ef014"]
    BB64["Block 64\n0x3ef018\n0x3ef01c"]
    BB65["Block 65\n0x3ef020\n0x3ef020"]
    BB66["Block 66\n0x3ef024\n0x3ef028"]
    BB67["Block 67\n0x3ef028\n0x3ef028"]
    BB68["Block 68\n0x3ef028\n0x3ef02c"]
    BB69["Block 69\n0x3ef030\n0x3ef050"]
    BB70["Block 70\n0x3ef054\n0x3ef060"]
    BB71["Block 71\n0x3ef064\n0x3ef064"]
    BB72["Block 72\n0x3ef0a4\n0x3ef0b0"]
    BB73["Block 73\n0x3ef0b4\n0x3ef0c4"]
    BB74["Block 74\n0x3ef0c8\n0x3ef0d8"]
    BB75["Block 75\n0x3ef130\n0x3ef140"]
    BB76["Block 76\n0x3ef0dc\n0x3ef0ec"]
    BB77["Block 77\n0x3ef144\n0x3ef150"]
    BB78["Block 78\n0x3ef16c\n0x3ef16c"]
    BB79["Block 79\n0x3ef154\n0x3ef160"]
    BB80["Block 80\n0x3ef170\n0x3ef17c"]
    BB81["Block 81\n0x3ef190\n0x3ef190"]
    BB82["Block 82\n0x3ef180\n0x3ef18c"]
    BB83["Block 83\n0x3ef194\n0x3ef194"]
    BB84["Block 84\n0x3ef0f0\n0x3ef11c"]
    BB85["Block 85\n0x3ef164\n0x3ef168"]
    BB86["Block 86\n0x3ef120\n0x3ef12c"]
    BB87["Block 87\n0x3ef198\n0x3ef198"]
    BB88["Block 88\n0x3ef19c\n0x3ef1ac"]
    BB89["Block 89\n0x3ef1b0\n0x3ef1b4"]
    BB90["Block 90\n0x3ef1b4\n0x3ef1b4"]
    BB91["Block 91\n0x3ef1b4\n0x3ef1b8"]
    BB92["Block 92\n0x3ef1bc\n0x3ef1c4"]
    BB93["Block 93\n0x3ef1c4\n0x3ef1c4"]
    BB94["Block 94\n0x3ef1c4\n0x3ef1c8"]
    BB95["Block 95\n0x3ef1cc\n0x3ef1d0"]
    BB96["Block 96\n0x3ef034\n0x3ef1f0"]
    BB97["Block 97\n0x3ef1d4\n0x3ef1d4"]
    BB98["Block 98\n0x3ef1d8\n0x3ef1dc"]
    BB99["Block 99\n0x3ef1dc\n0x3ef1dc"]
    BB100["Block 100\n0x3ef1dc\n0x3ef1e4"]
    BB101["Block 101\n0x3ef034\n0x3ef050"]
    BB102["Block 102\n0x3ef068\n0x3ef06c"]
    BB103["Block 103\n0x3ef06c\n0x3ef06c"]
    BB104["Block 104\n0x3ef06c\n0x3ef070"]
    BB105["Block 105\n0x3ef074\n0x3ef07c"]
    BB106["Block 106\n0x3ef07c\n0x3ef07c"]
    BB107["Block 107\n0x3ef07c\n0x3ef080"]
    BB108["Block 108\n0x3ef084\n0x3ef088"]
    BB109["Block 109\n0x3ef08c\n0x3ef090"]
    BB110["Block 110\n0x3ef094\n0x3ef098"]
    BB111["Block 111\n0x3ef098\n0x3ef098"]
    BB112["Block 112\n0x3ef098\n0x3ef09c"]
    BB113["Block 113\n0x3ef034\n0x3ef050"]
    BB114["Block 114\n0x3eef54\n0x3eef58"]
    BB115["Block 115\n0x3ef034\n0x3ef050"]
    BB0 -->|"switch case"| BB24
    BB0 -->|"switch case"| BB23
    BB0 -->|"switch case"| BB22
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB20
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB14
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB12
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB1
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB9
    BB1 -->|"switch case"| BB8
    BB1 -->|"switch case"| BB7
    BB1 -->|"switch case"| BB2
    BB2 -->|"switch case"| BB6
    BB2 -->|"switch case"| BB5
    BB2 -->|"switch case"| BB115
    BB2 -->|"switch case"| BB4
    BB2 -->|"switch case"| BB3
    BB3 -->|"fallthrough"| BB25
    BB4 -->|"fallthrough"| BB25
    BB5 -->|"fallthrough"| BB25
    BB6 -->|"fallthrough"| BB25
    BB7 -->|"fallthrough"| BB25
    BB8 -->|"fallthrough"| BB25
    BB9 -->|"fallthrough"| BB25
    BB10 -->|"fallthrough"| BB25
    BB11 -->|"fallthrough"| BB25
    BB12 -->|"fallthrough"| BB25
    BB13 -->|"fallthrough"| BB25
    BB14 -->|"fallthrough"| BB25
    BB15 -->|"fallthrough"| BB25
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"fallthrough"| BB25
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB25
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"fallthrough"| BB25
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB114
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB35
    BB38 -->|"branch false"| BB48
    BB38 -->|"branch true"| BB39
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
    BB57 -->|"branch false"| BB70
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
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"branch false"| BB102
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB88
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB84
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB81
    BB80 -->|"branch true"| BB82
    BB81 -->|"fallthrough"| BB83
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB87
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB89
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB92
    BB95 -->|"branch false"| BB115
    BB95 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB115
    BB100 -->|"branch true"| BB98
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB104
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB105
    BB104 -->|"branch true"| BB102
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB107
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB105
    BB108 -->|"branch false"| BB114
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB110
    BB114 -->|"fallthrough"| BB115
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eed78 | 0x3eedc4 | 0 | 16 |
| 1 | 0x3eedd0 | 0x3eee28 | 1 | 5 |
| 2 | 0x3eede0 | 0x3eee08 | 1 | 5 |
| 3 | 0x3eee44 | 0x3eee48 | 1 | 1 |
| 4 | 0x3eee3c | 0x3eee40 | 1 | 1 |
| 5 | 0x3eee34 | 0x3eee38 | 1 | 1 |
| 6 | 0x3eee0c | 0x3eee10 | 1 | 1 |
| 7 | 0x3eeec4 | 0x3eeec4 | 1 | 1 |
| 8 | 0x3eeebc | 0x3eeec0 | 1 | 1 |
| 9 | 0x3eee2c | 0x3eee30 | 1 | 1 |
| 10 | 0x3eeeb4 | 0x3eeeb8 | 1 | 1 |
| 11 | 0x3eeeac | 0x3eeeb0 | 1 | 1 |
| 12 | 0x3eeea4 | 0x3eeea8 | 1 | 1 |
| 13 | 0x3eee9c | 0x3eeea0 | 1 | 1 |
| 14 | 0x3eee94 | 0x3eee98 | 1 | 1 |
| 15 | 0x3eee8c | 0x3eee90 | 1 | 1 |
| 16 | 0x3eee84 | 0x3eee88 | 1 | 1 |
| 17 | 0x3eee7c | 0x3eee80 | 1 | 1 |
| 18 | 0x3eee74 | 0x3eee78 | 1 | 1 |
| 19 | 0x3eee6c | 0x3eee70 | 1 | 1 |
| 20 | 0x3eee64 | 0x3eee68 | 1 | 1 |
| 21 | 0x3eee5c | 0x3eee60 | 1 | 1 |
| 22 | 0x3eee54 | 0x3eee58 | 1 | 1 |
| 23 | 0x3eee4c | 0x3eee50 | 1 | 1 |
| 24 | 0x3eedc8 | 0x3eedcc | 1 | 1 |
| 25 | 0x3eeec8 | 0x3eeee0 | 23 | 2 |
| 26 | 0x3eef08 | 0x3ef050 | 1 | 0 |
| 27 | 0x3eeee4 | 0x3eeef4 | 1 | 2 |
| 28 | 0x3eef10 | 0x3eef10 | 1 | 1 |
| 29 | 0x3eeef8 | 0x3eef04 | 1 | 1 |
| 30 | 0x3eef14 | 0x3eef20 | 2 | 2 |
| 31 | 0x3eef34 | 0x3eef34 | 1 | 1 |
| 32 | 0x3eef24 | 0x3eef30 | 1 | 1 |
| 33 | 0x3eef38 | 0x3eef50 | 2 | 2 |
| 34 | 0x3eef5c | 0x3eef6c | 1 | 1 |
| 35 | 0x3eef70 | 0x3eef78 | 2 | 2 |
| 36 | 0x3eef78 | 0x3eef78 | 1 | 1 |
| 37 | 0x3eef78 | 0x3eef7c | 2 | 2 |
| 38 | 0x3eef80 | 0x3eef80 | 1 | 2 |
| 39 | 0x3eef84 | 0x3eef88 | 1 | 1 |
| 40 | 0x3eef8c | 0x3eef90 | 2 | 2 |
| 41 | 0x3eef90 | 0x3eef90 | 1 | 1 |
| 42 | 0x3eef90 | 0x3eef94 | 2 | 2 |
| 43 | 0x3eef9c | 0x3eef9c | 2 | 2 |
| 44 | 0x3eefa4 | 0x3eefa4 | 1 | 1 |
| 45 | 0x3eefa8 | 0x3eefac | 2 | 2 |
| 46 | 0x3eefac | 0x3eefac | 1 | 1 |
| 47 | 0x3eefac | 0x3eefb0 | 2 | 2 |
| 48 | 0x3eefbc | 0x3eefc0 | 2 | 1 |
| 49 | 0x3eefc4 | 0x3eefc8 | 2 | 2 |
| 50 | 0x3eefc8 | 0x3eefc8 | 1 | 1 |
| 51 | 0x3eefc8 | 0x3eefcc | 2 | 2 |
| 52 | 0x3eefd4 | 0x3eefd4 | 2 | 2 |
| 53 | 0x3eefdc | 0x3eefdc | 1 | 1 |
| 54 | 0x3eefe0 | 0x3eefe4 | 2 | 2 |
| 55 | 0x3eefe4 | 0x3eefe4 | 1 | 1 |
| 56 | 0x3eefe4 | 0x3eefe8 | 2 | 2 |
| 57 | 0x3eeff4 | 0x3eeff8 | 1 | 2 |
| 58 | 0x3eeffc | 0x3ef000 | 2 | 2 |
| 59 | 0x3ef000 | 0x3ef000 | 1 | 1 |
| 60 | 0x3ef000 | 0x3ef004 | 2 | 2 |
| 61 | 0x3ef008 | 0x3ef010 | 2 | 2 |
| 62 | 0x3ef010 | 0x3ef010 | 1 | 1 |
| 63 | 0x3ef010 | 0x3ef014 | 2 | 2 |
| 64 | 0x3ef018 | 0x3ef01c | 1 | 2 |
| 65 | 0x3ef020 | 0x3ef020 | 1 | 1 |
| 66 | 0x3ef024 | 0x3ef028 | 2 | 2 |
| 67 | 0x3ef028 | 0x3ef028 | 1 | 1 |
| 68 | 0x3ef028 | 0x3ef02c | 2 | 2 |
| 69 | 0x3ef030 | 0x3ef050 | 2 | 0 |
| 70 | 0x3ef054 | 0x3ef060 | 1 | 2 |
| 71 | 0x3ef064 | 0x3ef064 | 1 | 2 |
| 72 | 0x3ef0a4 | 0x3ef0b0 | 2 | 2 |
| 73 | 0x3ef0b4 | 0x3ef0c4 | 1 | 1 |
| 74 | 0x3ef0c8 | 0x3ef0d8 | 2 | 2 |
| 75 | 0x3ef130 | 0x3ef140 | 1 | 1 |
| 76 | 0x3ef0dc | 0x3ef0ec | 1 | 2 |
| 77 | 0x3ef144 | 0x3ef150 | 1 | 2 |
| 78 | 0x3ef16c | 0x3ef16c | 1 | 1 |
| 79 | 0x3ef154 | 0x3ef160 | 1 | 1 |
| 80 | 0x3ef170 | 0x3ef17c | 2 | 2 |
| 81 | 0x3ef190 | 0x3ef190 | 1 | 1 |
| 82 | 0x3ef180 | 0x3ef18c | 1 | 1 |
| 83 | 0x3ef194 | 0x3ef194 | 2 | 1 |
| 84 | 0x3ef0f0 | 0x3ef11c | 1 | 2 |
| 85 | 0x3ef164 | 0x3ef168 | 1 | 1 |
| 86 | 0x3ef120 | 0x3ef12c | 1 | 1 |
| 87 | 0x3ef198 | 0x3ef198 | 3 | 1 |
| 88 | 0x3ef19c | 0x3ef1ac | 2 | 1 |
| 89 | 0x3ef1b0 | 0x3ef1b4 | 2 | 2 |
| 90 | 0x3ef1b4 | 0x3ef1b4 | 1 | 1 |
| 91 | 0x3ef1b4 | 0x3ef1b8 | 2 | 2 |
| 92 | 0x3ef1bc | 0x3ef1c4 | 2 | 2 |
| 93 | 0x3ef1c4 | 0x3ef1c4 | 1 | 1 |
| 94 | 0x3ef1c4 | 0x3ef1c8 | 2 | 2 |
| 95 | 0x3ef1cc | 0x3ef1d0 | 1 | 2 |
| 96 | 0x3ef034 | 0x3ef1f0 | 1 | 0 |
| 97 | 0x3ef1d4 | 0x3ef1d4 | 1 | 1 |
| 98 | 0x3ef1d8 | 0x3ef1dc | 2 | 2 |
| 99 | 0x3ef1dc | 0x3ef1dc | 1 | 1 |
| 100 | 0x3ef1dc | 0x3ef1e4 | 2 | 2 |
| 101 | 0x3ef034 | 0x3ef050 | 1 | 0 |
| 102 | 0x3ef068 | 0x3ef06c | 2 | 2 |
| 103 | 0x3ef06c | 0x3ef06c | 1 | 1 |
| 104 | 0x3ef06c | 0x3ef070 | 2 | 2 |
| 105 | 0x3ef074 | 0x3ef07c | 2 | 2 |
| 106 | 0x3ef07c | 0x3ef07c | 1 | 1 |
| 107 | 0x3ef07c | 0x3ef080 | 2 | 2 |
| 108 | 0x3ef084 | 0x3ef088 | 1 | 2 |
| 109 | 0x3ef08c | 0x3ef090 | 1 | 1 |
| 110 | 0x3ef094 | 0x3ef098 | 2 | 2 |
| 111 | 0x3ef098 | 0x3ef098 | 1 | 1 |
| 112 | 0x3ef098 | 0x3ef09c | 2 | 2 |
| 113 | 0x3ef034 | 0x3ef050 | 1 | 0 |
| 114 | 0x3eef54 | 0x3eef58 | 2 | 1 |
| 115 | 0x3ef034 | 0x3ef050 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 98 | **Edges:** 156

```mermaid
flowchart TD
    BB0["Block 0\n0x3eed78\n0x3eedb3"]
    BB1["Block 1\n0x3eedb4\n0x3eedc3"]
    BB2["Block 2\n0x3eedc4\n0x3eedc7"]
    BB3["Block 3\n0x3eedc8\n0x3eedcf"]
    BB4["Block 4\n0x3eedd0\n0x3eeddf"]
    BB5["Block 5\n0x3eede0\n0x3eedf7"]
    BB6["Block 6\n0x3eedf8\n0x3eee07"]
    BB7["Block 7\n0x3eee08\n0x3eee0b"]
    BB8["Block 8\n0x3eee0c\n0x3eee13"]
    BB9["Block 9\n0x3eee14\n0x3eee27"]
    BB10["Block 10\n0x3eee28\n0x3eee2b"]
    BB11["Block 11\n0x3eee2c\n0x3eee33"]
    BB12["Block 12\n0x3eee34\n0x3eee3b"]
    BB13["Block 13\n0x3eee3c\n0x3eee43"]
    BB14["Block 14\n0x3eee44\n0x3eee4b"]
    BB15["Block 15\n0x3eee4c\n0x3eee53"]
    BB16["Block 16\n0x3eee54\n0x3eee5b"]
    BB17["Block 17\n0x3eee5c\n0x3eee63"]
    BB18["Block 18\n0x3eee64\n0x3eee6b"]
    BB19["Block 19\n0x3eee6c\n0x3eee73"]
    BB20["Block 20\n0x3eee74\n0x3eee7b"]
    BB21["Block 21\n0x3eee7c\n0x3eee83"]
    BB22["Block 22\n0x3eee84\n0x3eee8b"]
    BB23["Block 23\n0x3eee8c\n0x3eee93"]
    BB24["Block 24\n0x3eee94\n0x3eee9b"]
    BB25["Block 25\n0x3eee9c\n0x3eeea3"]
    BB26["Block 26\n0x3eeea4\n0x3eeeab"]
    BB27["Block 27\n0x3eeeac\n0x3eeeb3"]
    BB28["Block 28\n0x3eeeb4\n0x3eeebb"]
    BB29["Block 29\n0x3eeebc\n0x3eeec3"]
    BB30["Block 30\n0x3eeec4\n0x3eeec7"]
    BB31["Block 31\n0x3eeec8\n0x3eeee3"]
    BB32["Block 32\n0x3eeee4\n0x3eeef7"]
    BB33["Block 33\n0x3eeef8\n0x3eef07"]
    BB34["Block 34\n0x3eef08\n0x3eef0f"]
    BB35["Block 35\n0x3eef10\n0x3eef13"]
    BB36["Block 36\n0x3eef14\n0x3eef23"]
    BB37["Block 37\n0x3eef24\n0x3eef33"]
    BB38["Block 38\n0x3eef34\n0x3eef37"]
    BB39["Block 39\n0x3eef38\n0x3eef53"]
    BB40["Block 40\n0x3eef54\n0x3eef5b"]
    BB41["Block 41\n0x3eef5c\n0x3eef6f"]
    BB42["Block 42\n0x3eef70\n0x3eef7f"]
    BB43["Block 43\n0x3eef80\n0x3eef83"]
    BB44["Block 44\n0x3eef84\n0x3eef8b"]
    BB45["Block 45\n0x3eef8c\n0x3eef97"]
    BB46["Block 46\n0x3eef98\n0x3eef9f"]
    BB47["Block 47\n0x3eefa0\n0x3eefa3"]
    BB48["Block 48\n0x3eefa4\n0x3eefa7"]
    BB49["Block 49\n0x3eefa8\n0x3eefb3"]
    BB50["Block 50\n0x3eefb4\n0x3eefbb"]
    BB51["Block 51\n0x3eefbc\n0x3eefc3"]
    BB52["Block 52\n0x3eefc4\n0x3eefcf"]
    BB53["Block 53\n0x3eefd0\n0x3eefd7"]
    BB54["Block 54\n0x3eefd8\n0x3eefdb"]
    BB55["Block 55\n0x3eefdc\n0x3eefdf"]
    BB56["Block 56\n0x3eefe0\n0x3eefeb"]
    BB57["Block 57\n0x3eefec\n0x3eeff3"]
    BB58["Block 58\n0x3eeff4\n0x3eeffb"]
    BB59["Block 59\n0x3eeffc\n0x3ef007"]
    BB60["Block 60\n0x3ef008\n0x3ef017"]
    BB61["Block 61\n0x3ef018\n0x3ef01f"]
    BB62["Block 62\n0x3ef020\n0x3ef023"]
    BB63["Block 63\n0x3ef024\n0x3ef02f"]
    BB64["Block 64\n0x3ef030\n0x3ef033"]
    BB65["Block 65\n0x3ef034\n0x3ef053"]
    BB66["Block 66\n0x3ef054\n0x3ef063"]
    BB67["Block 67\n0x3ef064\n0x3ef067"]
    BB68["Block 68\n0x3ef068\n0x3ef073"]
    BB69["Block 69\n0x3ef074\n0x3ef083"]
    BB70["Block 70\n0x3ef084\n0x3ef08b"]
    BB71["Block 71\n0x3ef08c\n0x3ef093"]
    BB72["Block 72\n0x3ef094\n0x3ef09f"]
    BB73["Block 73\n0x3ef0a0\n0x3ef0a3"]
    BB74["Block 74\n0x3ef0a4\n0x3ef0b3"]
    BB75["Block 75\n0x3ef0b4\n0x3ef0c7"]
    BB76["Block 76\n0x3ef0c8\n0x3ef0db"]
    BB77["Block 77\n0x3ef0dc\n0x3ef0ef"]
    BB78["Block 78\n0x3ef0f0\n0x3ef11f"]
    BB79["Block 79\n0x3ef120\n0x3ef12f"]
    BB80["Block 80\n0x3ef130\n0x3ef143"]
    BB81["Block 81\n0x3ef144\n0x3ef153"]
    BB82["Block 82\n0x3ef154\n0x3ef163"]
    BB83["Block 83\n0x3ef164\n0x3ef16b"]
    BB84["Block 84\n0x3ef16c\n0x3ef16f"]
    BB85["Block 85\n0x3ef170\n0x3ef17f"]
    BB86["Block 86\n0x3ef180\n0x3ef18f"]
    BB87["Block 87\n0x3ef190\n0x3ef193"]
    BB88["Block 88\n0x3ef194\n0x3ef197"]
    BB89["Block 89\n0x3ef198\n0x3ef19b"]
    BB90["Block 90\n0x3ef19c\n0x3ef1af"]
    BB91["Block 91\n0x3ef1b0\n0x3ef1bb"]
    BB92["Block 92\n0x3ef1bc\n0x3ef1cb"]
    BB93["Block 93\n0x3ef1cc\n0x3ef1d3"]
    BB94["Block 94\n0x3ef1d4\n0x3ef1d7"]
    BB95["Block 95\n0x3ef1d8\n0x3ef1e7"]
    BB96["Block 96\n0x3ef1e8\n0x3ef1eb"]
    BB97["Block 97\n0x3ef1ec\n0x3ef1f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB19
    BB2 -->|"COMPUTED JUMP"| BB20
    BB2 -->|"COMPUTED JUMP"| BB21
    BB2 -->|"COMPUTED JUMP"| BB22
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB24
    BB2 -->|"COMPUTED JUMP"| BB25
    BB2 -->|"COMPUTED JUMP"| BB26
    BB2 -->|"COMPUTED JUMP"| BB27
    BB2 -->|"COMPUTED JUMP"| BB28
    BB3 -->|"UNCONDITIONAL JUMP"| BB31
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB65
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB12
    BB7 -->|"COMPUTED JUMP"| BB65
    BB7 -->|"COMPUTED JUMP"| BB13
    BB7 -->|"COMPUTED JUMP"| BB14
    BB8 -->|"UNCONDITIONAL JUMP"| BB31
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"COMPUTED JUMP"| BB31
    BB10 -->|"COMPUTED JUMP"| BB11
    BB10 -->|"COMPUTED JUMP"| BB29
    BB10 -->|"COMPUTED JUMP"| BB30
    BB11 -->|"UNCONDITIONAL JUMP"| BB31
    BB12 -->|"UNCONDITIONAL JUMP"| BB31
    BB13 -->|"UNCONDITIONAL JUMP"| BB31
    BB14 -->|"UNCONDITIONAL JUMP"| BB31
    BB15 -->|"UNCONDITIONAL JUMP"| BB31
    BB16 -->|"UNCONDITIONAL JUMP"| BB31
    BB17 -->|"UNCONDITIONAL JUMP"| BB31
    BB18 -->|"UNCONDITIONAL JUMP"| BB31
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"UNCONDITIONAL JUMP"| BB31
    BB21 -->|"UNCONDITIONAL JUMP"| BB31
    BB22 -->|"UNCONDITIONAL JUMP"| BB31
    BB23 -->|"UNCONDITIONAL JUMP"| BB31
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"UNCONDITIONAL JUMP"| BB31
    BB26 -->|"UNCONDITIONAL JUMP"| BB31
    BB27 -->|"UNCONDITIONAL JUMP"| BB31
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB36
    BB34 -->|"UNCONDITIONAL JUMP"| BB65
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB39
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB65
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB51
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB48
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB55
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB66
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB66 -->|"CONDITIONAL JUMP"| BB74
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB74
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB40
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB65
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB80
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB81
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB83
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB89
    BB80 -->|"UNCONDITIONAL JUMP"| BB90
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB85
    BB83 -->|"UNCONDITIONAL JUMP"| BB89
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB88
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB65
    BB97 -->|"UNCONDITIONAL JUMP"| BB65
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eed78 | 0x3eedb3 | 15 |
| 1 | 0x3eedb4 | 0x3eedc3 | 4 |
| 2 | 0x3eedc4 | 0x3eedc7 | 1 |
| 3 | 0x3eedc8 | 0x3eedcf | 2 |
| 4 | 0x3eedd0 | 0x3eeddf | 4 |
| 5 | 0x3eede0 | 0x3eedf7 | 6 |
| 6 | 0x3eedf8 | 0x3eee07 | 4 |
| 7 | 0x3eee08 | 0x3eee0b | 1 |
| 8 | 0x3eee0c | 0x3eee13 | 2 |
| 9 | 0x3eee14 | 0x3eee27 | 5 |
| 10 | 0x3eee28 | 0x3eee2b | 1 |
| 11 | 0x3eee2c | 0x3eee33 | 2 |
| 12 | 0x3eee34 | 0x3eee3b | 2 |
| 13 | 0x3eee3c | 0x3eee43 | 2 |
| 14 | 0x3eee44 | 0x3eee4b | 2 |
| 15 | 0x3eee4c | 0x3eee53 | 2 |
| 16 | 0x3eee54 | 0x3eee5b | 2 |
| 17 | 0x3eee5c | 0x3eee63 | 2 |
| 18 | 0x3eee64 | 0x3eee6b | 2 |
| 19 | 0x3eee6c | 0x3eee73 | 2 |
| 20 | 0x3eee74 | 0x3eee7b | 2 |
| 21 | 0x3eee7c | 0x3eee83 | 2 |
| 22 | 0x3eee84 | 0x3eee8b | 2 |
| 23 | 0x3eee8c | 0x3eee93 | 2 |
| 24 | 0x3eee94 | 0x3eee9b | 2 |
| 25 | 0x3eee9c | 0x3eeea3 | 2 |
| 26 | 0x3eeea4 | 0x3eeeab | 2 |
| 27 | 0x3eeeac | 0x3eeeb3 | 2 |
| 28 | 0x3eeeb4 | 0x3eeebb | 2 |
| 29 | 0x3eeebc | 0x3eeec3 | 2 |
| 30 | 0x3eeec4 | 0x3eeec7 | 1 |
| 31 | 0x3eeec8 | 0x3eeee3 | 7 |
| 32 | 0x3eeee4 | 0x3eeef7 | 5 |
| 33 | 0x3eeef8 | 0x3eef07 | 4 |
| 34 | 0x3eef08 | 0x3eef0f | 2 |
| 35 | 0x3eef10 | 0x3eef13 | 1 |
| 36 | 0x3eef14 | 0x3eef23 | 4 |
| 37 | 0x3eef24 | 0x3eef33 | 4 |
| 38 | 0x3eef34 | 0x3eef37 | 1 |
| 39 | 0x3eef38 | 0x3eef53 | 7 |
| 40 | 0x3eef54 | 0x3eef5b | 2 |
| 41 | 0x3eef5c | 0x3eef6f | 5 |
| 42 | 0x3eef70 | 0x3eef7f | 4 |
| 43 | 0x3eef80 | 0x3eef83 | 1 |
| 44 | 0x3eef84 | 0x3eef8b | 2 |
| 45 | 0x3eef8c | 0x3eef97 | 3 |
| 46 | 0x3eef98 | 0x3eef9f | 2 |
| 47 | 0x3eefa0 | 0x3eefa3 | 1 |
| 48 | 0x3eefa4 | 0x3eefa7 | 1 |
| 49 | 0x3eefa8 | 0x3eefb3 | 3 |
| 50 | 0x3eefb4 | 0x3eefbb | 2 |
| 51 | 0x3eefbc | 0x3eefc3 | 2 |
| 52 | 0x3eefc4 | 0x3eefcf | 3 |
| 53 | 0x3eefd0 | 0x3eefd7 | 2 |
| 54 | 0x3eefd8 | 0x3eefdb | 1 |
| 55 | 0x3eefdc | 0x3eefdf | 1 |
| 56 | 0x3eefe0 | 0x3eefeb | 3 |
| 57 | 0x3eefec | 0x3eeff3 | 2 |
| 58 | 0x3eeff4 | 0x3eeffb | 2 |
| 59 | 0x3eeffc | 0x3ef007 | 3 |
| 60 | 0x3ef008 | 0x3ef017 | 4 |
| 61 | 0x3ef018 | 0x3ef01f | 2 |
| 62 | 0x3ef020 | 0x3ef023 | 1 |
| 63 | 0x3ef024 | 0x3ef02f | 3 |
| 64 | 0x3ef030 | 0x3ef033 | 1 |
| 65 | 0x3ef034 | 0x3ef053 | 8 |
| 66 | 0x3ef054 | 0x3ef063 | 4 |
| 67 | 0x3ef064 | 0x3ef067 | 1 |
| 68 | 0x3ef068 | 0x3ef073 | 3 |
| 69 | 0x3ef074 | 0x3ef083 | 4 |
| 70 | 0x3ef084 | 0x3ef08b | 2 |
| 71 | 0x3ef08c | 0x3ef093 | 2 |
| 72 | 0x3ef094 | 0x3ef09f | 3 |
| 73 | 0x3ef0a0 | 0x3ef0a3 | 1 |
| 74 | 0x3ef0a4 | 0x3ef0b3 | 4 |
| 75 | 0x3ef0b4 | 0x3ef0c7 | 5 |
| 76 | 0x3ef0c8 | 0x3ef0db | 5 |
| 77 | 0x3ef0dc | 0x3ef0ef | 5 |
| 78 | 0x3ef0f0 | 0x3ef11f | 12 |
| 79 | 0x3ef120 | 0x3ef12f | 4 |
| 80 | 0x3ef130 | 0x3ef143 | 5 |
| 81 | 0x3ef144 | 0x3ef153 | 4 |
| 82 | 0x3ef154 | 0x3ef163 | 4 |
| 83 | 0x3ef164 | 0x3ef16b | 2 |
| 84 | 0x3ef16c | 0x3ef16f | 1 |
| 85 | 0x3ef170 | 0x3ef17f | 4 |
| 86 | 0x3ef180 | 0x3ef18f | 4 |
| 87 | 0x3ef190 | 0x3ef193 | 1 |
| 88 | 0x3ef194 | 0x3ef197 | 1 |
| 89 | 0x3ef198 | 0x3ef19b | 1 |
| 90 | 0x3ef19c | 0x3ef1af | 5 |
| 91 | 0x3ef1b0 | 0x3ef1bb | 3 |
| 92 | 0x3ef1bc | 0x3ef1cb | 4 |
| 93 | 0x3ef1cc | 0x3ef1d3 | 2 |
| 94 | 0x3ef1d4 | 0x3ef1d7 | 1 |
| 95 | 0x3ef1d8 | 0x3ef1e7 | 4 |
| 96 | 0x3ef1e8 | 0x3ef1eb | 1 |
| 97 | 0x3ef1ec | 0x3ef1f3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 2 | 6 |
| 1 | 7 |
| 1 | 8 |
| 1 | 9 |
| 0 | 10 |
| 0 | 11 |
| 0 | 12 |
| 0 | 13 |
| 0 | 14 |
| 0 | 15 |
| 0 | 16 |
| 0 | 17 |
| 0 | 18 |
| 0 | 19 |
| 0 | 20 |
| 0 | 21 |
| 0 | 22 |
| 0 | 23 |
| 0 | 24 |
| 0 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 33 | 34 |
| 37 | 38 |
| 38 | 39 |
| 43 | 44 |
| 52 | 53 |
| 52 | 57 |
| 63 | 64 |
| 64 | 65 |
| 57 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 72 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 77 | 80 |
| 80 | 81 |
| 80 | 82 |
| 80 | 83 |
| 76 | 84 |
| 84 | 85 |
| 84 | 86 |
| 76 | 87 |
| 74 | 88 |
| 94 | 95 |
| 95 | 97 |
| 107 | 108 |
| 108 | 109 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 16 | 0..15 | 24, 23, 22, 21, 20, 19, 18, 17, 16, 15, 14, 13, 12, 11, 10, 1 | out_edges=16 |
| cfg_multiway | 1 | — | 5 | 0..4 | 25, 9, 8, 7, 2 | out_edges=5 |
| cfg_multiway | 2 | — | 5 | 0..4 | 6, 5, 115, 4, 3 | out_edges=5 |
| indirect_branch | 0 | 0x3eedc4 | None | unknown |  | branchind_only |
| indirect_branch | 1 | 0x3eee08 | None | unknown |  | branchind_only |
| indirect_branch | 1 | 0x3eee28 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ALBuf | ALbuffer * |
| parameter | freq | typedef ALuint uint |
| parameter | NewFormat | typedef ALenum int |
| parameter | frames | typedef ALsizei int |
| parameter | SrcChannels | UserFmtChannels |
| parameter | SrcType | UserFmtType |
| parameter | data | ALvoid * |
| parameter | storesrc | typedef ALboolean uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LoadData["LoadData"]
    alBufferSamplesSOFT_caller["alBufferSamplesSOFT"]
    alBufferSamplesSOFT_caller --> LoadData
    alBufferData_caller["alBufferData"]
    alBufferData_caller --> LoadData
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    LoadData -->|"call"| sched_yield_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    LoadData -->|"call"| sched_yield_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    realloc_callee["realloc"]
    LoadData -->|"call"| realloc_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    ConvertData_callee["ConvertData"]
    LoadData -->|"call"| ConvertData_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
    None_callee[""]
    LoadData -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alBufferSamplesSOFT` | `—` | `0x3f7194` |
| `alBufferData` | `—` | `0x3ee86c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eef78` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eef78` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eef90` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eef90` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3eefa4` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eefac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eefac` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eefc8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eefc8` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x3eefdc` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eefe4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eefe4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef000` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef000` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef010` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef010` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef028` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef028` | No | No |  |
| `realloc` | `<EXTERNAL>` | `0x31ef20` | `0x3ef05c` | No | Yes | realloc |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef06c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef06c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef07c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef07c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef098` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef098` | No | No |  |
| `ConvertData` | `—` | `0x3ef810` | `0x3ef0c4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef1b4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef1b4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef1c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef1c4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ef1dc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ef1dc` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c228` | — | — | INDIRECTION | No | Yes |
| `0x89d480` | — | — | DATA | No | Yes |
| `0x3f722c` | alBufferSamplesSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eeb0c` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eebfc` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eecac` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3eed20` | alBufferData | — | UNCONDITIONAL_CALL | Yes | Yes |
