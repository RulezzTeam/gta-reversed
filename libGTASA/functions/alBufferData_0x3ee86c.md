# Function: `alBufferData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ee86c` |
| **Signature** | `void alBufferData(ALuint buffer, ALenum format, ALvoid * data, ALsizei size, ALsizei freq)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 323 |
| **Body Range** | `0x3ee86c` .. `0x3eed77` |

## Function Metadata

**Comment:**

alBuffer.c:291
DWARF DIE: 203b83
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ee86c
 * Signature: void alBufferData(ALuint buffer, ALenum format, ALvoid * data, ALsizei size, ALsizei freq)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: LoadData @ 0x3eed78 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: uint | uint
 * TYPE: ALvoid * | ALvoid
 * TYPE: UserFmtType * | UserFmtType
 * TYPE: typedef ALsizei int | typedef ALsizei int
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: ALbuffer * | ALbuffer
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: UserFmtChannels | UserFmtChannels
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:291
   DWARF DIE: 203b83
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alBufferData(ALuint buffer,ALenum format,ALvoid *data,ALsizei size,ALsizei freq)

{
  ALenum *pAVar1;
  UserFmtType SrcType;
  UserFmtChannels SrcChannels;
  char cVar2;
  bool bVar3;
  uint uVar4;
  ALenum AVar5;
  ALCcontext *context;
  ALbuffer *ALBuf;
  int iVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  UserFmtType *pUVar10;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: UserFmtType SrcType@[???]
                       Unresolved local var: UserFmtChannels SrcChannels@[???]
                       Unresolved local var: ALuint FrameSize@[???]
                       Unresolved local var: ALenum err@[???]
                       Unresolved local var: ALenum NewFormat@[???]
                       Unresolved local var: ALbuffer * ALBuf@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    return;
  }
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int _al_err@[???]
                       Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: ALCdevice * device@[???] */
  ALBuf = LookupUIntMapKey(&context->Device->BufferMap,buffer);
  if (ALBuf == (ALbuffer *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003eed5c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa001;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else if ((freq | size) < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003eed5c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  else {
    uVar7 = 0;
    pUVar10 = (UserFmtType *)&UNK_00825e10;
    do {
                    /* Begin: inline ALboolean DecomposeUserFormat(ALenum format, UserFmtChannels *
                       chans, UserFmtType * type) */
      if (pUVar10[-2] == format) {
        SrcType = *pUVar10;
        if (0xc < SrcType - UserFmtByte) goto LAB_003eed60;
        SrcChannels = pUVar10[-1];
        switch(SrcType) {
        default:
                    /* Begin: inline ALuint FrameSizeFromUserFmt(UserFmtChannels chans, UserFmtType
                       type)
                       Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
          if (SrcChannels - UserFmtMono < 7) {
            iVar6 = (&DAT_00833730)[(int)(SrcChannels - UserFmtMono)];
          }
          else {
            iVar6 = 0;
          }
                    /* Begin: inline ALuint BytesFromUserFmt(UserFmtType type) */
          if (SrcType - UserFmtByte < 7) {
            iVar8 = *(int *)(&DAT_008337a0 + (long)(int)(SrcType - UserFmtByte) * 4);
          }
          else {
            iVar8 = 0;
          }
          uVar9 = iVar8 * iVar6;
          uVar4 = 0;
          if (uVar9 != 0) {
            uVar4 = (uint)size / uVar9;
          }
          if (size != uVar4 * uVar9) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
            if (TrapALError != '\0') {
              raise(5);
            }
            pAVar1 = &context->LastError;
            goto LAB_003eea80;
          }
          AVar5 = LoadData(ALBuf,freq,format,uVar4,SrcChannels,SrcType,data,'\x01');
          if (AVar5 == 0) goto LAB_003eed60;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          goto LAB_003eeb34;
        case UserFmtInt:
        case UserFmtUInt:
        case UserFmtDouble:
        case UserFmtByte3:
        case UserFmtUByte3:
                    /* Begin: inline ALuint FrameSizeFromUserFmt(UserFmtChannels chans, UserFmtType
                       type)
                       Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
          if (SrcChannels - UserFmtMono < 7) {
            iVar6 = (&DAT_00833730)[(int)(SrcChannels - UserFmtMono)];
          }
          else {
            iVar6 = 0;
          }
                    /* Begin: inline ALuint BytesFromUserFmt(UserFmtType type) */
          if (SrcType - UserFmtInt < 6) {
            iVar8 = *(int *)(&UNK_008335b0 + (long)(int)(SrcType - UserFmtInt) * 4);
          }
          else {
            iVar8 = 0;
          }
          uVar9 = iVar8 * iVar6;
          uVar4 = 0;
          if (uVar9 != 0) {
            uVar4 = (uint)size / uVar9;
          }
          if (size != uVar4 * uVar9) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
            if (TrapALError != '\0') {
              raise(5);
            }
            pAVar1 = &context->LastError;
            goto LAB_003eeac8;
          }
          if (SrcChannels - UserFmtStereo < 6) {
            AVar5 = *(ALenum *)(&UNK_008335d0 + (long)(int)(SrcChannels - UserFmtStereo) * 4);
          }
          else {
            AVar5 = 0x10010;
          }
          AVar5 = LoadData(ALBuf,freq,AVar5,uVar4,SrcChannels,SrcType,data,'\x01');
          if (AVar5 == 0) goto LAB_003eed60;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          break;
        case UserFmtMulaw:
        case UserFmtAlaw:
                    /* Begin: inline ALuint FrameSizeFromUserFmt(UserFmtChannels chans, UserFmtType
                       type)
                       Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
          if (SrcChannels - UserFmtMono < 7) {
            uVar9 = (&DAT_00833730)[(int)(SrcChannels - UserFmtMono)];
          }
          else {
            uVar9 = 0;
          }
                    /* Begin: inline ALuint BytesFromUserFmt(UserFmtType type) */
          uVar9 = uVar9 & -((uint)(0x888823060 >> (uVar7 & 0x3f)) & 1);
          uVar4 = 0;
          if (uVar9 != 0) {
            uVar4 = (uint)size / uVar9;
          }
          if (size != uVar4 * uVar9) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
            if (TrapALError != '\0') {
              raise(5);
            }
            pAVar1 = &context->LastError;
            goto LAB_003eebd4;
          }
          if (SrcChannels - UserFmtStereo < 6) {
            AVar5 = *(ALenum *)(&UNK_008335f0 + (long)(int)(SrcChannels - UserFmtStereo) * 4);
          }
          else {
            AVar5 = 0x1101;
          }
          AVar5 = LoadData(ALBuf,freq,AVar5,uVar4,SrcChannels,SrcType,data,'\x01');
          if (AVar5 == 0) goto LAB_003eed60;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          goto LAB_003eecd4;
        case UserFmtIMA4:
                    /* Begin: inline ALuint ChannelsFromUserFmt(UserFmtChannels chans) */
          if (SrcChannels - UserFmtMono < 7) {
            uVar9 = (&DAT_00833710)[(int)(SrcChannels - UserFmtMono)];
          }
          else {
            uVar9 = 0;
          }
          uVar4 = 0;
          if (uVar9 != 0) {
            uVar4 = (uint)size / uVar9;
          }
          if (size != uVar4 * uVar9) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
            if (TrapALError != '\0') {
              raise(5);
            }
            pAVar1 = &context->LastError;
            goto LAB_003eec88;
          }
          if (SrcChannels - UserFmtStereo < 6) {
            AVar5 = *(ALenum *)(&UNK_008335f0 + (long)(int)(SrcChannels - UserFmtStereo) * 4);
          }
          else {
            AVar5 = 0x1101;
          }
          AVar5 = LoadData(ALBuf,freq,AVar5,uVar4 * 0x41,SrcChannels,UserFmtIMA4,data,'\x01');
          if (AVar5 == 0) goto LAB_003eed60;
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &context->LastError;
          goto LAB_003eed48;
        }
        goto LAB_003eec24;
      }
      uVar7 = uVar7 + 1;
      pUVar10 = pUVar10 + 3;
    } while (uVar7 < 0x24);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_003eed5c;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
LAB_003eed60:
  ALCcontext_DecRef(context);
  return;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa003;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_003eec88:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003eed5c;
  }
  goto LAB_003eed60;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = AVar5;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_003eed48:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003eed5c;
  }
  goto LAB_003eed60;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa003;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_003eebd4:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003eed5c;
  }
  goto LAB_003eed60;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = AVar5;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_003eecd4:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003eed5c;
  }
  goto LAB_003eed60;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa003;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_003eeac8:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003eed5c;
  }
  goto LAB_003eed60;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = AVar5;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_003eec24:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003eed5c;
  }
  goto LAB_003eed60;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = 0xa003;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_003eea80:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003eed5c;
  }
  goto LAB_003eed60;
  while( true ) {
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar3) {
      *pAVar1 = AVar5;
      cVar2 = ExclusiveMonitorsStatus();
    }
    if (cVar2 == '\0') break;
LAB_003eeb34:
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    if (*pAVar1 != 0) goto LAB_003eed5c;
  }
  goto LAB_003eed60;
LAB_003eed5c:
  ClearExclusiveLocal();
  goto LAB_003eed60;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ee894` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ee894` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ee89c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3ee89c` | **CBRANCH** | `` | `(ram, 0x3ee91c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3ee8a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x3ee8a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3ee8a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ee8ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 8 | `0x3ee8ac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3ee8b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x3ee8b0` | **CBRANCH** | `` | `(ram, 0x3ee930, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ee8b4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4020, 4), (register, 0x4018, 4)` | Bitwise OR |
| 12 | `0x3ee8b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x3ee8b8` | **CBRANCH** | `` | `(ram, 0x3ee964, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3ee8c4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3ee8c8` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(const, 0x0, 8), (const, 0x825e10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x3ee8c8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 17 | `0x3ee8cc` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 18 | `0x3ee8cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x3ee8cc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x3ee8cc` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x3ee8d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 22 | `0x3ee8d4` | **CBRANCH** | `` | `(ram, 0x3ee998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3ee8d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x3ee8e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x3ee8e4` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x23700, 8), (const, 0x24, 8)` | Unsigned integer less-than (<) |
| 26 | `0x3ee8e4` | **CBRANCH** | `` | `(ram, 0x3ee8cc, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3ee8f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 28 | `0x3ee8f4` | **CBRANCH** | `` | `(ram, 0x3ee900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x3ee8fc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 30 | `0x3ee8fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3ee900` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x3ee900` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ee908` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 34 | `0x3ee908` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3ee90c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x3ee90c` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x3ee910` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 38 | `0x3ee910` | **CALLOTHER** | `(unique, 0x1000026a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 39 | `0x3ee910` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3ee910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 41 | `0x3ee910` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x3ee910` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x3ee910` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3ee910` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x3ee910` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000026a, 1)` | Type cast without changing bit representation |
| 46 | `0x3ee914` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x3ee914` | **CBRANCH** | `` | `(ram, 0x3ee908, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3ee92c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x3ee92c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 50 | `0x3ee93c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 51 | `0x3ee93c` | **CBRANCH** | `` | `(ram, 0x3ee948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3ee944` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 53 | `0x3ee944` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3ee948` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3ee948` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x3ee950` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 57 | `0x3ee950` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3ee954` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 59 | `0x3ee954` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3ee958` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 61 | `0x3ee958` | **CALLOTHER** | `(unique, 0x100001fc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 62 | `0x3ee958` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 63 | `0x3ee958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4)` | Store value to memory address |
| 64 | `0x3ee958` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x3ee958` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x3ee958` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3ee958` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x3ee958` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001fc, 1)` | Type cast without changing bit representation |
| 69 | `0x3ee95c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 70 | `0x3ee95c` | **CBRANCH** | `` | `(ram, 0x3ee950, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3ee970` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 72 | `0x3ee970` | **CBRANCH** | `` | `(ram, 0x3ee97c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 73 | `0x3ee978` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 74 | `0x3ee978` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ee97c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3ee97c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x3ee984` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 78 | `0x3ee984` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ee988` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x3ee988` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x3ee98c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 82 | `0x3ee98c` | **CALLOTHER** | `(unique, 0x100001fd, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 83 | `0x3ee98c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3ee98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 85 | `0x3ee98c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 86 | `0x3ee98c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3ee98c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x3ee98c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3ee98c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001fd, 1)` | Type cast without changing bit representation |
| 90 | `0x3ee990` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 91 | `0x3ee990` | **CBRANCH** | `` | `(ram, 0x3ee984, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 92 | `0x3ee998` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 93 | `0x3ee9a0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 94 | `0x3ee9a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xc, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 95 | `0x3ee9a8` | **CBRANCH** | `` | `(ram, 0x3eed60, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 96 | `0x3ee9b8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 97 | `0x3ee9b8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x3ee9c0` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 99 | `0x3ee9c8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (const, 0x1500, 4)` | Integer subtraction |
| 100 | `0x3ee9d0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 101 | `0x3ee9d0` | **CBRANCH** | `` | `(ram, 0x3eea04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3ee9dc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000254, 4)` | Sign-extend integer to a larger bit-width |
| 103 | `0x3ee9dc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x3ee9dc` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x3ee9dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000013c, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x3ee9dc` | **CAST** | `(unique, 0x10000254, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 107 | `0x3ee9e0` | **BRANCH** | `` | `(ram, 0x3eea08, 1)` | Unconditional jump to target address |
| 108 | `0x3ee9e8` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (const, 0x1500, 4)` | Integer subtraction |
| 109 | `0x3ee9f0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 110 | `0x3ee9f0` | **CBRANCH** | `` | `(ram, 0x3eea28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3ee9fc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000232, 4)` | Sign-extend integer to a larger bit-width |
| 112 | `0x3ee9fc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 113 | `0x3ee9fc` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x3ee9fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000144, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x3ee9fc` | **CAST** | `(unique, 0x10000232, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 116 | `0x3eea00` | **BRANCH** | `` | `(ram, 0x3eea2c, 1)` | Unconditional jump to target address |
| 117 | `0x3eea04` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 118 | `0x3eea08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3eea0c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 120 | `0x3eea14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 121 | `0x3eea14` | **CBRANCH** | `` | `(ram, 0x3eea4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3eea20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000258, 4)` | Sign-extend integer to a larger bit-width |
| 123 | `0x3eea20` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 124 | `0x3eea20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000154, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x3eea20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000025c, 8)` | Load value from memory address |
| 126 | `0x3eea20` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0x8337a0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x3eea20` | **CAST** | `(unique, 0x10000258, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 128 | `0x3eea20` | **CAST** | `(unique, 0x1000025c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 129 | `0x3eea24` | **BRANCH** | `` | `(ram, 0x3eea50, 1)` | Unconditional jump to target address |
| 130 | `0x3eea28` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 131 | `0x3eea2c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3eea30` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1404, 4)` | Integer subtraction |
| 133 | `0x3eea38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 134 | `0x3eea38` | **CBRANCH** | `` | `(ram, 0x3eea94, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x3eea44` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000236, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x3eea44` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 137 | `0x3eea44` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x3eea44` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 139 | `0x3eea44` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0x8335b0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x3eea44` | **CAST** | `(unique, 0x10000236, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 141 | `0x3eea44` | **CAST** | `(unique, 0x1000023a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 142 | `0x3eea48` | **BRANCH** | `` | `(ram, 0x3eea98, 1)` | Unconditional jump to target address |
| 143 | `0x3eea4c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 144 | `0x3eea50` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 145 | `0x3eea50` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3eea54` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 147 | `0x3eea54` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 148 | `0x3eea54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3eea54` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x10000264, 4), (unique, 0x55e00, 4)` | Unsigned integer division |
| 150 | `0x3eea54` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3eea54` | **CAST** | `(unique, 0x10000264, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 152 | `0x3eea58` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x55e00, 4)` | Integer multiplication |
| 153 | `0x3eea5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 154 | `0x3eea5c` | **CBRANCH** | `` | `(ram, 0x3eeafc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 155 | `0x3eea6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x3eea6c` | **CBRANCH** | `` | `(ram, 0x3eea78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x3eea74` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 158 | `0x3eea74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3eea78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x3eea78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3eea80` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 162 | `0x3eea80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x3eea84` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 164 | `0x3eea84` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3eea88` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 166 | `0x3eea88` | **CALLOTHER** | `(unique, 0x10000268, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x3eea88` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 168 | `0x3eea88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 169 | `0x3eea88` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 170 | `0x3eea88` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x3eea88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3eea88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3eea88` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000268, 1)` | Type cast without changing bit representation |
| 174 | `0x3eea8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 175 | `0x3eea8c` | **CBRANCH** | `` | `(ram, 0x3eea80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3eea94` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 177 | `0x3eea98` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer multiplication |
| 178 | `0x3eea98` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x3eea9c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 180 | `0x3eea9c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 181 | `0x3eea9c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x3eea9c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x10000242, 4), (unique, 0x55e00, 4)` | Unsigned integer division |
| 183 | `0x3eea9c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3eea9c` | **CAST** | `(unique, 0x10000242, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 185 | `0x3eeaa0` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x55e00, 4)` | Integer multiplication |
| 186 | `0x3eeaa4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 187 | `0x3eeaa4` | **CBRANCH** | `` | `(ram, 0x3eeb48, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3eeab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 189 | `0x3eeab4` | **CBRANCH** | `` | `(ram, 0x3eeac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 190 | `0x3eeabc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 191 | `0x3eeabc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3eeac0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3eeac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3eeac8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 195 | `0x3eeac8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x3eeacc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x3eeacc` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x3eead0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 199 | `0x3eead0` | **CALLOTHER** | `(unique, 0x10000246, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 200 | `0x3eead0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3eead0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 202 | `0x3eead0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 203 | `0x3eead0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x3eead0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3eead0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3eead0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000246, 1)` | Type cast without changing bit representation |
| 207 | `0x3eead4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 208 | `0x3eead4` | **CBRANCH** | `` | `(ram, 0x3eeac8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 209 | `0x3eeae0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (const, 0x1500, 4)` | Integer subtraction |
| 210 | `0x3eeae8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 211 | `0x3eeae8` | **CBRANCH** | `` | `(ram, 0x3eeb88, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x3eeaf4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000021c, 4)` | Sign-extend integer to a larger bit-width |
| 213 | `0x3eeaf4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 214 | `0x3eeaf4` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3eeaf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014c, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x3eeaf4` | **CAST** | `(unique, 0x1000021c, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 217 | `0x3eeaf8` | **BRANCH** | `` | `(ram, 0x3eeb8c, 1)` | Unconditional jump to target address |
| 218 | `0x3eeb0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4020, 4), (re...` | Direct function call |
| 219 | `0x3eeb0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3eeb14` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 221 | `0x3eeb14` | **CBRANCH** | `` | `(ram, 0x3eed60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x3eeb24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 223 | `0x3eeb24` | **CBRANCH** | `` | `(ram, 0x3eeb30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 224 | `0x3eeb2c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 225 | `0x3eeb2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x3eeb30` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x3eeb30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x3eeb34` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 229 | `0x3eeb34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3eeb38` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 231 | `0x3eeb38` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x3eeb3c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 233 | `0x3eeb3c` | **CALLOTHER** | `(unique, 0x10000269, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 234 | `0x3eeb3c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 235 | `0x3eeb3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4)` | Store value to memory address |
| 236 | `0x3eeb3c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 237 | `0x3eeb3c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3eeb3c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x3eeb3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3eeb3c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000269, 1)` | Type cast without changing bit representation |
| 241 | `0x3eeb40` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 242 | `0x3eeb40` | **CBRANCH** | `` | `(ram, 0x3eeb34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 243 | `0x3eeb4c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (const, 0x1501, 4)` | Integer subtraction |
| 244 | `0x3eeb54` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 245 | `0x3eeb54` | **CBRANCH** | `` | `(ram, 0x3eebe8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x3eeb60` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000247, 4)` | Sign-extend integer to a larger bit-width |
| 247 | `0x3eeb60` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 248 | `0x3eeb60` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000011c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x3eeb60` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 250 | `0x3eeb60` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0x8335d0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x3eeb60` | **CAST** | `(unique, 0x10000247, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 252 | `0x3eeb60` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 253 | `0x3eeb64` | **BRANCH** | `` | `(ram, 0x3eebf0, 1)` | Unconditional jump to target address |
| 254 | `0x3eeb6c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (const, 0x1500, 4)` | Integer subtraction |
| 255 | `0x3eeb74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 256 | `0x3eeb74` | **CBRANCH** | `` | `(ram, 0x3eec58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 257 | `0x3eeb80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000206, 4)` | Sign-extend integer to a larger bit-width |
| 258 | `0x3eeb80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 259 | `0x3eeb80` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0x833710, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3eeb80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000134, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x3eeb80` | **CAST** | `(unique, 0x10000206, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 262 | `0x3eeb84` | **BRANCH** | `` | `(ram, 0x3eec5c, 1)` | Unconditional jump to target address |
| 263 | `0x3eeb88` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 264 | `0x3eeb8c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x3eeb98` | **INT_AND** | `(unique, 0x50700, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 266 | `0x3eeb98` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(const, 0x888823060, 8), (unique, 0x50700, 8)` | Unsigned (logical) right bit shift |
| 267 | `0x3eeb9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 268 | `0x3eeb9c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x3eeba0` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(unique, 0x24300, 4)` | Two's complement negation (unary minus) |
| 270 | `0x3eeba4` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4048, 4), (unique, 0x56900, 4)` | Bitwise AND |
| 271 | `0x3eeba8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 272 | `0x3eeba8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 273 | `0x3eeba8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3eeba8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x10000220, 4), (unique, 0x24900, 4)` | Unsigned integer division |
| 275 | `0x3eeba8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3eeba8` | **CAST** | `(unique, 0x10000220, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 277 | `0x3eebac` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (unique, 0x24900, 4)` | Integer multiplication |
| 278 | `0x3eebb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 279 | `0x3eebb0` | **CBRANCH** | `` | `(ram, 0x3eec38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3eebc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 281 | `0x3eebc0` | **CBRANCH** | `` | `(ram, 0x3eebcc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 282 | `0x3eebc8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 283 | `0x3eebc8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3eebcc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3eebcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x3eebd4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 287 | `0x3eebd4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x3eebd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 289 | `0x3eebd8` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 290 | `0x3eebdc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 291 | `0x3eebdc` | **CALLOTHER** | `(unique, 0x10000224, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 292 | `0x3eebdc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 293 | `0x3eebdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 294 | `0x3eebdc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 295 | `0x3eebdc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x3eebdc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x3eebdc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x3eebdc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000224, 1)` | Type cast without changing bit representation |
| 299 | `0x3eebe0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 300 | `0x3eebe0` | **CBRANCH** | `` | `(ram, 0x3eebd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 301 | `0x3eebec` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0x10010, 4)` | Direct copy/assignment of a value |
| 302 | `0x3eebf0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x49a00, 4), (unique, 0x53700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x3eebfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4020, 4), (re...` | Direct function call |
| 304 | `0x3eebfc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3eec04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 306 | `0x3eec04` | **CBRANCH** | `` | `(ram, 0x3eed60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 307 | `0x3eec14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 308 | `0x3eec14` | **CBRANCH** | `` | `(ram, 0x3eec20, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 309 | `0x3eec1c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 310 | `0x3eec1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3eec20` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x3eec20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x3eec24` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 314 | `0x3eec24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x3eec28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 316 | `0x3eec28` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 317 | `0x3eec2c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 318 | `0x3eec2c` | **CALLOTHER** | `(unique, 0x10000253, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 319 | `0x3eec2c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 320 | `0x3eec2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4)` | Store value to memory address |
| 321 | `0x3eec2c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 322 | `0x3eec2c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3eec2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3eec2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x3eec2c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000253, 1)` | Type cast without changing bit representation |
| 326 | `0x3eec30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 327 | `0x3eec30` | **CBRANCH** | `` | `(ram, 0x3eec24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 328 | `0x3eec3c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (const, 0x1501, 4)` | Integer subtraction |
| 329 | `0x3eec44` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 330 | `0x3eec44` | **CBRANCH** | `` | `(ram, 0x3eec9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3eec50` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000225, 4)` | Sign-extend integer to a larger bit-width |
| 332 | `0x3eec50` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 333 | `0x3eec50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000124, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x3eec50` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 335 | `0x3eec50` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0x8335f0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3eec50` | **CAST** | `(unique, 0x10000225, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 337 | `0x3eec50` | **CAST** | `(unique, 0x10000229, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 338 | `0x3eec54` | **BRANCH** | `` | `(ram, 0x3eeca0, 1)` | Unconditional jump to target address |
| 339 | `0x3eec58` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 340 | `0x3eec5c` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 341 | `0x3eec5c` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 342 | `0x3eec5c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 343 | `0x3eec5c` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(unique, 0x1000020a, 4), (register, 0x4048, 4)` | Unsigned integer division |
| 344 | `0x3eec5c` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3eec5c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49a00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3eec5c` | **CAST** | `(unique, 0x1000020a, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 347 | `0x3eec60` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x82b00, 4), (register, 0x4048, 4)` | Integer multiplication |
| 348 | `0x3eec64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4018, 4), (unique, 0x55500, 4)` | Integer inequality comparison (!=) |
| 349 | `0x3eec64` | **CBRANCH** | `` | `(ram, 0x3eece8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 350 | `0x3eec74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 351 | `0x3eec74` | **CBRANCH** | `` | `(ram, 0x3eec80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 352 | `0x3eec7c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 353 | `0x3eec7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3eec80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3eec80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x3eec88` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 357 | `0x3eec88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3eec8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 359 | `0x3eec8c` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 360 | `0x3eec90` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 361 | `0x3eec90` | **CALLOTHER** | `(unique, 0x1000020e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 362 | `0x3eec90` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 363 | `0x3eec90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 364 | `0x3eec90` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 365 | `0x3eec90` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3eec90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x3eec90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3eec90` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000020e, 1)` | Type cast without changing bit representation |
| 369 | `0x3eec94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 370 | `0x3eec94` | **CBRANCH** | `` | `(ram, 0x3eec88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 371 | `0x3eec9c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1101, 4)` | Direct copy/assignment of a value |
| 372 | `0x3eeca0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x49a00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3eecac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4020, 4), (re...` | Direct function call |
| 374 | `0x3eecac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3eecb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 376 | `0x3eecb4` | **CBRANCH** | `` | `(ram, 0x3eed60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 377 | `0x3eecc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 378 | `0x3eecc4` | **CBRANCH** | `` | `(ram, 0x3eecd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 379 | `0x3eeccc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 380 | `0x3eeccc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3eecd0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3eecd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x3eecd4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 384 | `0x3eecd4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3eecd8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 386 | `0x3eecd8` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 387 | `0x3eecdc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 388 | `0x3eecdc` | **CALLOTHER** | `(unique, 0x10000231, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 389 | `0x3eecdc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 390 | `0x3eecdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4)` | Store value to memory address |
| 391 | `0x3eecdc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 392 | `0x3eecdc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3eecdc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3eecdc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3eecdc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000231, 1)` | Type cast without changing bit representation |
| 396 | `0x3eece0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 397 | `0x3eece0` | **CBRANCH** | `` | `(ram, 0x3eecd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 398 | `0x3eecec` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (const, 0x1501, 4)` | Integer subtraction |
| 399 | `0x3eecf4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 400 | `0x3eecf4` | **CBRANCH** | `` | `(ram, 0x3eed08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 401 | `0x3eed00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000020f, 4)` | Sign-extend integer to a larger bit-width |
| 402 | `0x3eed00` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 403 | `0x3eed00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x3eed00` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000213, 8)` | Load value from memory address |
| 405 | `0x3eed00` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0x8335f0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x3eed00` | **CAST** | `(unique, 0x1000020f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 407 | `0x3eed00` | **CAST** | `(unique, 0x10000213, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 408 | `0x3eed04` | **BRANCH** | `` | `(ram, 0x3eed0c, 1)` | Unconditional jump to target address |
| 409 | `0x3eed08` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x1101, 4)` | Direct copy/assignment of a value |
| 410 | `0x3eed0c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x49a00, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3eed0c` | **INT_MULT** | `(unique, 0x100000ea, 4)` | `(unique, 0x82b00, 4), (const, 0x41, 4)` | Integer multiplication |
| 412 | `0x3eed20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4020, 4), (re...` | Direct function call |
| 413 | `0x3eed20` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x3eed28` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 415 | `0x3eed28` | **CBRANCH** | `` | `(ram, 0x3eed60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 416 | `0x3eed38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 417 | `0x3eed38` | **CBRANCH** | `` | `(ram, 0x3eed44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 418 | `0x3eed40` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 419 | `0x3eed40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3eed44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3eed44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x3eed48` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 423 | `0x3eed48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3eed4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 425 | `0x3eed4c` | **CBRANCH** | `` | `(ram, 0x3eed5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 426 | `0x3eed50` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 427 | `0x3eed50` | **CALLOTHER** | `(unique, 0x1000021b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 428 | `0x3eed50` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 429 | `0x3eed50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4)` | Store value to memory address |
| 430 | `0x3eed50` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 431 | `0x3eed50` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3eed50` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3eed50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3eed50` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000021b, 1)` | Type cast without changing bit representation |
| 435 | `0x3eed54` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 436 | `0x3eed54` | **CBRANCH** | `` | `(ram, 0x3eed48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 437 | `0x3eed5c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 438 | `0x3eed5c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3eed60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3eed74` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 441 | `0x3eed74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 442 | `0x3eed74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3eed74` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |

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
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| INT_SUB | Integer subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_2COMP | Two's complement negation (unary minus) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4000, 4) | ? | — | 52 | 52 | 0 |
| format | (register, 0x4008, 4) | ? | — | 85 | 984 | 899 |
| uVar9 | (unique, 0x24900, 4) | ? | — | 537 | 544 | 7 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 356 | 2404 | 2048 |
| uVar9 | (unique, 0x49a00, 4) | ? | — | 523 | 2389 | 1866 |
| uVar9 | (unique, 0x55e00, 4) | ? | — | 733 | 740 | 7 |
| uVar9 | (unique, 0x55e00, 4) | ? | — | 934 | 941 | 7 |
| uVar9 | (register, 0x4048, 4) | ? | — | 360 | 2404 | 2044 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2404 | 2405 | 1 |
| uVar9 | (register, 0x4048, 4) | ? | — | 537 | 2389 | 1852 |
| uVar9 | (register, 0x4048, 4) | ? | — | 2389 | 2390 | 1 |
| data | (register, 0x4010, 8) | ? | — | 451 | 984 | 533 |
| pUVar10 | (unique, 0x23700, 8) | ? | — | 2198 | 2825 | 627 |
| pUVar10 | (unique, 0x23700, 8) | ? | — | 2198 | 2806 | 608 |
| pUVar10 | (register, 0x4048, 8) | ? | — | 181 | 2810 | 2629 |
| size | (register, 0x4018, 4) | ? | — | 55 | 2849 | 2794 |
| uVar7 | (unique, 0x23700, 8) | ? | — | 94 | 2112 | 2018 |
| uVar7 | (register, 0x4040, 8) | ? | — | 94 | 2112 | 2018 |
| uVar7 | (register, 0x4040, 8) | ? | — | 70 | 2112 | 2042 |
| freq | (register, 0x4020, 4) | ? | — | 55 | 984 | 929 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 730 | 2374 | 1644 |
| iVar8 | (unique, 0x49a00, 4) | ? | — | 931 | 2369 | 1438 |
| iVar8 | (register, 0x4048, 4) | ? | — | 733 | 2374 | 1641 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2374 | 2375 | 1 |
| iVar8 | (register, 0x4048, 4) | ? | — | 934 | 2369 | 1435 |
| iVar8 | (register, 0x4048, 4) | ? | — | 2369 | 2370 | 1 |
| ALBuf | (register, 0x4000, 8) | ? | — | 52 | 984 | 932 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 694 | 2364 | 1670 |
| iVar6 | (unique, 0x49a00, 4) | ? | — | 895 | 2359 | 1464 |
| iVar6 | (register, 0x4040, 4) | ? | — | 733 | 2364 | 1631 |
| iVar6 | (register, 0x4040, 4) | ? | — | 2364 | 2365 | 1 |
| iVar6 | (register, 0x4040, 4) | ? | — | 934 | 2359 | 1425 |
| iVar6 | (register, 0x4040, 4) | ? | — | 2359 | 2360 | 1 |
| AVar5 | (unique, 0x49a00, 4) | ? | — | 435 | 2433 | 1998 |
| AVar5 | (unique, 0x49a00, 4) | ? | — | 615 | 2420 | 1805 |
| AVar5 | (unique, 0x49a00, 4) | ? | — | 811 | 2399 | 1588 |
| AVar5 | (unique, 0x53700, 4) | ? | — | 856 | 2399 | 1543 |
| AVar5 | (register, 0x4000, 4) | ? | — | 451 | 481 | 30 |
| AVar5 | (register, 0x4000, 4) | ? | — | 622 | 652 | 30 |
| AVar5 | (register, 0x4000, 4) | ? | — | 818 | 848 | 30 |
| AVar5 | (register, 0x4000, 4) | ? | — | 984 | 1014 | 30 |
| AVar5 | (register, 0x4010, 4) | ? | — | 451 | 2433 | 1982 |
| AVar5 | (register, 0x4010, 4) | ? | — | 2433 | 2434 | 1 |
| AVar5 | (register, 0x4010, 4) | ? | — | 622 | 2420 | 1798 |
| AVar5 | (register, 0x4010, 4) | ? | — | 2420 | 2421 | 1 |
| AVar5 | (register, 0x4010, 4) | ? | — | 818 | 2399 | 1581 |
| context | (register, 0x4000, 8) | ? | — | 37 | 2822 | 2785 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 289 | 2823 | 2534 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 256 | 2824 | 2568 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 395 | 2828 | 2433 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 480 | 2831 | 2351 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 575 | 2834 | 2259 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 651 | 2837 | 2186 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 771 | 2842 | 2071 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 847 | 2845 | 1998 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 972 | 2850 | 1878 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1013 | 2851 | 1838 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 144 | 2852 | 2708 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 364 | 2441 | 2077 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 359 | 1319 | 960 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 362 | 1319 | 957 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 544 | 1320 | 776 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 539 | 1320 | 781 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 542 | 1320 | 778 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 740 | 1315 | 575 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 735 | 1315 | 580 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 738 | 1315 | 577 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 941 | 1318 | 377 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 936 | 1318 | 382 |
| uVar4 | (unique, 0x82b00, 4) | ? | — | 939 | 1318 | 379 |
| SrcChannels | (unique, 0x49100, 4) | ? | — | 219 | 984 | 765 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 293 | 1285 | 992 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 286 | 1285 | 999 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 291 | 1285 | 994 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 260 | 1283 | 1023 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 253 | 1283 | 1030 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 258 | 1283 | 1025 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 399 | 1277 | 878 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 392 | 1277 | 885 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 397 | 1277 | 880 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 484 | 1266 | 782 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 477 | 1266 | 789 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 482 | 1266 | 784 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 579 | 1279 | 700 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 572 | 1279 | 707 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 577 | 1279 | 702 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 655 | 1268 | 613 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 648 | 1268 | 620 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 653 | 1268 | 615 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 775 | 1273 | 498 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 768 | 1273 | 505 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 773 | 1273 | 500 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 851 | 1263 | 412 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 844 | 1263 | 419 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 849 | 1263 | 414 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 976 | 1275 | 299 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 969 | 1275 | 306 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 974 | 1275 | 301 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1017 | 1270 | 253 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1010 | 1270 | 260 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1015 | 1270 | 255 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 148 | 1281 | 1133 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 141 | 1281 | 1140 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 146 | 1281 | 1135 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 282 | 2808 | 2526 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 249 | 2809 | 2560 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 388 | 2820 | 2432 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 473 | 2822 | 2349 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 568 | 2818 | 2250 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 644 | 2821 | 2177 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 764 | 2814 | 2050 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 840 | 2819 | 1979 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 965 | 2813 | 1848 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1006 | 2816 | 1810 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 137 | 2807 | 2670 |
| SrcType | (unique, 0x48f00, 4) | ? | — | 181 | 984 | 803 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |
| format | typedef ALenum int | 1 |
| data | ALvoid * | 1 |
| size | typedef ALsizei int | 1 |
| freq | typedef ALsizei int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (register, 0x4048, 4) | 0x3eec5c | INT_NOTEQUAL@0x3eec5c, INT_DIV@0x3eec5c, INT_MULT@0x3eec60 |
| uVar9 | (register, 0x4048, 4) | 0x3eeb8c | INT_AND@0x3eeba4 |
| pUVar10 | (register, 0x4048, 8) | 0x3ee8cc | PTRADD@0x3ee8cc, LOAD@0x3ee998, PTRADD@0x3ee9b8, PTRADD@0x3ee8e0 |
| uVar7 | (register, 0x4040, 8) | 0x3ee8cc | INT_AND@0x3eeb98, INT_ADD@0x3ee8d8 |
| iVar8 | (register, 0x4048, 4) | 0x3eea98 | INT_MULT@0x3eea98 |
| iVar8 | (register, 0x4048, 4) | 0x3eea50 | INT_MULT@0x3eea50 |
| iVar6 | (register, 0x4040, 4) | 0x3eea2c | INT_MULT@0x3eea98 |
| iVar6 | (register, 0x4040, 4) | 0x3eea08 | INT_MULT@0x3eea50 |
| AVar5 | (register, 0x4010, 4) | 0x3eed0c | CALL@0x3eed20 |
| AVar5 | (register, 0x4010, 4) | 0x3eeca0 | CALL@0x3eecac |
| AVar5 | (register, 0x4010, 4) | 0x3eebf0 | CALL@0x3eebfc |
| uVar4 | (unique, 0x82b00, 4) | 0x3eec5c | INT_MULT@0x3eec60, INT_MULT@0x3eed0c |
| uVar4 | (unique, 0x82b00, 4) | 0x3eeba8 | INT_MULT@0x3eebac, CALL@0x3eecac |
| uVar4 | (unique, 0x82b00, 4) | 0x3eea9c | INT_MULT@0x3eeaa0, CALL@0x3eebfc |
| uVar4 | (unique, 0x82b00, 4) | 0x3eea54 | INT_MULT@0x3eea58, CALL@0x3eeb0c |
| cVar2 | (unique, 0x71f00, 1) | 0x3ee958 | INT_NOTEQUAL@0x3ee95c |
| cVar2 | (unique, 0x71f00, 1) | 0x3ee98c | INT_NOTEQUAL@0x3ee990 |
| cVar2 | (unique, 0x71f00, 1) | 0x3eec90 | INT_EQUAL@0x3eec94 |
| cVar2 | (unique, 0x71f00, 1) | 0x3eed50 | INT_EQUAL@0x3eed54 |
| cVar2 | (unique, 0x71f00, 1) | 0x3eebdc | INT_EQUAL@0x3eebe0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3eecdc | INT_EQUAL@0x3eece0 |
| cVar2 | (unique, 0x71f00, 1) | 0x3eead0 | INT_EQUAL@0x3eead4 |
| cVar2 | (unique, 0x71f00, 1) | 0x3eec2c | INT_EQUAL@0x3eec30 |
| cVar2 | (unique, 0x71f00, 1) | 0x3eea88 | INT_EQUAL@0x3eea8c |
| cVar2 | (unique, 0x71f00, 1) | 0x3eeb3c | INT_EQUAL@0x3eeb40 |
| cVar2 | (unique, 0x71f00, 1) | 0x3ee910 | INT_NOTEQUAL@0x3ee914 |

### SSA Def-Use Graph

Nodes: 116 | Edges: 319

## Decompiler AST

Nodes: 1020 | Edges: 1019

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ee86c | — |
| block_1 | BlockNode | B1 | 0x3ee91c | — |
| block_2 | BlockNode | B2 | 0x3ee8a0 | — |
| block_3 | BlockNode | B3 | 0x3ee930 | — |
| block_4 | BlockNode | B4 | 0x3ee940 | — |
| block_5 | BlockNode | B5 | 0x3ee948 | — |
| block_6 | BlockNode | B6 | 0x3ee950 | — |
| block_7 | BlockNode | B7 | 0x3ee958 | — |
| block_8 | BlockNode | B8 | 0x3ee958 | — |
| block_9 | BlockNode | B9 | 0x3ee958 | — |
| block_10 | BlockNode | B10 | 0x3ee8b4 | — |
| block_11 | BlockNode | B11 | 0x3ee964 | — |
| block_12 | BlockNode | B12 | 0x3ee974 | — |
| block_13 | BlockNode | B13 | 0x3ee97c | — |
| block_14 | BlockNode | B14 | 0x3ee984 | — |
| block_15 | BlockNode | B15 | 0x3ee98c | — |
| block_16 | BlockNode | B16 | 0x3ee98c | — |
| block_17 | BlockNode | B17 | 0x3ee98c | — |
| block_18 | BlockNode | B18 | 0x3ee8bc | — |
| block_19 | BlockNode | B19 | 0x3ee8cc | — |
| block_20 | BlockNode | B20 | 0x3ee998 | — |
| block_21 | BlockNode | B21 | 0x3ee9ac | — |
| block_22 | BlockNode | B22 | 0x3eeb68 | — |
| block_23 | BlockNode | B23 | 0x3eec58 | — |
| block_24 | BlockNode | B24 | 0x3eeb78 | — |
| block_25 | BlockNode | B25 | 0x3eec5c | — |
| block_26 | BlockNode | B26 | 0x3eec5c | — |
| block_27 | BlockNode | B27 | 0x3eec5c | — |
| block_28 | BlockNode | B28 | 0x3eec68 | — |
| block_29 | BlockNode | B29 | 0x3eec78 | — |
| block_30 | BlockNode | B30 | 0x3eec80 | — |
| block_31 | BlockNode | B31 | 0x3eec88 | — |
| block_32 | BlockNode | B32 | 0x3eec90 | — |
| block_33 | BlockNode | B33 | 0x3eec90 | — |
| block_34 | BlockNode | B34 | 0x3eec90 | — |
| block_35 | BlockNode | B35 | 0x3eece8 | — |
| block_36 | BlockNode | B36 | 0x3eed08 | — |
| block_37 | BlockNode | B37 | 0x3eecf8 | — |
| block_38 | BlockNode | B38 | 0x3eed0c | — |
| block_39 | BlockNode | B39 | 0x3eed2c | — |
| block_40 | BlockNode | B40 | 0x3eed3c | — |
| block_41 | BlockNode | B41 | 0x3eed44 | — |
| block_42 | BlockNode | B42 | 0x3eed48 | — |
| block_43 | BlockNode | B43 | 0x3eed50 | — |
| block_44 | BlockNode | B44 | 0x3eed50 | — |
| block_45 | BlockNode | B45 | 0x3eed50 | — |
| block_46 | BlockNode | B46 | 0x3eeadc | — |
| block_47 | BlockNode | B47 | 0x3eeb88 | — |
| block_48 | BlockNode | B48 | 0x3eeaec | — |
| block_49 | BlockNode | B49 | 0x3eeb8c | — |
| block_50 | BlockNode | B50 | 0x3eeba8 | — |
| block_51 | BlockNode | B51 | 0x3eeba8 | — |
| block_52 | BlockNode | B52 | 0x3eebb4 | — |
| block_53 | BlockNode | B53 | 0x3eebc4 | — |
| block_54 | BlockNode | B54 | 0x3eebcc | — |
| block_55 | BlockNode | B55 | 0x3eebd4 | — |
| block_56 | BlockNode | B56 | 0x3eebdc | — |
| block_57 | BlockNode | B57 | 0x3eebdc | — |
| block_58 | BlockNode | B58 | 0x3eebdc | — |
| block_59 | BlockNode | B59 | 0x3eec38 | — |
| block_60 | BlockNode | B60 | 0x3eec9c | — |
| block_61 | BlockNode | B61 | 0x3eec48 | — |
| block_62 | BlockNode | B62 | 0x3eeca0 | — |
| block_63 | BlockNode | B63 | 0x3eecb8 | — |
| block_64 | BlockNode | B64 | 0x3eecc8 | — |
| block_65 | BlockNode | B65 | 0x3eecd0 | — |
| block_66 | BlockNode | B66 | 0x3eecd4 | — |
| block_67 | BlockNode | B67 | 0x3eecdc | — |
| block_68 | BlockNode | B68 | 0x3eecdc | — |
| block_69 | BlockNode | B69 | 0x3eecdc | — |
| block_70 | BlockNode | B70 | 0x3ee9e4 | — |
| block_71 | BlockNode | B71 | 0x3eea28 | — |
| block_72 | BlockNode | B72 | 0x3ee9f4 | — |
| block_73 | BlockNode | B73 | 0x3eea2c | — |
| block_74 | BlockNode | B74 | 0x3eea94 | — |
| block_75 | BlockNode | B75 | 0x3eea3c | — |
| block_76 | BlockNode | B76 | 0x3eea98 | — |
| block_77 | BlockNode | B77 | 0x3eea9c | — |
| block_78 | BlockNode | B78 | 0x3eea9c | — |
| block_79 | BlockNode | B79 | 0x3eeaa8 | — |
| block_80 | BlockNode | B80 | 0x3eeab8 | — |
| block_81 | BlockNode | B81 | 0x3eeac0 | — |
| block_82 | BlockNode | B82 | 0x3eeac8 | — |
| block_83 | BlockNode | B83 | 0x3eead0 | — |
| block_84 | BlockNode | B84 | 0x3eead0 | — |
| block_85 | BlockNode | B85 | 0x3eead0 | — |
| block_86 | BlockNode | B86 | 0x3eeb48 | — |
| block_87 | BlockNode | B87 | 0x3eebe8 | — |
| block_88 | BlockNode | B88 | 0x3eeb58 | — |
| block_89 | BlockNode | B89 | 0x3eebf0 | — |
| block_90 | BlockNode | B90 | 0x3eec08 | — |
| block_91 | BlockNode | B91 | 0x3eec18 | — |
| block_92 | BlockNode | B92 | 0x3eec20 | — |
| block_93 | BlockNode | B93 | 0x3eec24 | — |
| block_94 | BlockNode | B94 | 0x3eec2c | — |
| block_95 | BlockNode | B95 | 0x3eec2c | — |
| block_96 | BlockNode | B96 | 0x3eec2c | — |
| block_97 | BlockNode | B97 | 0x3ee9c4 | — |
| block_98 | BlockNode | B98 | 0x3eea04 | — |
| block_99 | BlockNode | B99 | 0x3ee9d4 | — |
| block_100 | BlockNode | B100 | 0x3eea08 | — |
| block_101 | BlockNode | B101 | 0x3eea4c | — |
| block_102 | BlockNode | B102 | 0x3eea18 | — |
| block_103 | BlockNode | B103 | 0x3eea50 | — |
| block_104 | BlockNode | B104 | 0x3eea54 | — |
| block_105 | BlockNode | B105 | 0x3eea54 | — |
| block_106 | BlockNode | B106 | 0x3eea60 | — |
| block_107 | BlockNode | B107 | 0x3eea70 | — |
| block_108 | BlockNode | B108 | 0x3eea78 | — |
| block_109 | BlockNode | B109 | 0x3eea80 | — |
| block_110 | BlockNode | B110 | 0x3eea88 | — |
| block_111 | BlockNode | B111 | 0x3eea88 | — |
| block_112 | BlockNode | B112 | 0x3eea88 | — |
| block_113 | BlockNode | B113 | 0x3eeafc | — |
| block_114 | BlockNode | B114 | 0x3eeb18 | — |
| block_115 | BlockNode | B115 | 0x3eeb28 | — |
| block_116 | BlockNode | B116 | 0x3eeb30 | — |
| block_117 | BlockNode | B117 | 0x3eeb34 | — |
| block_118 | BlockNode | B118 | 0x3eeb3c | — |
| block_119 | BlockNode | B119 | 0x3eeb3c | — |
| block_120 | BlockNode | B120 | 0x3eeb3c | — |
| block_121 | BlockNode | B121 | 0x3ee8d8 | — |
| block_122 | BlockNode | B122 | 0x3ee8e8 | — |
| block_123 | BlockNode | B123 | 0x3ee8f8 | — |
| block_124 | BlockNode | B124 | 0x3ee900 | — |
| block_125 | BlockNode | B125 | 0x3ee908 | — |
| block_126 | BlockNode | B126 | 0x3eed5c | — |
| block_127 | BlockNode | B127 | 0x3ee910 | — |
| block_128 | BlockNode | B128 | 0x3ee910 | — |
| block_129 | BlockNode | B129 | 0x3ee910 | — |
| block_130 | BlockNode | B130 | 0x3eed60 | — |
| stmt_0 | StmtNode | call | 0x3ee894 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ee894 | 1 |
| expr_3 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ee89c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3ee89c | 3 |
| expr_7 | ExprNode | None (ram, 0x3ee91c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3ee8a0 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ee8a0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ee8a8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x3ee8ac | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_16 | StmtNode | assignment | 0x3ee8ac | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ee8b0 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ee8b0 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ee930, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ee8b4 | 11 |
| expr_23 | ExprNode | (unique, 0x5a100, 4) (register, 0x4020, 4), (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ee8b8 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x5a100, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x3ee8b8 | 13 |
| expr_27 | ExprNode | None (ram, 0x3ee964, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ee8c4 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ee8c8 | 15 |
| expr_31 | ExprNode | (unique, 0x100001fe, 8) (const, 0x0, 8), (const, 0x825e10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ee8c8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3ee8cc | 17 |
| expr_35 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ee8cc | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ee8cc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ee8cc | 20 |
| expr_41 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (c... | — | — |
| stmt_42 | StmtNode | assignment | 0x3ee8d0 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x49100, 4), (register, 0x4008, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3ee8d4 | 22 |
| expr_45 | ExprNode | None (ram, 0x3ee998, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ee8d8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ee8e0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ee8e4 | 25 |
| expr_51 | ExprNode | (unique, 0x2000, 1) (unique, 0x23700, 8), (const, 0x24, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3ee8e4 | 26 |
| expr_53 | ExprNode | None (ram, 0x3ee8cc, 1), (unique, 0x2000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ee8f4 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x3ee8f4 | 28 |
| expr_57 | ExprNode | None (ram, 0x3ee900, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x3ee8fc | 29 |
| expr_59 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ee8fc | 30 |
| expr_61 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x80, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ee900 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ee900 | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | load | 0x3ee908 | 33 |
| expr_67 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x3ee908 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ee90c | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x3ee90c | 36 |
| expr_73 | ExprNode | None (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ee910 | 37 |
| expr_75 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | call | 0x3ee910 | 38 |
| expr_77 | ExprNode | (unique, 0x1000026a, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x3ee910 | 39 |
| expr_79 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_80 | StmtNode | store | 0x3ee910 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_82 | StmtNode | call | 0x3ee910 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3ee910 | 42 |
| expr_85 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ee910 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x91, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ee910 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3ee910 | 45 |
| expr_91 | ExprNode | (unique, 0x72200, 1) (unique, 0x1000026a, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ee914 | 46 |
| expr_93 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x3ee914 | 47 |
| expr_95 | ExprNode | None (ram, 0x3ee908, 1), (unique, 0x31300, 1) | — | — |
| stmt_96 | StmtNode | return | 0x3ee92c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ee92c | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ee93c | 50 |
| expr_101 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3ee93c | 51 |
| expr_103 | ExprNode | None (ram, 0x3ee948, 1), (unique, 0x31500, 1) | — | — |
| stmt_104 | StmtNode | call | 0x3ee944 | 52 |
| expr_105 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3ee944 | 53 |
| expr_107 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x111, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ee948 | 54 |
| expr_109 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ee948 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_112 | StmtNode | load | 0x3ee950 | 56 |
| expr_113 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ee950 | 57 |
| expr_115 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ee954 | 58 |
| expr_117 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x3ee954 | 59 |
| expr_119 | ExprNode | None (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3ee958 | 60 |
| expr_121 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | call | 0x3ee958 | 61 |
| expr_123 | ExprNode | (unique, 0x100001fc, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x3ee958 | 62 |
| expr_125 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_126 | StmtNode | store | 0x3ee958 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | — | — |
| stmt_128 | StmtNode | call | 0x3ee958 | 64 |
| expr_129 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3ee958 | 65 |
| expr_131 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ee958 | 66 |
| expr_133 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x122, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ee958 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ee958 | 68 |
| expr_137 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001fc, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3ee95c | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | branch | 0x3ee95c | 70 |
| expr_141 | ExprNode | None (ram, 0x3ee950, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ee970 | 71 |
| expr_143 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x3ee970 | 72 |
| expr_145 | ExprNode | None (ram, 0x3ee97c, 1), (unique, 0x31500, 1) | — | — |
| stmt_146 | StmtNode | call | 0x3ee978 | 73 |
| expr_147 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x3ee978 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xf0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ee97c | 75 |
| expr_151 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3ee97c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_154 | StmtNode | load | 0x3ee984 | 77 |
| expr_155 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ee984 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x3ee988 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x3ee988 | 80 |
| expr_161 | ExprNode | None (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ee98c | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | call | 0x3ee98c | 82 |
| expr_165 | ExprNode | (unique, 0x100001fd, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x3ee98c | 83 |
| expr_167 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_168 | StmtNode | store | 0x3ee98c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_170 | StmtNode | call | 0x3ee98c | 85 |
| expr_171 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ee98c | 86 |
| expr_173 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x3ee98c | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x101, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3ee98c | 88 |
| expr_177 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ee98c | 89 |
| expr_179 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001fd, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x3ee990 | 90 |
| expr_181 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | branch | 0x3ee990 | 91 |
| expr_183 | ExprNode | None (ram, 0x3ee984, 1), (unique, 0x31300, 1) | — | — |
| stmt_184 | StmtNode | load | 0x3ee998 | 92 |
| expr_185 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3ee9a0 | 93 |
| expr_187 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ee9a8 | 94 |
| expr_189 | ExprNode | (unique, 0x1d00, 1) (const, 0xc, 4), (unique, 0x23d00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x3ee9a8 | 95 |
| expr_191 | ExprNode | None (ram, 0x3eed60, 1), (unique, 0x1d00, 1) | — | — |
| stmt_192 | StmtNode | load | 0x3ee9b8 | 96 |
| expr_193 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ee9b8 | 97 |
| expr_195 | ExprNode | (unique, 0xcb00, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_196 | StmtNode | branch | 0x3ee9c0 | 98 |
| expr_197 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3ee9c8 | 99 |
| expr_199 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (const, 0x1500, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ee9d0 | 100 |
| expr_201 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x3ee9d0 | 101 |
| expr_203 | ExprNode | None (ram, 0x3eea04, 1), (unique, 0x1d00, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x3ee9dc | 102 |
| expr_205 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000254, 4) | — | — |
| stmt_206 | StmtNode | load | 0x3ee9dc | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ee9dc | 104 |
| expr_209 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ee9dc | 105 |
| expr_211 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000013c, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_212 | StmtNode | assignment | 0x3ee9dc | 106 |
| expr_213 | ExprNode | (unique, 0x10000254, 4) (unique, 0x23d00, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x3ee9e0 | 107 |
| expr_215 | ExprNode | None (ram, 0x3eea08, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ee9e8 | 108 |
| expr_217 | ExprNode | (unique, 0x23d00, 4) (unique, 0x49100, 4), (const, 0x1500, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ee9f0 | 109 |
| expr_219 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3ee9f0 | 110 |
| expr_221 | ExprNode | None (ram, 0x3eea28, 1), (unique, 0x1d00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ee9fc | 111 |
| expr_223 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000232, 4) | — | — |
| stmt_224 | StmtNode | load | 0x3ee9fc | 112 |
| expr_225 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ee9fc | 113 |
| expr_227 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0x833730, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ee9fc | 114 |
| expr_229 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000144, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_230 | StmtNode | assignment | 0x3ee9fc | 115 |
| expr_231 | ExprNode | (unique, 0x10000232, 4) (unique, 0x23d00, 4) | — | — |
| stmt_232 | StmtNode | branch | 0x3eea00 | 116 |
| expr_233 | ExprNode | None (ram, 0x3eea2c, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x3eea04 | 117 |
| expr_235 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3eea08 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3eea0c | 119 |
| expr_239 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1400, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3eea14 | 120 |
| expr_241 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x3eea14 | 121 |
| expr_243 | ExprNode | None (ram, 0x3eea4c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3eea20 | 122 |
| expr_245 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000258, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3eea20 | 123 |
| expr_247 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x3eea20 | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000154, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_250 | StmtNode | load | 0x3eea20 | 125 |
| expr_251 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000025c, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x3eea20 | 126 |
| expr_253 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0x8337a0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3eea20 | 127 |
| expr_255 | ExprNode | (unique, 0x10000258, 4) (unique, 0x23d00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3eea20 | 128 |
| expr_257 | ExprNode | (unique, 0x1000025c, 8) (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x3eea24 | 129 |
| expr_259 | ExprNode | None (ram, 0x3eea50, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x3eea28 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3eea2c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (unique, 0x49a00, 4), (register, 0x4040, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3eea30 | 132 |
| expr_265 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (const, 0x1404, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3eea38 | 133 |
| expr_267 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x6, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x3eea38 | 134 |
| expr_269 | ExprNode | None (ram, 0x3eea94, 1), (unique, 0x1d00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x3eea44 | 135 |
| expr_271 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000236, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3eea44 | 136 |
| expr_273 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x3eea44 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000114, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_276 | StmtNode | load | 0x3eea44 | 138 |
| expr_277 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3eea44 | 139 |
| expr_279 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0x8335b0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3eea44 | 140 |
| expr_281 | ExprNode | (unique, 0x10000236, 4) (unique, 0x23d00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3eea44 | 141 |
| expr_283 | ExprNode | (unique, 0x1000023a, 8) (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x3eea48 | 142 |
| expr_285 | ExprNode | None (ram, 0x3eea98, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x3eea4c | 143 |
| expr_287 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3eea50 | 144 |
| expr_289 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x3eea50 | 145 |
| expr_291 | ExprNode | (register, 0x4048, 4) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3eea54 | 146 |
| expr_293 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3eea54 | 147 |
| expr_295 | ExprNode | (unique, 0x82c00, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | branch | 0x3eea54 | 148 |
| expr_297 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3eea54 | 149 |
| expr_299 | ExprNode | (unique, 0x82b00, 4) (unique, 0x10000264, 4), (unique, 0x55e00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3eea54 | 150 |
| expr_301 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3eea54 | 151 |
| expr_303 | ExprNode | (unique, 0x10000264, 4) (register, 0x4018, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3eea58 | 152 |
| expr_305 | ExprNode | (unique, 0x55500, 4) (unique, 0x82b00, 4), (unique, 0x55e00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3eea5c | 153 |
| expr_307 | ExprNode | (unique, 0x31500, 1) (register, 0x4018, 4), (unique, 0x55500, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x3eea5c | 154 |
| expr_309 | ExprNode | None (ram, 0x3eeafc, 1), (unique, 0x31500, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x3eea6c | 155 |
| expr_311 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x3eea6c | 156 |
| expr_313 | ExprNode | None (ram, 0x3eea78, 1), (unique, 0x31500, 1) | — | — |
| stmt_314 | StmtNode | call | 0x3eea74 | 157 |
| expr_315 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3eea74 | 158 |
| expr_317 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3bc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3eea78 | 159 |
| expr_319 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x3eea78 | 160 |
| expr_321 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_322 | StmtNode | load | 0x3eea80 | 161 |
| expr_323 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x3eea80 | 162 |
| expr_325 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3eea84 | 163 |
| expr_327 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x3eea84 | 164 |
| expr_329 | ExprNode | None (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3eea88 | 165 |
| expr_331 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_332 | StmtNode | call | 0x3eea88 | 166 |
| expr_333 | ExprNode | (unique, 0x10000268, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_334 | StmtNode | branch | 0x3eea88 | 167 |
| expr_335 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_336 | StmtNode | store | 0x3eea88 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_338 | StmtNode | call | 0x3eea88 | 169 |
| expr_339 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x3eea88 | 170 |
| expr_341 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x3eea88 | 171 |
| expr_343 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3cd, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3eea88 | 172 |
| expr_345 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x3eea88 | 173 |
| expr_347 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000268, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x3eea8c | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x3eea8c | 175 |
| expr_351 | ExprNode | None (ram, 0x3eea80, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3eea94 | 176 |
| expr_353 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x3eea98 | 177 |
| expr_355 | ExprNode | (unique, 0x55e00, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x3eea98 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 4) (unique, 0x49a00, 4), (register, 0x4048, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x3eea9c | 179 |
| expr_359 | ExprNode | (unique, 0x82b00, 4) (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3eea9c | 180 |
| expr_361 | ExprNode | (unique, 0x82c00, 1) (unique, 0x55e00, 4), (const, 0x0, 4) | — | — |
| stmt_362 | StmtNode | branch | 0x3eea9c | 181 |
| expr_363 | ExprNode | None (const, 0x2, 1), (unique, 0x82c00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x3eea9c | 182 |
| expr_365 | ExprNode | (unique, 0x82b00, 4) (unique, 0x10000242, 4), (unique, 0x55e00, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x3eea9c | 183 |
| expr_367 | ExprNode | (unique, 0x82b00, 4) (unique, 0x82b00, 4), (unique, 0x82b00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ee894 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ee894 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25, 4) | inferred |
| 2 | 0x3ee89c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3ee89c | if ((unique, 0x31600, 1)) goto (ram, 0x3ee91c, 1) |  | (ram, 0x3ee91c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3ee8a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x3ee8a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x3ee8a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 7 | 0x3ee8ac | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x3ee8ac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x34, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x34, 4) | inferred |
| 9 | 0x3ee8b0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ee8b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ee930, 1) |  | (ram, 0x3ee930, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x3ee8b4 | (unique, 0x5a100, 4) = int_or((register, 0x4020, 4), (register, 0x4018, 4)) | (unique, 0x5a100, 4) | (register, 0x4020, 4), (register, 0x4018, 4) | inferred |
| 12 | 0x3ee8b8 | (unique, 0x30c00, 1) = int_sless((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 13 | 0x3ee8b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ee964, 1) |  | (ram, 0x3ee964, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x3ee8c4 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3ee8c8 | (unique, 0x100001fe, 8) = ptrsub((const, 0x0, 8), (const, 0x825e10, 8)) | (unique, 0x100001fe, 8) | (const, 0x0, 8), (const, 0x825e10, 8) | inferred |
| 16 | 0x3ee8c8 | (unique, 0x23700, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x23700, 8) | (unique, 0x100001fe, 8) | inferred |
| 17 | 0x3ee8cc | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 18 | 0x3ee8cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x3ee8cc | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x3ee8cc | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffffe, 8), (const, 0x4, 8) | inferred |
| 21 | 0x3ee8d0 | (register, 0x108, 1) = int_equal((unique, 0x49100, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (register, 0x4008, 4) | inferred |
| 22 | 0x3ee8d4 | if ((register, 0x108, 1)) goto (ram, 0x3ee998, 1) |  | (ram, 0x3ee998, 1), (register, 0x108, 1) | inferred |
| 23 | 0x3ee8d8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 24 | 0x3ee8e0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 25 | 0x3ee8e4 | (unique, 0x2000, 1) = int_less((unique, 0x23700, 8), (const, 0x24, 8)) | (unique, 0x2000, 1) | (unique, 0x23700, 8), (const, 0x24, 8) | inferred |
| 26 | 0x3ee8e4 | if ((unique, 0x2000, 1)) goto (ram, 0x3ee8cc, 1) |  | (ram, 0x3ee8cc, 1), (unique, 0x2000, 1) | inferred |
| 27 | 0x3ee8f4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 28 | 0x3ee8f4 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee900, 1) |  | (ram, 0x3ee900, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x3ee8fc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 30 | 0x3ee8fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x80, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x80, 4) | inferred |
| 31 | 0x3ee900 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 32 | 0x3ee900 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x3ee908 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 34 | 0x3ee908 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 35 | 0x3ee90c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 36 | 0x3ee90c | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x3ee910 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 38 | 0x3ee910 | (unique, 0x1000026a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000026a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 39 | 0x3ee910 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 40 | 0x3ee910 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 41 | 0x3ee910 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 42 | 0x3ee910 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 43 | 0x3ee910 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x91, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x91, 4) | inferred |
| 44 | 0x3ee910 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 45 | 0x3ee910 | (unique, 0x72200, 1) = cast((unique, 0x1000026a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000026a, 1) | inferred |
| 46 | 0x3ee914 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x3ee914 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee908, 1) |  | (ram, 0x3ee908, 1), (unique, 0x31300, 1) | inferred |
| 48 | 0x3ee92c | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x3ee92c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 50 | 0x3ee93c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 51 | 0x3ee93c | if ((unique, 0x31500, 1)) goto (ram, 0x3ee948, 1) |  | (ram, 0x3ee948, 1), (unique, 0x31500, 1) | inferred |
| 52 | 0x3ee944 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 53 | 0x3ee944 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x111, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x111, 4) | inferred |
| 54 | 0x3ee948 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 55 | 0x3ee948 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 56 | 0x3ee950 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 57 | 0x3ee950 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 58 | 0x3ee954 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 59 | 0x3ee954 | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 60 | 0x3ee958 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 61 | 0x3ee958 | (unique, 0x100001fc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001fc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 62 | 0x3ee958 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 63 | 0x3ee958 | *((unique, 0x23700, 8)) = (const, 0xa001, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa001, 4) | exact |
| 64 | 0x3ee958 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 65 | 0x3ee958 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 66 | 0x3ee958 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x122, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x122, 4) | inferred |
| 67 | 0x3ee958 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 68 | 0x3ee958 | (unique, 0x72200, 1) = cast((unique, 0x100001fc, 1)) | (unique, 0x72200, 1) | (unique, 0x100001fc, 1) | inferred |
| 69 | 0x3ee95c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 70 | 0x3ee95c | if ((unique, 0x31300, 1)) goto (ram, 0x3ee950, 1) |  | (ram, 0x3ee950, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x3ee970 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 72 | 0x3ee970 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee97c, 1) |  | (ram, 0x3ee97c, 1), (unique, 0x31500, 1) | inferred |
| 73 | 0x3ee978 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 74 | 0x3ee978 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xf0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xf0, 4) | inferred |
| 75 | 0x3ee97c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 76 | 0x3ee97c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 77 | 0x3ee984 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 78 | 0x3ee984 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 79 | 0x3ee988 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 80 | 0x3ee988 | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x3ee98c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 82 | 0x3ee98c | (unique, 0x100001fd, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001fd, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 83 | 0x3ee98c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 84 | 0x3ee98c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 85 | 0x3ee98c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 86 | 0x3ee98c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 87 | 0x3ee98c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x101, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x101, 4) | inferred |
| 88 | 0x3ee98c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 89 | 0x3ee98c | (unique, 0x72200, 1) = cast((unique, 0x100001fd, 1)) | (unique, 0x72200, 1) | (unique, 0x100001fd, 1) | inferred |
| 90 | 0x3ee990 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 91 | 0x3ee990 | if ((unique, 0x31300, 1)) goto (ram, 0x3ee984, 1) |  | (ram, 0x3ee984, 1), (unique, 0x31300, 1) | inferred |
| 92 | 0x3ee998 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 93 | 0x3ee9a0 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 94 | 0x3ee9a8 | (unique, 0x1d00, 1) = int_less((const, 0xc, 4), (unique, 0x23d00, 4)) | (unique, 0x1d00, 1) | (const, 0xc, 4), (unique, 0x23d00, 4) | inferred |
| 95 | 0x3ee9a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eed60, 1) |  | (ram, 0x3eed60, 1), (unique, 0x1d00, 1) | inferred |
| 96 | 0x3ee9b8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 97 | 0x3ee9b8 | (unique, 0xcb00, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 98 | 0x3ee9c0 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 99 | 0x3ee9c8 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (const, 0x1500, 4) | exact |
| 100 | 0x3ee9d0 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 101 | 0x3ee9d0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eea04, 1) |  | (ram, 0x3eea04, 1), (unique, 0x1d00, 1) | inferred |
| 102 | 0x3ee9dc | (unique, 0xb700, 8) = int_sext((unique, 0x10000254, 4)) | (unique, 0xb700, 8) | (unique, 0x10000254, 4) | inferred |
| 103 | 0x3ee9dc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x3ee9dc | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 105 | 0x3ee9dc | (unique, 0xe300, 8) = ptradd((unique, 0x1000013c, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000013c, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 106 | 0x3ee9dc | (unique, 0x10000254, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000254, 4) | (unique, 0x23d00, 4) | inferred |
| 107 | 0x3ee9e0 | branch((ram, 0x3eea08, 1)) |  | (ram, 0x3eea08, 1) | inferred |
| 108 | 0x3ee9e8 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (const, 0x1500, 4) | exact |
| 109 | 0x3ee9f0 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 110 | 0x3ee9f0 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eea28, 1) |  | (ram, 0x3eea28, 1), (unique, 0x1d00, 1) | inferred |
| 111 | 0x3ee9fc | (unique, 0xb700, 8) = int_sext((unique, 0x10000232, 4)) | (unique, 0xb700, 8) | (unique, 0x10000232, 4) | inferred |
| 112 | 0x3ee9fc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 113 | 0x3ee9fc | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 114 | 0x3ee9fc | (unique, 0xe300, 8) = ptradd((unique, 0x10000144, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000144, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 115 | 0x3ee9fc | (unique, 0x10000232, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000232, 4) | (unique, 0x23d00, 4) | inferred |
| 116 | 0x3eea00 | branch((ram, 0x3eea2c, 1)) |  | (ram, 0x3eea2c, 1) | inferred |
| 117 | 0x3eea04 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 118 | 0x3eea08 | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 119 | 0x3eea0c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1400, 4) | exact |
| 120 | 0x3eea14 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 121 | 0x3eea14 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eea4c, 1) |  | (ram, 0x3eea4c, 1), (unique, 0x1d00, 1) | inferred |
| 122 | 0x3eea20 | (unique, 0xb700, 8) = int_sext((unique, 0x10000258, 4)) | (unique, 0xb700, 8) | (unique, 0x10000258, 4) | inferred |
| 123 | 0x3eea20 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 124 | 0x3eea20 | (unique, 0xe300, 8) = ptradd((unique, 0x10000154, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000154, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 125 | 0x3eea20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000025c, 8) | exact |
| 126 | 0x3eea20 | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0x8337a0, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0x8337a0, 8) | inferred |
| 127 | 0x3eea20 | (unique, 0x10000258, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000258, 4) | (unique, 0x23d00, 4) | inferred |
| 128 | 0x3eea20 | (unique, 0x1000025c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000025c, 8) | (unique, 0xe300, 8) | inferred |
| 129 | 0x3eea24 | branch((ram, 0x3eea50, 1)) |  | (ram, 0x3eea50, 1) | inferred |
| 130 | 0x3eea28 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 131 | 0x3eea2c | (register, 0x4040, 4) = phi((unique, 0x49a00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x49a00, 4), (register, 0x4040, 4) | inferred |
| 132 | 0x3eea30 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0x1404, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0x1404, 4) | exact |
| 133 | 0x3eea38 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 134 | 0x3eea38 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eea94, 1) |  | (ram, 0x3eea94, 1), (unique, 0x1d00, 1) | inferred |
| 135 | 0x3eea44 | (unique, 0xb700, 8) = int_sext((unique, 0x10000236, 4)) | (unique, 0xb700, 8) | (unique, 0x10000236, 4) | inferred |
| 136 | 0x3eea44 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 137 | 0x3eea44 | (unique, 0xe300, 8) = ptradd((unique, 0x10000114, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 138 | 0x3eea44 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 139 | 0x3eea44 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0x8335b0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0x8335b0, 8) | inferred |
| 140 | 0x3eea44 | (unique, 0x10000236, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000236, 4) | (unique, 0x23d00, 4) | inferred |
| 141 | 0x3eea44 | (unique, 0x1000023a, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000023a, 8) | (unique, 0xe300, 8) | inferred |
| 142 | 0x3eea48 | branch((ram, 0x3eea98, 1)) |  | (ram, 0x3eea98, 1) | inferred |
| 143 | 0x3eea4c | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 144 | 0x3eea50 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 145 | 0x3eea50 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 146 | 0x3eea54 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 147 | 0x3eea54 | (unique, 0x82c00, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 148 | 0x3eea54 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 149 | 0x3eea54 | (unique, 0x82b00, 4) = int_div((unique, 0x10000264, 4), (unique, 0x55e00, 4)) | (unique, 0x82b00, 4) | (unique, 0x10000264, 4), (unique, 0x55e00, 4) | inferred |
| 150 | 0x3eea54 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 151 | 0x3eea54 | (unique, 0x10000264, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000264, 4) | (register, 0x4018, 4) | inferred |
| 152 | 0x3eea58 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x55e00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x55e00, 4) | inferred |
| 153 | 0x3eea5c | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (unique, 0x55500, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (unique, 0x55500, 4) | inferred |
| 154 | 0x3eea5c | if ((unique, 0x31500, 1)) goto (ram, 0x3eeafc, 1) |  | (ram, 0x3eeafc, 1), (unique, 0x31500, 1) | inferred |
| 155 | 0x3eea6c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 156 | 0x3eea6c | if ((unique, 0x31500, 1)) goto (ram, 0x3eea78, 1) |  | (ram, 0x3eea78, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x3eea74 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 158 | 0x3eea74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3bc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3bc, 4) | inferred |
| 159 | 0x3eea78 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 160 | 0x3eea78 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 161 | 0x3eea80 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 162 | 0x3eea80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 163 | 0x3eea84 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 164 | 0x3eea84 | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 165 | 0x3eea88 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 166 | 0x3eea88 | (unique, 0x10000268, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000268, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 167 | 0x3eea88 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 168 | 0x3eea88 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 169 | 0x3eea88 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 170 | 0x3eea88 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 171 | 0x3eea88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3cd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3cd, 4) | inferred |
| 172 | 0x3eea88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 173 | 0x3eea88 | (unique, 0x72200, 1) = cast((unique, 0x10000268, 1)) | (unique, 0x72200, 1) | (unique, 0x10000268, 1) | inferred |
| 174 | 0x3eea8c | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 175 | 0x3eea8c | if ((unique, 0x31300, 1)) goto (ram, 0x3eea80, 1) |  | (ram, 0x3eea80, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x3eea94 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 177 | 0x3eea98 | (unique, 0x55e00, 4) = int_mult((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x55e00, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 178 | 0x3eea98 | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 179 | 0x3eea9c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 180 | 0x3eea9c | (unique, 0x82c00, 1) = int_notequal((unique, 0x55e00, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x55e00, 4), (const, 0x0, 4) | inferred |
| 181 | 0x3eea9c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 182 | 0x3eea9c | (unique, 0x82b00, 4) = int_div((unique, 0x10000242, 4), (unique, 0x55e00, 4)) | (unique, 0x82b00, 4) | (unique, 0x10000242, 4), (unique, 0x55e00, 4) | inferred |
| 183 | 0x3eea9c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 184 | 0x3eea9c | (unique, 0x10000242, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000242, 4) | (register, 0x4018, 4) | inferred |
| 185 | 0x3eeaa0 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x55e00, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x55e00, 4) | inferred |
| 186 | 0x3eeaa4 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (unique, 0x55500, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (unique, 0x55500, 4) | inferred |
| 187 | 0x3eeaa4 | if ((unique, 0x31500, 1)) goto (ram, 0x3eeb48, 1) |  | (ram, 0x3eeb48, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x3eeab4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 189 | 0x3eeab4 | if ((unique, 0x31500, 1)) goto (ram, 0x3eeac0, 1) |  | (ram, 0x3eeac0, 1), (unique, 0x31500, 1) | inferred |
| 190 | 0x3eeabc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 191 | 0x3eeabc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2f3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2f3, 4) | inferred |
| 192 | 0x3eeac0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 193 | 0x3eeac0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 194 | 0x3eeac8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 195 | 0x3eeac8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 196 | 0x3eeacc | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 197 | 0x3eeacc | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x3eead0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 199 | 0x3eead0 | (unique, 0x10000246, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000246, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 200 | 0x3eead0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 201 | 0x3eead0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 202 | 0x3eead0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 203 | 0x3eead0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 204 | 0x3eead0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x304, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x304, 4) | inferred |
| 205 | 0x3eead0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 206 | 0x3eead0 | (unique, 0x72200, 1) = cast((unique, 0x10000246, 1)) | (unique, 0x72200, 1) | (unique, 0x10000246, 1) | inferred |
| 207 | 0x3eead4 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 208 | 0x3eead4 | if ((unique, 0x31300, 1)) goto (ram, 0x3eeac8, 1) |  | (ram, 0x3eeac8, 1), (unique, 0x31300, 1) | inferred |
| 209 | 0x3eeae0 | (unique, 0x23d00, 4) = (unique, 0x49100, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (const, 0x1500, 4) | exact |
| 210 | 0x3eeae8 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 211 | 0x3eeae8 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eeb88, 1) |  | (ram, 0x3eeb88, 1), (unique, 0x1d00, 1) | inferred |
| 212 | 0x3eeaf4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000021c, 4)) | (unique, 0xb700, 8) | (unique, 0x1000021c, 4) | inferred |
| 213 | 0x3eeaf4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 214 | 0x3eeaf4 | (unique, 0x1000014c, 8) = ptrsub((const, 0x0, 8), (const, 0x833730, 8)) | (unique, 0x1000014c, 8) | (const, 0x0, 8), (const, 0x833730, 8) | inferred |
| 215 | 0x3eeaf4 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014c, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014c, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 216 | 0x3eeaf4 | (unique, 0x1000021c, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000021c, 4) | (unique, 0x23d00, 4) | inferred |
| 217 | 0x3eeaf8 | branch((ram, 0x3eeb8c, 1)) |  | (ram, 0x3eeb8c, 1) | inferred |
| 218 | 0x3eeb0c | (register, 0x4000, 4) = (ram, 0x3eed78, 8)((register, 0x4000, 8), (register, 0x4020, 4), (register, 0x4008, 4), (unique, 0x82b00, 4), (unique, 0x49100, 4), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4020, 4), (... | inferred |
| 219 | 0x3eeb0c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3d8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3d8, 4) | inferred |
| 220 | 0x3eeb14 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 221 | 0x3eeb14 | if ((unique, 0x31500, 1)) goto (ram, 0x3eed60, 1) |  | (ram, 0x3eed60, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x3eeb24 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 223 | 0x3eeb24 | if ((unique, 0x31500, 1)) goto (ram, 0x3eeb30, 1) |  | (ram, 0x3eeb30, 1), (unique, 0x31500, 1) | inferred |
| 224 | 0x3eeb2c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 225 | 0x3eeb2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3e6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3e6, 4) | inferred |
| 226 | 0x3eeb30 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 227 | 0x3eeb30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 228 | 0x3eeb34 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 229 | 0x3eeb34 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 230 | 0x3eeb38 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 231 | 0x3eeb38 | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x3eeb3c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 233 | 0x3eeb3c | (unique, 0x10000269, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000269, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 234 | 0x3eeb3c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 235 | 0x3eeb3c | *((unique, 0x23700, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4) | exact |
| 236 | 0x3eeb3c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 237 | 0x3eeb3c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 238 | 0x3eeb3c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3f6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3f6, 4) | inferred |
| 239 | 0x3eeb3c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 240 | 0x3eeb3c | (unique, 0x72200, 1) = cast((unique, 0x10000269, 1)) | (unique, 0x72200, 1) | (unique, 0x10000269, 1) | inferred |
| 241 | 0x3eeb40 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 242 | 0x3eeb40 | if ((unique, 0x31300, 1)) goto (ram, 0x3eeb34, 1) |  | (ram, 0x3eeb34, 1), (unique, 0x31300, 1) | inferred |
| 243 | 0x3eeb4c | (unique, 0x23d00, 4) = (unique, 0x49100, 4) - (const, 0x1501, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (const, 0x1501, 4) | exact |
| 244 | 0x3eeb54 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 245 | 0x3eeb54 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eebe8, 1) |  | (ram, 0x3eebe8, 1), (unique, 0x1d00, 1) | inferred |
| 246 | 0x3eeb60 | (unique, 0xb700, 8) = int_sext((unique, 0x10000247, 4)) | (unique, 0xb700, 8) | (unique, 0x10000247, 4) | inferred |
| 247 | 0x3eeb60 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 248 | 0x3eeb60 | (unique, 0xe300, 8) = ptradd((unique, 0x1000011c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000011c, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 249 | 0x3eeb60 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 250 | 0x3eeb60 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0x8335d0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0x8335d0, 8) | inferred |
| 251 | 0x3eeb60 | (unique, 0x10000247, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000247, 4) | (unique, 0x23d00, 4) | inferred |
| 252 | 0x3eeb60 | (unique, 0x1000024b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000024b, 8) | (unique, 0xe300, 8) | inferred |
| 253 | 0x3eeb64 | branch((ram, 0x3eebf0, 1)) |  | (ram, 0x3eebf0, 1) | inferred |
| 254 | 0x3eeb6c | (unique, 0x23d00, 4) = (unique, 0x49100, 4) - (const, 0x1500, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (const, 0x1500, 4) | exact |
| 255 | 0x3eeb74 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 256 | 0x3eeb74 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eec58, 1) |  | (ram, 0x3eec58, 1), (unique, 0x1d00, 1) | inferred |
| 257 | 0x3eeb80 | (unique, 0xb700, 8) = int_sext((unique, 0x10000206, 4)) | (unique, 0xb700, 8) | (unique, 0x10000206, 4) | inferred |
| 258 | 0x3eeb80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 259 | 0x3eeb80 | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0x833710, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0x833710, 8) | inferred |
| 260 | 0x3eeb80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000134, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000134, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 261 | 0x3eeb80 | (unique, 0x10000206, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000206, 4) | (unique, 0x23d00, 4) | inferred |
| 262 | 0x3eeb84 | branch((ram, 0x3eec5c, 1)) |  | (ram, 0x3eec5c, 1) | inferred |
| 263 | 0x3eeb88 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 264 | 0x3eeb8c | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 265 | 0x3eeb98 | (unique, 0x50700, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x50700, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 266 | 0x3eeb98 | (register, 0x4040, 8) = int_right((const, 0x888823060, 8), (unique, 0x50700, 8)) | (register, 0x4040, 8) | (const, 0x888823060, 8), (unique, 0x50700, 8) | inferred |
| 267 | 0x3eeb9c | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 268 | 0x3eeb9c | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 269 | 0x3eeba0 | (unique, 0x56900, 4) = int_2comp((unique, 0x24300, 4)) | (unique, 0x56900, 4) | (unique, 0x24300, 4) | inferred |
| 270 | 0x3eeba4 | (unique, 0x24900, 4) = int_and((register, 0x4048, 4), (unique, 0x56900, 4)) | (unique, 0x24900, 4) | (register, 0x4048, 4), (unique, 0x56900, 4) | inferred |
| 271 | 0x3eeba8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 272 | 0x3eeba8 | (unique, 0x82c00, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 273 | 0x3eeba8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 274 | 0x3eeba8 | (unique, 0x82b00, 4) = int_div((unique, 0x10000220, 4), (unique, 0x24900, 4)) | (unique, 0x82b00, 4) | (unique, 0x10000220, 4), (unique, 0x24900, 4) | inferred |
| 275 | 0x3eeba8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 276 | 0x3eeba8 | (unique, 0x10000220, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000220, 4) | (register, 0x4018, 4) | inferred |
| 277 | 0x3eebac | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (unique, 0x24900, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (unique, 0x24900, 4) | inferred |
| 278 | 0x3eebb0 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (unique, 0x55500, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (unique, 0x55500, 4) | inferred |
| 279 | 0x3eebb0 | if ((unique, 0x31500, 1)) goto (ram, 0x3eec38, 1) |  | (ram, 0x3eec38, 1), (unique, 0x31500, 1) | inferred |
| 280 | 0x3eebc0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 281 | 0x3eebc0 | if ((unique, 0x31500, 1)) goto (ram, 0x3eebcc, 1) |  | (ram, 0x3eebcc, 1), (unique, 0x31500, 1) | inferred |
| 282 | 0x3eebc8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 283 | 0x3eebc8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x22f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x22f, 4) | inferred |
| 284 | 0x3eebcc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 285 | 0x3eebcc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 286 | 0x3eebd4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 287 | 0x3eebd4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 288 | 0x3eebd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 289 | 0x3eebd8 | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 290 | 0x3eebdc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 291 | 0x3eebdc | (unique, 0x10000224, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000224, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 292 | 0x3eebdc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 293 | 0x3eebdc | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 294 | 0x3eebdc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 295 | 0x3eebdc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 296 | 0x3eebdc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x240, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x240, 4) | inferred |
| 297 | 0x3eebdc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 298 | 0x3eebdc | (unique, 0x72200, 1) = cast((unique, 0x10000224, 1)) | (unique, 0x72200, 1) | (unique, 0x10000224, 1) | inferred |
| 299 | 0x3eebe0 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 300 | 0x3eebe0 | if ((unique, 0x31300, 1)) goto (ram, 0x3eebd4, 1) |  | (ram, 0x3eebd4, 1), (unique, 0x31300, 1) | inferred |
| 301 | 0x3eebec | (unique, 0x53700, 4) = copy((const, 0x10010, 4)) | (unique, 0x53700, 4) | (const, 0x10010, 4) | inferred |
| 302 | 0x3eebf0 | (register, 0x4010, 4) = phi((unique, 0x49a00, 4), (unique, 0x53700, 4)) | (register, 0x4010, 4) | (unique, 0x49a00, 4), (unique, 0x53700, 4) | inferred |
| 303 | 0x3eebfc | (register, 0x4000, 4) = (ram, 0x3eed78, 8)((register, 0x4000, 8), (register, 0x4020, 4), (register, 0x4010, 4), (unique, 0x82b00, 4), (unique, 0x49100, 4), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4020, 4), (... | inferred |
| 304 | 0x3eebfc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x332, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x332, 4) | inferred |
| 305 | 0x3eec04 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 306 | 0x3eec04 | if ((unique, 0x31500, 1)) goto (ram, 0x3eed60, 1) |  | (ram, 0x3eed60, 1), (unique, 0x31500, 1) | inferred |
| 307 | 0x3eec14 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 308 | 0x3eec14 | if ((unique, 0x31500, 1)) goto (ram, 0x3eec20, 1) |  | (ram, 0x3eec20, 1), (unique, 0x31500, 1) | inferred |
| 309 | 0x3eec1c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 310 | 0x3eec1c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x340, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x340, 4) | inferred |
| 311 | 0x3eec20 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 312 | 0x3eec20 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 313 | 0x3eec24 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 314 | 0x3eec24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 315 | 0x3eec28 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 316 | 0x3eec28 | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 317 | 0x3eec2c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 318 | 0x3eec2c | (unique, 0x10000253, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000253, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 319 | 0x3eec2c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 320 | 0x3eec2c | *((unique, 0x23700, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4) | exact |
| 321 | 0x3eec2c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 322 | 0x3eec2c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 323 | 0x3eec2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x350, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x350, 4) | inferred |
| 324 | 0x3eec2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 325 | 0x3eec2c | (unique, 0x72200, 1) = cast((unique, 0x10000253, 1)) | (unique, 0x72200, 1) | (unique, 0x10000253, 1) | inferred |
| 326 | 0x3eec30 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 327 | 0x3eec30 | if ((unique, 0x31300, 1)) goto (ram, 0x3eec24, 1) |  | (ram, 0x3eec24, 1), (unique, 0x31300, 1) | inferred |
| 328 | 0x3eec3c | (unique, 0x23d00, 4) = (unique, 0x49100, 4) - (const, 0x1501, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (const, 0x1501, 4) | exact |
| 329 | 0x3eec44 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 330 | 0x3eec44 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eec9c, 1) |  | (ram, 0x3eec9c, 1), (unique, 0x1d00, 1) | inferred |
| 331 | 0x3eec50 | (unique, 0xb700, 8) = int_sext((unique, 0x10000225, 4)) | (unique, 0xb700, 8) | (unique, 0x10000225, 4) | inferred |
| 332 | 0x3eec50 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 333 | 0x3eec50 | (unique, 0xe300, 8) = ptradd((unique, 0x10000124, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000124, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 334 | 0x3eec50 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 335 | 0x3eec50 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0x8335f0, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0x8335f0, 8) | inferred |
| 336 | 0x3eec50 | (unique, 0x10000225, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000225, 4) | (unique, 0x23d00, 4) | inferred |
| 337 | 0x3eec50 | (unique, 0x10000229, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000229, 8) | (unique, 0xe300, 8) | inferred |
| 338 | 0x3eec54 | branch((ram, 0x3eeca0, 1)) |  | (ram, 0x3eeca0, 1) | inferred |
| 339 | 0x3eec58 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 340 | 0x3eec5c | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 341 | 0x3eec5c | (unique, 0x82c00, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 342 | 0x3eec5c | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 343 | 0x3eec5c | (unique, 0x82b00, 4) = int_div((unique, 0x1000020a, 4), (register, 0x4048, 4)) | (unique, 0x82b00, 4) | (unique, 0x1000020a, 4), (register, 0x4048, 4) | inferred |
| 344 | 0x3eec5c | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 345 | 0x3eec5c | (register, 0x4048, 4) = phi((unique, 0x49a00, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (unique, 0x49a00, 4), (register, 0x4048, 4) | inferred |
| 346 | 0x3eec5c | (unique, 0x1000020a, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000020a, 4) | (register, 0x4018, 4) | inferred |
| 347 | 0x3eec60 | (unique, 0x55500, 4) = int_mult((unique, 0x82b00, 4), (register, 0x4048, 4)) | (unique, 0x55500, 4) | (unique, 0x82b00, 4), (register, 0x4048, 4) | inferred |
| 348 | 0x3eec64 | (unique, 0x31500, 1) = int_notequal((register, 0x4018, 4), (unique, 0x55500, 4)) | (unique, 0x31500, 1) | (register, 0x4018, 4), (unique, 0x55500, 4) | inferred |
| 349 | 0x3eec64 | if ((unique, 0x31500, 1)) goto (ram, 0x3eece8, 1) |  | (ram, 0x3eece8, 1), (unique, 0x31500, 1) | inferred |
| 350 | 0x3eec74 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 351 | 0x3eec74 | if ((unique, 0x31500, 1)) goto (ram, 0x3eec80, 1) |  | (ram, 0x3eec80, 1), (unique, 0x31500, 1) | inferred |
| 352 | 0x3eec7c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 353 | 0x3eec7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17b, 4) | inferred |
| 354 | 0x3eec80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 355 | 0x3eec80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 356 | 0x3eec88 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 357 | 0x3eec88 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 358 | 0x3eec8c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 359 | 0x3eec8c | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 360 | 0x3eec90 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 361 | 0x3eec90 | (unique, 0x1000020e, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000020e, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 362 | 0x3eec90 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 363 | 0x3eec90 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 364 | 0x3eec90 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 365 | 0x3eec90 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 366 | 0x3eec90 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x18c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x18c, 4) | inferred |
| 367 | 0x3eec90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 368 | 0x3eec90 | (unique, 0x72200, 1) = cast((unique, 0x1000020e, 1)) | (unique, 0x72200, 1) | (unique, 0x1000020e, 1) | inferred |
| 369 | 0x3eec94 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 370 | 0x3eec94 | if ((unique, 0x31300, 1)) goto (ram, 0x3eec88, 1) |  | (ram, 0x3eec88, 1), (unique, 0x31300, 1) | inferred |
| 371 | 0x3eec9c | (register, 0x4010, 4) = copy((const, 0x1101, 4)) | (register, 0x4010, 4) | (const, 0x1101, 4) | inferred |
| 372 | 0x3eeca0 | (register, 0x4010, 4) = phi((unique, 0x49a00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x49a00, 4), (register, 0x4010, 4) | inferred |
| 373 | 0x3eecac | (register, 0x4000, 4) = (ram, 0x3eed78, 8)((register, 0x4000, 8), (register, 0x4020, 4), (register, 0x4010, 4), (unique, 0x82b00, 4), (unique, 0x49100, 4), (unique, 0x48f00, 4), (register, 0x4010, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4020, 4), (... | inferred |
| 374 | 0x3eecac | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26e, 4) | inferred |
| 375 | 0x3eecb4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 376 | 0x3eecb4 | if ((unique, 0x31500, 1)) goto (ram, 0x3eed60, 1) |  | (ram, 0x3eed60, 1), (unique, 0x31500, 1) | inferred |
| 377 | 0x3eecc4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 378 | 0x3eecc4 | if ((unique, 0x31500, 1)) goto (ram, 0x3eecd0, 1) |  | (ram, 0x3eecd0, 1), (unique, 0x31500, 1) | inferred |
| 379 | 0x3eeccc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 380 | 0x3eeccc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x27c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x27c, 4) | inferred |
| 381 | 0x3eecd0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 382 | 0x3eecd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 383 | 0x3eecd4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 384 | 0x3eecd4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 385 | 0x3eecd8 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 386 | 0x3eecd8 | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 387 | 0x3eecdc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 388 | 0x3eecdc | (unique, 0x10000231, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000231, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 389 | 0x3eecdc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 390 | 0x3eecdc | *((unique, 0x23700, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4) | exact |
| 391 | 0x3eecdc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 392 | 0x3eecdc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 393 | 0x3eecdc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28c, 4) | inferred |
| 394 | 0x3eecdc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 395 | 0x3eecdc | (unique, 0x72200, 1) = cast((unique, 0x10000231, 1)) | (unique, 0x72200, 1) | (unique, 0x10000231, 1) | inferred |
| 396 | 0x3eece0 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 397 | 0x3eece0 | if ((unique, 0x31300, 1)) goto (ram, 0x3eecd4, 1) |  | (ram, 0x3eecd4, 1), (unique, 0x31300, 1) | inferred |
| 398 | 0x3eecec | (unique, 0x23d00, 4) = (unique, 0x49100, 4) - (const, 0x1501, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (const, 0x1501, 4) | exact |
| 399 | 0x3eecf4 | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x6, 4) | inferred |
| 400 | 0x3eecf4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3eed08, 1) |  | (ram, 0x3eed08, 1), (unique, 0x1d00, 1) | inferred |
| 401 | 0x3eed00 | (unique, 0xb700, 8) = int_sext((unique, 0x1000020f, 4)) | (unique, 0xb700, 8) | (unique, 0x1000020f, 4) | inferred |
| 402 | 0x3eed00 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 403 | 0x3eed00 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012c, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012c, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 404 | 0x3eed00 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000213, 8) | exact |
| 405 | 0x3eed00 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0x8335f0, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0x8335f0, 8) | inferred |
| 406 | 0x3eed00 | (unique, 0x1000020f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000020f, 4) | (unique, 0x23d00, 4) | inferred |
| 407 | 0x3eed00 | (unique, 0x10000213, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000213, 8) | (unique, 0xe300, 8) | inferred |
| 408 | 0x3eed04 | branch((ram, 0x3eed0c, 1)) |  | (ram, 0x3eed0c, 1) | inferred |
| 409 | 0x3eed08 | (register, 0x4010, 4) = copy((const, 0x1101, 4)) | (register, 0x4010, 4) | (const, 0x1101, 4) | inferred |
| 410 | 0x3eed0c | (register, 0x4010, 4) = phi((unique, 0x49a00, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (unique, 0x49a00, 4), (register, 0x4010, 4) | inferred |
| 411 | 0x3eed0c | (unique, 0x100000ea, 4) = int_mult((unique, 0x82b00, 4), (const, 0x41, 4)) | (unique, 0x100000ea, 4) | (unique, 0x82b00, 4), (const, 0x41, 4) | inferred |
| 412 | 0x3eed20 | (register, 0x4000, 4) = (ram, 0x3eed78, 8)((register, 0x4000, 8), (register, 0x4020, 4), (register, 0x4010, 4), (unique, 0x100000ea, 4), (unique, 0x49100, 4), (const, 0x140c, 4), (register, 0x4010, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x3eed78, 8), (register, 0x4000, 8), (register, 0x4020, 4), (... | inferred |
| 413 | 0x3eed20 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c3, 4) | inferred |
| 414 | 0x3eed28 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 415 | 0x3eed28 | if ((unique, 0x31500, 1)) goto (ram, 0x3eed60, 1) |  | (ram, 0x3eed60, 1), (unique, 0x31500, 1) | inferred |
| 416 | 0x3eed38 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 417 | 0x3eed38 | if ((unique, 0x31500, 1)) goto (ram, 0x3eed44, 1) |  | (ram, 0x3eed44, 1), (unique, 0x31500, 1) | inferred |
| 418 | 0x3eed40 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 419 | 0x3eed40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1d1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1d1, 4) | inferred |
| 420 | 0x3eed44 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 421 | 0x3eed44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 422 | 0x3eed48 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 423 | 0x3eed48 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 424 | 0x3eed4c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 425 | 0x3eed4c | if ((unique, 0x31300, 1)) goto (ram, 0x3eed5c, 1) |  | (ram, 0x3eed5c, 1), (unique, 0x31300, 1) | inferred |
| 426 | 0x3eed50 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 427 | 0x3eed50 | (unique, 0x1000021b, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000021b, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 428 | 0x3eed50 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 429 | 0x3eed50 | *((unique, 0x23700, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 4) | exact |
| 430 | 0x3eed50 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 431 | 0x3eed50 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 432 | 0x3eed50 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e1, 4) | inferred |
| 433 | 0x3eed50 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 434 | 0x3eed50 | (unique, 0x72200, 1) = cast((unique, 0x1000021b, 1)) | (unique, 0x72200, 1) | (unique, 0x1000021b, 1) | inferred |
| 435 | 0x3eed54 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 436 | 0x3eed54 | if ((unique, 0x31300, 1)) goto (ram, 0x3eed48, 1) |  | (ram, 0x3eed48, 1), (unique, 0x31300, 1) | inferred |
| 437 | 0x3eed5c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 438 | 0x3eed5c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 439 | 0x3eed60 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 440 | 0x3eed74 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 441 | 0x3eed74 | return  |  | (const, 0x0, 8) | inferred |
| 442 | 0x3eed74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb1, 4) | inferred |
| 443 | 0x3eed74 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 131 | **Edges:** 203

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee86c\n0x3ee89c"]
    BB1["Block 1\n0x3ee91c\n0x3ee92c"]
    BB2["Block 2\n0x3ee8a0\n0x3ee8b0"]
    BB3["Block 3\n0x3ee930\n0x3ee93c"]
    BB4["Block 4\n0x3ee940\n0x3ee944"]
    BB5["Block 5\n0x3ee948\n0x3ee94c"]
    BB6["Block 6\n0x3ee950\n0x3ee954"]
    BB7["Block 7\n0x3ee958\n0x3ee958"]
    BB8["Block 8\n0x3ee958\n0x3ee958"]
    BB9["Block 9\n0x3ee958\n0x3ee95c"]
    BB10["Block 10\n0x3ee8b4\n0x3ee8b8"]
    BB11["Block 11\n0x3ee964\n0x3ee970"]
    BB12["Block 12\n0x3ee974\n0x3ee978"]
    BB13["Block 13\n0x3ee97c\n0x3ee980"]
    BB14["Block 14\n0x3ee984\n0x3ee988"]
    BB15["Block 15\n0x3ee98c\n0x3ee98c"]
    BB16["Block 16\n0x3ee98c\n0x3ee98c"]
    BB17["Block 17\n0x3ee98c\n0x3ee990"]
    BB18["Block 18\n0x3ee8bc\n0x3ee8c8"]
    BB19["Block 19\n0x3ee8cc\n0x3ee8d4"]
    BB20["Block 20\n0x3ee998\n0x3ee9a8"]
    BB21["Block 21\n0x3ee9ac\n0x3ee9c0"]
    BB22["Block 22\n0x3eeb68\n0x3eeb74"]
    BB23["Block 23\n0x3eec58\n0x3eec58"]
    BB24["Block 24\n0x3eeb78\n0x3eeb84"]
    BB25["Block 25\n0x3eec5c\n0x3eec5c"]
    BB26["Block 26\n0x3eec5c\n0x3eec5c"]
    BB27["Block 27\n0x3eec5c\n0x3eec64"]
    BB28["Block 28\n0x3eec68\n0x3eec74"]
    BB29["Block 29\n0x3eec78\n0x3eec7c"]
    BB30["Block 30\n0x3eec80\n0x3eec84"]
    BB31["Block 31\n0x3eec88\n0x3eec8c"]
    BB32["Block 32\n0x3eec90\n0x3eec90"]
    BB33["Block 33\n0x3eec90\n0x3eec90"]
    BB34["Block 34\n0x3eec90\n0x3eec94"]
    BB35["Block 35\n0x3eece8\n0x3eecf4"]
    BB36["Block 36\n0x3eed08\n0x3eed08"]
    BB37["Block 37\n0x3eecf8\n0x3eed04"]
    BB38["Block 38\n0x3eed0c\n0x3eed28"]
    BB39["Block 39\n0x3eed2c\n0x3eed38"]
    BB40["Block 40\n0x3eed3c\n0x3eed40"]
    BB41["Block 41\n0x3eed44\n0x3eed44"]
    BB42["Block 42\n0x3eed48\n0x3eed4c"]
    BB43["Block 43\n0x3eed50\n0x3eed50"]
    BB44["Block 44\n0x3eed50\n0x3eed50"]
    BB45["Block 45\n0x3eed50\n0x3eed54"]
    BB46["Block 46\n0x3eeadc\n0x3eeae8"]
    BB47["Block 47\n0x3eeb88\n0x3eeb88"]
    BB48["Block 48\n0x3eeaec\n0x3eeaf8"]
    BB49["Block 49\n0x3eeb8c\n0x3eeba8"]
    BB50["Block 50\n0x3eeba8\n0x3eeba8"]
    BB51["Block 51\n0x3eeba8\n0x3eebb0"]
    BB52["Block 52\n0x3eebb4\n0x3eebc0"]
    BB53["Block 53\n0x3eebc4\n0x3eebc8"]
    BB54["Block 54\n0x3eebcc\n0x3eebd0"]
    BB55["Block 55\n0x3eebd4\n0x3eebd8"]
    BB56["Block 56\n0x3eebdc\n0x3eebdc"]
    BB57["Block 57\n0x3eebdc\n0x3eebdc"]
    BB58["Block 58\n0x3eebdc\n0x3eebe0"]
    BB59["Block 59\n0x3eec38\n0x3eec44"]
    BB60["Block 60\n0x3eec9c\n0x3eec9c"]
    BB61["Block 61\n0x3eec48\n0x3eec54"]
    BB62["Block 62\n0x3eeca0\n0x3eecb4"]
    BB63["Block 63\n0x3eecb8\n0x3eecc4"]
    BB64["Block 64\n0x3eecc8\n0x3eeccc"]
    BB65["Block 65\n0x3eecd0\n0x3eecd0"]
    BB66["Block 66\n0x3eecd4\n0x3eecd8"]
    BB67["Block 67\n0x3eecdc\n0x3eecdc"]
    BB68["Block 68\n0x3eecdc\n0x3eecdc"]
    BB69["Block 69\n0x3eecdc\n0x3eece0"]
    BB70["Block 70\n0x3ee9e4\n0x3ee9f0"]
    BB71["Block 71\n0x3eea28\n0x3eea28"]
    BB72["Block 72\n0x3ee9f4\n0x3eea00"]
    BB73["Block 73\n0x3eea2c\n0x3eea38"]
    BB74["Block 74\n0x3eea94\n0x3eea94"]
    BB75["Block 75\n0x3eea3c\n0x3eea48"]
    BB76["Block 76\n0x3eea98\n0x3eea9c"]
    BB77["Block 77\n0x3eea9c\n0x3eea9c"]
    BB78["Block 78\n0x3eea9c\n0x3eeaa4"]
    BB79["Block 79\n0x3eeaa8\n0x3eeab4"]
    BB80["Block 80\n0x3eeab8\n0x3eeabc"]
    BB81["Block 81\n0x3eeac0\n0x3eeac4"]
    BB82["Block 82\n0x3eeac8\n0x3eeacc"]
    BB83["Block 83\n0x3eead0\n0x3eead0"]
    BB84["Block 84\n0x3eead0\n0x3eead0"]
    BB85["Block 85\n0x3eead0\n0x3eead4"]
    BB86["Block 86\n0x3eeb48\n0x3eeb54"]
    BB87["Block 87\n0x3eebe8\n0x3eebec"]
    BB88["Block 88\n0x3eeb58\n0x3eeb64"]
    BB89["Block 89\n0x3eebf0\n0x3eec04"]
    BB90["Block 90\n0x3eec08\n0x3eec14"]
    BB91["Block 91\n0x3eec18\n0x3eec1c"]
    BB92["Block 92\n0x3eec20\n0x3eec20"]
    BB93["Block 93\n0x3eec24\n0x3eec28"]
    BB94["Block 94\n0x3eec2c\n0x3eec2c"]
    BB95["Block 95\n0x3eec2c\n0x3eec2c"]
    BB96["Block 96\n0x3eec2c\n0x3eec30"]
    BB97["Block 97\n0x3ee9c4\n0x3ee9d0"]
    BB98["Block 98\n0x3eea04\n0x3eea04"]
    BB99["Block 99\n0x3ee9d4\n0x3ee9e0"]
    BB100["Block 100\n0x3eea08\n0x3eea14"]
    BB101["Block 101\n0x3eea4c\n0x3eea4c"]
    BB102["Block 102\n0x3eea18\n0x3eea24"]
    BB103["Block 103\n0x3eea50\n0x3eea54"]
    BB104["Block 104\n0x3eea54\n0x3eea54"]
    BB105["Block 105\n0x3eea54\n0x3eea5c"]
    BB106["Block 106\n0x3eea60\n0x3eea6c"]
    BB107["Block 107\n0x3eea70\n0x3eea74"]
    BB108["Block 108\n0x3eea78\n0x3eea7c"]
    BB109["Block 109\n0x3eea80\n0x3eea84"]
    BB110["Block 110\n0x3eea88\n0x3eea88"]
    BB111["Block 111\n0x3eea88\n0x3eea88"]
    BB112["Block 112\n0x3eea88\n0x3eea8c"]
    BB113["Block 113\n0x3eeafc\n0x3eeb14"]
    BB114["Block 114\n0x3eeb18\n0x3eeb24"]
    BB115["Block 115\n0x3eeb28\n0x3eeb2c"]
    BB116["Block 116\n0x3eeb30\n0x3eeb30"]
    BB117["Block 117\n0x3eeb34\n0x3eeb38"]
    BB118["Block 118\n0x3eeb3c\n0x3eeb3c"]
    BB119["Block 119\n0x3eeb3c\n0x3eeb3c"]
    BB120["Block 120\n0x3eeb3c\n0x3eeb40"]
    BB121["Block 121\n0x3ee8d8\n0x3ee8e4"]
    BB122["Block 122\n0x3ee8e8\n0x3ee8f4"]
    BB123["Block 123\n0x3ee8f8\n0x3ee8fc"]
    BB124["Block 124\n0x3ee900\n0x3ee904"]
    BB125["Block 125\n0x3ee908\n0x3ee90c"]
    BB126["Block 126\n0x3eed5c\n0x3eed5c"]
    BB127["Block 127\n0x3ee910\n0x3ee910"]
    BB128["Block 128\n0x3ee910\n0x3ee910"]
    BB129["Block 129\n0x3ee910\n0x3ee914"]
    BB130["Block 130\n0x3eed60\n0x3eed74"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB126
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB130
    BB9 -->|"branch true"| BB6
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB126
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB130
    BB17 -->|"branch true"| BB14
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB121
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB130
    BB21 -->|"switch case"| BB97
    BB21 -->|"switch case"| BB70
    BB21 -->|"switch case"| BB46
    BB21 -->|"switch case"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB126
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB31
    BB34 -->|"branch true"| BB130
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB130
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB126
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB42
    BB45 -->|"branch true"| BB130
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB59
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB126
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB55
    BB58 -->|"branch true"| BB130
    BB59 -->|"branch false"| BB60
    BB59 -->|"branch true"| BB61
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB130
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB126
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB66
    BB69 -->|"branch true"| BB130
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB86
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB126
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB82
    BB85 -->|"branch true"| BB130
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB130
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB96
    BB93 -->|"branch true"| BB126
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB93
    BB96 -->|"branch true"| BB130
    BB97 -->|"branch false"| BB98
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB100
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB102
    BB101 -->|"fallthrough"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB105
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB113
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"fallthrough"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB112
    BB109 -->|"branch true"| BB126
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB109
    BB112 -->|"branch true"| BB130
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB130
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"fallthrough"| BB117
    BB117 -->|"branch false"| BB120
    BB117 -->|"branch true"| BB126
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB120
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB117
    BB120 -->|"branch true"| BB130
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB19
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB123
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB129
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB130
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB125
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ee86c | 0x3ee89c | 0 | 2 |
| 1 | 0x3ee91c | 0x3ee92c | 1 | 0 |
| 2 | 0x3ee8a0 | 0x3ee8b0 | 1 | 2 |
| 3 | 0x3ee930 | 0x3ee93c | 1 | 2 |
| 4 | 0x3ee940 | 0x3ee944 | 1 | 1 |
| 5 | 0x3ee948 | 0x3ee94c | 2 | 1 |
| 6 | 0x3ee950 | 0x3ee954 | 2 | 2 |
| 7 | 0x3ee958 | 0x3ee958 | 1 | 2 |
| 8 | 0x3ee958 | 0x3ee958 | 1 | 1 |
| 9 | 0x3ee958 | 0x3ee95c | 2 | 2 |
| 10 | 0x3ee8b4 | 0x3ee8b8 | 1 | 2 |
| 11 | 0x3ee964 | 0x3ee970 | 1 | 2 |
| 12 | 0x3ee974 | 0x3ee978 | 1 | 1 |
| 13 | 0x3ee97c | 0x3ee980 | 2 | 1 |
| 14 | 0x3ee984 | 0x3ee988 | 2 | 2 |
| 15 | 0x3ee98c | 0x3ee98c | 1 | 2 |
| 16 | 0x3ee98c | 0x3ee98c | 1 | 1 |
| 17 | 0x3ee98c | 0x3ee990 | 2 | 2 |
| 18 | 0x3ee8bc | 0x3ee8c8 | 1 | 1 |
| 19 | 0x3ee8cc | 0x3ee8d4 | 2 | 2 |
| 20 | 0x3ee998 | 0x3ee9a8 | 1 | 2 |
| 21 | 0x3ee9ac | 0x3ee9c0 | 1 | 4 |
| 22 | 0x3eeb68 | 0x3eeb74 | 1 | 2 |
| 23 | 0x3eec58 | 0x3eec58 | 1 | 1 |
| 24 | 0x3eeb78 | 0x3eeb84 | 1 | 1 |
| 25 | 0x3eec5c | 0x3eec5c | 2 | 2 |
| 26 | 0x3eec5c | 0x3eec5c | 1 | 1 |
| 27 | 0x3eec5c | 0x3eec64 | 2 | 2 |
| 28 | 0x3eec68 | 0x3eec74 | 1 | 2 |
| 29 | 0x3eec78 | 0x3eec7c | 1 | 1 |
| 30 | 0x3eec80 | 0x3eec84 | 2 | 1 |
| 31 | 0x3eec88 | 0x3eec8c | 2 | 2 |
| 32 | 0x3eec90 | 0x3eec90 | 1 | 2 |
| 33 | 0x3eec90 | 0x3eec90 | 1 | 1 |
| 34 | 0x3eec90 | 0x3eec94 | 2 | 2 |
| 35 | 0x3eece8 | 0x3eecf4 | 1 | 2 |
| 36 | 0x3eed08 | 0x3eed08 | 1 | 1 |
| 37 | 0x3eecf8 | 0x3eed04 | 1 | 1 |
| 38 | 0x3eed0c | 0x3eed28 | 2 | 2 |
| 39 | 0x3eed2c | 0x3eed38 | 1 | 2 |
| 40 | 0x3eed3c | 0x3eed40 | 1 | 1 |
| 41 | 0x3eed44 | 0x3eed44 | 2 | 1 |
| 42 | 0x3eed48 | 0x3eed4c | 2 | 2 |
| 43 | 0x3eed50 | 0x3eed50 | 1 | 2 |
| 44 | 0x3eed50 | 0x3eed50 | 1 | 1 |
| 45 | 0x3eed50 | 0x3eed54 | 2 | 2 |
| 46 | 0x3eeadc | 0x3eeae8 | 1 | 2 |
| 47 | 0x3eeb88 | 0x3eeb88 | 1 | 1 |
| 48 | 0x3eeaec | 0x3eeaf8 | 1 | 1 |
| 49 | 0x3eeb8c | 0x3eeba8 | 2 | 2 |
| 50 | 0x3eeba8 | 0x3eeba8 | 1 | 1 |
| 51 | 0x3eeba8 | 0x3eebb0 | 2 | 2 |
| 52 | 0x3eebb4 | 0x3eebc0 | 1 | 2 |
| 53 | 0x3eebc4 | 0x3eebc8 | 1 | 1 |
| 54 | 0x3eebcc | 0x3eebd0 | 2 | 1 |
| 55 | 0x3eebd4 | 0x3eebd8 | 2 | 2 |
| 56 | 0x3eebdc | 0x3eebdc | 1 | 2 |
| 57 | 0x3eebdc | 0x3eebdc | 1 | 1 |
| 58 | 0x3eebdc | 0x3eebe0 | 2 | 2 |
| 59 | 0x3eec38 | 0x3eec44 | 1 | 2 |
| 60 | 0x3eec9c | 0x3eec9c | 1 | 1 |
| 61 | 0x3eec48 | 0x3eec54 | 1 | 1 |
| 62 | 0x3eeca0 | 0x3eecb4 | 2 | 2 |
| 63 | 0x3eecb8 | 0x3eecc4 | 1 | 2 |
| 64 | 0x3eecc8 | 0x3eeccc | 1 | 1 |
| 65 | 0x3eecd0 | 0x3eecd0 | 2 | 1 |
| 66 | 0x3eecd4 | 0x3eecd8 | 2 | 2 |
| 67 | 0x3eecdc | 0x3eecdc | 1 | 2 |
| 68 | 0x3eecdc | 0x3eecdc | 1 | 1 |
| 69 | 0x3eecdc | 0x3eece0 | 2 | 2 |
| 70 | 0x3ee9e4 | 0x3ee9f0 | 1 | 2 |
| 71 | 0x3eea28 | 0x3eea28 | 1 | 1 |
| 72 | 0x3ee9f4 | 0x3eea00 | 1 | 1 |
| 73 | 0x3eea2c | 0x3eea38 | 2 | 2 |
| 74 | 0x3eea94 | 0x3eea94 | 1 | 1 |
| 75 | 0x3eea3c | 0x3eea48 | 1 | 1 |
| 76 | 0x3eea98 | 0x3eea9c | 2 | 2 |
| 77 | 0x3eea9c | 0x3eea9c | 1 | 1 |
| 78 | 0x3eea9c | 0x3eeaa4 | 2 | 2 |
| 79 | 0x3eeaa8 | 0x3eeab4 | 1 | 2 |
| 80 | 0x3eeab8 | 0x3eeabc | 1 | 1 |
| 81 | 0x3eeac0 | 0x3eeac4 | 2 | 1 |
| 82 | 0x3eeac8 | 0x3eeacc | 2 | 2 |
| 83 | 0x3eead0 | 0x3eead0 | 1 | 2 |
| 84 | 0x3eead0 | 0x3eead0 | 1 | 1 |
| 85 | 0x3eead0 | 0x3eead4 | 2 | 2 |
| 86 | 0x3eeb48 | 0x3eeb54 | 1 | 2 |
| 87 | 0x3eebe8 | 0x3eebec | 1 | 1 |
| 88 | 0x3eeb58 | 0x3eeb64 | 1 | 1 |
| 89 | 0x3eebf0 | 0x3eec04 | 2 | 2 |
| 90 | 0x3eec08 | 0x3eec14 | 1 | 2 |
| 91 | 0x3eec18 | 0x3eec1c | 1 | 1 |
| 92 | 0x3eec20 | 0x3eec20 | 2 | 1 |
| 93 | 0x3eec24 | 0x3eec28 | 2 | 2 |
| 94 | 0x3eec2c | 0x3eec2c | 1 | 2 |
| 95 | 0x3eec2c | 0x3eec2c | 1 | 1 |
| 96 | 0x3eec2c | 0x3eec30 | 2 | 2 |
| 97 | 0x3ee9c4 | 0x3ee9d0 | 1 | 2 |
| 98 | 0x3eea04 | 0x3eea04 | 1 | 1 |
| 99 | 0x3ee9d4 | 0x3ee9e0 | 1 | 1 |
| 100 | 0x3eea08 | 0x3eea14 | 2 | 2 |
| 101 | 0x3eea4c | 0x3eea4c | 1 | 1 |
| 102 | 0x3eea18 | 0x3eea24 | 1 | 1 |
| 103 | 0x3eea50 | 0x3eea54 | 2 | 2 |
| 104 | 0x3eea54 | 0x3eea54 | 1 | 1 |
| 105 | 0x3eea54 | 0x3eea5c | 2 | 2 |
| 106 | 0x3eea60 | 0x3eea6c | 1 | 2 |
| 107 | 0x3eea70 | 0x3eea74 | 1 | 1 |
| 108 | 0x3eea78 | 0x3eea7c | 2 | 1 |
| 109 | 0x3eea80 | 0x3eea84 | 2 | 2 |
| 110 | 0x3eea88 | 0x3eea88 | 1 | 2 |
| 111 | 0x3eea88 | 0x3eea88 | 1 | 1 |
| 112 | 0x3eea88 | 0x3eea8c | 2 | 2 |
| 113 | 0x3eeafc | 0x3eeb14 | 1 | 2 |
| 114 | 0x3eeb18 | 0x3eeb24 | 1 | 2 |
| 115 | 0x3eeb28 | 0x3eeb2c | 1 | 1 |
| 116 | 0x3eeb30 | 0x3eeb30 | 2 | 1 |
| 117 | 0x3eeb34 | 0x3eeb38 | 2 | 2 |
| 118 | 0x3eeb3c | 0x3eeb3c | 1 | 2 |
| 119 | 0x3eeb3c | 0x3eeb3c | 1 | 1 |
| 120 | 0x3eeb3c | 0x3eeb40 | 2 | 2 |
| 121 | 0x3ee8d8 | 0x3ee8e4 | 1 | 2 |
| 122 | 0x3ee8e8 | 0x3ee8f4 | 1 | 2 |
| 123 | 0x3ee8f8 | 0x3ee8fc | 1 | 1 |
| 124 | 0x3ee900 | 0x3ee904 | 2 | 1 |
| 125 | 0x3ee908 | 0x3ee90c | 2 | 2 |
| 126 | 0x3eed5c | 0x3eed5c | 11 | 1 |
| 127 | 0x3ee910 | 0x3ee910 | 1 | 2 |
| 128 | 0x3ee910 | 0x3ee910 | 1 | 1 |
| 129 | 0x3ee910 | 0x3ee914 | 2 | 2 |
| 130 | 0x3eed60 | 0x3eed74 | 17 | 0 |

## Assembly CFG

**Basic Blocks:** 113 | **Edges:** 170

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee86c\n0x3ee89f"]
    BB1["Block 1\n0x3ee8a0\n0x3ee8b3"]
    BB2["Block 2\n0x3ee8b4\n0x3ee8bb"]
    BB3["Block 3\n0x3ee8bc\n0x3ee8cb"]
    BB4["Block 4\n0x3ee8cc\n0x3ee8d7"]
    BB5["Block 5\n0x3ee8d8\n0x3ee8e7"]
    BB6["Block 6\n0x3ee8e8\n0x3ee8f7"]
    BB7["Block 7\n0x3ee8f8\n0x3ee8ff"]
    BB8["Block 8\n0x3ee900\n0x3ee907"]
    BB9["Block 9\n0x3ee908\n0x3ee90f"]
    BB10["Block 10\n0x3ee910\n0x3ee917"]
    BB11["Block 11\n0x3ee918\n0x3ee91b"]
    BB12["Block 12\n0x3ee91c\n0x3ee92f"]
    BB13["Block 13\n0x3ee930\n0x3ee93f"]
    BB14["Block 14\n0x3ee940\n0x3ee947"]
    BB15["Block 15\n0x3ee948\n0x3ee94f"]
    BB16["Block 16\n0x3ee950\n0x3ee957"]
    BB17["Block 17\n0x3ee958\n0x3ee95f"]
    BB18["Block 18\n0x3ee960\n0x3ee963"]
    BB19["Block 19\n0x3ee964\n0x3ee973"]
    BB20["Block 20\n0x3ee974\n0x3ee97b"]
    BB21["Block 21\n0x3ee97c\n0x3ee983"]
    BB22["Block 22\n0x3ee984\n0x3ee98b"]
    BB23["Block 23\n0x3ee98c\n0x3ee993"]
    BB24["Block 24\n0x3ee994\n0x3ee997"]
    BB25["Block 25\n0x3ee998\n0x3ee9ab"]
    BB26["Block 26\n0x3ee9ac\n0x3ee9bf"]
    BB27["Block 27\n0x3ee9c0\n0x3ee9c3"]
    BB28["Block 28\n0x3ee9c4\n0x3ee9d3"]
    BB29["Block 29\n0x3ee9d4\n0x3ee9e3"]
    BB30["Block 30\n0x3ee9e4\n0x3ee9f3"]
    BB31["Block 31\n0x3ee9f4\n0x3eea03"]
    BB32["Block 32\n0x3eea04\n0x3eea07"]
    BB33["Block 33\n0x3eea08\n0x3eea17"]
    BB34["Block 34\n0x3eea18\n0x3eea27"]
    BB35["Block 35\n0x3eea28\n0x3eea2b"]
    BB36["Block 36\n0x3eea2c\n0x3eea3b"]
    BB37["Block 37\n0x3eea3c\n0x3eea4b"]
    BB38["Block 38\n0x3eea4c\n0x3eea4f"]
    BB39["Block 39\n0x3eea50\n0x3eea5f"]
    BB40["Block 40\n0x3eea60\n0x3eea6f"]
    BB41["Block 41\n0x3eea70\n0x3eea77"]
    BB42["Block 42\n0x3eea78\n0x3eea7f"]
    BB43["Block 43\n0x3eea80\n0x3eea87"]
    BB44["Block 44\n0x3eea88\n0x3eea8f"]
    BB45["Block 45\n0x3eea90\n0x3eea93"]
    BB46["Block 46\n0x3eea94\n0x3eea97"]
    BB47["Block 47\n0x3eea98\n0x3eeaa7"]
    BB48["Block 48\n0x3eeaa8\n0x3eeab7"]
    BB49["Block 49\n0x3eeab8\n0x3eeabf"]
    BB50["Block 50\n0x3eeac0\n0x3eeac7"]
    BB51["Block 51\n0x3eeac8\n0x3eeacf"]
    BB52["Block 52\n0x3eead0\n0x3eead7"]
    BB53["Block 53\n0x3eead8\n0x3eeadb"]
    BB54["Block 54\n0x3eeadc\n0x3eeaeb"]
    BB55["Block 55\n0x3eeaec\n0x3eeafb"]
    BB56["Block 56\n0x3eeafc\n0x3eeb17"]
    BB57["Block 57\n0x3eeb18\n0x3eeb27"]
    BB58["Block 58\n0x3eeb28\n0x3eeb2f"]
    BB59["Block 59\n0x3eeb30\n0x3eeb33"]
    BB60["Block 60\n0x3eeb34\n0x3eeb3b"]
    BB61["Block 61\n0x3eeb3c\n0x3eeb43"]
    BB62["Block 62\n0x3eeb44\n0x3eeb47"]
    BB63["Block 63\n0x3eeb48\n0x3eeb57"]
    BB64["Block 64\n0x3eeb58\n0x3eeb67"]
    BB65["Block 65\n0x3eeb68\n0x3eeb77"]
    BB66["Block 66\n0x3eeb78\n0x3eeb87"]
    BB67["Block 67\n0x3eeb88\n0x3eeb8b"]
    BB68["Block 68\n0x3eeb8c\n0x3eebb3"]
    BB69["Block 69\n0x3eebb4\n0x3eebc3"]
    BB70["Block 70\n0x3eebc4\n0x3eebcb"]
    BB71["Block 71\n0x3eebcc\n0x3eebd3"]
    BB72["Block 72\n0x3eebd4\n0x3eebdb"]
    BB73["Block 73\n0x3eebdc\n0x3eebe3"]
    BB74["Block 74\n0x3eebe4\n0x3eebe7"]
    BB75["Block 75\n0x3eebe8\n0x3eebef"]
    BB76["Block 76\n0x3eebf0\n0x3eec07"]
    BB77["Block 77\n0x3eec08\n0x3eec17"]
    BB78["Block 78\n0x3eec18\n0x3eec1f"]
    BB79["Block 79\n0x3eec20\n0x3eec23"]
    BB80["Block 80\n0x3eec24\n0x3eec2b"]
    BB81["Block 81\n0x3eec2c\n0x3eec33"]
    BB82["Block 82\n0x3eec34\n0x3eec37"]
    BB83["Block 83\n0x3eec38\n0x3eec47"]
    BB84["Block 84\n0x3eec48\n0x3eec57"]
    BB85["Block 85\n0x3eec58\n0x3eec5b"]
    BB86["Block 86\n0x3eec5c\n0x3eec67"]
    BB87["Block 87\n0x3eec68\n0x3eec77"]
    BB88["Block 88\n0x3eec78\n0x3eec7f"]
    BB89["Block 89\n0x3eec80\n0x3eec87"]
    BB90["Block 90\n0x3eec88\n0x3eec8f"]
    BB91["Block 91\n0x3eec90\n0x3eec97"]
    BB92["Block 92\n0x3eec98\n0x3eec9b"]
    BB93["Block 93\n0x3eec9c\n0x3eec9f"]
    BB94["Block 94\n0x3eeca0\n0x3eecb7"]
    BB95["Block 95\n0x3eecb8\n0x3eecc7"]
    BB96["Block 96\n0x3eecc8\n0x3eeccf"]
    BB97["Block 97\n0x3eecd0\n0x3eecd3"]
    BB98["Block 98\n0x3eecd4\n0x3eecdb"]
    BB99["Block 99\n0x3eecdc\n0x3eece3"]
    BB100["Block 100\n0x3eece4\n0x3eece7"]
    BB101["Block 101\n0x3eece8\n0x3eecf7"]
    BB102["Block 102\n0x3eecf8\n0x3eed07"]
    BB103["Block 103\n0x3eed08\n0x3eed0b"]
    BB104["Block 104\n0x3eed0c\n0x3eed2b"]
    BB105["Block 105\n0x3eed2c\n0x3eed3b"]
    BB106["Block 106\n0x3eed3c\n0x3eed43"]
    BB107["Block 107\n0x3eed44\n0x3eed47"]
    BB108["Block 108\n0x3eed48\n0x3eed4f"]
    BB109["Block 109\n0x3eed50\n0x3eed57"]
    BB110["Block 110\n0x3eed58\n0x3eed5b"]
    BB111["Block 111\n0x3eed5c\n0x3eed5f"]
    BB112["Block 112\n0x3eed60\n0x3eed77"]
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
    BB9 -->|"CONDITIONAL JUMP"| BB111
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB112
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB111
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB112
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB111
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB112
    BB25 -->|"CONDITIONAL JUMP"| BB112
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"COMPUTED JUMP"| BB28
    BB27 -->|"COMPUTED JUMP"| BB30
    BB27 -->|"COMPUTED JUMP"| BB54
    BB27 -->|"COMPUTED JUMP"| BB65
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB33
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB46
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB56
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB111
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB112
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB63
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB111
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB51
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB112
    BB54 -->|"CONDITIONAL JUMP"| BB67
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB68
    BB56 -->|"CONDITIONAL JUMP"| BB112
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB111
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB60
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB112
    BB63 -->|"CONDITIONAL JUMP"| BB75
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB76
    BB65 -->|"CONDITIONAL JUMP"| BB85
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB86
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB83
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB111
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB72
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB112
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB112
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB111
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB80
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB112
    BB83 -->|"CONDITIONAL JUMP"| BB93
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB94
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB101
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB111
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB90
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB112
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB112
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB111
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB98
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB112
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB104
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB112
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB111
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB108
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"FALL THROUGH"| BB112
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ee86c | 0x3ee89f | 13 |
| 1 | 0x3ee8a0 | 0x3ee8b3 | 5 |
| 2 | 0x3ee8b4 | 0x3ee8bb | 2 |
| 3 | 0x3ee8bc | 0x3ee8cb | 4 |
| 4 | 0x3ee8cc | 0x3ee8d7 | 3 |
| 5 | 0x3ee8d8 | 0x3ee8e7 | 4 |
| 6 | 0x3ee8e8 | 0x3ee8f7 | 4 |
| 7 | 0x3ee8f8 | 0x3ee8ff | 2 |
| 8 | 0x3ee900 | 0x3ee907 | 2 |
| 9 | 0x3ee908 | 0x3ee90f | 2 |
| 10 | 0x3ee910 | 0x3ee917 | 2 |
| 11 | 0x3ee918 | 0x3ee91b | 1 |
| 12 | 0x3ee91c | 0x3ee92f | 5 |
| 13 | 0x3ee930 | 0x3ee93f | 4 |
| 14 | 0x3ee940 | 0x3ee947 | 2 |
| 15 | 0x3ee948 | 0x3ee94f | 2 |
| 16 | 0x3ee950 | 0x3ee957 | 2 |
| 17 | 0x3ee958 | 0x3ee95f | 2 |
| 18 | 0x3ee960 | 0x3ee963 | 1 |
| 19 | 0x3ee964 | 0x3ee973 | 4 |
| 20 | 0x3ee974 | 0x3ee97b | 2 |
| 21 | 0x3ee97c | 0x3ee983 | 2 |
| 22 | 0x3ee984 | 0x3ee98b | 2 |
| 23 | 0x3ee98c | 0x3ee993 | 2 |
| 24 | 0x3ee994 | 0x3ee997 | 1 |
| 25 | 0x3ee998 | 0x3ee9ab | 5 |
| 26 | 0x3ee9ac | 0x3ee9bf | 5 |
| 27 | 0x3ee9c0 | 0x3ee9c3 | 1 |
| 28 | 0x3ee9c4 | 0x3ee9d3 | 4 |
| 29 | 0x3ee9d4 | 0x3ee9e3 | 4 |
| 30 | 0x3ee9e4 | 0x3ee9f3 | 4 |
| 31 | 0x3ee9f4 | 0x3eea03 | 4 |
| 32 | 0x3eea04 | 0x3eea07 | 1 |
| 33 | 0x3eea08 | 0x3eea17 | 4 |
| 34 | 0x3eea18 | 0x3eea27 | 4 |
| 35 | 0x3eea28 | 0x3eea2b | 1 |
| 36 | 0x3eea2c | 0x3eea3b | 4 |
| 37 | 0x3eea3c | 0x3eea4b | 4 |
| 38 | 0x3eea4c | 0x3eea4f | 1 |
| 39 | 0x3eea50 | 0x3eea5f | 4 |
| 40 | 0x3eea60 | 0x3eea6f | 4 |
| 41 | 0x3eea70 | 0x3eea77 | 2 |
| 42 | 0x3eea78 | 0x3eea7f | 2 |
| 43 | 0x3eea80 | 0x3eea87 | 2 |
| 44 | 0x3eea88 | 0x3eea8f | 2 |
| 45 | 0x3eea90 | 0x3eea93 | 1 |
| 46 | 0x3eea94 | 0x3eea97 | 1 |
| 47 | 0x3eea98 | 0x3eeaa7 | 4 |
| 48 | 0x3eeaa8 | 0x3eeab7 | 4 |
| 49 | 0x3eeab8 | 0x3eeabf | 2 |
| 50 | 0x3eeac0 | 0x3eeac7 | 2 |
| 51 | 0x3eeac8 | 0x3eeacf | 2 |
| 52 | 0x3eead0 | 0x3eead7 | 2 |
| 53 | 0x3eead8 | 0x3eeadb | 1 |
| 54 | 0x3eeadc | 0x3eeaeb | 4 |
| 55 | 0x3eeaec | 0x3eeafb | 4 |
| 56 | 0x3eeafc | 0x3eeb17 | 7 |
| 57 | 0x3eeb18 | 0x3eeb27 | 4 |
| 58 | 0x3eeb28 | 0x3eeb2f | 2 |
| 59 | 0x3eeb30 | 0x3eeb33 | 1 |
| 60 | 0x3eeb34 | 0x3eeb3b | 2 |
| 61 | 0x3eeb3c | 0x3eeb43 | 2 |
| 62 | 0x3eeb44 | 0x3eeb47 | 1 |
| 63 | 0x3eeb48 | 0x3eeb57 | 4 |
| 64 | 0x3eeb58 | 0x3eeb67 | 4 |
| 65 | 0x3eeb68 | 0x3eeb77 | 4 |
| 66 | 0x3eeb78 | 0x3eeb87 | 4 |
| 67 | 0x3eeb88 | 0x3eeb8b | 1 |
| 68 | 0x3eeb8c | 0x3eebb3 | 10 |
| 69 | 0x3eebb4 | 0x3eebc3 | 4 |
| 70 | 0x3eebc4 | 0x3eebcb | 2 |
| 71 | 0x3eebcc | 0x3eebd3 | 2 |
| 72 | 0x3eebd4 | 0x3eebdb | 2 |
| 73 | 0x3eebdc | 0x3eebe3 | 2 |
| 74 | 0x3eebe4 | 0x3eebe7 | 1 |
| 75 | 0x3eebe8 | 0x3eebef | 2 |
| 76 | 0x3eebf0 | 0x3eec07 | 6 |
| 77 | 0x3eec08 | 0x3eec17 | 4 |
| 78 | 0x3eec18 | 0x3eec1f | 2 |
| 79 | 0x3eec20 | 0x3eec23 | 1 |
| 80 | 0x3eec24 | 0x3eec2b | 2 |
| 81 | 0x3eec2c | 0x3eec33 | 2 |
| 82 | 0x3eec34 | 0x3eec37 | 1 |
| 83 | 0x3eec38 | 0x3eec47 | 4 |
| 84 | 0x3eec48 | 0x3eec57 | 4 |
| 85 | 0x3eec58 | 0x3eec5b | 1 |
| 86 | 0x3eec5c | 0x3eec67 | 3 |
| 87 | 0x3eec68 | 0x3eec77 | 4 |
| 88 | 0x3eec78 | 0x3eec7f | 2 |
| 89 | 0x3eec80 | 0x3eec87 | 2 |
| 90 | 0x3eec88 | 0x3eec8f | 2 |
| 91 | 0x3eec90 | 0x3eec97 | 2 |
| 92 | 0x3eec98 | 0x3eec9b | 1 |
| 93 | 0x3eec9c | 0x3eec9f | 1 |
| 94 | 0x3eeca0 | 0x3eecb7 | 6 |
| 95 | 0x3eecb8 | 0x3eecc7 | 4 |
| 96 | 0x3eecc8 | 0x3eeccf | 2 |
| 97 | 0x3eecd0 | 0x3eecd3 | 1 |
| 98 | 0x3eecd4 | 0x3eecdb | 2 |
| 99 | 0x3eecdc | 0x3eece3 | 2 |
| 100 | 0x3eece4 | 0x3eece7 | 1 |
| 101 | 0x3eece8 | 0x3eecf7 | 4 |
| 102 | 0x3eecf8 | 0x3eed07 | 4 |
| 103 | 0x3eed08 | 0x3eed0b | 1 |
| 104 | 0x3eed0c | 0x3eed2b | 8 |
| 105 | 0x3eed2c | 0x3eed3b | 4 |
| 106 | 0x3eed3c | 0x3eed43 | 2 |
| 107 | 0x3eed44 | 0x3eed47 | 1 |
| 108 | 0x3eed48 | 0x3eed4f | 2 |
| 109 | 0x3eed50 | 0x3eed57 | 2 |
| 110 | 0x3eed58 | 0x3eed5b | 1 |
| 111 | 0x3eed5c | 0x3eed5f | 1 |
| 112 | 0x3eed60 | 0x3eed77 | 6 |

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
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 21 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 51 | 59 |
| 59 | 60 |
| 59 | 61 |
| 59 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 21 | 70 |
| 70 | 71 |
| 70 | 72 |
| 70 | 73 |
| 73 | 74 |
| 73 | 75 |
| 73 | 76 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 78 | 86 |
| 86 | 87 |
| 86 | 88 |
| 86 | 89 |
| 89 | 90 |
| 90 | 91 |
| 90 | 92 |
| 21 | 97 |
| 97 | 98 |
| 97 | 99 |
| 97 | 100 |
| 100 | 101 |
| 100 | 102 |
| 100 | 103 |
| 105 | 106 |
| 106 | 107 |
| 106 | 108 |
| 105 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 116 |
| 19 | 121 |
| 121 | 122 |
| 122 | 123 |
| 122 | 124 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 21 | — | 4 | 0..3 | 97, 70, 46, 22 | out_edges=4 |
| jump_table_candidate | 21 | 0x3ee9c0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | typedef ALuint uint |
| parameter | format | typedef ALenum int |
| parameter | data | ALvoid * |
| parameter | size | typedef ALsizei int |
| parameter | freq | typedef ALsizei int |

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
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3eed78, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |

## Call Graph

```mermaid
flowchart LR
    alBufferData["alBufferData"]
    alBufferData_caller["alBufferData"]
    alBufferData_caller --> alBufferData
    GetContextRef_callee["GetContextRef"]
    alBufferData -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alBufferData -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    LoadData_callee["LoadData"]
    alBufferData -->|"call"| LoadData_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    LoadData_callee["LoadData"]
    alBufferData -->|"call"| LoadData_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    LoadData_callee["LoadData"]
    alBufferData -->|"call"| LoadData_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    LoadData_callee["LoadData"]
    alBufferData -->|"call"| LoadData_callee
    raise_callee["raise"]
    alBufferData -->|"call"| raise_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    None_callee[""]
    alBufferData -->|"call"| None_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alBufferData -->|"call"| ALCcontext_DecRef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alBufferData` | `—` | `0x326820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ee894` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ee8ac` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee8fc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee910` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee910` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee944` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee958` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee958` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3ee978` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3ee98c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3ee98c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eea74` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eea88` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eea88` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eeabc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eead0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eead0` | No | No |  |
| `LoadData` | `—` | `0x3eed78` | `0x3eeb0c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eeb2c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eeb3c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eeb3c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eebc8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eebdc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eebdc` | No | No |  |
| `LoadData` | `—` | `0x3eed78` | `0x3eebfc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eec1c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eec2c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eec2c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eec7c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eec90` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eec90` | No | No |  |
| `LoadData` | `—` | `0x3eed78` | `0x3eecac` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eeccc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eecdc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eecdc` | No | No |  |
| `LoadData` | `—` | `0x3eed78` | `0x3eed20` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3eed40` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3eed50` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3eed50` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3eed5c` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3eed74` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9444c0` | — | — | DATA | No | Yes |
| `0x32682c` | alBufferData | — | COMPUTED_CALL | Yes | Yes |
| `0x923198` | — | — | DATA | No | Yes |
| `0x86c220` | — | — | INDIRECTION | No | Yes |
| `0x89d458` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | alBufferData | — | WRITE | Yes | Yes |
