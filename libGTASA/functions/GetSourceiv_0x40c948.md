# Function: `GetSourceiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c948` |
| **Signature** | `ALenum GetSourceiv(ALsource * Source, ALCcontext * Context, SrcIntProp prop, ALint * values)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 180 |
| **Body Range** | `0x40c948` .. `0x40cc17` |

## Function Metadata

**Comment:**

alSource.c:1014
DWARF DIE: 21f150
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40c948
 * Signature: ALenum GetSourceiv(ALsource * Source, ALCcontext * Context, SrcIntProp prop, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSourcedv @ 0x40bbc4 | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: double | double
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: ALsource * | ALsource
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: SrcIntProp | SrcIntProp
 * TYPE: ALint * | ALint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: DistanceModel | DistanceModel
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1014
   DWARF DIE: 21f150
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum GetSourceiv(ALsource *Source,ALCcontext *Context,SrcIntProp prop,ALint *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  DistanceModel DVar5;
  ALuint AVar6;
  ALbufferlistitem *pAVar7;
  double local_48;
  double local_40;
  double local_38;
  
                    /* Unresolved local var: ALdouble[3] dvals@[DW_OP_breg31(sp): +8]
                       Unresolved local var: ALenum err@[???]
                       Unresolved local var: ALbufferlistitem * BufferList@[???] */
  if (0xbfff < (int)prop) {
    if ((int)prop < 0x2000a) {
      if (prop == siDopplerFactor) goto switchD_0040c994_caseD_1001;
      if (prop != siDistanceModel) goto switchD_0040c994_caseD_1003;
      DVar5 = Source->DistanceModel;
    }
    else if (prop == siDirectFilterGainHFAuto) {
      DVar5 = (DistanceModel)Source->DryGainHFAuto;
    }
    else if (prop == siAuxSendFilterGainAutio) {
      DVar5 = (DistanceModel)Source->WetGainAuto;
    }
    else {
      if (prop != siAuxSendFilterGainHFAuto) goto switchD_0040c994_caseD_1003;
      DVar5 = (DistanceModel)Source->WetGainHFAuto;
    }
    goto LAB_0040cbc8;
  }
  switch(prop) {
  case siConeInnerAngle:
  case siConeOuterAngle:
  case siRefDistance:
  case siRolloffFactor:
  case siMaxDistance:
  case siSecOffset:
  case siSampleOffset:
  case siByteOffset:
switchD_0040c994_caseD_1001:
    AVar4 = GetSourcedv(Source,Context,prop,&local_48);
    if (AVar4 != 0) {
      return AVar4;
    }
    *values = (int)local_48;
    return 0;
  case siPosition:
  case siDirection:
  case siVelocity:
    AVar4 = GetSourcedv(Source,Context,prop,&local_48);
    if (AVar4 != 0) {
      return AVar4;
    }
    *values = (int)local_48;
    values[1] = (int)local_40;
    values[2] = (int)local_38;
    return 0;
  case siLooping:
    DVar5 = (DistanceModel)Source->Looping;
    break;
  case siBuffer:
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    pAVar7 = Source->queue;
    if (Source->SourceType != 0x1028) {
                    /* Begin: lexical_block_1
                       Unresolved local var: ALuint i@[???] */
      for (AVar6 = Source->BuffersPlayed; AVar6 != 0; AVar6 = AVar6 - 1) {
        pAVar7 = pAVar7->next;
      }
    }
    AVar6 = 0;
    if (pAVar7 != (ALbufferlistitem *)0x0) {
      AVar6 = 0;
      if (pAVar7->buffer != (ALbuffer *)0x0) {
        AVar6 = pAVar7->buffer->id;
      }
    }
    goto LAB_0040cbe8;
  case siSourceState:
    DVar5 = Source->state;
    break;
  case siBuffersQueued:
    DVar5 = Source->BuffersInQueue;
    break;
  case siBuffersProcessed:
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    if ((Source->Looping == '\0') && (Source->SourceType == 0x1029)) {
      AVar6 = Source->BuffersPlayed;
    }
    else {
      AVar6 = 0;
    }
LAB_0040cbe8:
    *values = AVar6;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Unlock)(Context->Device);
    return 0;
  case siSourceType:
    DVar5 = Source->SourceType;
    break;
  case siByteRWOffsetsSOFT:
  case siSampleRWOffsetsSOFT:
    AVar4 = GetSourcedv(Source,Context,prop,&local_48);
    if (AVar4 != 0) {
      return AVar4;
    }
    *values = (int)local_48;
    values[1] = (int)local_40;
    return 0;
  case siDirectChannelsSOFT:
    DVar5 = (DistanceModel)Source->DirectChannels;
    break;
  default:
    if (prop == siSourceRelative) {
      DVar5 = (DistanceModel)Source->HeadRelative;
      break;
    }
  case 0x1003:
  case 0x1008:
  case 0x100a:
  case 0x100b:
  case 0x100c:
  case 0x100d:
  case 0x100e:
  case 0x100f:
  case 0x1011:
  case 0x1012:
  case 0x1013:
  case 0x1014:
  case 0x1017:
  case 0x1018:
  case 0x1019:
  case 0x101a:
  case 0x101b:
  case 0x101c:
  case 0x101d:
  case 0x101e:
  case 0x101f:
  case 0x1022:
  case 0x1028:
  case 0x1029:
  case 0x102a:
  case 0x102b:
  case 0x102c:
  case 0x102d:
  case 0x102e:
  case 0x102f:
  case 0x1030:
switchD_0040c994_caseD_1003:
    if (LogLevel != NoLog) {
      al_print("(EE)","GetSourceiv","Unexpected property: 0x%04x\n",(ulong)prop);
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) {
        ClearExclusiveLocal();
        return 0xa002;
      }
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
    return 0xa002;
  }
LAB_0040cbc8:
  *values = DVar5;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40c970` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xbfff, 4), (unique, 0x100001e3, 4)` | Signed integer less-than (<) |
| 1 | `0x40c970` | **CBRANCH** | `` | `(ram, 0x40c9c0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2 | `0x40c970` | **CAST** | `(unique, 0x100001e3, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 3 | `0x40c994` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x40c998` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x40c9a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 6 | `0x40c9a8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x40c9a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x40c9a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x40c9ac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x40c9ac` | **CBRANCH** | `` | `(ram, 0x40cbd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x40c9b4` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffb8, 8)` | P-code operation |
| 12 | `0x40c9b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 13 | `0x40c9b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x40c9b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x40c9cc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x100001e7, 4), (const, 0x2000a, 4)` | Signed integer less-than (<) |
| 16 | `0x40c9cc` | **CBRANCH** | `` | `(ram, 0x40ca48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x40c9cc` | **CAST** | `(unique, 0x100001e7, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 18 | `0x40c9d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2000a, 4)` | Integer equality comparison (==) |
| 19 | `0x40c9dc` | **CBRANCH** | `` | `(ram, 0x40cbbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x40c9e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2000b, 4)` | Integer equality comparison (==) |
| 21 | `0x40c9ec` | **CBRANCH** | `` | `(ram, 0x40cbc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x40c9f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2000c, 4)` | Integer inequality comparison (!=) |
| 23 | `0x40c9fc` | **CBRANCH** | `` | `(ram, 0x40caa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40ca00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x40ca00` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x40ca00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x40ca04` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 28 | `0x40ca08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x40ca18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 30 | `0x40ca18` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40ca18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x40ca18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 8)` | `(stack, 0xffffffffffffffc8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x40ca18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x40ca18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x40ca1c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 36 | `0x40ca1c` | **CBRANCH** | `` | `(ram, 0x40cbd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 37 | `0x40ca24` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffb8, 8)` | P-code operation |
| 38 | `0x40ca28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 39 | `0x40ca28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x40ca28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x40ca30` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc0, 8)` | P-code operation |
| 42 | `0x40ca34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 43 | `0x40ca34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x40ca34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x40ca34` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x40ca3c` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc8, 8)` | P-code operation |
| 47 | `0x40ca40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 48 | `0x40ca40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x40ca40` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x40ca40` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x40ca48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 52 | `0x40ca4c` | **CBRANCH** | `` | `(ram, 0x40c998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x40ca50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 54 | `0x40ca54` | **CBRANCH** | `` | `(ram, 0x40caa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x40ca58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x40ca58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x40ca5c` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 58 | `0x40ca60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x40ca70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 60 | `0x40ca70` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x40ca70` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40ca70` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x40ca70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x151, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40ca74` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 65 | `0x40ca74` | **CBRANCH** | `` | `(ram, 0x40cbd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x40ca7c` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffb8, 8)` | P-code operation |
| 67 | `0x40ca80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 68 | `0x40ca80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x40ca80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x40ca88` | **TRUNC** | `(register, 0x4040, 4)` | `(stack, 0xffffffffffffffc0, 8)` | P-code operation |
| 71 | `0x40ca8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 72 | `0x40ca8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x40ca8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x40ca8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x40ca94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 76 | `0x40ca98` | **CBRANCH** | `` | `(ram, 0x40caa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x40ca9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x40ca9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 79 | `0x40ca9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x40caa0` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 81 | `0x40cab0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x40cab0` | **CBRANCH** | `` | `(ram, 0x40cad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x40cacc` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x40cad0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000a8, 8), (unique, 0x100000b8, 8),...` | Direct function call |
| 85 | `0x40cad0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x40cad0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x40cad0` | **COPY** | `(unique, 0x100000a8, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 88 | `0x40cad0` | **COPY** | `(unique, 0x100000b8, 8)` | `(const, 0x83488d, 8)` | Direct copy/assignment of a value |
| 89 | `0x40cad0` | **COPY** | `(unique, 0x100000c0, 8)` | `(const, 0x8365bd, 8)` | Direct copy/assignment of a value |
| 90 | `0x40cad4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x40cad4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x40cae0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x40cae0` | **CBRANCH** | `` | `(ram, 0x40caec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x40cae8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 95 | `0x40cae8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40cae8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x40caec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x40caec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x40caec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x40caf0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 101 | `0x40caf0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x40caf0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x40caf4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 104 | `0x40caf4` | **CBRANCH** | `` | `(ram, 0x40cc0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x40cafc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 106 | `0x40cafc` | **CALLOTHER** | `(unique, 0x100001eb, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 107 | `0x40cafc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 108 | `0x40cafc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 109 | `0x40cafc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 110 | `0x40cafc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x40cafc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x40cafc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x40cafc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x40cafc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x40cafc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100001eb, 1)` | Type cast without changing bit representation |
| 116 | `0x40cb00` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 117 | `0x40cb00` | **CBRANCH** | `` | `(ram, 0x40caf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 118 | `0x40cb08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x40cb08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 120 | `0x40cb08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x40cb0c` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 122 | `0x40cb10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x40cb10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x40cb1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 125 | `0x40cb1c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x40cb20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 127 | `0x40cb20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x40cb24` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x40cb24` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x40cb24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x40cb28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x40cb28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x40cb2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x40cb2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x40cb34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1028, 4)` | Integer inequality comparison (!=) |
| 136 | `0x40cb38` | **CBRANCH** | `` | `(ram, 0x40cb50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 137 | `0x40cb3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x40cb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x40cb40` | **INT_NOTEQUAL** | `(unique, 0x10000097, 1)` | `(unique, 0x10000093, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 140 | `0x40cb40` | **CBRANCH** | `` | `(ram, 0x40cb50, 1), (unique, 0x10000097, 1)` | Conditional branch based on boolean condition |
| 141 | `0x40cb40` | **MULTIEQUAL** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x40cb40` | **MULTIEQUAL** | `(unique, 0x10000093, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x40cb44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x40cb44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x40cb48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x10000093, 4), (const, 0x1, 4)` | Integer subtraction |
| 146 | `0x40cb50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x40cb50` | **CBRANCH** | `` | `(ram, 0x40cbe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x40cb50` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x1000008b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x40cb50` | **COPY** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 150 | `0x40cb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 151 | `0x40cb54` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x40cb58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x40cb58` | **CBRANCH** | `` | `(ram, 0x40cbe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x40cb58` | **COPY** | `(unique, 0x100000a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 155 | `0x40cb5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x40cb5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x40cb60` | **BRANCH** | `` | `(ram, 0x40cbe8, 1)` | Unconditional jump to target address |
| 158 | `0x40cb64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 159 | `0x40cb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x40cb68` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 161 | `0x40cb6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 162 | `0x40cb6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x40cb70` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 164 | `0x40cb74` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x40cb74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x40cb80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 167 | `0x40cb80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x40cb84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x40cb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x40cb88` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 171 | `0x40cb88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x40cb88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x40cb8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 174 | `0x40cb8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x40cb90` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 176 | `0x40cb90` | **CBRANCH** | `` | `(ram, 0x40cbe4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 177 | `0x40cb94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 178 | `0x40cb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x40cb9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1029, 4)` | Integer equality comparison (==) |
| 180 | `0x40cba0` | **CBRANCH** | `` | `(ram, 0x40cbe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x40cba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x40cba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x40cba8` | **BRANCH** | `` | `(ram, 0x40cbe8, 1)` | Unconditional jump to target address |
| 184 | `0x40cbac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x40cbac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x40cbb0` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 187 | `0x40cbb4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 188 | `0x40cbb4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 189 | `0x40cbb4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x40cbb8` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 191 | `0x40cbbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 192 | `0x40cbbc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x40cbbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x40cbc0` | **BRANCH** | `` | `(ram, 0x40cbc8, 1)` | Unconditional jump to target address |
| 195 | `0x40cbc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x40cbc4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x40cbc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x40cbc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x40cbcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 200 | `0x40cbcc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x40cbcc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x40cbd0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 203 | `0x40cbd0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 204 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 205 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 206 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 207 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 208 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 209 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 210 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 211 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 212 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 214 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 215 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 216 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 217 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 218 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 219 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 220 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 222 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 223 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 224 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 225 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 226 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 227 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 228 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 229 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 230 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 231 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 232 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 233 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 234 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 235 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 236 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 237 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 238 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 239 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 240 | `0x40cbe0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 241 | `0x40cbe0` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 242 | `0x40cbe0` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 243 | `0x40cbe0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 244 | `0x40cbe4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 245 | `0x40cbe8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4)` | Store value to memory address |
| 246 | `0x40cbe8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x40cbe8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x40cbe8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x40cbe8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x40cbe8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x10000098, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x40cbec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x40cbec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x40cbf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 254 | `0x40cbf8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x40cbfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x40cbfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x40cc00` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 258 | `0x40cc00` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x40cc00` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x40cc0c` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 1224 | 1224 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 8) | ? | — | 528 | 1224 | 696 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 181 | 1375 | 1194 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 193 | 697 | 504 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 186 | 697 | 511 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 191 | 697 | 506 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1208 | 1212 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 519 | 1212 | 693 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 354 | 1208 | 854 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 189 | 1469 | 1280 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1196 | 1203 | 7 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 317 | 1203 | 886 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 510 | 1200 | 690 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 345 | 1196 | 851 |
| Source | (register, 0x4000, 8) | ? | — | 309 | 1396 | 1087 |
| Context | (register, 0x4008, 8) | ? | — | 309 | 1397 | 1088 |
| prop | (register, 0x4010, 4) | ? | — | 84 | 1468 | 1384 |
| values | (register, 0x4018, 8) | ? | — | 104 | 1373 | 1269 |
| AVar4 | (register, 0x4000, 4) | ? | — | 337 | 1439 | 1102 |
| AVar4 | (register, 0x4000, 4) | ? | — | 502 | 1418 | 916 |
| AVar4 | (register, 0x4000, 4) | ? | — | 309 | 1453 | 1144 |
| DVar5 | (unique, 0x48f00, 4) | ? | — | 295 | 1176 | 881 |
| DVar5 | (unique, 0x48f00, 4) | ? | — | 360 | 1176 | 816 |
| DVar5 | (unique, 0x48f00, 4) | ? | — | 427 | 1176 | 749 |
| DVar5 | (unique, 0x48f00, 4) | ? | — | 431 | 1176 | 745 |
| DVar5 | (register, 0x4040, 4) | ? | — | 104 | 1176 | 1072 |
| DVar5 | (register, 0x4040, 4) | ? | — | 99 | 1176 | 1077 |
| DVar5 | (register, 0x4040, 4) | ? | — | 260 | 1176 | 916 |
| DVar5 | (register, 0x4040, 4) | ? | — | 264 | 1176 | 912 |
| DVar5 | (register, 0x4040, 4) | ? | — | 267 | 1176 | 909 |
| DVar5 | (register, 0x4040, 4) | ? | — | 324 | 1176 | 852 |
| DVar5 | (register, 0x4040, 4) | ? | — | 489 | 1176 | 687 |
| AVar6 | (unique, 0x48f00, 4) | ? | — | 400 | 1357 | 957 |
| AVar6 | (unique, 0x48f00, 4) | ? | — | 484 | 1357 | 873 |
| AVar6 | (unique, 0x48f00, 4) | ? | — | 467 | 1304 | 837 |
| AVar6 | (unique, 0x78c00, 4) | ? | — | 473 | 1304 | 831 |
| AVar6 | (unique, 0x10000093, 4) | ? | — | 469 | 1304 | 835 |
| AVar6 | (unique, 0x10000098, 4) | ? | — | 1357 | 1359 | 2 |
| AVar6 | (unique, 0x100000a0, 4) | ? | — | 1357 | 1358 | 1 |
| AVar6 | (register, 0x4040, 4) | ? | — | 404 | 1357 | 953 |
| AVar6 | (register, 0x4040, 4) | ? | — | 1357 | 1360 | 3 |
| pAVar7 | (unique, 0x1000008b, 8) | ? | — | 1003 | 1383 | 380 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 477 | 1384 | 907 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 451 | 1303 | 852 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 472 | 1303 | 831 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 1 |
| Context | ALCcontext * | 1 |
| prop | SrcIntProp | 1 |
| values | ALint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40cafc | INT_NOTEQUAL@0x40cb00 |
| DVar5 | (register, 0x4040, 4) | 0x40cbc8 | STORE@0x40cbcc |
| AVar6 | (unique, 0x10000093, 4) | 0x40cb40 | INT_NOTEQUAL@0x40cb40, INT_SUB@0x40cb48 |
| AVar6 | (register, 0x4040, 4) | 0x40cbe8 | STORE@0x40cbe8 |
| pAVar7 | (unique, 0x1000008b, 8) | 0x40cb40 | PTRSUB@0x40cb44, MULTIEQUAL@0x40cb50 |
| pAVar7 | (register, 0x4040, 8) | 0x40cb50 | INT_NOTEQUAL@0x40cb50, PTRSUB@0x40cb54 |

### SSA Def-Use Graph

Nodes: 45 | Edges: 138

## Decompiler AST

Nodes: 575 | Edges: 574

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40c948 | — |
| block_1 | BlockNode | B1 | 0x40c9c0 | — |
| block_2 | BlockNode | B2 | 0x40ca48 | — |
| block_3 | BlockNode | B3 | 0x40ca50 | — |
| block_4 | BlockNode | B4 | 0x40ca58 | — |
| block_5 | BlockNode | B5 | 0x40c9d0 | — |
| block_6 | BlockNode | B6 | 0x40cbbc | — |
| block_7 | BlockNode | B7 | 0x40c9e0 | — |
| block_8 | BlockNode | B8 | 0x40cbc4 | — |
| block_9 | BlockNode | B9 | 0x40c9f0 | — |
| block_10 | BlockNode | B10 | 0x40ca00 | — |
| block_11 | BlockNode | B11 | 0x40c974 | — |
| block_12 | BlockNode | B12 | 0x40ca94 | — |
| block_13 | BlockNode | B13 | 0x40ca9c | — |
| block_14 | BlockNode | B14 | 0x40cbb4 | — |
| block_15 | BlockNode | B15 | 0x40ca60 | — |
| block_16 | BlockNode | B16 | 0x40ca78 | — |
| block_17 | BlockNode | B17 | 0x40cbd0 | — |
| block_18 | BlockNode | B18 | 0x40cbac | — |
| block_19 | BlockNode | B19 | 0x40cb74 | — |
| block_20 | BlockNode | B20 | 0x40cb94 | — |
| block_21 | BlockNode | B21 | 0x40cbe4 | — |
| block_22 | BlockNode | B22 | 0x40cba4 | — |
| block_23 | BlockNode | B23 | 0x40cb6c | — |
| block_24 | BlockNode | B24 | 0x40cb64 | — |
| block_25 | BlockNode | B25 | 0x40cb10 | — |
| block_26 | BlockNode | B26 | 0x40cb3c | — |
| block_27 | BlockNode | B27 | 0x40cb40 | — |
| block_28 | BlockNode | B28 | 0x40cb44 | — |
| block_29 | BlockNode | B29 | 0x40cb50 | — |
| block_30 | BlockNode | B30 | 0x40cb54 | — |
| block_31 | BlockNode | B31 | 0x40cb5c | — |
| block_32 | BlockNode | B32 | 0x40cbd0 | — |
| block_33 | BlockNode | B33 | 0x40cb08 | — |
| block_34 | BlockNode | B34 | 0x40cbc8 | — |
| block_35 | BlockNode | B35 | 0x40ca08 | — |
| block_36 | BlockNode | B36 | 0x40ca20 | — |
| block_37 | BlockNode | B37 | 0x40cbd0 | — |
| block_38 | BlockNode | B38 | 0x40caa4 | — |
| block_39 | BlockNode | B39 | 0x40cab4 | — |
| block_40 | BlockNode | B40 | 0x40cad4 | — |
| block_41 | BlockNode | B41 | 0x40cae4 | — |
| block_42 | BlockNode | B42 | 0x40caec | — |
| block_43 | BlockNode | B43 | 0x40caf0 | — |
| block_44 | BlockNode | B44 | 0x40cbd0 | — |
| block_45 | BlockNode | B45 | 0x40caf8 | — |
| block_46 | BlockNode | B46 | 0x40cafc | — |
| block_47 | BlockNode | B47 | 0x40cafc | — |
| block_48 | BlockNode | B48 | 0x40cbd0 | — |
| block_49 | BlockNode | B49 | 0x40c998 | — |
| block_50 | BlockNode | B50 | 0x40c9b0 | — |
| block_51 | BlockNode | B51 | 0x40cbd0 | — |
| stmt_0 | StmtNode | assignment | 0x40c970 | 0 |
| expr_1 | ExprNode | (unique, 0x2200, 1) (const, 0xbfff, 4), (unique, 0x100001e3, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x40c970 | 1 |
| expr_3 | ExprNode | None (ram, 0x40c9c0, 1), (unique, 0x2200, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x40c970 | 2 |
| expr_5 | ExprNode | (unique, 0x100001e3, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x40c994 | 3 |
| expr_7 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x40c998 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x40c9a8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x40c9a8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x135, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40c9a8 | 7 |
| expr_15 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x135, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x40c9a8 | 8 |
| expr_17 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x135, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x40c9ac | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x40c9ac | 10 |
| expr_21 | ExprNode | None (ram, 0x40cbd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x40c9b4 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_24 | StmtNode | store | 0x40c9b8 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40c9b8 | 13 |
| expr_27 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x140, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x40c9b8 | 14 |
| expr_29 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x140, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x40c9cc | 15 |
| expr_31 | ExprNode | (unique, 0x2b00, 1) (unique, 0x100001e7, 4), (const, 0x2000a, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x40c9cc | 16 |
| expr_33 | ExprNode | None (ram, 0x40ca48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x40c9cc | 17 |
| expr_35 | ExprNode | (unique, 0x100001e7, 4) (register, 0x4010, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x40c9d8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2000a, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x40c9dc | 19 |
| expr_39 | ExprNode | None (ram, 0x40cbbc, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x40c9e8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2000b, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x40c9ec | 21 |
| expr_43 | ExprNode | None (ram, 0x40cbc4, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x40c9f8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2000c, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40c9fc | 23 |
| expr_47 | ExprNode | None (ram, 0x40caa4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x40ca00 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x40ca00 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40ca00 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x57, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x40ca04 | 27 |
| expr_55 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40ca08 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x40ca18 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_60 | StmtNode | assignment | 0x40ca18 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x1f6, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40ca18 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1f6, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x40ca18 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 8) (stack, 0xffffffffffffffc8, 8), (const, 0x1f6, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x40ca18 | 33 |
| expr_67 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1f6, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x40ca18 | 34 |
| expr_69 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1f6, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x40ca1c | 35 |
| expr_71 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x40ca1c | 36 |
| expr_73 | ExprNode | None (ram, 0x40cbd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x40ca24 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x40ca28 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x40ca28 | 39 |
| expr_79 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x201, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x40ca28 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x201, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40ca30 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x40ca34 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40ca34 | 43 |
| expr_87 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x20a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40ca34 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x20a, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40ca34 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x40ca3c | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc8, 8) | — | — |
| stmt_94 | StmtNode | store | 0x40ca40 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x40ca40 | 48 |
| expr_97 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x213, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x40ca40 | 49 |
| expr_99 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x213, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40ca40 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40ca48 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xc000, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x40ca4c | 52 |
| expr_105 | ExprNode | None (ram, 0x40c998, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x40ca50 | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd000, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x40ca54 | 54 |
| expr_109 | ExprNode | None (ram, 0x40caa4, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x40ca58 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x40ca58 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x40ca5c | 57 |
| expr_115 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40ca60 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x40ca70 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x40ca70 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x151, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40ca70 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x151, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40ca70 | 62 |
| expr_125 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x151, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40ca70 | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x151, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40ca74 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x40ca74 | 65 |
| expr_131 | ExprNode | None (ram, 0x40cbd0, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x40ca7c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_134 | StmtNode | store | 0x40ca80 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x40ca80 | 68 |
| expr_137 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x15c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x40ca80 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x15c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x40ca88 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 4) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_142 | StmtNode | store | 0x40ca8c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x40ca8c | 72 |
| expr_145 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x165, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x40ca8c | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x165, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x40ca8c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x40ca94 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x202, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x40ca98 | 76 |
| expr_153 | ExprNode | None (ram, 0x40caa4, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | load | 0x40ca9c | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x40ca9c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x40ca9c | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x40caa0 | 80 |
| expr_161 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x40cab0 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x40cab0 | 82 |
| expr_165 | ExprNode | None (ram, 0x40cad4, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x40cacc | 83 |
| expr_167 | ExprNode | (register, 0x4018, 8) (register, 0x4010, 4) | — | — |
| stmt_168 | StmtNode | call | 0x40cad0 | 84 |
| expr_169 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100000a8, 8), (unique, 0x100000b8, 8), (u... | — | — |
| stmt_170 | StmtNode | assignment | 0x40cad0 | 85 |
| expr_171 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa2, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x40cad0 | 86 |
| expr_173 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa2, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x40cad0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a8, 8) (const, 0x833c76, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x40cad0 | 88 |
| expr_177 | ExprNode | (unique, 0x100000b8, 8) (const, 0x83488d, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x40cad0 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c0, 8) (const, 0x8365bd, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x40cad4 | 90 |
| expr_181 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x40cad4 | 91 |
| expr_183 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x40cae0 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x40cae0 | 93 |
| expr_187 | ExprNode | None (ram, 0x40caec, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | call | 0x40cae8 | 94 |
| expr_189 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40cae8 | 95 |
| expr_191 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xad, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40cae8 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xad, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40caec | 97 |
| expr_195 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x40caec | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x40caec | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | load | 0x40caf0 | 100 |
| expr_201 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x40caf0 | 101 |
| expr_203 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40caf0 | 102 |
| expr_205 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x40caf4 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x40caf4 | 104 |
| expr_209 | ExprNode | None (ram, 0x40cc0c, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x40cafc | 105 |
| expr_211 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | call | 0x40cafc | 106 |
| expr_213 | ExprNode | (unique, 0x100001eb, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_214 | StmtNode | branch | 0x40cafc | 107 |
| expr_215 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_216 | StmtNode | store | 0x40cafc | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_218 | StmtNode | call | 0x40cafc | 109 |
| expr_219 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40cafc | 110 |
| expr_221 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x40cafc | 111 |
| expr_223 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xbe, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x40cafc | 112 |
| expr_225 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x40cafc | 113 |
| expr_227 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xbe, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x40cafc | 114 |
| expr_229 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x40cafc | 115 |
| expr_231 | ExprNode | (unique, 0x72200, 1) (unique, 0x100001eb, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x40cb00 | 116 |
| expr_233 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x40cb00 | 117 |
| expr_235 | ExprNode | None (ram, 0x40caf0, 1), (unique, 0x31300, 1) | — | — |
| stmt_236 | StmtNode | load | 0x40cb08 | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x40cb08 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x40cb08 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x40cb0c | 121 |
| expr_243 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_244 | StmtNode | load | 0x40cb10 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x40cb10 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_248 | StmtNode | load | 0x40cb1c | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x40cb1c | 125 |
| expr_251 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x40cb20 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x40cb20 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_256 | StmtNode | call | 0x40cb24 | 128 |
| expr_257 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x40cb24 | 129 |
| expr_259 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1c1, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x40cb24 | 130 |
| expr_261 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1c1, 4) | — | — |
| stmt_262 | StmtNode | load | 0x40cb28 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x40cb28 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_266 | StmtNode | load | 0x40cb2c | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x40cb2c | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x40cb34 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1028, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x40cb38 | 136 |
| expr_273 | ExprNode | None (ram, 0x40cb50, 1), (register, 0x108, 1) | — | — |
| stmt_274 | StmtNode | load | 0x40cb3c | 137 |
| expr_275 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x40cb3c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x40cb40 | 139 |
| expr_279 | ExprNode | (unique, 0x10000097, 1) (unique, 0x10000093, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x40cb40 | 140 |
| expr_281 | ExprNode | None (ram, 0x40cb50, 1), (unique, 0x10000097, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x40cb40 | 141 |
| expr_283 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x40cb40 | 142 |
| expr_285 | ExprNode | (unique, 0x10000093, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_286 | StmtNode | load | 0x40cb44 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x40cb44 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x40cb48 | 145 |
| expr_291 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000093, 4), (const, 0x1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x40cb50 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x40cb50 | 147 |
| expr_295 | ExprNode | None (ram, 0x40cbe8, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x40cb50 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x1000008b, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x40cb50 | 149 |
| expr_299 | ExprNode | (unique, 0x10000098, 4) (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | load | 0x40cb54 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x40cb54 | 151 |
| expr_303 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x40cb58 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x40cb58 | 153 |
| expr_307 | ExprNode | None (ram, 0x40cbe8, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x40cb58 | 154 |
| expr_309 | ExprNode | (unique, 0x100000a0, 4) (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | load | 0x40cb5c | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x40cb5c | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x40cb60 | 157 |
| expr_315 | ExprNode | None (ram, 0x40cbe8, 1) | — | — |
| stmt_316 | StmtNode | load | 0x40cb64 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x40cb64 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_320 | StmtNode | branch | 0x40cb68 | 160 |
| expr_321 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_322 | StmtNode | load | 0x40cb6c | 161 |
| expr_323 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x40cb6c | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_326 | StmtNode | branch | 0x40cb70 | 163 |
| expr_327 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_328 | StmtNode | load | 0x40cb74 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x40cb74 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_332 | StmtNode | load | 0x40cb80 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x40cb80 | 167 |
| expr_335 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x40cb84 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x40cb84 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_340 | StmtNode | call | 0x40cb88 | 170 |
| expr_341 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x40cb88 | 171 |
| expr_343 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x17a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x40cb88 | 172 |
| expr_345 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x17a, 4) | — | — |
| stmt_346 | StmtNode | load | 0x40cb8c | 173 |
| expr_347 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x40cb8c | 174 |
| expr_349 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4d, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x40cb90 | 175 |
| expr_351 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_352 | StmtNode | branch | 0x40cb90 | 176 |
| expr_353 | ExprNode | None (ram, 0x40cbe4, 1), (unique, 0x31300, 1) | — | — |
| stmt_354 | StmtNode | load | 0x40cb94 | 177 |
| expr_355 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x40cb94 | 178 |
| expr_357 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x40cb9c | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1029, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x40cba0 | 180 |
| expr_361 | ExprNode | None (ram, 0x40cbe4, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | load | 0x40cba4 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x40cba4 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x40cba8 | 183 |
| expr_367 | ExprNode | None (ram, 0x40cbe8, 1) | — | — |
| stmt_368 | StmtNode | load | 0x40cbac | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x40cbac | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_372 | StmtNode | branch | 0x40cbb0 | 186 |
| expr_373 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_374 | StmtNode | load | 0x40cbb4 | 187 |
| expr_375 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x40cbb4 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x40cbb4 | 189 |
| expr_379 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x40cbb8 | 190 |
| expr_381 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_382 | StmtNode | load | 0x40cbbc | 191 |
| expr_383 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x40cbbc | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x40cbbc | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x55, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x40cbc0 | 194 |
| expr_389 | ExprNode | None (ram, 0x40cbc8, 1) | — | — |
| stmt_390 | StmtNode | load | 0x40cbc4 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x40cbc4 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x40cbc4 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x56, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x40cbc8 | 198 |
| expr_397 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_398 | StmtNode | store | 0x40cbcc | 199 |
| expr_399 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x40cbcc | 200 |
| expr_401 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x68, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x40cbcc | 201 |
| expr_403 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x68, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x40cbd0 | 202 |
| expr_405 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x40cbd0 | 203 |
| expr_407 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_408 | StmtNode | return | 0x40cbe0 | 204 |
| expr_409 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x40cbe0 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x40cbe0 | 206 |
| expr_413 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x40cbe0 | 207 |
| expr_415 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x40cbe0 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 4) (const, 0xa002, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x40cbe0 | 209 |
| expr_419 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x40cbe0 | 210 |
| expr_421 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_422 | StmtNode | return | 0x40cbe0 | 211 |
| expr_423 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x40cbe0 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x40cbe0 | 213 |
| expr_427 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x40cbe0 | 214 |
| expr_429 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_430 | StmtNode | return | 0x40cbe0 | 215 |
| expr_431 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x40cbe0 | 216 |
| expr_433 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x40cbe0 | 217 |
| expr_435 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x40cbe0 | 218 |
| expr_437 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_438 | StmtNode | return | 0x40cbe0 | 219 |
| expr_439 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x40cbe0 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x40cbe0 | 221 |
| expr_443 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x40cbe0 | 222 |
| expr_445 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1) | — | — |
| stmt_446 | StmtNode | return | 0x40cbe0 | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40c970 | (unique, 0x2200, 1) = int_sless((const, 0xbfff, 4), (unique, 0x100001e3, 4)) | (unique, 0x2200, 1) | (const, 0xbfff, 4), (unique, 0x100001e3, 4) | inferred |
| 1 | 0x40c970 | if ((unique, 0x2200, 1)) goto (ram, 0x40c9c0, 1) |  | (ram, 0x40c9c0, 1), (unique, 0x2200, 1) | inferred |
| 2 | 0x40c970 | (unique, 0x100001e3, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001e3, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x40c994 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 4 | 0x40c998 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 5 | 0x40c9a8 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 6 | 0x40c9a8 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x135, 4) | inferred |
| 7 | 0x40c9a8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x135, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x135, 4) | inferred |
| 8 | 0x40c9a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x135, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x135, 4) | inferred |
| 9 | 0x40c9ac | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x40c9ac | if ((unique, 0x31300, 1)) goto (ram, 0x40cbd0, 1) |  | (ram, 0x40cbd0, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x40c9b4 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffb8, 8)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 12 | 0x40c9b8 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 13 | 0x40c9b8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x140, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x140, 4) | inferred |
| 14 | 0x40c9b8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x140, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x140, 4) | inferred |
| 15 | 0x40c9cc | (unique, 0x2b00, 1) = int_sless((unique, 0x100001e7, 4), (const, 0x2000a, 4)) | (unique, 0x2b00, 1) | (unique, 0x100001e7, 4), (const, 0x2000a, 4) | inferred |
| 16 | 0x40c9cc | if ((unique, 0x2b00, 1)) goto (ram, 0x40ca48, 1) |  | (ram, 0x40ca48, 1), (unique, 0x2b00, 1) | inferred |
| 17 | 0x40c9cc | (unique, 0x100001e7, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001e7, 4) | (register, 0x4010, 4) | inferred |
| 18 | 0x40c9d8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2000a, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2000a, 4) | inferred |
| 19 | 0x40c9dc | if ((register, 0x108, 1)) goto (ram, 0x40cbbc, 1) |  | (ram, 0x40cbbc, 1), (register, 0x108, 1) | inferred |
| 20 | 0x40c9e8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2000b, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2000b, 4) | inferred |
| 21 | 0x40c9ec | if ((register, 0x108, 1)) goto (ram, 0x40cbc4, 1) |  | (ram, 0x40cbc4, 1), (register, 0x108, 1) | inferred |
| 22 | 0x40c9f8 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x2000c, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2000c, 4) | inferred |
| 23 | 0x40c9fc | if ((register, 0x108, 1)) goto (ram, 0x40caa4, 1) |  | (ram, 0x40caa4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x40ca00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x40ca00 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x40ca00 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 27 | 0x40ca04 | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 28 | 0x40ca08 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 29 | 0x40ca18 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 30 | 0x40ca18 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x1f6, 4) | inferred |
| 31 | 0x40ca18 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1f6, 4) | inferred |
| 32 | 0x40ca18 | (stack, 0xffffffffffffffc8, 8) = indirect((stack, 0xffffffffffffffc8, 8), (const, 0x1f6, 4)) | (stack, 0xffffffffffffffc8, 8) | (stack, 0xffffffffffffffc8, 8), (const, 0x1f6, 4) | inferred |
| 33 | 0x40ca18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f6, 4) | inferred |
| 34 | 0x40ca18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f6, 4) | inferred |
| 35 | 0x40ca1c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 36 | 0x40ca1c | if ((unique, 0x31300, 1)) goto (ram, 0x40cbd0, 1) |  | (ram, 0x40cbd0, 1), (unique, 0x31300, 1) | inferred |
| 37 | 0x40ca24 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffb8, 8)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 38 | 0x40ca28 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 39 | 0x40ca28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x201, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x201, 4) | inferred |
| 40 | 0x40ca28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x201, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x201, 4) | inferred |
| 41 | 0x40ca30 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffc0, 8)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 42 | 0x40ca34 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 43 | 0x40ca34 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x20a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x20a, 4) | inferred |
| 44 | 0x40ca34 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20a, 4) | inferred |
| 45 | 0x40ca34 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 46 | 0x40ca3c | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffc8, 8)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc8, 8) | inferred |
| 47 | 0x40ca40 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 48 | 0x40ca40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x213, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x213, 4) | inferred |
| 49 | 0x40ca40 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x213, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x213, 4) | inferred |
| 50 | 0x40ca40 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 51 | 0x40ca48 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xc000, 4) | inferred |
| 52 | 0x40ca4c | if ((register, 0x108, 1)) goto (ram, 0x40c998, 1) |  | (ram, 0x40c998, 1), (register, 0x108, 1) | inferred |
| 53 | 0x40ca50 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd000, 4) | inferred |
| 54 | 0x40ca54 | if ((register, 0x108, 1)) goto (ram, 0x40caa4, 1) |  | (ram, 0x40caa4, 1), (register, 0x108, 1) | inferred |
| 55 | 0x40ca58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x40ca58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 57 | 0x40ca5c | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 58 | 0x40ca60 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 59 | 0x40ca70 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 60 | 0x40ca70 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x151, 4) | inferred |
| 61 | 0x40ca70 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x151, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x151, 4) | inferred |
| 62 | 0x40ca70 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x151, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x151, 4) | inferred |
| 63 | 0x40ca70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x151, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x151, 4) | inferred |
| 64 | 0x40ca74 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 65 | 0x40ca74 | if ((unique, 0x31300, 1)) goto (ram, 0x40cbd0, 1) |  | (ram, 0x40cbd0, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x40ca7c | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffb8, 8)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 67 | 0x40ca80 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 68 | 0x40ca80 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x15c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x15c, 4) | inferred |
| 69 | 0x40ca80 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15c, 4) | inferred |
| 70 | 0x40ca88 | (register, 0x4040, 4) = trunc((stack, 0xffffffffffffffc0, 8)) | (register, 0x4040, 4) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 71 | 0x40ca8c | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 72 | 0x40ca8c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x165, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x165, 4) | inferred |
| 73 | 0x40ca8c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x165, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x165, 4) | inferred |
| 74 | 0x40ca8c | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 75 | 0x40ca94 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x202, 4) | inferred |
| 76 | 0x40ca98 | if ((register, 0x108, 1)) goto (ram, 0x40caa4, 1) |  | (ram, 0x40caa4, 1), (register, 0x108, 1) | inferred |
| 77 | 0x40ca9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x40ca9c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 79 | 0x40ca9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 80 | 0x40caa0 | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 81 | 0x40cab0 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 82 | 0x40cab0 | if ((unique, 0x31500, 1)) goto (ram, 0x40cad4, 1) |  | (ram, 0x40cad4, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x40cacc | (register, 0x4018, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4018, 8) | (register, 0x4010, 4) | inferred |
| 84 | 0x40cad0 | (ram, 0x3f9044, 8)((unique, 0x100000a8, 8), (unique, 0x100000b8, 8), (unique, 0x100000c0, 8), (register, 0x4018, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000a8, 8), (unique, 0x100000b8, 8... | inferred |
| 85 | 0x40cad0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa2, 4) | inferred |
| 86 | 0x40cad0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa2, 4) | inferred |
| 87 | 0x40cad0 | (unique, 0x100000a8, 8) = copy((const, 0x833c76, 8)) | (unique, 0x100000a8, 8) | (const, 0x833c76, 8) | inferred |
| 88 | 0x40cad0 | (unique, 0x100000b8, 8) = copy((const, 0x83488d, 8)) | (unique, 0x100000b8, 8) | (const, 0x83488d, 8) | inferred |
| 89 | 0x40cad0 | (unique, 0x100000c0, 8) = copy((const, 0x8365bd, 8)) | (unique, 0x100000c0, 8) | (const, 0x8365bd, 8) | inferred |
| 90 | 0x40cad4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 91 | 0x40cad4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 92 | 0x40cae0 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 93 | 0x40cae0 | if ((unique, 0x31500, 1)) goto (ram, 0x40caec, 1) |  | (ram, 0x40caec, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x40cae8 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 95 | 0x40cae8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xad, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xad, 4) | inferred |
| 96 | 0x40cae8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xad, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xad, 4) | inferred |
| 97 | 0x40caec | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 98 | 0x40caec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 99 | 0x40caec | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 100 | 0x40caf0 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 101 | 0x40caf0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 102 | 0x40caf0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 103 | 0x40caf4 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 104 | 0x40caf4 | if ((unique, 0x31300, 1)) goto (ram, 0x40cc0c, 1) |  | (ram, 0x40cc0c, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x40cafc | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 106 | 0x40cafc | (unique, 0x100001eb, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100001eb, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 107 | 0x40cafc | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 108 | 0x40cafc | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 109 | 0x40cafc | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 110 | 0x40cafc | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 111 | 0x40cafc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xbe, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xbe, 4) | inferred |
| 112 | 0x40cafc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 113 | 0x40cafc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xbe, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xbe, 4) | inferred |
| 114 | 0x40cafc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 115 | 0x40cafc | (unique, 0x72200, 1) = cast((unique, 0x100001eb, 1)) | (unique, 0x72200, 1) | (unique, 0x100001eb, 1) | inferred |
| 116 | 0x40cb00 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 117 | 0x40cb00 | if ((unique, 0x31300, 1)) goto (ram, 0x40caf0, 1) |  | (ram, 0x40caf0, 1), (unique, 0x31300, 1) | inferred |
| 118 | 0x40cb08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x40cb08 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 120 | 0x40cb08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 121 | 0x40cb0c | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 122 | 0x40cb10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x40cb10 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 124 | 0x40cb1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 125 | 0x40cb1c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 126 | 0x40cb20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 127 | 0x40cb20 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 128 | 0x40cb24 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x40cb24 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1c1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1c1, 4) | inferred |
| 130 | 0x40cb24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1c1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1c1, 4) | inferred |
| 131 | 0x40cb28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x40cb28 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 133 | 0x40cb2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x40cb2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 135 | 0x40cb34 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1028, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1028, 4) | inferred |
| 136 | 0x40cb38 | if ((register, 0x108, 1)) goto (ram, 0x40cb50, 1) |  | (ram, 0x40cb50, 1), (register, 0x108, 1) | inferred |
| 137 | 0x40cb3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x40cb3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 139 | 0x40cb40 | (unique, 0x10000097, 1) = int_notequal((unique, 0x10000093, 4), (const, 0x0, 4)) | (unique, 0x10000097, 1) | (unique, 0x10000093, 4), (const, 0x0, 4) | inferred |
| 140 | 0x40cb40 | if ((unique, 0x10000097, 1)) goto (ram, 0x40cb50, 1) |  | (ram, 0x40cb50, 1), (unique, 0x10000097, 1) | inferred |
| 141 | 0x40cb40 | (unique, 0x1000008b, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 142 | 0x40cb40 | (unique, 0x10000093, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (unique, 0x10000093, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 143 | 0x40cb44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x40cb44 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 145 | 0x40cb48 | (unique, 0x78c00, 4) = (unique, 0x10000093, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x10000093, 4), (const, 0x1, 4) | exact |
| 146 | 0x40cb50 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x40cb50 | if ((unique, 0x31600, 1)) goto (ram, 0x40cbe8, 1) |  | (ram, 0x40cbe8, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x40cb50 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x1000008b, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x1000008b, 8) | inferred |
| 149 | 0x40cb50 | (unique, 0x10000098, 4) = copy((const, 0x0, 4)) | (unique, 0x10000098, 4) | (const, 0x0, 4) | inferred |
| 150 | 0x40cb54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 151 | 0x40cb54 | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 152 | 0x40cb58 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x40cb58 | if ((unique, 0x31600, 1)) goto (ram, 0x40cbe8, 1) |  | (ram, 0x40cbe8, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x40cb58 | (unique, 0x100000a0, 4) = copy((const, 0x0, 4)) | (unique, 0x100000a0, 4) | (const, 0x0, 4) | inferred |
| 155 | 0x40cb5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x40cb5c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 157 | 0x40cb60 | branch((ram, 0x40cbe8, 1)) |  | (ram, 0x40cbe8, 1) | inferred |
| 158 | 0x40cb64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 159 | 0x40cb64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 160 | 0x40cb68 | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 161 | 0x40cb6c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 162 | 0x40cb6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 163 | 0x40cb70 | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 164 | 0x40cb74 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x40cb74 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 166 | 0x40cb80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 167 | 0x40cb80 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 168 | 0x40cb84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x40cb84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 170 | 0x40cb88 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x40cb88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x17a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x17a, 4) | inferred |
| 172 | 0x40cb88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x17a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x17a, 4) | inferred |
| 173 | 0x40cb8c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 174 | 0x40cb8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 175 | 0x40cb90 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 176 | 0x40cb90 | if ((unique, 0x31300, 1)) goto (ram, 0x40cbe4, 1) |  | (ram, 0x40cbe4, 1), (unique, 0x31300, 1) | inferred |
| 177 | 0x40cb94 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 178 | 0x40cb94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 179 | 0x40cb9c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1029, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1029, 4) | inferred |
| 180 | 0x40cba0 | if ((register, 0x108, 1)) goto (ram, 0x40cbe4, 1) |  | (ram, 0x40cbe4, 1), (register, 0x108, 1) | inferred |
| 181 | 0x40cba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x40cba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 183 | 0x40cba8 | branch((ram, 0x40cbe8, 1)) |  | (ram, 0x40cbe8, 1) | inferred |
| 184 | 0x40cbac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x40cbac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 186 | 0x40cbb0 | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 187 | 0x40cbb4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 188 | 0x40cbb4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 189 | 0x40cbb4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 190 | 0x40cbb8 | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 191 | 0x40cbbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 192 | 0x40cbbc | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 193 | 0x40cbbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 194 | 0x40cbc0 | branch((ram, 0x40cbc8, 1)) |  | (ram, 0x40cbc8, 1) | inferred |
| 195 | 0x40cbc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x40cbc4 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 197 | 0x40cbc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 198 | 0x40cbc8 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 199 | 0x40cbcc | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 200 | 0x40cbcc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x68, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x68, 4) | inferred |
| 201 | 0x40cbcc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x68, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x68, 4) | inferred |
| 202 | 0x40cbd0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 203 | 0x40cbd0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 204 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 205 | 0x40cbe0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 206 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 207 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 208 | 0x40cbe0 | (register, 0x4000, 4) = copy((const, 0xa002, 4)) | (register, 0x4000, 4) | (const, 0xa002, 4) | inferred |
| 209 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 210 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 211 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 212 | 0x40cbe0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 214 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 215 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 216 | 0x40cbe0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 217 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 218 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 219 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 220 | 0x40cbe0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 222 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 223 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 224 | 0x40cbe0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 225 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 226 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 227 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 228 | 0x40cbe0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 229 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 230 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 231 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 232 | 0x40cbe0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 233 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 234 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 235 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 236 | 0x40cbe0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 237 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 238 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 239 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 240 | 0x40cbe0 | (register, 0x4000, 4) = copy((const, 0xa002, 4)) | (register, 0x4000, 4) | (const, 0xa002, 4) | inferred |
| 241 | 0x40cbe0 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 242 | 0x40cbe0 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 243 | 0x40cbe0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 244 | 0x40cbe4 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 245 | 0x40cbe8 | *((register, 0x4018, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 4) | exact |
| 246 | 0x40cbe8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x194, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x194, 4) | inferred |
| 247 | 0x40cbe8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 248 | 0x40cbe8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x194, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x194, 4) | inferred |
| 249 | 0x40cbe8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 250 | 0x40cbe8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x10000098, 4), (unique, 0x100000a0, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4), (unique, 0x10000098, 4... | inferred |
| 251 | 0x40cbec | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x40cbec | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 253 | 0x40cbf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 254 | 0x40cbf8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 255 | 0x40cbfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x40cbfc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 257 | 0x40cc00 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 258 | 0x40cc00 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1a4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1a4, 4) | inferred |
| 259 | 0x40cc00 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a4, 4) | inferred |
| 260 | 0x40cc0c | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 75

```mermaid
flowchart TD
    BB0["Block 0\n0x40c948\n0x40c970"]
    BB1["Block 1\n0x40c9c0\n0x40c9cc"]
    BB2["Block 2\n0x40ca48\n0x40ca4c"]
    BB3["Block 3\n0x40ca50\n0x40ca54"]
    BB4["Block 4\n0x40ca58\n0x40ca5c"]
    BB5["Block 5\n0x40c9d0\n0x40c9dc"]
    BB6["Block 6\n0x40cbbc\n0x40cbc0"]
    BB7["Block 7\n0x40c9e0\n0x40c9ec"]
    BB8["Block 8\n0x40cbc4\n0x40cbc4"]
    BB9["Block 9\n0x40c9f0\n0x40c9fc"]
    BB10["Block 10\n0x40ca00\n0x40ca04"]
    BB11["Block 11\n0x40c974\n0x40c994"]
    BB12["Block 12\n0x40ca94\n0x40ca98"]
    BB13["Block 13\n0x40ca9c\n0x40caa0"]
    BB14["Block 14\n0x40cbb4\n0x40cbb8"]
    BB15["Block 15\n0x40ca60\n0x40ca74"]
    BB16["Block 16\n0x40ca78\n0x40cbe0"]
    BB17["Block 17\n0x40cbd0\n0x40cbe0"]
    BB18["Block 18\n0x40cbac\n0x40cbb0"]
    BB19["Block 19\n0x40cb74\n0x40cb90"]
    BB20["Block 20\n0x40cb94\n0x40cba0"]
    BB21["Block 21\n0x40cbe4\n0x40cbe4"]
    BB22["Block 22\n0x40cba4\n0x40cba8"]
    BB23["Block 23\n0x40cb6c\n0x40cb70"]
    BB24["Block 24\n0x40cb64\n0x40cb68"]
    BB25["Block 25\n0x40cb10\n0x40cb38"]
    BB26["Block 26\n0x40cb3c\n0x40cb40"]
    BB27["Block 27\n0x40cb40\n0x40cb40"]
    BB28["Block 28\n0x40cb44\n0x40cb4c"]
    BB29["Block 29\n0x40cb50\n0x40cb50"]
    BB30["Block 30\n0x40cb54\n0x40cb58"]
    BB31["Block 31\n0x40cb5c\n0x40cb60"]
    BB32["Block 32\n0x40cbd0\n0x40cc08"]
    BB33["Block 33\n0x40cb08\n0x40cb0c"]
    BB34["Block 34\n0x40cbc8\n0x40cbe0"]
    BB35["Block 35\n0x40ca08\n0x40ca1c"]
    BB36["Block 36\n0x40ca20\n0x40cbe0"]
    BB37["Block 37\n0x40cbd0\n0x40cbe0"]
    BB38["Block 38\n0x40caa4\n0x40cab0"]
    BB39["Block 39\n0x40cab4\n0x40cad0"]
    BB40["Block 40\n0x40cad4\n0x40cae0"]
    BB41["Block 41\n0x40cae4\n0x40cae8"]
    BB42["Block 42\n0x40caec\n0x40caec"]
    BB43["Block 43\n0x40caf0\n0x40caf4"]
    BB44["Block 44\n0x40cbd0\n0x40cc14"]
    BB45["Block 45\n0x40caf8\n0x40cafc"]
    BB46["Block 46\n0x40cafc\n0x40cafc"]
    BB47["Block 47\n0x40cafc\n0x40cb00"]
    BB48["Block 48\n0x40cbd0\n0x40cbe0"]
    BB49["Block 49\n0x40c998\n0x40c9ac"]
    BB50["Block 50\n0x40c9b0\n0x40cbe0"]
    BB51["Block 51\n0x40cbd0\n0x40cbe0"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB49
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB38
    BB4 -->|"fallthrough"| BB34
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB34
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB34
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB38
    BB10 -->|"fallthrough"| BB34
    BB11 -->|"switch case"| BB49
    BB11 -->|"switch case"| BB38
    BB11 -->|"switch case"| BB35
    BB11 -->|"switch case"| BB33
    BB11 -->|"switch case"| BB25
    BB11 -->|"switch case"| BB24
    BB11 -->|"switch case"| BB23
    BB11 -->|"switch case"| BB19
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB12
    BB12 -->|"branch false"| BB38
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB34
    BB14 -->|"fallthrough"| BB34
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB51
    BB18 -->|"fallthrough"| BB34
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB51
    BB22 -->|"fallthrough"| BB51
    BB23 -->|"fallthrough"| BB34
    BB24 -->|"fallthrough"| BB34
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB27
    BB29 -->|"branch false"| BB51
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB51
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB51
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB51
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB51
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB51
    BB47 -->|"branch true"| BB43
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c948 | 0x40c970 | 0 | 2 |
| 1 | 0x40c9c0 | 0x40c9cc | 1 | 2 |
| 2 | 0x40ca48 | 0x40ca4c | 1 | 2 |
| 3 | 0x40ca50 | 0x40ca54 | 1 | 2 |
| 4 | 0x40ca58 | 0x40ca5c | 1 | 1 |
| 5 | 0x40c9d0 | 0x40c9dc | 1 | 2 |
| 6 | 0x40cbbc | 0x40cbc0 | 1 | 1 |
| 7 | 0x40c9e0 | 0x40c9ec | 1 | 2 |
| 8 | 0x40cbc4 | 0x40cbc4 | 1 | 1 |
| 9 | 0x40c9f0 | 0x40c9fc | 1 | 2 |
| 10 | 0x40ca00 | 0x40ca04 | 1 | 1 |
| 11 | 0x40c974 | 0x40c994 | 1 | 12 |
| 12 | 0x40ca94 | 0x40ca98 | 1 | 2 |
| 13 | 0x40ca9c | 0x40caa0 | 1 | 1 |
| 14 | 0x40cbb4 | 0x40cbb8 | 1 | 1 |
| 15 | 0x40ca60 | 0x40ca74 | 1 | 2 |
| 16 | 0x40ca78 | 0x40cbe0 | 1 | 0 |
| 17 | 0x40cbd0 | 0x40cbe0 | 1 | 0 |
| 18 | 0x40cbac | 0x40cbb0 | 1 | 1 |
| 19 | 0x40cb74 | 0x40cb90 | 1 | 2 |
| 20 | 0x40cb94 | 0x40cba0 | 1 | 2 |
| 21 | 0x40cbe4 | 0x40cbe4 | 2 | 1 |
| 22 | 0x40cba4 | 0x40cba8 | 1 | 1 |
| 23 | 0x40cb6c | 0x40cb70 | 1 | 1 |
| 24 | 0x40cb64 | 0x40cb68 | 1 | 1 |
| 25 | 0x40cb10 | 0x40cb38 | 1 | 2 |
| 26 | 0x40cb3c | 0x40cb40 | 1 | 1 |
| 27 | 0x40cb40 | 0x40cb40 | 2 | 2 |
| 28 | 0x40cb44 | 0x40cb4c | 1 | 1 |
| 29 | 0x40cb50 | 0x40cb50 | 2 | 2 |
| 30 | 0x40cb54 | 0x40cb58 | 1 | 2 |
| 31 | 0x40cb5c | 0x40cb60 | 1 | 1 |
| 32 | 0x40cbd0 | 0x40cc08 | 5 | 0 |
| 33 | 0x40cb08 | 0x40cb0c | 1 | 1 |
| 34 | 0x40cbc8 | 0x40cbe0 | 10 | 0 |
| 35 | 0x40ca08 | 0x40ca1c | 1 | 2 |
| 36 | 0x40ca20 | 0x40cbe0 | 1 | 0 |
| 37 | 0x40cbd0 | 0x40cbe0 | 1 | 0 |
| 38 | 0x40caa4 | 0x40cab0 | 4 | 2 |
| 39 | 0x40cab4 | 0x40cad0 | 1 | 1 |
| 40 | 0x40cad4 | 0x40cae0 | 2 | 2 |
| 41 | 0x40cae4 | 0x40cae8 | 1 | 1 |
| 42 | 0x40caec | 0x40caec | 2 | 1 |
| 43 | 0x40caf0 | 0x40caf4 | 2 | 2 |
| 44 | 0x40cbd0 | 0x40cc14 | 1 | 0 |
| 45 | 0x40caf8 | 0x40cafc | 1 | 2 |
| 46 | 0x40cafc | 0x40cafc | 1 | 1 |
| 47 | 0x40cafc | 0x40cb00 | 2 | 2 |
| 48 | 0x40cbd0 | 0x40cbe0 | 1 | 0 |
| 49 | 0x40c998 | 0x40c9ac | 2 | 2 |
| 50 | 0x40c9b0 | 0x40cbe0 | 1 | 0 |
| 51 | 0x40cbd0 | 0x40cbe0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 81

```mermaid
flowchart TD
    BB0["Block 0\n0x40c948\n0x40c973"]
    BB1["Block 1\n0x40c974\n0x40c983"]
    BB2["Block 2\n0x40c984\n0x40c993"]
    BB3["Block 3\n0x40c994\n0x40c997"]
    BB4["Block 4\n0x40c998\n0x40c9af"]
    BB5["Block 5\n0x40c9b0\n0x40c9bf"]
    BB6["Block 6\n0x40c9c0\n0x40c9cf"]
    BB7["Block 7\n0x40c9d0\n0x40c9df"]
    BB8["Block 8\n0x40c9e0\n0x40c9ef"]
    BB9["Block 9\n0x40c9f0\n0x40c9ff"]
    BB10["Block 10\n0x40ca00\n0x40ca07"]
    BB11["Block 11\n0x40ca08\n0x40ca1f"]
    BB12["Block 12\n0x40ca20\n0x40ca47"]
    BB13["Block 13\n0x40ca48\n0x40ca4f"]
    BB14["Block 14\n0x40ca50\n0x40ca57"]
    BB15["Block 15\n0x40ca58\n0x40ca5f"]
    BB16["Block 16\n0x40ca60\n0x40ca77"]
    BB17["Block 17\n0x40ca78\n0x40ca93"]
    BB18["Block 18\n0x40ca94\n0x40ca9b"]
    BB19["Block 19\n0x40ca9c\n0x40caa3"]
    BB20["Block 20\n0x40caa4\n0x40cab3"]
    BB21["Block 21\n0x40cab4\n0x40cad3"]
    BB22["Block 22\n0x40cad4\n0x40cae3"]
    BB23["Block 23\n0x40cae4\n0x40caeb"]
    BB24["Block 24\n0x40caec\n0x40caef"]
    BB25["Block 25\n0x40caf0\n0x40caf7"]
    BB26["Block 26\n0x40caf8\n0x40cb03"]
    BB27["Block 27\n0x40cb04\n0x40cb07"]
    BB28["Block 28\n0x40cb08\n0x40cb0f"]
    BB29["Block 29\n0x40cb10\n0x40cb3b"]
    BB30["Block 30\n0x40cb3c\n0x40cb43"]
    BB31["Block 31\n0x40cb44\n0x40cb4f"]
    BB32["Block 32\n0x40cb50\n0x40cb53"]
    BB33["Block 33\n0x40cb54\n0x40cb5b"]
    BB34["Block 34\n0x40cb5c\n0x40cb63"]
    BB35["Block 35\n0x40cb64\n0x40cb6b"]
    BB36["Block 36\n0x40cb6c\n0x40cb73"]
    BB37["Block 37\n0x40cb74\n0x40cb93"]
    BB38["Block 38\n0x40cb94\n0x40cba3"]
    BB39["Block 39\n0x40cba4\n0x40cbab"]
    BB40["Block 40\n0x40cbac\n0x40cbb3"]
    BB41["Block 41\n0x40cbb4\n0x40cbbb"]
    BB42["Block 42\n0x40cbbc\n0x40cbc3"]
    BB43["Block 43\n0x40cbc4\n0x40cbc7"]
    BB44["Block 44\n0x40cbc8\n0x40cbcf"]
    BB45["Block 45\n0x40cbd0\n0x40cbe3"]
    BB46["Block 46\n0x40cbe4\n0x40cbe7"]
    BB47["Block 47\n0x40cbe8\n0x40cc0b"]
    BB48["Block 48\n0x40cc0c\n0x40cc17"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB28
    BB3 -->|"COMPUTED JUMP"| BB29
    BB3 -->|"COMPUTED JUMP"| BB35
    BB3 -->|"COMPUTED JUMP"| BB36
    BB3 -->|"COMPUTED JUMP"| BB37
    BB3 -->|"COMPUTED JUMP"| BB40
    BB3 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"COMPUTED JUMP"| BB41
    BB4 -->|"CONDITIONAL JUMP"| BB45
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB45
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB42
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB43
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB44
    BB11 -->|"CONDITIONAL JUMP"| BB45
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB45
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB44
    BB16 -->|"CONDITIONAL JUMP"| BB45
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB45
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB44
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB48
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB45
    BB28 -->|"UNCONDITIONAL JUMP"| BB44
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB47
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB47
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB47
    BB35 -->|"UNCONDITIONAL JUMP"| BB44
    BB36 -->|"UNCONDITIONAL JUMP"| BB44
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB47
    BB40 -->|"UNCONDITIONAL JUMP"| BB44
    BB41 -->|"UNCONDITIONAL JUMP"| BB44
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB45
    BB48 -->|"UNCONDITIONAL JUMP"| BB45
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40c948 | 0x40c973 | 11 |
| 1 | 0x40c974 | 0x40c983 | 4 |
| 2 | 0x40c984 | 0x40c993 | 4 |
| 3 | 0x40c994 | 0x40c997 | 1 |
| 4 | 0x40c998 | 0x40c9af | 6 |
| 5 | 0x40c9b0 | 0x40c9bf | 4 |
| 6 | 0x40c9c0 | 0x40c9cf | 4 |
| 7 | 0x40c9d0 | 0x40c9df | 4 |
| 8 | 0x40c9e0 | 0x40c9ef | 4 |
| 9 | 0x40c9f0 | 0x40c9ff | 4 |
| 10 | 0x40ca00 | 0x40ca07 | 2 |
| 11 | 0x40ca08 | 0x40ca1f | 6 |
| 12 | 0x40ca20 | 0x40ca47 | 10 |
| 13 | 0x40ca48 | 0x40ca4f | 2 |
| 14 | 0x40ca50 | 0x40ca57 | 2 |
| 15 | 0x40ca58 | 0x40ca5f | 2 |
| 16 | 0x40ca60 | 0x40ca77 | 6 |
| 17 | 0x40ca78 | 0x40ca93 | 7 |
| 18 | 0x40ca94 | 0x40ca9b | 2 |
| 19 | 0x40ca9c | 0x40caa3 | 2 |
| 20 | 0x40caa4 | 0x40cab3 | 4 |
| 21 | 0x40cab4 | 0x40cad3 | 8 |
| 22 | 0x40cad4 | 0x40cae3 | 4 |
| 23 | 0x40cae4 | 0x40caeb | 2 |
| 24 | 0x40caec | 0x40caef | 1 |
| 25 | 0x40caf0 | 0x40caf7 | 2 |
| 26 | 0x40caf8 | 0x40cb03 | 3 |
| 27 | 0x40cb04 | 0x40cb07 | 1 |
| 28 | 0x40cb08 | 0x40cb0f | 2 |
| 29 | 0x40cb10 | 0x40cb3b | 11 |
| 30 | 0x40cb3c | 0x40cb43 | 2 |
| 31 | 0x40cb44 | 0x40cb4f | 3 |
| 32 | 0x40cb50 | 0x40cb53 | 1 |
| 33 | 0x40cb54 | 0x40cb5b | 2 |
| 34 | 0x40cb5c | 0x40cb63 | 2 |
| 35 | 0x40cb64 | 0x40cb6b | 2 |
| 36 | 0x40cb6c | 0x40cb73 | 2 |
| 37 | 0x40cb74 | 0x40cb93 | 8 |
| 38 | 0x40cb94 | 0x40cba3 | 4 |
| 39 | 0x40cba4 | 0x40cbab | 2 |
| 40 | 0x40cbac | 0x40cbb3 | 2 |
| 41 | 0x40cbb4 | 0x40cbbb | 2 |
| 42 | 0x40cbbc | 0x40cbc3 | 2 |
| 43 | 0x40cbc4 | 0x40cbc7 | 1 |
| 44 | 0x40cbc8 | 0x40cbcf | 2 |
| 45 | 0x40cbd0 | 0x40cbe3 | 5 |
| 46 | 0x40cbe4 | 0x40cbe7 | 1 |
| 47 | 0x40cbe8 | 0x40cc0b | 9 |
| 48 | 0x40cc0c | 0x40cc17 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 15 |
| 15 | 16 |
| 11 | 18 |
| 11 | 19 |
| 19 | 20 |
| 19 | 21 |
| 20 | 22 |
| 11 | 23 |
| 11 | 24 |
| 11 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 11 | 33 |
| 0 | 34 |
| 11 | 35 |
| 35 | 36 |
| 0 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 40 | 42 |
| 43 | 45 |
| 0 | 49 |
| 49 | 50 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 11 | — | 12 | 0..11 | 49, 38, 35, 33, 25, 24, 23, 19, 18, 15, 14, 12 | out_edges=12 |
| indirect_branch | 11 | 0x40c994 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |
| parameter | Context | ALCcontext * |
| parameter | prop | SrcIntProp |
| parameter | values | ALint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x1a, 4) |

## Call Graph

```mermaid
flowchart LR
    GetSourceiv["GetSourceiv"]
    GetSourcedv_caller["GetSourcedv"]
    GetSourcedv_caller --> GetSourceiv
    alGetSourcei_caller["alGetSourcei"]
    alGetSourcei_caller --> GetSourceiv
    alGetSource3i_caller["alGetSource3i"]
    alGetSource3i_caller --> GetSourceiv
    alGetSourceiv_caller["alGetSourceiv"]
    alGetSourceiv_caller --> GetSourceiv
    GetSourcei64v_caller["GetSourcei64v"]
    GetSourcei64v_caller --> GetSourceiv
    GetSourcedv_callee["GetSourcedv"]
    GetSourceiv -->|"call"| GetSourcedv_callee
    GetSourcedv_callee["GetSourcedv"]
    GetSourceiv -->|"call"| GetSourcedv_callee
    GetSourcedv_callee["GetSourcedv"]
    GetSourceiv -->|"call"| GetSourcedv_callee
    al_print_callee["al_print"]
    GetSourceiv -->|"call"| al_print_callee
    raise_callee["raise"]
    GetSourceiv -->|"call"| raise_callee
    None_callee[""]
    GetSourceiv -->|"call"| None_callee
    None_callee[""]
    GetSourceiv -->|"call"| None_callee
    None_callee[""]
    GetSourceiv --->|"indirect"| None_callee
    None_callee[""]
    GetSourceiv --->|"indirect"| None_callee
    None_callee[""]
    GetSourceiv --->|"indirect"| None_callee
    None_callee[""]
    GetSourceiv -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSourcedv` | `—` | `0x40bbc4` |
| `alGetSourcei` | `—` | `0x40c7b8` |
| `alGetSource3i` | `—` | `0x40cc18` |
| `alGetSourceiv` | `—` | `0x40cd90` |
| `GetSourcei64v` | `—` | `0x40d0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40c9a8` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40ca18` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40ca70` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x40cad0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40cae8` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40cafc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40cafc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40cb24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40cb88` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40cc00` | Yes | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40cc0c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c820` | — | — | INDIRECTION | No | Yes |
| `0x89efd0` | — | — | DATA | No | Yes |
| `0x40bce4` | GetSourcedv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c8e4` | alGetSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cc98` | alGetSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40cebc` | alGetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d1a4` | GetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d230` | GetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d2e8` | GetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
