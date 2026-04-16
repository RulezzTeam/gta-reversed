# Function: `GetSourcei64v`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40d0b0` |
| **Signature** | `ALenum GetSourcei64v(ALsource * Source, ALCcontext * Context, SrcIntProp prop, ALint64 * values)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 194 |
| **Body Range** | `0x40d0b0` .. `0x40d3b7` |

## Function Metadata

**Comment:**

alSource.c:1139
DWARF DIE: 21f6b3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40d0b0
 * Signature: ALenum GetSourcei64v(ALsource * Source, ALCcontext * Context, SrcIntProp prop, ALint64 * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSourcedv @ 0x40bbc4 | (global)
 * CALLEE: GetSourceiv @ 0x40c948 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: uint | uint
 * TYPE: ALsource * | ALsource
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: SrcIntProp | SrcIntProp
 * TYPE: ALint64 * | ALint64
 * TYPE: double | double
 * TYPE: ALenum * | ALenum
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint64 int64_t | typedef ALint64 int64_t
 * TYPE: ulong | ulong
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:1139
   DWARF DIE: 21f6b3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum GetSourcei64v(ALsource *Source,ALCcontext *Context,SrcIntProp prop,ALint64 *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALint64 AVar5;
  ulong uVar6;
  ALbufferlistitem *pAVar7;
  uint uVar8;
  uint local_60;
  uint uStack_5c;
  uint local_58;
  double local_50;
  double dStack_48;
  double local_40;
  
                    /* Unresolved local var: ALdouble[3] dvals@[DW_OP_breg31(sp): +16]
                       Unresolved local var: ALint[3] ivals@[DW_OP_breg31(sp): 0]
                       Unresolved local var: ALenum err@[???] */
  if (0x11ff < (int)prop) {
    if ((int)prop < 0x20005) {
      if (prop == siSampleOffsetLatencySOFT) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
        (*Context->Device->Funcs->Lock)(Context->Device);
                    /* Begin: inline ALint64 GetSourceOffset(ALsource * Source)
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALbufferlistitem * BufferList@[???]
                       Unresolved local var: ALuint64 readPos@[???] */
        if ((Source->state == 0x1012) || (Source->state == 0x1013)) {
          pAVar7 = Source->queue;
          uVar6 = (ulong)Source->position_fraction << 0x12 | (ulong)Source->position << 0x20;
          if ((pAVar7 != (ALbufferlistitem *)0x0) && (Source->BuffersPlayed != 0)) {
            uVar8 = 1;
            do {
              if (pAVar7->buffer != (ALbuffer *)0x0) {
                uVar6 = uVar6 + ((ulong)(uint)pAVar7->buffer->SampleLen << 0x20);
              }
              if (Source->BuffersPlayed <= uVar8) break;
              pAVar7 = pAVar7->next;
              uVar8 = uVar8 + 1;
            } while (pAVar7 != (ALbufferlistitem *)0x0);
          }
                    /* Begin: inline ALuint64 minu64(ALuint64 a, ALuint64 b) */
          if (0x7ffffffffffffffe < uVar6) {
            uVar6 = 0x7fffffffffffffff;
          }
        }
        else {
          uVar6 = 0;
        }
        *values = uVar6;
        AVar5 = (*Context->Device->Funcs->GetLatency)(Context->Device);
        values[1] = AVar5;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
        (*Context->Device->Funcs->Unlock)(Context->Device);
        return 0;
      }
      if (prop == siDopplerFactor) goto switchD_0040d100_caseD_1001;
      if (prop == siDistanceModel) goto switchD_0040d100_caseD_1007;
    }
    else {
      if (prop - siDirectFilterGainHFAuto < 3) goto switchD_0040d100_caseD_1007;
      if (prop == siDirectFilter) goto switchD_0040d100_caseD_1009;
      if (prop == siAuxSendFilter) {
        AVar4 = GetSourceiv(Source,Context,siAuxSendFilter,(ALint *)&local_60);
        if (AVar4 != 0) {
          return AVar4;
        }
        values[1] = (ulong)uStack_5c;
        *values = (ulong)local_60;
        values[2] = (ulong)local_58;
        return 0;
      }
    }
    goto switchD_0040d100_caseD_1003;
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
switchD_0040d100_caseD_1001:
    AVar4 = GetSourcedv(Source,Context,prop,&local_50);
    if (AVar4 == 0) {
      *values = (long)local_50;
    }
    break;
  case siPosition:
  case siDirection:
  case siVelocity:
    AVar4 = GetSourcedv(Source,Context,prop,&local_50);
    if (AVar4 == 0) {
      values[1] = (long)dStack_48;
      *values = (long)local_50;
      values[2] = (long)local_40;
    }
    break;
  case siLooping:
  case siSourceState:
  case siBuffersQueued:
  case siBuffersProcessed:
  case siSourceType:
  case siDirectChannelsSOFT:
switchD_0040d100_caseD_1007:
    AVar4 = GetSourceiv(Source,Context,prop,(ALint *)&local_60);
    if (AVar4 == 0) {
      *values = (long)(int)local_60;
    }
    break;
  case siBuffer:
switchD_0040d100_caseD_1009:
    AVar4 = GetSourceiv(Source,Context,prop,(ALint *)&local_60);
    if (AVar4 == 0) {
      *values = (ulong)local_60;
    }
    break;
  case siByteRWOffsetsSOFT:
  case siSampleRWOffsetsSOFT:
    AVar4 = GetSourcedv(Source,Context,prop,&local_50);
    if (AVar4 == 0) {
      values[1] = (long)dStack_48;
      *values = (long)local_50;
    }
    break;
  default:
    if (prop == siSourceRelative) goto switchD_0040d100_caseD_1007;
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
switchD_0040d100_caseD_1003:
    if (LogLevel != NoLog) {
      al_print("(EE)","GetSourcei64v","Unexpected property: 0x%04x\n",(ulong)prop);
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
      AVar4 = 0xa002;
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa002;
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return AVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40d0b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x40d0b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x40d0b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x40d0dc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x11ff, 4), (unique, 0x100001fc, 4)` | Signed integer less-than (<) |
| 4 | `0x40d0dc` | **CBRANCH** | `` | `(ram, 0x40d12c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x40d0dc` | **CAST** | `(unique, 0x100001fc, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 6 | `0x40d100` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x40d104` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40d114` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 9 | `0x40d114` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x40d114` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x40d114` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x40d118` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x40d118` | **CBRANCH** | `` | `(ram, 0x40d3a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x40d120` | **TRUNC** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffb0, 8)` | P-code operation |
| 15 | `0x40d124` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 16 | `0x40d124` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x40d124` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x40d128` | **BRANCH** | `` | `(ram, 0x40d3a4, 1)` | Unconditional jump to target address |
| 19 | `0x40d138` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x10000200, 4), (const, 0x20005, 4)` | Signed integer less-than (<) |
| 20 | `0x40d138` | **CBRANCH** | `` | `(ram, 0x40d15c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x40d138` | **CAST** | `(unique, 0x10000200, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 22 | `0x40d140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1200, 4)` | Integer equality comparison (==) |
| 23 | `0x40d144` | **CBRANCH** | `` | `(ram, 0x40d244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40d148` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 25 | `0x40d14c` | **CBRANCH** | `` | `(ram, 0x40d104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x40d150` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd000, 4)` | Integer equality comparison (==) |
| 27 | `0x40d154` | **CBRANCH** | `` | `(ram, 0x40d2d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x40d164` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4010, 4), (const, 0x2000a, 4)` | Integer subtraction |
| 29 | `0x40d168` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 30 | `0x40d16c` | **CBRANCH** | `` | `(ram, 0x40d2d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 31 | `0x40d178` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x20005, 4)` | Integer equality comparison (==) |
| 32 | `0x40d17c` | **CBRANCH** | `` | `(ram, 0x40d220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x40d188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x20006, 4)` | Integer equality comparison (==) |
| 34 | `0x40d18c` | **CBRANCH** | `` | `(ram, 0x40d2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x40d1a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 36 | `0x40d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x40d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x40d1a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x40d1a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x40d1a4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x40d1a4` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 42 | `0x40d1a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x40d1a8` | **CBRANCH** | `` | `(ram, 0x40d3a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x40d1b0` | **INT_ZEXT** | `(unique, 0x100000b3, 8)` | `(stack, 0xffffffffffffffa4, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x40d1b0` | **INT_ZEXT** | `(unique, 0x100000e1, 8)` | `(stack, 0xffffffffffffffa0, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x40d1b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000b3, 8)` | Store value to memory address |
| 47 | `0x40d1b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 48 | `0x40d1b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x40d1b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x40d1b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x40d1b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x40d1b4` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x40d1b8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa8, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x40d1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 55 | `0x40d1bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x40d1bc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x40d1bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x40d1c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x40d1d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 60 | `0x40d1d4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x40d1d4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40d1d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x40d1d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40d1d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40d1d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 66 | `0x40d1d8` | **CBRANCH** | `` | `(ram, 0x40d3a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 67 | `0x40d1e0` | **TRUNC** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffb0, 8)` | P-code operation |
| 68 | `0x40d1e0` | **TRUNC** | `(register, 0x5008, 8)` | `(stack, 0xffffffffffffffb8, 8)` | P-code operation |
| 69 | `0x40d1e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000083, 8), (register, 0x5008, 8)` | Store value to memory address |
| 70 | `0x40d1e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 71 | `0x40d1e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x40d1e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x40d1e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x277, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x40d1e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x40d1e4` | **PTRADD** | `(unique, 0x10000083, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x40d1ec` | **TRUNC** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffc0, 8)` | P-code operation |
| 77 | `0x40d1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 78 | `0x40d1f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x40d1f0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x40d1f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x40d1f4` | **BRANCH** | `` | `(ram, 0x40d3a4, 1)` | Unconditional jump to target address |
| 82 | `0x40d1f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x40d208` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 84 | `0x40d208` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x40d208` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x40d208` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x40d208` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x40d20c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 89 | `0x40d20c` | **CBRANCH** | `` | `(ram, 0x40d3a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x40d214` | **TRUNC** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffb0, 8)` | P-code operation |
| 91 | `0x40d214` | **TRUNC** | `(register, 0x5008, 8)` | `(stack, 0xffffffffffffffb8, 8)` | P-code operation |
| 92 | `0x40d218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5008, 8)` | Store value to memory address |
| 93 | `0x40d218` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 94 | `0x40d218` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x40d218` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x40d218` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x40d218` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x40d218` | **PTRADD** | `(unique, 0x1000007b, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x40d21c` | **BRANCH** | `` | `(ram, 0x40d3a4, 1)` | Unconditional jump to target address |
| 100 | `0x40d230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 101 | `0x40d230` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x40d230` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x40d230` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x40d230` | **CAST** | `(unique, 0x10000210, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 105 | `0x40d234` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 106 | `0x40d234` | **CBRANCH** | `` | `(ram, 0x40d3a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 107 | `0x40d238` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffffa0, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x40d23c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 109 | `0x40d23c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x40d23c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x40d240` | **BRANCH** | `` | `(ram, 0x40d3a4, 1)` | Unconditional jump to target address |
| 112 | `0x40d244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x40d244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x40d250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 115 | `0x40d250` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x40d254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x40d254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x40d258` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x40d258` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x40d258` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x40d25c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x40d25c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x40d264` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 124 | `0x40d268` | **CBRANCH** | `` | `(ram, 0x40d27c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x40d26c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x40d26c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x40d274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1013, 4)` | Integer equality comparison (==) |
| 128 | `0x40d278` | **CBRANCH** | `` | `(ram, 0x40d36c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x40d27c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 130 | `0x40d27c` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 131 | `0x40d27c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 132 | `0x40d27c` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x40d27c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x40d27c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x40d280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 136 | `0x40d280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x40d284` | **INT_LEFT** | `(register, 0x4050, 8)` | `(unique, 0x48200, 8), (const, 0x12, 8)` | Left bit shift |
| 138 | `0x40d288` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x47e00, 8), (const, 0x20, 4)` | Left bit shift |
| 139 | `0x40d288` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 140 | `0x40d28c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x40d28c` | **CBRANCH** | `` | `(ram, 0x40d2c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x40d290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x40d290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x40d294` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x40d294` | **CBRANCH** | `` | `(ram, 0x40d2c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 146 | `0x40d298` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 147 | `0x40d29c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8)` | Load value from memory address |
| 148 | `0x40d29c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x40d29c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x40d29c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x40d29c` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x40d2a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x40d2a0` | **CBRANCH** | `` | `(ram, 0x40d2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 154 | `0x40d2a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 155 | `0x40d2a4` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x1000020c, 4)` | Zero-extend integer to a larger bit-width |
| 156 | `0x40d2a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x40d2a4` | **CAST** | `(unique, 0x1000020c, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 158 | `0x40d2a8` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x20, 4)` | Left bit shift |
| 159 | `0x40d2a8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x8800, 8)` | Integer addition |
| 160 | `0x40d2ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4058, 4)` | Unsigned integer less-than-or-equal (<=) |
| 161 | `0x40d2ac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x40d2b0` | **CBRANCH** | `` | `(ram, 0x40d2c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 163 | `0x40d2b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x40d2b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x40d2b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x40d2bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 167 | `0x40d2bc` | **CBRANCH** | `` | `(ram, 0x40d29c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 168 | `0x40d2c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x40d2c4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ffffffffffffffe, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 170 | `0x40d2c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 171 | `0x40d2c8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x7fffffffffffffff, 8)` | Direct copy/assignment of a value |
| 172 | `0x40d2d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 173 | `0x40d2d4` | **CBRANCH** | `` | `(ram, 0x40d2fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x40d2e8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 175 | `0x40d2e8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x40d2e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x40d2e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x40d2e8` | **CAST** | `(unique, 0x10000218, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 179 | `0x40d2ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 180 | `0x40d2ec` | **CBRANCH** | `` | `(ram, 0x40d3a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 181 | `0x40d2f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000220, 4)` | Sign-extend integer to a larger bit-width |
| 182 | `0x40d2f0` | **CAST** | `(unique, 0x10000220, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Type cast without changing bit representation |
| 183 | `0x40d2f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 184 | `0x40d2f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x40d2f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x40d2f8` | **BRANCH** | `` | `(ram, 0x40d3a4, 1)` | Unconditional jump to target address |
| 187 | `0x40d308` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 188 | `0x40d308` | **CBRANCH** | `` | `(ram, 0x40d32c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 189 | `0x40d324` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 190 | `0x40d328` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000e9, 8), (unique, 0x100000f9, 8),...` | Direct function call |
| 191 | `0x40d328` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x40d328` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x40d328` | **COPY** | `(unique, 0x100000e9, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 194 | `0x40d328` | **COPY** | `(unique, 0x100000f1, 8)` | `(const, 0x8365bd, 8)` | Direct copy/assignment of a value |
| 195 | `0x40d328` | **COPY** | `(unique, 0x100000f9, 8)` | `(const, 0x836600, 8)` | Direct copy/assignment of a value |
| 196 | `0x40d32c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x40d32c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x40d338` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x40d338` | **CBRANCH** | `` | `(ram, 0x40d344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x40d340` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 201 | `0x40d340` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x40d340` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x40d344` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x40d344` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x40d344` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x40d348` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 207 | `0x40d348` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x40d348` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x40d34c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 210 | `0x40d34c` | **CBRANCH** | `` | `(ram, 0x40d360, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x40d350` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 212 | `0x40d354` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 213 | `0x40d354` | **CALLOTHER** | `(unique, 0x10000224, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 214 | `0x40d354` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 215 | `0x40d354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 216 | `0x40d354` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 217 | `0x40d354` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x40d354` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x40d354` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x40d354` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x40d354` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x40d354` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000224, 1)` | Type cast without changing bit representation |
| 223 | `0x40d358` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x40d358` | **CBRANCH** | `` | `(ram, 0x40d348, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 225 | `0x40d360` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 226 | `0x40d36c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 227 | `0x40d370` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8)` | Store value to memory address |
| 228 | `0x40d370` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x40d370` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x40d370` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x40d374` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x40d374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x40d380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 234 | `0x40d380` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x40d384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x40d384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x40d388` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 238 | `0x40d388` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x40d388` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x40d38c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 241 | `0x40d38c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x40d38c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x40d38c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x40d390` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x40d390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x40d394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 247 | `0x40d394` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x40d398` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x40d398` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x40d39c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 251 | `0x40d39c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x40d39c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x40d3a4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x40d3a4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x40d3a4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x40d3b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 257 | `0x40d3b4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 258 | `0x40d3b4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 259 | `0x40d3b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 260 | `0x40d3b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 261 | `0x40d3b4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 262 | `0x40d3b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 263 | `0x40d3b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 264 | `0x40d3b4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 265 | `0x40d3b4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 266 | `0x40d3b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 267 | `0x40d3b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 268 | `0x40d3b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 269 | `0x40d3b4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 270 | `0x40d3b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 271 | `0x40d3b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 272 | `0x40d3b4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 273 | `0x40d3b4` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 274 | `0x40d3b4` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 275 | `0x40d3b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1465 | 1471 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1465 | 1640 | 175 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 527 | 1470 | 943 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1471 | 1774 | 303 |
| Source | (register, 0x4000, 8) | ? | — | 103 | 1725 | 1622 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 1493 | 1493 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 513 | 1493 | 980 |
| Context | (register, 0x4008, 8) | ? | — | 103 | 1733 | 1630 |
| prop | (register, 0x4010, 4) | ? | — | 85 | 1769 | 1684 |
| values | (register, 0x4018, 8) | ? | — | 110 | 1732 | 1622 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1511 | 1517 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 278 | 1517 | 1239 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 574 | 1514 | 940 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 549 | 1511 | 962 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1542 | 1542 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 585 | 1542 | 957 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1479 | 1479 | 0 |
| uStack_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 1343 | 1479 | 136 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 188 | 1728 | 1540 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 200 | 850 | 650 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 193 | 850 | 657 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 198 | 850 | 652 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 196 | 1775 | 1579 |
| AVar4 | (register, 0x4000, 4) | ? | — | 496 | 1747 | 1251 |
| AVar4 | (register, 0x4000, 4) | ? | — | 1062 | 1428 | 366 |
| AVar4 | (register, 0x4000, 4) | ? | — | 103 | 1428 | 1325 |
| AVar4 | (register, 0x4000, 4) | ? | — | 270 | 1428 | 1158 |
| AVar4 | (register, 0x4000, 4) | ? | — | 522 | 1428 | 906 |
| AVar4 | (register, 0x4000, 4) | ? | — | 542 | 1428 | 886 |
| AVar4 | (register, 0x4000, 4) | ? | — | 567 | 1428 | 861 |
| AVar4 | (register, 0x4000, 4) | ? | — | 1428 | 1435 | 7 |
| dStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 1525 | 1528 | 3 |
| dStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 575 | 1528 | 953 |
| dStack_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 550 | 1525 | 975 |
| AVar5 | (register, 0x4000, 8) | ? | — | 418 | 420 | 2 |
| uVar6 | (unique, 0x24100, 8) | ? | — | 359 | 1205 | 846 |
| uVar6 | (unique, 0x3b500, 8) | ? | — | 398 | 1208 | 810 |
| uVar6 | (register, 0x4040, 8) | ? | — | 402 | 1208 | 806 |
| uVar6 | (register, 0x4040, 8) | ? | — | 435 | 1208 | 773 |
| uVar6 | (register, 0x4040, 8) | ? | — | 386 | 1208 | 822 |
| uVar6 | (register, 0x4040, 8) | ? | — | 339 | 1207 | 868 |
| uVar6 | (register, 0x4040, 8) | ? | — | 1205 | 1207 | 2 |
| uVar6 | (register, 0x4040, 8) | ? | — | 359 | 1207 | 848 |
| pAVar7 | (register, 0x4048, 8) | ? | — | 1261 | 1727 | 466 |
| pAVar7 | (register, 0x4048, 8) | ? | — | 336 | 1261 | 925 |
| pAVar7 | (register, 0x4048, 8) | ? | — | 374 | 1261 | 887 |
| uVar8 | (unique, 0x22f00, 4) | ? | — | 378 | 1457 | 1079 |
| uVar8 | (register, 0x4058, 4) | ? | — | 363 | 1457 | 1094 |
| uVar8 | (register, 0x4058, 4) | ? | — | 1457 | 1459 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 1 |
| Context | ALCcontext * | 1 |
| prop | SrcIntProp | 1 |
| values | ALint64 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40d354 | INT_NOTEQUAL@0x40d358 |
| AVar4 | (register, 0x4000, 4) | 0x40d3a4 | COPY@0x40d3b4 |
| uVar6 | (register, 0x4040, 8) | 0x40d370 | STORE@0x40d370 |
| uVar6 | (register, 0x4040, 8) | 0x40d2c0 | INT_LESS@0x40d2c4, MULTIEQUAL@0x40d370 |
| uVar6 | (register, 0x4040, 8) | 0x40d2ac | MULTIEQUAL@0x40d29c, MULTIEQUAL@0x40d2c0, MULTIEQUAL@0x40d2c0 |
| uVar6 | (register, 0x4040, 8) | 0x40d29c | INT_ADD@0x40d2a8, MULTIEQUAL@0x40d2ac |
| pAVar7 | (register, 0x4048, 8) | 0x40d29c | PTRSUB@0x40d29c, PTRSUB@0x40d2b4 |
| uVar8 | (register, 0x4058, 4) | 0x40d29c | INT_LESSEQUAL@0x40d2ac, INT_ADD@0x40d2b8 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 163

## Decompiler AST

Nodes: 600 | Edges: 599

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40d0b0 | — |
| block_1 | BlockNode | B1 | 0x40d12c | — |
| block_2 | BlockNode | B2 | 0x40d15c | — |
| block_3 | BlockNode | B3 | 0x40d170 | — |
| block_4 | BlockNode | B4 | 0x40d180 | — |
| block_5 | BlockNode | B5 | 0x40d190 | — |
| block_6 | BlockNode | B6 | 0x40d1ac | — |
| block_7 | BlockNode | B7 | 0x40d3a4 | — |
| block_8 | BlockNode | B8 | 0x40d13c | — |
| block_9 | BlockNode | B9 | 0x40d244 | — |
| block_10 | BlockNode | B10 | 0x40d26c | — |
| block_11 | BlockNode | B11 | 0x40d27c | — |
| block_12 | BlockNode | B12 | 0x40d290 | — |
| block_13 | BlockNode | B13 | 0x40d298 | — |
| block_14 | BlockNode | B14 | 0x40d29c | — |
| block_15 | BlockNode | B15 | 0x40d2a4 | — |
| block_16 | BlockNode | B16 | 0x40d2ac | — |
| block_17 | BlockNode | B17 | 0x40d2b4 | — |
| block_18 | BlockNode | B18 | 0x40d2c0 | — |
| block_19 | BlockNode | B19 | 0x40d2c8 | — |
| block_20 | BlockNode | B20 | 0x40d36c | — |
| block_21 | BlockNode | B21 | 0x40d370 | — |
| block_22 | BlockNode | B22 | 0x40d148 | — |
| block_23 | BlockNode | B23 | 0x40d150 | — |
| block_24 | BlockNode | B24 | 0x40d0e0 | — |
| block_25 | BlockNode | B25 | 0x40d2d0 | — |
| block_26 | BlockNode | B26 | 0x40d1f8 | — |
| block_27 | BlockNode | B27 | 0x40d210 | — |
| block_28 | BlockNode | B28 | 0x40d220 | — |
| block_29 | BlockNode | B29 | 0x40d238 | — |
| block_30 | BlockNode | B30 | 0x40d2d8 | — |
| block_31 | BlockNode | B31 | 0x40d2f0 | — |
| block_32 | BlockNode | B32 | 0x40d1c4 | — |
| block_33 | BlockNode | B33 | 0x40d1dc | — |
| block_34 | BlockNode | B34 | 0x40d2fc | — |
| block_35 | BlockNode | B35 | 0x40d30c | — |
| block_36 | BlockNode | B36 | 0x40d32c | — |
| block_37 | BlockNode | B37 | 0x40d33c | — |
| block_38 | BlockNode | B38 | 0x40d344 | — |
| block_39 | BlockNode | B39 | 0x40d348 | — |
| block_40 | BlockNode | B40 | 0x40d360 | — |
| block_41 | BlockNode | B41 | 0x40d350 | — |
| block_42 | BlockNode | B42 | 0x40d354 | — |
| block_43 | BlockNode | B43 | 0x40d354 | — |
| block_44 | BlockNode | B44 | 0x40d104 | — |
| block_45 | BlockNode | B45 | 0x40d11c | — |
| block_46 | BlockNode | B46 | 0x40d3a4 | — |
| stmt_0 | StmtNode | assignment | 0x40d0b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40d0b0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x40d0b0 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x40d0dc | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (const, 0x11ff, 4), (unique, 0x100001fc, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x40d0dc | 4 |
| expr_9 | ExprNode | None (ram, 0x40d12c, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x40d0dc | 5 |
| expr_11 | ExprNode | (unique, 0x100001fc, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x40d100 | 6 |
| expr_13 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x40d104 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x40d114 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x40d114 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40d114 | 10 |
| expr_21 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x10e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x40d114 | 11 |
| expr_23 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x10e, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40d118 | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x40d118 | 13 |
| expr_27 | ExprNode | None (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x40d120 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_30 | StmtNode | store | 0x40d124 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x40d124 | 16 |
| expr_33 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x118, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40d124 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x118, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x40d128 | 18 |
| expr_37 | ExprNode | None (ram, 0x40d3a4, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x40d138 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000200, 4), (const, 0x20005, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x40d138 | 20 |
| expr_41 | ExprNode | None (ram, 0x40d15c, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x40d138 | 21 |
| expr_43 | ExprNode | (unique, 0x10000200, 4) (register, 0x4010, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x40d140 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1200, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x40d144 | 23 |
| expr_47 | ExprNode | None (ram, 0x40d244, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x40d148 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xc000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x40d14c | 25 |
| expr_51 | ExprNode | None (ram, 0x40d104, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x40d150 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd000, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x40d154 | 27 |
| expr_55 | ExprNode | None (ram, 0x40d2d8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x40d164 | 28 |
| expr_57 | ExprNode | (unique, 0x23d00, 4) (register, 0x4010, 4), (const, 0x2000a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x40d168 | 29 |
| expr_59 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (const, 0x3, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x40d16c | 30 |
| expr_61 | ExprNode | None (ram, 0x40d2d8, 1), (register, 0x105, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x40d178 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x20005, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x40d17c | 32 |
| expr_65 | ExprNode | None (ram, 0x40d220, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x40d188 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x20006, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x40d18c | 34 |
| expr_69 | ExprNode | None (ram, 0x40d2fc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x40d1a4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x40d1a4 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1f0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x40d1a4 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1f0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x40d1a4 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1f0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x40d1a4 | 39 |
| expr_79 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1f0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x40d1a4 | 40 |
| expr_81 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1f0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40d1a4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000204, 8) (register, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x40d1a8 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x40d1a8 | 43 |
| expr_87 | ExprNode | None (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x40d1b0 | 44 |
| expr_89 | ExprNode | (unique, 0x100000b3, 8) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40d1b0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000e1, 8) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_92 | StmtNode | store | 0x40d1b4 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000b3, 8) | — | — |
| stmt_94 | StmtNode | store | 0x40d1b4 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x40d1b4 | 48 |
| expr_97 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x271, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x40d1b4 | 49 |
| expr_99 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x272, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x40d1b4 | 50 |
| expr_101 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x271, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x40d1b4 | 51 |
| expr_103 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x272, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x40d1b4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000073, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x40d1b8 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_108 | StmtNode | store | 0x40d1bc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x40d1bc | 55 |
| expr_111 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x203, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x40d1bc | 56 |
| expr_113 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x203, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x40d1bc | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x40d1c4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x40d1d4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x40d1d4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x237, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40d1d4 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x237, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40d1d4 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x237, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40d1d4 | 63 |
| expr_127 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x237, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40d1d4 | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x237, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40d1d8 | 65 |
| expr_131 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x40d1d8 | 66 |
| expr_133 | ExprNode | None (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x40d1e0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x40d1e0 | 68 |
| expr_137 | ExprNode | (register, 0x5008, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_138 | StmtNode | store | 0x40d1e4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000083, 8), (register, 0x5008, 8) | — | — |
| stmt_140 | StmtNode | store | 0x40d1e4 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x40d1e4 | 71 |
| expr_143 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x277, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x40d1e4 | 72 |
| expr_145 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x278, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x40d1e4 | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x277, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x40d1e4 | 74 |
| expr_149 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x278, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x40d1e4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000083, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x40d1ec | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffc0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x40d1f0 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x40d1f0 | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x24b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x40d1f0 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x24b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x40d1f0 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x40d1f4 | 81 |
| expr_163 | ExprNode | None (ram, 0x40d3a4, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x40d1f8 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_166 | StmtNode | call | 0x40d208 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 4) (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x40d208 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x21e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40d208 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x21e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x40d208 | 86 |
| expr_173 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x21e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x40d208 | 87 |
| expr_175 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x21e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x40d20c | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x40d20c | 89 |
| expr_179 | ExprNode | None (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x40d214 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40d214 | 91 |
| expr_183 | ExprNode | (register, 0x5008, 8) (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_184 | StmtNode | store | 0x40d218 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5008, 8) | — | — |
| stmt_186 | StmtNode | store | 0x40d218 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x40d218 | 94 |
| expr_189 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x274, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x40d218 | 95 |
| expr_191 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x275, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x40d218 | 96 |
| expr_193 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x274, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x40d218 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x275, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x40d218 | 98 |
| expr_197 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x40d21c | 99 |
| expr_199 | ExprNode | None (ram, 0x40d3a4, 1) | — | — |
| stmt_200 | StmtNode | call | 0x40d230 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x40d230 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x20a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40d230 | 102 |
| expr_205 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x20a, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x40d230 | 103 |
| expr_207 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x20a, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x40d230 | 104 |
| expr_209 | ExprNode | (unique, 0x10000210, 8) (register, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x40d234 | 105 |
| expr_211 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x40d234 | 106 |
| expr_213 | ExprNode | None (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x40d238 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_216 | StmtNode | store | 0x40d23c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x40d23c | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x211, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x40d23c | 110 |
| expr_221 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x211, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x40d240 | 111 |
| expr_223 | ExprNode | None (ram, 0x40d3a4, 1) | — | — |
| stmt_224 | StmtNode | load | 0x40d244 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x40d244 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_228 | StmtNode | load | 0x40d250 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x40d250 | 115 |
| expr_231 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x40d254 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x40d254 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_236 | StmtNode | call | 0x40d258 | 118 |
| expr_237 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x40d258 | 119 |
| expr_239 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x129, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x40d258 | 120 |
| expr_241 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x129, 4) | — | — |
| stmt_242 | StmtNode | load | 0x40d25c | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x40d25c | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x40d264 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x40d268 | 124 |
| expr_249 | ExprNode | None (ram, 0x40d27c, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | load | 0x40d26c | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x40d26c | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x40d274 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1013, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x40d278 | 128 |
| expr_257 | ExprNode | None (ram, 0x40d36c, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | load | 0x40d27c | 129 |
| expr_259 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x40d27c | 130 |
| expr_261 | ExprNode | (unique, 0x47e00, 8) (unique, 0x47c00, 4) | — | — |
| stmt_262 | StmtNode | load | 0x40d27c | 131 |
| expr_263 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x40d27c | 132 |
| expr_265 | ExprNode | (unique, 0x48200, 8) (unique, 0x48000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x40d27c | 133 |
| expr_267 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x40d27c | 134 |
| expr_269 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_270 | StmtNode | load | 0x40d280 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x40d280 | 136 |
| expr_273 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x40d284 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (unique, 0x48200, 8), (const, 0x12, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x40d288 | 138 |
| expr_277 | ExprNode | (unique, 0x8800, 8) (unique, 0x47e00, 8), (const, 0x20, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x40d288 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4050, 8), (unique, 0x8800, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x40d28c | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x40d28c | 141 |
| expr_283 | ExprNode | None (ram, 0x40d2c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | load | 0x40d290 | 142 |
| expr_285 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x40d290 | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x9c, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x40d294 | 144 |
| expr_289 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x40d294 | 145 |
| expr_291 | ExprNode | None (ram, 0x40d2c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x40d298 | 146 |
| expr_293 | ExprNode | (register, 0x4058, 4) (const, 0x1, 4) | — | — |
| stmt_294 | StmtNode | load | 0x40d29c | 147 |
| expr_295 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100001a1, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x40d29c | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x40d29c | 149 |
| expr_299 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x40d29c | 150 |
| expr_301 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x40d29c | 151 |
| expr_303 | ExprNode | (unique, 0x100001a1, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x40d2a0 | 152 |
| expr_305 | ExprNode | (unique, 0x31600, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x40d2a0 | 153 |
| expr_307 | ExprNode | None (ram, 0x40d2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_308 | StmtNode | load | 0x40d2a4 | 154 |
| expr_309 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x40d2a4 | 155 |
| expr_311 | ExprNode | (register, 0x4060, 8) (unique, 0x1000020c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x40d2a4 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x40d2a4 | 157 |
| expr_315 | ExprNode | (unique, 0x1000020c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x40d2a8 | 158 |
| expr_317 | ExprNode | (unique, 0x8800, 8) (register, 0x4060, 8), (const, 0x20, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x40d2a8 | 159 |
| expr_319 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x8800, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x40d2ac | 160 |
| expr_321 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4058, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x40d2ac | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x40d2b0 | 162 |
| expr_325 | ExprNode | None (ram, 0x40d2c0, 1), (register, 0x105, 1) | — | — |
| stmt_326 | StmtNode | load | 0x40d2b4 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x40d2b4 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x40d2b8 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x40d2bc | 166 |
| expr_333 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x40d2bc | 167 |
| expr_335 | ExprNode | None (ram, 0x40d29c, 1), (unique, 0x31400, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x40d2c0 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_338 | StmtNode | assignment | 0x40d2c4 | 169 |
| expr_339 | ExprNode | (register, 0x105, 1) (const, 0x7ffffffffffffffe, 8), (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x40d2c8 | 170 |
| expr_341 | ExprNode | None (const, 0x2, 1), (register, 0x105, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x40d2c8 | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (const, 0x7fffffffffffffff, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x40d2d0 | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x202, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x40d2d4 | 173 |
| expr_347 | ExprNode | None (ram, 0x40d2fc, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | call | 0x40d2e8 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 4) (ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_350 | StmtNode | assignment | 0x40d2e8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x67, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x40d2e8 | 176 |
| expr_353 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x67, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x40d2e8 | 177 |
| expr_355 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x67, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x40d2e8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000218, 8) (register, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x40d2ec | 179 |
| expr_359 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | branch | 0x40d2ec | 180 |
| expr_361 | ExprNode | None (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x40d2f0 | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (unique, 0x10000220, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x40d2f0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000220, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_366 | StmtNode | store | 0x40d2f4 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x40d2f4 | 184 |
| expr_369 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x6e, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x40d2f4 | 185 |
| expr_371 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x6e, 4) | — | — |
| stmt_372 | StmtNode | branch | 0x40d2f8 | 186 |
| expr_373 | ExprNode | None (ram, 0x40d3a4, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x40d308 | 187 |
| expr_375 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x40d308 | 188 |
| expr_377 | ExprNode | None (ram, 0x40d32c, 1), (unique, 0x31500, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x40d324 | 189 |
| expr_379 | ExprNode | (register, 0x4018, 8) (register, 0x4010, 4) | — | — |
| stmt_380 | StmtNode | call | 0x40d328 | 190 |
| expr_381 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100000e9, 8), (unique, 0x100000f9, 8), (u... | — | — |
| stmt_382 | StmtNode | assignment | 0x40d328 | 191 |
| expr_383 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x40d328 | 192 |
| expr_385 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa9, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x40d328 | 193 |
| expr_387 | ExprNode | (unique, 0x100000e9, 8) (const, 0x833c76, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x40d328 | 194 |
| expr_389 | ExprNode | (unique, 0x100000f1, 8) (const, 0x8365bd, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x40d328 | 195 |
| expr_391 | ExprNode | (unique, 0x100000f9, 8) (const, 0x836600, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x40d32c | 196 |
| expr_393 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x40d32c | 197 |
| expr_395 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x40d338 | 198 |
| expr_397 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_398 | StmtNode | branch | 0x40d338 | 199 |
| expr_399 | ExprNode | None (ram, 0x40d344, 1), (unique, 0x31500, 1) | — | — |
| stmt_400 | StmtNode | call | 0x40d340 | 200 |
| expr_401 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x40d340 | 201 |
| expr_403 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xb4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x40d340 | 202 |
| expr_405 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xb4, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x40d344 | 203 |
| expr_407 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x40d344 | 204 |
| expr_409 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x40d344 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_412 | StmtNode | load | 0x40d348 | 206 |
| expr_413 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x40d348 | 207 |
| expr_415 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x40d348 | 208 |
| expr_417 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x40d34c | 209 |
| expr_419 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x40d34c | 210 |
| expr_421 | ExprNode | None (ram, 0x40d360, 1), (unique, 0x31300, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x40d350 | 211 |
| expr_423 | ExprNode | (register, 0x4000, 4) (const, 0xa002, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x40d354 | 212 |
| expr_425 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_426 | StmtNode | call | 0x40d354 | 213 |
| expr_427 | ExprNode | (unique, 0x10000224, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_428 | StmtNode | branch | 0x40d354 | 214 |
| expr_429 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_430 | StmtNode | store | 0x40d354 | 215 |
| expr_431 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_432 | StmtNode | call | 0x40d354 | 216 |
| expr_433 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x40d354 | 217 |
| expr_435 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x40d354 | 218 |
| expr_437 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xc5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x40d354 | 219 |
| expr_439 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x40d354 | 220 |
| expr_441 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xc5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x40d354 | 221 |
| expr_443 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x40d354 | 222 |
| expr_445 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000224, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x40d358 | 223 |
| expr_447 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_448 | StmtNode | branch | 0x40d358 | 224 |
| expr_449 | ExprNode | None (ram, 0x40d348, 1), (unique, 0x31300, 1) | — | — |
| stmt_450 | StmtNode | call | 0x40d360 | 225 |
| expr_451 | ExprNode | None (const, 0x1a, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40d0b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x40d0b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x40d0b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 3 | 0x40d0dc | (unique, 0x2800, 1) = int_sless((const, 0x11ff, 4), (unique, 0x100001fc, 4)) | (unique, 0x2800, 1) | (const, 0x11ff, 4), (unique, 0x100001fc, 4) | inferred |
| 4 | 0x40d0dc | if ((unique, 0x2800, 1)) goto (ram, 0x40d12c, 1) |  | (ram, 0x40d12c, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x40d0dc | (unique, 0x100001fc, 4) = cast((register, 0x4010, 4)) | (unique, 0x100001fc, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x40d100 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 7 | 0x40d104 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 8 | 0x40d114 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x40d114 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4) | inferred |
| 10 | 0x40d114 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10e, 4) | inferred |
| 11 | 0x40d114 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10e, 4) | inferred |
| 12 | 0x40d118 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x40d118 | if ((unique, 0x31300, 1)) goto (ram, 0x40d3a4, 1) |  | (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x40d120 | (register, 0x4040, 8) = trunc((stack, 0xffffffffffffffb0, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 15 | 0x40d124 | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 16 | 0x40d124 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x118, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x118, 4) | inferred |
| 17 | 0x40d124 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x118, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x118, 4) | inferred |
| 18 | 0x40d128 | branch((ram, 0x40d3a4, 1)) |  | (ram, 0x40d3a4, 1) | inferred |
| 19 | 0x40d138 | (unique, 0x2800, 1) = int_sless((unique, 0x10000200, 4), (const, 0x20005, 4)) | (unique, 0x2800, 1) | (unique, 0x10000200, 4), (const, 0x20005, 4) | inferred |
| 20 | 0x40d138 | if ((unique, 0x2800, 1)) goto (ram, 0x40d15c, 1) |  | (ram, 0x40d15c, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x40d138 | (unique, 0x10000200, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000200, 4) | (register, 0x4010, 4) | inferred |
| 22 | 0x40d140 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1200, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1200, 4) | inferred |
| 23 | 0x40d144 | if ((register, 0x108, 1)) goto (ram, 0x40d244, 1) |  | (ram, 0x40d244, 1), (register, 0x108, 1) | inferred |
| 24 | 0x40d148 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xc000, 4) | inferred |
| 25 | 0x40d14c | if ((register, 0x108, 1)) goto (ram, 0x40d104, 1) |  | (ram, 0x40d104, 1), (register, 0x108, 1) | inferred |
| 26 | 0x40d150 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd000, 4) | inferred |
| 27 | 0x40d154 | if ((register, 0x108, 1)) goto (ram, 0x40d2d8, 1) |  | (ram, 0x40d2d8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x40d164 | (unique, 0x23d00, 4) = (register, 0x4010, 4) - (const, 0x2000a, 4) | (unique, 0x23d00, 4) | (register, 0x4010, 4), (const, 0x2000a, 4) | exact |
| 29 | 0x40d168 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (const, 0x3, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (const, 0x3, 4) | inferred |
| 30 | 0x40d16c | if ((register, 0x105, 1)) goto (ram, 0x40d2d8, 1) |  | (ram, 0x40d2d8, 1), (register, 0x105, 1) | inferred |
| 31 | 0x40d178 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x20005, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x20005, 4) | inferred |
| 32 | 0x40d17c | if ((register, 0x108, 1)) goto (ram, 0x40d220, 1) |  | (ram, 0x40d220, 1), (register, 0x108, 1) | inferred |
| 33 | 0x40d188 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x20006, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x20006, 4) | inferred |
| 34 | 0x40d18c | if ((register, 0x108, 1)) goto (ram, 0x40d2fc, 1) |  | (ram, 0x40d2fc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x40d1a4 | (register, 0x4000, 4) = (ram, 0x40c948, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x20006, 4), (unique, 0x10000204, 8)) | (register, 0x4000, 4) | (ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 36 | 0x40d1a4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f0, 4) | inferred |
| 37 | 0x40d1a4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f0, 4) | inferred |
| 38 | 0x40d1a4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f0, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f0, 4) | inferred |
| 39 | 0x40d1a4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1f0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1f0, 4) | inferred |
| 40 | 0x40d1a4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1f0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1f0, 4) | inferred |
| 41 | 0x40d1a4 | (unique, 0x10000204, 8) = cast((register, 0x8, 8)) | (unique, 0x10000204, 8) | (register, 0x8, 8) | inferred |
| 42 | 0x40d1a8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 43 | 0x40d1a8 | if ((unique, 0x31300, 1)) goto (ram, 0x40d3a4, 1) |  | (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x40d1b0 | (unique, 0x100000b3, 8) = int_zext((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100000b3, 8) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 45 | 0x40d1b0 | (unique, 0x100000e1, 8) = int_zext((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100000e1, 8) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 46 | 0x40d1b4 | *((unique, 0x10000073, 8)) = (unique, 0x100000b3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000073, 8), (unique, 0x100000b3, 8) | exact |
| 47 | 0x40d1b4 | *((register, 0x4018, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x100000e1, 8) | exact |
| 48 | 0x40d1b4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x271, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x271, 4) | inferred |
| 49 | 0x40d1b4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x272, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x272, 4) | inferred |
| 50 | 0x40d1b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x271, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x271, 4) | inferred |
| 51 | 0x40d1b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x272, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x272, 4) | inferred |
| 52 | 0x40d1b4 | (unique, 0x10000073, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000073, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 53 | 0x40d1b8 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffa8, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 54 | 0x40d1bc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 55 | 0x40d1bc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x203, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x203, 4) | inferred |
| 56 | 0x40d1bc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x203, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x203, 4) | inferred |
| 57 | 0x40d1bc | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 58 | 0x40d1c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 59 | 0x40d1d4 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 60 | 0x40d1d4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x237, 4) | inferred |
| 61 | 0x40d1d4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x237, 4) | inferred |
| 62 | 0x40d1d4 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x237, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x237, 4) | inferred |
| 63 | 0x40d1d4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x237, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x237, 4) | inferred |
| 64 | 0x40d1d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x237, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x237, 4) | inferred |
| 65 | 0x40d1d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 66 | 0x40d1d8 | if ((unique, 0x31300, 1)) goto (ram, 0x40d3a4, 1) |  | (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | inferred |
| 67 | 0x40d1e0 | (register, 0x5000, 8) = trunc((stack, 0xffffffffffffffb0, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 68 | 0x40d1e0 | (register, 0x5008, 8) = trunc((stack, 0xffffffffffffffb8, 8)) | (register, 0x5008, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 69 | 0x40d1e4 | *((unique, 0x10000083, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000083, 8), (register, 0x5008, 8) | exact |
| 70 | 0x40d1e4 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 71 | 0x40d1e4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x277, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x277, 4) | inferred |
| 72 | 0x40d1e4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x278, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x278, 4) | inferred |
| 73 | 0x40d1e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x277, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x277, 4) | inferred |
| 74 | 0x40d1e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x278, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x278, 4) | inferred |
| 75 | 0x40d1e4 | (unique, 0x10000083, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000083, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 76 | 0x40d1ec | (register, 0x4040, 8) = trunc((stack, 0xffffffffffffffc0, 8)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffc0, 8) | inferred |
| 77 | 0x40d1f0 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 78 | 0x40d1f0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x24b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x24b, 4) | inferred |
| 79 | 0x40d1f0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x24b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x24b, 4) | inferred |
| 80 | 0x40d1f0 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 81 | 0x40d1f4 | branch((ram, 0x40d3a4, 1)) |  | (ram, 0x40d3a4, 1) | inferred |
| 82 | 0x40d1f8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 83 | 0x40d208 | (register, 0x4000, 4) = (ram, 0x40bbc4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40bbc4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 84 | 0x40d208 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x21e, 4) | inferred |
| 85 | 0x40d208 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x21e, 4) | inferred |
| 86 | 0x40d208 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x21e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x21e, 4) | inferred |
| 87 | 0x40d208 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21e, 4) | inferred |
| 88 | 0x40d20c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 89 | 0x40d20c | if ((unique, 0x31300, 1)) goto (ram, 0x40d3a4, 1) |  | (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x40d214 | (register, 0x5000, 8) = trunc((stack, 0xffffffffffffffb0, 8)) | (register, 0x5000, 8) | (stack, 0xffffffffffffffb0, 8) | inferred |
| 91 | 0x40d214 | (register, 0x5008, 8) = trunc((stack, 0xffffffffffffffb8, 8)) | (register, 0x5008, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 92 | 0x40d218 | *((unique, 0x1000007b, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007b, 8), (register, 0x5008, 8) | exact |
| 93 | 0x40d218 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 94 | 0x40d218 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x274, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x274, 4) | inferred |
| 95 | 0x40d218 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x275, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x275, 4) | inferred |
| 96 | 0x40d218 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x274, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x274, 4) | inferred |
| 97 | 0x40d218 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x275, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x275, 4) | inferred |
| 98 | 0x40d218 | (unique, 0x1000007b, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x40d21c | branch((ram, 0x40d3a4, 1)) |  | (ram, 0x40d3a4, 1) | inferred |
| 100 | 0x40d230 | (register, 0x4000, 4) = (ram, 0x40c948, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x10000210, 8)) | (register, 0x4000, 4) | (ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 101 | 0x40d230 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x20a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x20a, 4) | inferred |
| 102 | 0x40d230 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x20a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x20a, 4) | inferred |
| 103 | 0x40d230 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20a, 4) | inferred |
| 104 | 0x40d230 | (unique, 0x10000210, 8) = cast((register, 0x8, 8)) | (unique, 0x10000210, 8) | (register, 0x8, 8) | inferred |
| 105 | 0x40d234 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 106 | 0x40d234 | if ((unique, 0x31300, 1)) goto (ram, 0x40d3a4, 1) |  | (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | inferred |
| 107 | 0x40d238 | (register, 0x4040, 8) = int_zext((stack, 0xffffffffffffffa0, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 108 | 0x40d23c | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 109 | 0x40d23c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x211, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x211, 4) | inferred |
| 110 | 0x40d23c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x211, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x211, 4) | inferred |
| 111 | 0x40d240 | branch((ram, 0x40d3a4, 1)) |  | (ram, 0x40d3a4, 1) | inferred |
| 112 | 0x40d244 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x40d244 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 114 | 0x40d250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 115 | 0x40d250 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 116 | 0x40d254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x40d254 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 118 | 0x40d258 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x40d258 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x129, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x129, 4) | inferred |
| 120 | 0x40d258 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x129, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x129, 4) | inferred |
| 121 | 0x40d25c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x40d25c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 123 | 0x40d264 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 124 | 0x40d268 | if ((register, 0x108, 1)) goto (ram, 0x40d27c, 1) |  | (ram, 0x40d27c, 1), (register, 0x108, 1) | inferred |
| 125 | 0x40d26c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x40d26c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 127 | 0x40d274 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1013, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1013, 4) | inferred |
| 128 | 0x40d278 | if ((register, 0x108, 1)) goto (ram, 0x40d36c, 1) |  | (ram, 0x40d36c, 1), (register, 0x108, 1) | inferred |
| 129 | 0x40d27c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 130 | 0x40d27c | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 131 | 0x40d27c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 132 | 0x40d27c | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 133 | 0x40d27c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 134 | 0x40d27c | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 135 | 0x40d280 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 136 | 0x40d280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 137 | 0x40d284 | (register, 0x4050, 8) = int_left((unique, 0x48200, 8), (const, 0x12, 8)) | (register, 0x4050, 8) | (unique, 0x48200, 8), (const, 0x12, 8) | inferred |
| 138 | 0x40d288 | (unique, 0x8800, 8) = int_left((unique, 0x47e00, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (unique, 0x47e00, 8), (const, 0x20, 4) | inferred |
| 139 | 0x40d288 | (register, 0x4040, 8) = int_or((register, 0x4050, 8), (unique, 0x8800, 8)) | (register, 0x4040, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | inferred |
| 140 | 0x40d28c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 141 | 0x40d28c | if ((unique, 0x31600, 1)) goto (ram, 0x40d2c0, 1) |  | (ram, 0x40d2c0, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x40d290 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x40d290 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 144 | 0x40d294 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 145 | 0x40d294 | if ((unique, 0x31500, 1)) goto (ram, 0x40d2c0, 1) |  | (ram, 0x40d2c0, 1), (unique, 0x31500, 1) | inferred |
| 146 | 0x40d298 | (register, 0x4058, 4) = copy((const, 0x1, 4)) | (register, 0x4058, 4) | (const, 0x1, 4) | inferred |
| 147 | 0x40d29c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100001a1, 8) | exact |
| 148 | 0x40d29c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 149 | 0x40d29c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 150 | 0x40d29c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 151 | 0x40d29c | (unique, 0x100001a1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 152 | 0x40d2a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 153 | 0x40d2a0 | if ((unique, 0x31600, 1)) goto (ram, 0x40d2ac, 1) |  | (ram, 0x40d2ac, 1), (unique, 0x31600, 1) | inferred |
| 154 | 0x40d2a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 155 | 0x40d2a4 | (register, 0x4060, 8) = int_zext((unique, 0x1000020c, 4)) | (register, 0x4060, 8) | (unique, 0x1000020c, 4) | inferred |
| 156 | 0x40d2a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 157 | 0x40d2a4 | (unique, 0x1000020c, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000020c, 4) | (unique, 0x48f00, 4) | inferred |
| 158 | 0x40d2a8 | (unique, 0x8800, 8) = int_left((register, 0x4060, 8), (const, 0x20, 4)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x20, 4) | inferred |
| 159 | 0x40d2a8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x8800, 8) | exact |
| 160 | 0x40d2ac | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4058, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4058, 4) | inferred |
| 161 | 0x40d2ac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 162 | 0x40d2b0 | if ((register, 0x105, 1)) goto (ram, 0x40d2c0, 1) |  | (ram, 0x40d2c0, 1), (register, 0x105, 1) | inferred |
| 163 | 0x40d2b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x40d2b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 165 | 0x40d2b8 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 166 | 0x40d2bc | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 167 | 0x40d2bc | if ((unique, 0x31400, 1)) goto (ram, 0x40d29c, 1) |  | (ram, 0x40d29c, 1), (unique, 0x31400, 1) | inferred |
| 168 | 0x40d2c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 169 | 0x40d2c4 | (register, 0x105, 1) = int_less((const, 0x7ffffffffffffffe, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (const, 0x7ffffffffffffffe, 8), (register, 0x4040, 8) | inferred |
| 170 | 0x40d2c8 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 171 | 0x40d2c8 | (unique, 0x3b500, 8) = copy((const, 0x7fffffffffffffff, 8)) | (unique, 0x3b500, 8) | (const, 0x7fffffffffffffff, 8) | inferred |
| 172 | 0x40d2d0 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x202, 4) | inferred |
| 173 | 0x40d2d4 | if ((register, 0x108, 1)) goto (ram, 0x40d2fc, 1) |  | (ram, 0x40d2fc, 1), (register, 0x108, 1) | inferred |
| 174 | 0x40d2e8 | (register, 0x4000, 4) = (ram, 0x40c948, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x10000218, 8)) | (register, 0x4000, 4) | (ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 175 | 0x40d2e8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x67, 4) | inferred |
| 176 | 0x40d2e8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x67, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x67, 4) | inferred |
| 177 | 0x40d2e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x67, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x67, 4) | inferred |
| 178 | 0x40d2e8 | (unique, 0x10000218, 8) = cast((register, 0x8, 8)) | (unique, 0x10000218, 8) | (register, 0x8, 8) | inferred |
| 179 | 0x40d2ec | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 180 | 0x40d2ec | if ((unique, 0x31300, 1)) goto (ram, 0x40d3a4, 1) |  | (ram, 0x40d3a4, 1), (unique, 0x31300, 1) | inferred |
| 181 | 0x40d2f0 | (register, 0x4040, 8) = int_sext((unique, 0x10000220, 4)) | (register, 0x4040, 8) | (unique, 0x10000220, 4) | inferred |
| 182 | 0x40d2f0 | (unique, 0x10000220, 4) = cast((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000220, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 183 | 0x40d2f4 | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 184 | 0x40d2f4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x6e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x6e, 4) | inferred |
| 185 | 0x40d2f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6e, 4) | inferred |
| 186 | 0x40d2f8 | branch((ram, 0x40d3a4, 1)) |  | (ram, 0x40d3a4, 1) | inferred |
| 187 | 0x40d308 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 188 | 0x40d308 | if ((unique, 0x31500, 1)) goto (ram, 0x40d32c, 1) |  | (ram, 0x40d32c, 1), (unique, 0x31500, 1) | inferred |
| 189 | 0x40d324 | (register, 0x4018, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4018, 8) | (register, 0x4010, 4) | inferred |
| 190 | 0x40d328 | (ram, 0x3f9044, 8)((unique, 0x100000e9, 8), (unique, 0x100000f9, 8), (unique, 0x100000f1, 8), (register, 0x4018, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000e9, 8), (unique, 0x100000f9, 8... | inferred |
| 191 | 0x40d328 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa9, 4) | inferred |
| 192 | 0x40d328 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa9, 4) | inferred |
| 193 | 0x40d328 | (unique, 0x100000e9, 8) = copy((const, 0x833c76, 8)) | (unique, 0x100000e9, 8) | (const, 0x833c76, 8) | inferred |
| 194 | 0x40d328 | (unique, 0x100000f1, 8) = copy((const, 0x8365bd, 8)) | (unique, 0x100000f1, 8) | (const, 0x8365bd, 8) | inferred |
| 195 | 0x40d328 | (unique, 0x100000f9, 8) = copy((const, 0x836600, 8)) | (unique, 0x100000f9, 8) | (const, 0x836600, 8) | inferred |
| 196 | 0x40d32c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 197 | 0x40d32c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 198 | 0x40d338 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 199 | 0x40d338 | if ((unique, 0x31500, 1)) goto (ram, 0x40d344, 1) |  | (ram, 0x40d344, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x40d340 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 201 | 0x40d340 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb4, 4) | inferred |
| 202 | 0x40d340 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xb4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xb4, 4) | inferred |
| 203 | 0x40d344 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 204 | 0x40d344 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 205 | 0x40d344 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 206 | 0x40d348 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 207 | 0x40d348 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 208 | 0x40d348 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 209 | 0x40d34c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 210 | 0x40d34c | if ((unique, 0x31300, 1)) goto (ram, 0x40d360, 1) |  | (ram, 0x40d360, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x40d350 | (register, 0x4000, 4) = copy((const, 0xa002, 4)) | (register, 0x4000, 4) | (const, 0xa002, 4) | inferred |
| 212 | 0x40d354 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 213 | 0x40d354 | (unique, 0x10000224, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000224, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 214 | 0x40d354 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 215 | 0x40d354 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 216 | 0x40d354 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 217 | 0x40d354 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 218 | 0x40d354 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc5, 4) | inferred |
| 219 | 0x40d354 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 220 | 0x40d354 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc5, 4) | inferred |
| 221 | 0x40d354 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 222 | 0x40d354 | (unique, 0x72200, 1) = cast((unique, 0x10000224, 1)) | (unique, 0x72200, 1) | (unique, 0x10000224, 1) | inferred |
| 223 | 0x40d358 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 224 | 0x40d358 | if ((unique, 0x31300, 1)) goto (ram, 0x40d348, 1) |  | (ram, 0x40d348, 1), (unique, 0x31300, 1) | inferred |
| 225 | 0x40d360 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 226 | 0x40d36c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 227 | 0x40d370 | *((register, 0x4018, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4040, 8) | exact |
| 228 | 0x40d370 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x3b500, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (unique, 0x3b500, 8) | inferred |
| 229 | 0x40d370 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x192, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x192, 4) | inferred |
| 230 | 0x40d370 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x192, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x192, 4) | inferred |
| 231 | 0x40d374 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x40d374 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 233 | 0x40d380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 234 | 0x40d380 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 235 | 0x40d384 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x40d384 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 237 | 0x40d388 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x40d388 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1a2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1a2, 4) | inferred |
| 239 | 0x40d388 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a2, 4) | inferred |
| 240 | 0x40d38c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 241 | 0x40d38c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1a4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1a4, 4) | inferred |
| 242 | 0x40d38c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a4, 4) | inferred |
| 243 | 0x40d38c | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 244 | 0x40d390 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 245 | 0x40d390 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 246 | 0x40d394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 247 | 0x40d394 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 248 | 0x40d398 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x40d398 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 250 | 0x40d39c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x40d39c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1b0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1b0, 4) | inferred |
| 252 | 0x40d39c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b0, 4) | inferred |
| 253 | 0x40d3a4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |
| 254 | 0x40d3a4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 255 | 0x40d3a4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0... | inferred |
| 256 | 0x40d3b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 257 | 0x40d3b4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 258 | 0x40d3b4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 259 | 0x40d3b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 260 | 0x40d3b4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 261 | 0x40d3b4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 262 | 0x40d3b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 263 | 0x40d3b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 264 | 0x40d3b4 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 265 | 0x40d3b4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 266 | 0x40d3b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 267 | 0x40d3b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 268 | 0x40d3b4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 269 | 0x40d3b4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 270 | 0x40d3b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 271 | 0x40d3b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 272 | 0x40d3b4 | (register, 0x4000, 4) = copy((const, 0xa002, 4)) | (register, 0x4000, 4) | (const, 0xa002, 4) | inferred |
| 273 | 0x40d3b4 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 274 | 0x40d3b4 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 275 | 0x40d3b4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined1[16] | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x40d0b0\n0x40d0dc"]
    BB1["Block 1\n0x40d12c\n0x40d138"]
    BB2["Block 2\n0x40d15c\n0x40d16c"]
    BB3["Block 3\n0x40d170\n0x40d17c"]
    BB4["Block 4\n0x40d180\n0x40d18c"]
    BB5["Block 5\n0x40d190\n0x40d1a8"]
    BB6["Block 6\n0x40d1ac\n0x40d3b4"]
    BB7["Block 7\n0x40d3a4\n0x40d3b4"]
    BB8["Block 8\n0x40d13c\n0x40d144"]
    BB9["Block 9\n0x40d244\n0x40d268"]
    BB10["Block 10\n0x40d26c\n0x40d278"]
    BB11["Block 11\n0x40d27c\n0x40d28c"]
    BB12["Block 12\n0x40d290\n0x40d294"]
    BB13["Block 13\n0x40d298\n0x40d298"]
    BB14["Block 14\n0x40d29c\n0x40d2a0"]
    BB15["Block 15\n0x40d2a4\n0x40d2a8"]
    BB16["Block 16\n0x40d2ac\n0x40d2b0"]
    BB17["Block 17\n0x40d2b4\n0x40d2bc"]
    BB18["Block 18\n0x40d2c0\n0x40d2c8"]
    BB19["Block 19\n0x40d2c8\n0x40d2c8"]
    BB20["Block 20\n0x40d36c\n0x40d36c"]
    BB21["Block 21\n0x40d370\n0x40d3b4"]
    BB22["Block 22\n0x40d148\n0x40d14c"]
    BB23["Block 23\n0x40d150\n0x40d154"]
    BB24["Block 24\n0x40d0e0\n0x40d100"]
    BB25["Block 25\n0x40d2d0\n0x40d2d4"]
    BB26["Block 26\n0x40d1f8\n0x40d20c"]
    BB27["Block 27\n0x40d210\n0x40d21c"]
    BB28["Block 28\n0x40d220\n0x40d234"]
    BB29["Block 29\n0x40d238\n0x40d240"]
    BB30["Block 30\n0x40d2d8\n0x40d2ec"]
    BB31["Block 31\n0x40d2f0\n0x40d2f8"]
    BB32["Block 32\n0x40d1c4\n0x40d1d8"]
    BB33["Block 33\n0x40d1dc\n0x40d1f4"]
    BB34["Block 34\n0x40d2fc\n0x40d308"]
    BB35["Block 35\n0x40d30c\n0x40d328"]
    BB36["Block 36\n0x40d32c\n0x40d338"]
    BB37["Block 37\n0x40d33c\n0x40d340"]
    BB38["Block 38\n0x40d344\n0x40d344"]
    BB39["Block 39\n0x40d348\n0x40d34c"]
    BB40["Block 40\n0x40d360\n0x40d3b4"]
    BB41["Block 41\n0x40d350\n0x40d354"]
    BB42["Block 42\n0x40d354\n0x40d354"]
    BB43["Block 43\n0x40d354\n0x40d358"]
    BB44["Block 44\n0x40d104\n0x40d118"]
    BB45["Block 45\n0x40d11c\n0x40d128"]
    BB46["Block 46\n0x40d3a4\n0x40d3b4"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB30
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB34
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB46
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB14
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB44
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB30
    BB24 -->|"switch case"| BB44
    BB24 -->|"switch case"| BB34
    BB24 -->|"switch case"| BB32
    BB24 -->|"switch case"| BB30
    BB24 -->|"switch case"| BB28
    BB24 -->|"switch case"| BB26
    BB24 -->|"switch case"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB30
    BB26 -->|"branch false"| BB46
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB46
    BB28 -->|"branch false"| BB46
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB46
    BB30 -->|"branch false"| BB46
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB46
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB46
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB39
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40d0b0 | 0x40d0dc | 0 | 2 |
| 1 | 0x40d12c | 0x40d138 | 1 | 2 |
| 2 | 0x40d15c | 0x40d16c | 1 | 2 |
| 3 | 0x40d170 | 0x40d17c | 1 | 2 |
| 4 | 0x40d180 | 0x40d18c | 1 | 2 |
| 5 | 0x40d190 | 0x40d1a8 | 1 | 2 |
| 6 | 0x40d1ac | 0x40d3b4 | 1 | 0 |
| 7 | 0x40d3a4 | 0x40d3b4 | 1 | 0 |
| 8 | 0x40d13c | 0x40d144 | 1 | 2 |
| 9 | 0x40d244 | 0x40d268 | 1 | 2 |
| 10 | 0x40d26c | 0x40d278 | 1 | 2 |
| 11 | 0x40d27c | 0x40d28c | 2 | 2 |
| 12 | 0x40d290 | 0x40d294 | 1 | 2 |
| 13 | 0x40d298 | 0x40d298 | 1 | 1 |
| 14 | 0x40d29c | 0x40d2a0 | 2 | 2 |
| 15 | 0x40d2a4 | 0x40d2a8 | 1 | 1 |
| 16 | 0x40d2ac | 0x40d2b0 | 2 | 2 |
| 17 | 0x40d2b4 | 0x40d2bc | 1 | 2 |
| 18 | 0x40d2c0 | 0x40d2c8 | 4 | 2 |
| 19 | 0x40d2c8 | 0x40d2c8 | 1 | 1 |
| 20 | 0x40d36c | 0x40d36c | 1 | 1 |
| 21 | 0x40d370 | 0x40d3b4 | 3 | 0 |
| 22 | 0x40d148 | 0x40d14c | 1 | 2 |
| 23 | 0x40d150 | 0x40d154 | 1 | 2 |
| 24 | 0x40d0e0 | 0x40d100 | 1 | 7 |
| 25 | 0x40d2d0 | 0x40d2d4 | 1 | 2 |
| 26 | 0x40d1f8 | 0x40d20c | 1 | 2 |
| 27 | 0x40d210 | 0x40d21c | 1 | 1 |
| 28 | 0x40d220 | 0x40d234 | 2 | 2 |
| 29 | 0x40d238 | 0x40d240 | 1 | 1 |
| 30 | 0x40d2d8 | 0x40d2ec | 4 | 2 |
| 31 | 0x40d2f0 | 0x40d2f8 | 1 | 1 |
| 32 | 0x40d1c4 | 0x40d1d8 | 1 | 2 |
| 33 | 0x40d1dc | 0x40d1f4 | 1 | 1 |
| 34 | 0x40d2fc | 0x40d308 | 4 | 2 |
| 35 | 0x40d30c | 0x40d328 | 1 | 1 |
| 36 | 0x40d32c | 0x40d338 | 2 | 2 |
| 37 | 0x40d33c | 0x40d340 | 1 | 1 |
| 38 | 0x40d344 | 0x40d344 | 2 | 1 |
| 39 | 0x40d348 | 0x40d34c | 2 | 2 |
| 40 | 0x40d360 | 0x40d3b4 | 1 | 0 |
| 41 | 0x40d350 | 0x40d354 | 1 | 2 |
| 42 | 0x40d354 | 0x40d354 | 1 | 1 |
| 43 | 0x40d354 | 0x40d358 | 2 | 2 |
| 44 | 0x40d104 | 0x40d118 | 2 | 2 |
| 45 | 0x40d11c | 0x40d128 | 1 | 1 |
| 46 | 0x40d3a4 | 0x40d3b4 | 11 | 0 |

## Assembly CFG

**Basic Blocks:** 47 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x40d0b0\n0x40d0df"]
    BB1["Block 1\n0x40d0e0\n0x40d0ef"]
    BB2["Block 2\n0x40d0f0\n0x40d0ff"]
    BB3["Block 3\n0x40d100\n0x40d103"]
    BB4["Block 4\n0x40d104\n0x40d11b"]
    BB5["Block 5\n0x40d11c\n0x40d12b"]
    BB6["Block 6\n0x40d12c\n0x40d13b"]
    BB7["Block 7\n0x40d13c\n0x40d147"]
    BB8["Block 8\n0x40d148\n0x40d14f"]
    BB9["Block 9\n0x40d150\n0x40d157"]
    BB10["Block 10\n0x40d158\n0x40d15b"]
    BB11["Block 11\n0x40d15c\n0x40d16f"]
    BB12["Block 12\n0x40d170\n0x40d17f"]
    BB13["Block 13\n0x40d180\n0x40d18f"]
    BB14["Block 14\n0x40d190\n0x40d1ab"]
    BB15["Block 15\n0x40d1ac\n0x40d1c3"]
    BB16["Block 16\n0x40d1c4\n0x40d1db"]
    BB17["Block 17\n0x40d1dc\n0x40d1f7"]
    BB18["Block 18\n0x40d1f8\n0x40d20f"]
    BB19["Block 19\n0x40d210\n0x40d21f"]
    BB20["Block 20\n0x40d220\n0x40d237"]
    BB21["Block 21\n0x40d238\n0x40d243"]
    BB22["Block 22\n0x40d244\n0x40d26b"]
    BB23["Block 23\n0x40d26c\n0x40d27b"]
    BB24["Block 24\n0x40d27c\n0x40d28f"]
    BB25["Block 25\n0x40d290\n0x40d297"]
    BB26["Block 26\n0x40d298\n0x40d29b"]
    BB27["Block 27\n0x40d29c\n0x40d2a3"]
    BB28["Block 28\n0x40d2a4\n0x40d2ab"]
    BB29["Block 29\n0x40d2ac\n0x40d2b3"]
    BB30["Block 30\n0x40d2b4\n0x40d2bf"]
    BB31["Block 31\n0x40d2c0\n0x40d2cf"]
    BB32["Block 32\n0x40d2d0\n0x40d2d7"]
    BB33["Block 33\n0x40d2d8\n0x40d2ef"]
    BB34["Block 34\n0x40d2f0\n0x40d2fb"]
    BB35["Block 35\n0x40d2fc\n0x40d30b"]
    BB36["Block 36\n0x40d30c\n0x40d32b"]
    BB37["Block 37\n0x40d32c\n0x40d33b"]
    BB38["Block 38\n0x40d33c\n0x40d343"]
    BB39["Block 39\n0x40d344\n0x40d347"]
    BB40["Block 40\n0x40d348\n0x40d34f"]
    BB41["Block 41\n0x40d350\n0x40d35b"]
    BB42["Block 42\n0x40d35c\n0x40d35f"]
    BB43["Block 43\n0x40d360\n0x40d36b"]
    BB44["Block 44\n0x40d36c\n0x40d36f"]
    BB45["Block 45\n0x40d370\n0x40d3a3"]
    BB46["Block 46\n0x40d3a4\n0x40d3b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB32
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB35
    BB3 -->|"COMPUTED JUMP"| BB16
    BB3 -->|"COMPUTED JUMP"| BB33
    BB3 -->|"COMPUTED JUMP"| BB20
    BB3 -->|"COMPUTED JUMP"| BB18
    BB4 -->|"CONDITIONAL JUMP"| BB46
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB46
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB22
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB33
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB35
    BB11 -->|"CONDITIONAL JUMP"| BB33
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB35
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB46
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB46
    BB16 -->|"CONDITIONAL JUMP"| BB46
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB46
    BB18 -->|"CONDITIONAL JUMP"| BB46
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB46
    BB20 -->|"CONDITIONAL JUMP"| BB46
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB46
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB44
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB31
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB27
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB45
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB46
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB46
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB40
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB46
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40d0b0 | 0x40d0df | 12 |
| 1 | 0x40d0e0 | 0x40d0ef | 4 |
| 2 | 0x40d0f0 | 0x40d0ff | 4 |
| 3 | 0x40d100 | 0x40d103 | 1 |
| 4 | 0x40d104 | 0x40d11b | 6 |
| 5 | 0x40d11c | 0x40d12b | 4 |
| 6 | 0x40d12c | 0x40d13b | 4 |
| 7 | 0x40d13c | 0x40d147 | 3 |
| 8 | 0x40d148 | 0x40d14f | 2 |
| 9 | 0x40d150 | 0x40d157 | 2 |
| 10 | 0x40d158 | 0x40d15b | 1 |
| 11 | 0x40d15c | 0x40d16f | 5 |
| 12 | 0x40d170 | 0x40d17f | 4 |
| 13 | 0x40d180 | 0x40d18f | 4 |
| 14 | 0x40d190 | 0x40d1ab | 7 |
| 15 | 0x40d1ac | 0x40d1c3 | 6 |
| 16 | 0x40d1c4 | 0x40d1db | 6 |
| 17 | 0x40d1dc | 0x40d1f7 | 7 |
| 18 | 0x40d1f8 | 0x40d20f | 6 |
| 19 | 0x40d210 | 0x40d21f | 4 |
| 20 | 0x40d220 | 0x40d237 | 6 |
| 21 | 0x40d238 | 0x40d243 | 3 |
| 22 | 0x40d244 | 0x40d26b | 10 |
| 23 | 0x40d26c | 0x40d27b | 4 |
| 24 | 0x40d27c | 0x40d28f | 5 |
| 25 | 0x40d290 | 0x40d297 | 2 |
| 26 | 0x40d298 | 0x40d29b | 1 |
| 27 | 0x40d29c | 0x40d2a3 | 2 |
| 28 | 0x40d2a4 | 0x40d2ab | 2 |
| 29 | 0x40d2ac | 0x40d2b3 | 2 |
| 30 | 0x40d2b4 | 0x40d2bf | 3 |
| 31 | 0x40d2c0 | 0x40d2cf | 4 |
| 32 | 0x40d2d0 | 0x40d2d7 | 2 |
| 33 | 0x40d2d8 | 0x40d2ef | 6 |
| 34 | 0x40d2f0 | 0x40d2fb | 3 |
| 35 | 0x40d2fc | 0x40d30b | 4 |
| 36 | 0x40d30c | 0x40d32b | 8 |
| 37 | 0x40d32c | 0x40d33b | 4 |
| 38 | 0x40d33c | 0x40d343 | 2 |
| 39 | 0x40d344 | 0x40d347 | 1 |
| 40 | 0x40d348 | 0x40d34f | 2 |
| 41 | 0x40d350 | 0x40d35b | 3 |
| 42 | 0x40d35c | 0x40d35f | 1 |
| 43 | 0x40d360 | 0x40d36b | 3 |
| 44 | 0x40d36c | 0x40d36f | 1 |
| 45 | 0x40d370 | 0x40d3a3 | 13 |
| 46 | 0x40d3a4 | 0x40d3b7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 11 | 18 |
| 18 | 19 |
| 10 | 20 |
| 9 | 21 |
| 8 | 22 |
| 22 | 23 |
| 0 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 0 | 28 |
| 28 | 29 |
| 0 | 30 |
| 30 | 31 |
| 24 | 32 |
| 32 | 33 |
| 0 | 34 |
| 34 | 35 |
| 34 | 36 |
| 36 | 37 |
| 36 | 38 |
| 39 | 40 |
| 39 | 41 |
| 0 | 44 |
| 44 | 45 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 24 | — | 7 | 0..6 | 44, 34, 32, 30, 28, 26, 25 | out_edges=7 |
| indirect_branch | 24 | 0x40d100 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |
| parameter | Context | ALCcontext * |
| parameter | prop | SrcIntProp |
| parameter | values | ALint64 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x40c948, 8) |
| global_write | addr: (unique, 0x10000073, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (unique, 0x10000083, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x40bbc4, 8) |
| global_write | addr: (unique, 0x1000007b, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x40c948, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x40c948, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (const, 0x1a, 4) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSourcei64v["GetSourcei64v"]
    alGetSourcei64vSOFT_caller["alGetSourcei64vSOFT"]
    alGetSourcei64vSOFT_caller --> GetSourcei64v
    alGetSourcei64SOFT_caller["alGetSourcei64SOFT"]
    alGetSourcei64SOFT_caller --> GetSourcei64v
    alGetSource3i64SOFT_caller["alGetSource3i64SOFT"]
    alGetSource3i64SOFT_caller --> GetSourcei64v
    GetSourcedv_callee["GetSourcedv"]
    GetSourcei64v -->|"call"| GetSourcedv_callee
    GetSourceiv_callee["GetSourceiv"]
    GetSourcei64v -->|"call"| GetSourceiv_callee
    GetSourcedv_callee["GetSourcedv"]
    GetSourcei64v -->|"call"| GetSourcedv_callee
    GetSourcedv_callee["GetSourcedv"]
    GetSourcei64v -->|"call"| GetSourcedv_callee
    GetSourceiv_callee["GetSourceiv"]
    GetSourcei64v -->|"call"| GetSourceiv_callee
    None_callee[""]
    GetSourcei64v --->|"indirect"| None_callee
    GetSourceiv_callee["GetSourceiv"]
    GetSourcei64v -->|"call"| GetSourceiv_callee
    al_print_callee["al_print"]
    GetSourcei64v -->|"call"| al_print_callee
    raise_callee["raise"]
    GetSourcei64v -->|"call"| raise_callee
    None_callee[""]
    GetSourcei64v -->|"call"| None_callee
    None_callee[""]
    GetSourcei64v -->|"call"| None_callee
    None_callee[""]
    GetSourcei64v -->|"call"| None_callee
    None_callee[""]
    GetSourcei64v --->|"indirect"| None_callee
    None_callee[""]
    GetSourcei64v --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGetSourcei64vSOFT` | `—` | `0x40d530` |
| `alGetSourcei64SOFT` | `—` | `0x40cf20` |
| `alGetSource3i64SOFT` | `—` | `0x40d3b8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40d114` | No | No |  |
| `GetSourceiv` | `—` | `0x40c948` | `0x40d1a4` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40d1d4` | No | No |  |
| `GetSourcedv` | `—` | `0x40bbc4` | `0x40d208` | No | No |  |
| `GetSourceiv` | `—` | `0x40c948` | `0x40d230` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40d258` | Yes | No |  |
| `GetSourceiv` | `—` | `0x40c948` | `0x40d2e8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x40d328` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40d340` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40d354` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40d354` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40d360` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40d388` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40d39c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c840` | — | — | INDIRECTION | No | Yes |
| `0x89f068` | — | — | DATA | No | Yes |
| `0x40d04c` | alGetSourcei64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d438` | alGetSource3i64SOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d670` | alGetSourcei64vSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
