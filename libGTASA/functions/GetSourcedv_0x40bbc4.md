# Function: `GetSourcedv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40bbc4` |
| **Signature** | `ALenum GetSourcedv(ALsource * Source, ALCcontext * Context, SrcFloatProp prop, ALdouble * values)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 275 |
| **Body Range** | `0x40bbc4` .. `0x40c00f` |

## Function Metadata

**Comment:**

alSource.c:876
DWARF DIE: 21e750
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40bbc4
 * Signature: ALenum GetSourcedv(ALsource * Source, ALCcontext * Context, SrcFloatProp prop, ALdouble * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: GetSourceOffsets @ 0x4199e4 | (global)
 * CALLEE: GetSourceiv @ 0x40c948 | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint64 int64_t | typedef ALint64 int64_t
 * TYPE: ALenum * | ALenum
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: BackendFuncs * | BackendFuncs
 * TYPE: ALbuffer * | ALbuffer
 * TYPE: ALsource * | ALsource
 * TYPE: double | double
 * TYPE: int[3] | int[3
 * TYPE: typedef ALdouble double | typedef ALdouble double
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALdouble[2] | ALdouble[2
 * TYPE: SrcFloatProp | SrcFloatProp
 * TYPE: ALdouble * | ALdouble
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:876
   DWARF DIE: 21e750
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum GetSourcedv(ALsource *Source,ALCcontext *Context,SrcFloatProp prop,ALdouble *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALenum AVar4;
  ALint64 AVar5;
  ALCdevice *pAVar6;
  ALbufferlistitem *pAVar7;
  BackendFuncs *pBVar8;
  ALbuffer *pAVar9;
  ALbufferlistitem *pAVar10;
  ulong uVar11;
  uint uVar12;
  float fVar13;
  double dVar14;
  ALdouble AVar15;
  double dVar16;
  int local_5c [3];
  ALdouble local_50 [2];
  
                    /* Unresolved local var: ALdouble[2] offsets@[DW_OP_breg31(sp): +16]
                       Unresolved local var: ALint[3] ivals@[DW_OP_breg31(sp): +4]
                       Unresolved local var: ALdouble updateLen@[???]
                       Unresolved local var: ALenum err@[???] */
  if (0x1200 < (int)prop) {
    if (0x20006 < (int)prop) {
      switch(prop) {
      case sfAirAbsorptionFactor:
        fVar13 = Source->AirAbsorptionFactor;
        break;
      case sfRoomRolloffFactor:
        fVar13 = Source->RoomRolloffFactor;
        break;
      case sfConeOuterGainHF:
        fVar13 = Source->OuterGainHF;
        break;
      case sfDirectFilterGainHFAuto:
      case sfAuxSendFilterGainAuto:
      case sfAuxSendFilterGainHFAuto:
        goto switchD_0040bc18_caseD_1007;
      default:
        goto switchD_0040bc18_caseD_1008;
      }
      goto LAB_0040bf24;
    }
    if (prop != sfSecOffsetLatencySOFT) {
      if (prop != sfDopplerFactor) {
        if (prop != sfDistanceModel) goto switchD_0040bc18_caseD_1008;
        goto switchD_0040bc18_caseD_1007;
      }
      fVar13 = Source->DopplerFactor;
      goto LAB_0040bf24;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    pAVar7 = Source->queue;
                    /* Begin: inline ALdouble GetSourceSecOffset(ALsource * Source)
                       Unresolved local var: ALbufferlistitem * BufferList@[???]
                       Unresolved local var: ALbuffer * Buffer@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALuint64 readPos@[???] */
    for (pAVar10 = pAVar7; pAVar10 != (ALbufferlistitem *)0x0; pAVar10 = pAVar10->next) {
      pAVar9 = pAVar10->buffer;
      if (pAVar9 != (ALbuffer *)0x0) goto LAB_0040bf04;
    }
    pAVar9 = (ALbuffer *)0x0;
LAB_0040bf04:
    if (Source->state == 0x1012) {
      if (pAVar9 == (ALbuffer *)0x0) {
        AVar15 = 0.0;
      }
      else {
LAB_0040bf58:
        uVar11 = (ulong)Source->position_fraction | (ulong)Source->position << 0xe;
        if ((pAVar7 != (ALbufferlistitem *)0x0) && (Source->BuffersPlayed != 0)) {
          uVar12 = 1;
          do {
            if (pAVar7->buffer != (ALbuffer *)0x0) {
              uVar11 = uVar11 + (long)pAVar7->buffer->SampleLen * 0x4000;
            }
            if (Source->BuffersPlayed <= uVar12) break;
            pAVar7 = pAVar7->next;
            uVar12 = uVar12 + 1;
          } while (pAVar7 != (ALbufferlistitem *)0x0);
        }
        AVar15 = ((double)uVar11 * 6.103515625e-05) / (double)(long)pAVar9->Frequency;
      }
    }
    else {
      AVar15 = 0.0;
      if ((pAVar9 != (ALbuffer *)0x0) && (Source->state == 0x1013)) goto LAB_0040bf58;
    }
    *values = AVar15;
    AVar5 = (*Context->Device->Funcs->GetLatency)(Context->Device);
    values[1] = (double)AVar5 / 1000000000.0;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    pAVar6 = Context->Device;
    pBVar8 = pAVar6->Funcs;
    goto LAB_0040bfec;
  }
  switch(prop) {
  case sfConeInnerAngle:
    fVar13 = Source->InnerAngle;
    break;
  case sfConeOuterAngle:
    fVar13 = Source->OuterAngle;
    break;
  case sfPitch:
    fVar13 = Source->Pitch;
    break;
  case sfPosition:
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    *values = (double)Source->Position[0];
    values[1] = (double)Source->Position[1];
    fVar13 = Source->Position[2];
    goto LAB_0040be70;
  case sfDirection:
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    *values = (double)Source->Orientation[0];
    values[1] = (double)Source->Orientation[1];
    fVar13 = Source->Orientation[2];
    goto LAB_0040be70;
  case sfVelocity:
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    *values = (double)Source->Velocity[0];
    values[1] = (double)Source->Velocity[1];
    fVar13 = Source->Velocity[2];
LAB_0040be70:
    values[2] = (double)fVar13;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    pAVar6 = Context->Device;
    pBVar8 = pAVar6->Funcs;
LAB_0040bfec:
    (*pBVar8->Unlock)(pAVar6);
    return 0;
  case sfLooping:
  case sfBuffer:
  case sfSourceState:
  case sfBuffersQueued:
  case sfBuffersProcessed:
  case sfSourceType:
  case sfDirectChannelsSOFT:
    goto switchD_0040bc18_caseD_1007;
  case 0x1008:
  case 0x100b:
  case 0x100c:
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
  case 0x1028:
  case 0x1029:
  case 0x102a:
  case 0x102b:
  case 0x102c:
  case 0x102d:
  case 0x102e:
  case 0x102f:
  case 0x1030:
switchD_0040bc18_caseD_1008:
    if (LogLevel != NoLog) {
      al_print("(EE)","GetSourcedv","Unexpected property: 0x%04x\n",(ulong)prop);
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
  case sfGain:
    fVar13 = Source->Gain;
    break;
  case sfMinGain:
    fVar13 = Source->MinGain;
    break;
  case sfMaxGain:
    fVar13 = Source->MaxGain;
    break;
  case sfRefDistance:
    fVar13 = Source->RefDistance;
    break;
  case sfRolloffFactor:
    fVar13 = Source->RollOffFactor;
    break;
  case sfConeOuterGain:
    fVar13 = Source->OuterGain;
    break;
  case sfMaxDistance:
    fVar13 = Source->MaxDistance;
    break;
  case sfSecOffset:
  case sfSampleOffset:
  case sfByteOffset:
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    dVar14 = (double)NEON_ucvtf((ulong)Context->Device->UpdateSize);
    dVar16 = (double)NEON_ucvtf((ulong)Context->Device->Frequency);
    GetSourceOffsets(Source,prop,local_50,dVar14 / dVar16);
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Unlock)(Context->Device);
    *values = local_50[0];
    return 0;
  case sfByteRWOffsetsSOFT:
  case sfSampleRWOffsetsSOFT:
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    dVar14 = (double)NEON_ucvtf((ulong)Context->Device->UpdateSize);
    dVar16 = (double)NEON_ucvtf((ulong)Context->Device->Frequency);
    GetSourceOffsets(Source,prop,values,dVar14 / dVar16);
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    pAVar6 = Context->Device;
    pBVar8 = pAVar6->Funcs;
    goto LAB_0040bfec;
  default:
    if (prop != sfSourceRelative) goto switchD_0040bc18_caseD_1008;
    goto switchD_0040bc18_caseD_1007;
  }
LAB_0040bf24:
  *values = (double)fVar13;
  return 0;
switchD_0040bc18_caseD_1007:
  AVar4 = GetSourceiv(Source,Context,prop,local_5c);
  if (AVar4 != 0) {
    return AVar4;
  }
  *values = (double)(long)local_5c[0];
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40bbf4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1200, 4), (unique, 0x100003c8, 4)` | Signed integer less-than (<) |
| 1 | `0x40bbf4` | **CBRANCH** | `` | `(ram, 0x40bc78, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x40bbf4` | **CAST** | `(unique, 0x100003c8, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 3 | `0x40bc18` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x40bc1c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x40bc1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x40bc28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x40bc28` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x40bc2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x40bc2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x40bc30` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x40bc30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x40bc30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x40bc30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x40bc34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x40bc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x40bc38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x40bc44` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 18 | `0x40bc44` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 19 | `0x40bc44` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x40bc44` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x40bc44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x40bc44` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x40bc48` | **CALLOTHER** | `(unique, 0x100003e0, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 24 | `0x40bc48` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100003e0, 8)` | Type cast without changing bit representation |
| 25 | `0x40bc4c` | **CALLOTHER** | `(unique, 0x100003e8, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 26 | `0x40bc4c` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x100003e8, 8)` | Type cast without changing bit representation |
| 27 | `0x40bc50` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 28 | `0x40bc54` | **CALL** | `` | `(ram, 0x4199e4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (un...` | Direct function call |
| 29 | `0x40bc54` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x40bc54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x40bc54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x40bc58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x40bc58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x40bc5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 35 | `0x40bc5c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x40bc60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x40bc60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x40bc64` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 39 | `0x40bc64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x40bc64` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x40bc64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x29b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x40bc70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb0, 8)` | Store value to memory address |
| 43 | `0x40bc70` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x40bc70` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x40bc84` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x20006, 4), (unique, 0x100003cc, 4)` | Signed integer less-than (<) |
| 46 | `0x40bc84` | **CBRANCH** | `` | `(ram, 0x40bcb8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x40bc84` | **CAST** | `(unique, 0x100003cc, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 48 | `0x40bcac` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 49 | `0x40bcb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x40bcb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x40bcb4` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 52 | `0x40bcbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1201, 4)` | Integer inequality comparison (!=) |
| 53 | `0x40bcc0` | **CBRANCH** | `` | `(ram, 0x40becc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x40bcc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xc000, 4)` | Integer inequality comparison (!=) |
| 55 | `0x40bcc8` | **CBRANCH** | `` | `(ram, 0x40bf20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x40bccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 57 | `0x40bcd0` | **CBRANCH** | `` | `(ram, 0x40bd50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 58 | `0x40bcd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x40bce4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 60 | `0x40bce4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x40bce4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40bce4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x40bce8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x40bce8` | **CBRANCH** | `` | `(ram, 0x40bff8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 65 | `0x40bcf0` | **INT_SEXT** | `(register, 0x5000, 8)` | `(stack, 0xffffffffffffffa4, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x40bcf4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 67 | `0x40bcf8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 68 | `0x40bcf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x40bcf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x40bd00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x40bd00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x40bd0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 73 | `0x40bd0c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x40bd10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x40bd10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x40bd14` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 77 | `0x40bd14` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x40bd14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x40bd18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x40bd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x40bd28` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x40bd28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x40bd28` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x40bd28` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(register, 0x5020, 4)` | Zero-extend integer to a larger bit-width |
| 85 | `0x40bd28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x40bd28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x40bd2c` | **CALLOTHER** | `(unique, 0x100003d0, 8)` | `(const, 0x10a, 4), (register, 0x5000, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 88 | `0x40bd2c` | **CAST** | `(register, 0x5000, 8)` | `(unique, 0x100003d0, 8)` | Type cast without changing bit representation |
| 89 | `0x40bd30` | **CALLOTHER** | `(unique, 0x100003d8, 8)` | `(const, 0x10a, 4), (register, 0x5020, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x40bd30` | **CAST** | `(register, 0x5020, 8)` | `(unique, 0x100003d8, 8)` | Type cast without changing bit representation |
| 91 | `0x40bd34` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5020, 8)` | Floating-point division |
| 92 | `0x40bd38` | **CALL** | `` | `(ram, 0x4199e4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (re...` | Direct function call |
| 93 | `0x40bd38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x40bd38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x40bd3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x40bd3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x40bd40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x40bd40` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x40bd44` | **BRANCH** | `` | `(ram, 0x40bfec, 1)` | Unconditional jump to target address |
| 100 | `0x40bd48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x202, 4)` | Integer inequality comparison (!=) |
| 101 | `0x40bd4c` | **CBRANCH** | `` | `(ram, 0x40bcd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x40bd5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 103 | `0x40bd5c` | **CBRANCH** | `` | `(ram, 0x40bd80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x40bd78` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x40bd7c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100000bb, 8), (unique, 0x100000cb, 8),...` | Direct function call |
| 106 | `0x40bd7c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x40bd7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x40bd7c` | **COPY** | `(unique, 0x100000bb, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 109 | `0x40bd7c` | **COPY** | `(unique, 0x100000c3, 8)` | `(const, 0x8365bd, 8)` | Direct copy/assignment of a value |
| 110 | `0x40bd7c` | **COPY** | `(unique, 0x100000cb, 8)` | `(const, 0x8365f4, 8)` | Direct copy/assignment of a value |
| 111 | `0x40bd80` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x40bd80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x40bd8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x40bd8c` | **CBRANCH** | `` | `(ram, 0x40bd98, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x40bd94` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 116 | `0x40bd94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x40bd94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x40bd98` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x40bd98` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x40bd98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x40bd9c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 122 | `0x40bd9c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x40bd9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x40bda0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 125 | `0x40bda0` | **CBRANCH** | `` | `(ram, 0x40bf34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x40bda8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x40bda8` | **CALLOTHER** | `(unique, 0x100003f0, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x40bda8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 129 | `0x40bda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 130 | `0x40bda8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x40bda8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x40bda8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x40bda8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x40bda8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x40bda8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x40bda8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100003f0, 1)` | Type cast without changing bit representation |
| 137 | `0x40bdac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x40bdac` | **CBRANCH** | `` | `(ram, 0x40bd9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x40bdb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 140 | `0x40bdb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x40bdb8` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 142 | `0x40bdbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x40bdbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x40bdc0` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 145 | `0x40bdc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018b, 8)` | Load value from memory address |
| 146 | `0x40bdc4` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x40bdc8` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 148 | `0x40bdcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x40bdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x40bdd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x40bdd8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x40bddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x40bddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x40bde0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 155 | `0x40bde0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x40bde0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x40bde4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x40bde4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x40bde8` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 160 | `0x40bdec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 161 | `0x40bdec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x40bdec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x40bdf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x40bdf0` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x40bdf0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x40bdf4` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 167 | `0x40bdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 168 | `0x40bdf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x40bdf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x40bdf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x40bdfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 172 | `0x40bdfc` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x40bdfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001cb, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x40be00` | **BRANCH** | `` | `(ram, 0x40be70, 1)` | Unconditional jump to target address |
| 175 | `0x40be04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x40be04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x40be10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x40be10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x40be14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x40be14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x40be18` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 182 | `0x40be18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x40be18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x31f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x40be1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x40be1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x40be20` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 187 | `0x40be24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 188 | `0x40be24` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x40be24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x40be28` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x40be28` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x40be28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001fb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x40be2c` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 194 | `0x40be30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 195 | `0x40be30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x40be30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x40be30` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x40be34` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 199 | `0x40be34` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x40be34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000213, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x40be38` | **BRANCH** | `` | `(ram, 0x40be70, 1)` | Unconditional jump to target address |
| 202 | `0x40be3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x40be3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x40be48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 205 | `0x40be48` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x40be4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x40be4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x40be50` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 209 | `0x40be50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x40be50` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x40be54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 212 | `0x40be54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x40be58` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 214 | `0x40be5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 215 | `0x40be5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x40be5c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x40be60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 218 | `0x40be60` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x40be60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000243, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x40be64` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 221 | `0x40be68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 222 | `0x40be68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x40be68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x40be68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x40be6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 226 | `0x40be6c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x40be6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000025b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x40be70` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 229 | `0x40be70` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x40be70` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x40be70` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x40be74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 233 | `0x40be74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x40be74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x307, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x40be74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x40be78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x40be78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x40be7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 239 | `0x40be7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x40be80` | **BRANCH** | `` | `(ram, 0x40bfec, 1)` | Unconditional jump to target address |
| 241 | `0x40be84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 242 | `0x40be84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x40be88` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 244 | `0x40be8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 245 | `0x40be8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x40be90` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 247 | `0x40be94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x40be94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x40be98` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 250 | `0x40be9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x40be9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x40bea0` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 253 | `0x40bea4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 254 | `0x40bea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x40bea8` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 256 | `0x40beac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x40beac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x40beb0` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 259 | `0x40beb4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x40beb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x40beb8` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 262 | `0x40bebc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x40bebc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x40bec0` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 265 | `0x40bec4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 266 | `0x40bec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x40bec8` | **BRANCH** | `` | `(ram, 0x40bf24, 1)` | Unconditional jump to target address |
| 268 | `0x40becc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x40becc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x40bed8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 271 | `0x40bed8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x40bedc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x40bedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x40bee0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 275 | `0x40bee0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x40bee0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x40bee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 278 | `0x40bee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x40bee8` | **INT_NOTEQUAL** | `(unique, 0x1000037b, 1)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 280 | `0x40bee8` | **CBRANCH** | `` | `(ram, 0x40bf00, 1), (unique, 0x1000037b, 1)` | Conditional branch based on boolean condition |
| 281 | `0x40bee8` | **MULTIEQUAL** | `(unique, 0x10000373, 8)` | `(unique, 0x100003c0, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x40bee8` | **COPY** | `(unique, 0x100003c0, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 283 | `0x40bef0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8)` | Load value from memory address |
| 284 | `0x40bef0` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000373, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x40bef4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 286 | `0x40bef4` | **CBRANCH** | `` | `(ram, 0x40bf04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 287 | `0x40bef8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x40bef8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000373, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x40bf00` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 290 | `0x40bf04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 291 | `0x40bf04` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x40bf04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x40bf0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 294 | `0x40bf10` | **CBRANCH** | `` | `(ram, 0x40bf40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 295 | `0x40bf14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 296 | `0x40bf14` | **CBRANCH** | `` | `(ram, 0x40bf58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 297 | `0x40bf18` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 298 | `0x40bf1c` | **BRANCH** | `` | `(ram, 0x40bfb4, 1)` | Unconditional jump to target address |
| 299 | `0x40bf20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 300 | `0x40bf20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x40bf24` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x40bf28` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 303 | `0x40bf2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 304 | `0x40bf2c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x40bf2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x40bf34` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 307 | `0x40bf40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 308 | `0x40bf40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x40bf44` | **COPY** | `(register, 0x5000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 310 | `0x40bf48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 311 | `0x40bf48` | **CBRANCH** | `` | `(ram, 0x40bfb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 312 | `0x40bf50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1013, 4)` | Integer equality comparison (==) |
| 313 | `0x40bf54` | **CBRANCH** | `` | `(ram, 0x40bfb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 314 | `0x40bf58` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 315 | `0x40bf58` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 316 | `0x40bf58` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 317 | `0x40bf58` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 318 | `0x40bf58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x40bf58` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x40bf5c` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(unique, 0x47e00, 8), (const, 0xe, 4)` | Left bit shift |
| 321 | `0x40bf5c` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x48200, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 322 | `0x40bf60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 323 | `0x40bf60` | **CBRANCH** | `` | `(ram, 0x40bf94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 324 | `0x40bf64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x40bf64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x40bf68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x40bf68` | **CBRANCH** | `` | `(ram, 0x40bf94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 328 | `0x40bf6c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 329 | `0x40bf70` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8)` | Load value from memory address |
| 330 | `0x40bf70` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x40bf70` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x40bf70` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x40bf70` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x40bf74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x40bf74` | **CBRANCH** | `` | `(ram, 0x40bf80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 336 | `0x40bf78` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x40bf78` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 338 | `0x40bf78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x40bf7c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4068, 8), (const, 0x4000, 8)` | Integer multiplication |
| 340 | `0x40bf7c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Integer addition |
| 341 | `0x40bf80` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4060, 4)` | Unsigned integer less-than-or-equal (<=) |
| 342 | `0x40bf80` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x40bf84` | **CBRANCH** | `` | `(ram, 0x40bf94, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 344 | `0x40bf88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x40bf88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x40bf8c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 347 | `0x40bf90` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 348 | `0x40bf90` | **CBRANCH** | `` | `(ram, 0x40bf70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 349 | `0x40bf94` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x40bf98` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x40bf98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x40bfa0` | **INT_ZEXT** | `(unique, 0x2b9400, 9)` | `(register, 0x4050, 8)` | Zero-extend integer to a larger bit-width |
| 353 | `0x40bfa0` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x2b9400, 9)` | P-code operation |
| 354 | `0x40bfa4` | **INT_SEXT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | Sign-extend integer to a larger bit-width |
| 355 | `0x40bfa8` | **FLOAT_MULT** | `(register, 0x5020, 8)` | `(register, 0x5040, 8), (const, 0x3f10000000000000, 8)` | Floating-point multiplication |
| 356 | `0x40bfac` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 8)` | P-code operation |
| 357 | `0x40bfb0` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (register, 0x5000, 8)` | Floating-point division |
| 358 | `0x40bfb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8)` | Store value to memory address |
| 359 | `0x40bfb4` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x40bfb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x40bfb4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x40bfb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x40bfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x40bfc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 365 | `0x40bfc4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x40bfc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x40bfc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x40bfcc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 369 | `0x40bfcc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x40bfcc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x40bfd8` | **INT2FLOAT** | `(register, 0x5020, 8)` | `(register, 0x4000, 8)` | P-code operation |
| 372 | `0x40bfdc` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5020, 8), (const, 0x41cdcd6500000000, 8)` | Floating-point division |
| 373 | `0x40bfe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 374 | `0x40bfe0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x40bfe0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x40bfe0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x40bfe4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x40bfe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x40bfe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 380 | `0x40bfe8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x40bfec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x40bfec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x40bfec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x40bfec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x40bfec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x40bfec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x40bff0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 388 | `0x40bff0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x40bff0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x40bff8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 391 | `0x40bff8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 392 | `0x40c00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 393 | `0x40c00c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 394 | `0x40c00c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 395 | `0x40c00c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 396 | `0x40c00c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 397 | `0x40c00c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 398 | `0x40c00c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 399 | `0x40c00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 400 | `0x40c00c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 401 | `0x40c00c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 402 | `0x40c00c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 403 | `0x40c00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 404 | `0x40c00c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 405 | `0x40c00c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 406 | `0x40c00c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 407 | `0x40c00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 408 | `0x40c00c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 409 | `0x40c00c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 410 | `0x40c00c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 411 | `0x40c00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 412 | `0x40c00c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 413 | `0x40c00c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 414 | `0x40c00c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 415 | `0x40c00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 416 | `0x40c00c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 417 | `0x40c00c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 418 | `0x40c00c` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 419 | `0x40c00c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT2FLOAT | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 168 | 1191 | 1023 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 161 | 1191 | 1030 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 166 | 1191 | 1025 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 164 | 2659 | 2495 |
| AVar4 | (register, 0x4000, 4) | ? | — | 214 | 2638 | 2424 |
| AVar5 | (register, 0x4000, 8) | ? | — | 419 | 426 | 7 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 156 | 2532 | 2376 |
| pAVar10 | (unique, 0x10000373, 8) | ? | — | 367 | 2596 | 2229 |
| pAVar10 | (unique, 0x100003c0, 8) | ? | — | 2596 | 2652 | 56 |
| pAVar10 | (register, 0x4050, 8) | ? | — | 375 | 2596 | 2221 |
| uVar11 | (unique, 0x24100, 8) | ? | — | 479 | 1623 | 1144 |
| uVar11 | (register, 0x4050, 8) | ? | — | 516 | 1624 | 1108 |
| uVar11 | (register, 0x4050, 8) | ? | — | 459 | 1625 | 1166 |
| uVar11 | (register, 0x4050, 8) | ? | — | 1623 | 1625 | 2 |
| uVar11 | (register, 0x4050, 8) | ? | — | 479 | 1625 | 1146 |
| uVar12 | (unique, 0x22f00, 4) | ? | — | 498 | 2249 | 1751 |
| uVar12 | (register, 0x4060, 4) | ? | — | 483 | 2249 | 1766 |
| uVar12 | (register, 0x4060, 4) | ? | — | 2249 | 2251 | 2 |
| fVar13 | (register, 0x5000, 4) | ? | — | 342 | 2186 | 1844 |
| fVar13 | (register, 0x5000, 4) | ? | — | 335 | 2186 | 1851 |
| fVar13 | (register, 0x5000, 4) | ? | — | 676 | 2186 | 1510 |
| fVar13 | (register, 0x5000, 4) | ? | — | 683 | 2186 | 1503 |
| fVar13 | (register, 0x5000, 4) | ? | — | 690 | 2186 | 1496 |
| fVar13 | (register, 0x5000, 4) | ? | — | 697 | 2186 | 1489 |
| fVar13 | (register, 0x5000, 4) | ? | — | 704 | 2186 | 1482 |
| fVar13 | (register, 0x5000, 4) | ? | — | 711 | 2186 | 1475 |
| fVar13 | (register, 0x5000, 4) | ? | — | 718 | 2186 | 1468 |
| fVar13 | (register, 0x5000, 4) | ? | — | 879 | 2186 | 1307 |
| fVar13 | (register, 0x5000, 4) | ? | — | 886 | 2186 | 1300 |
| fVar13 | (register, 0x5000, 4) | ? | — | 893 | 2186 | 1293 |
| fVar13 | (register, 0x5000, 4) | ? | — | 900 | 2186 | 1286 |
| fVar13 | (register, 0x5000, 4) | ? | — | 907 | 2186 | 1279 |
| fVar13 | (register, 0x5000, 4) | ? | — | 914 | 2186 | 1272 |
| fVar13 | (register, 0x5000, 4) | ? | — | 770 | 2221 | 1451 |
| fVar13 | (register, 0x5000, 4) | ? | — | 765 | 2221 | 1456 |
| fVar13 | (register, 0x5000, 4) | ? | — | 825 | 2221 | 1396 |
| fVar13 | (register, 0x5000, 4) | ? | — | 872 | 2221 | 1349 |
| pAVar6 | (register, 0x4000, 8) | ? | — | 447 | 1460 | 1013 |
| pAVar6 | (register, 0x4000, 8) | ? | — | 437 | 2594 | 2157 |
| pAVar6 | (register, 0x4000, 8) | ? | — | 602 | 2531 | 1929 |
| pAVar6 | (register, 0x4000, 8) | ? | — | 777 | 2565 | 1788 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 1565 | 2588 | 1023 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 366 | 2652 | 2286 |
| pAVar7 | (register, 0x4040, 8) | ? | — | 494 | 1565 | 1071 |
| pBVar8 | (register, 0x4040, 8) | ? | — | 1567 | 2595 | 1028 |
| pBVar8 | (register, 0x4040, 8) | ? | — | 442 | 1567 | 1125 |
| pBVar8 | (register, 0x4040, 8) | ? | — | 607 | 1567 | 960 |
| pBVar8 | (register, 0x4040, 8) | ? | — | 782 | 1567 | 785 |
| pAVar9 | (register, 0x4048, 8) | ? | — | 394 | 2606 | 2212 |
| pAVar9 | (register, 0x4048, 8) | ? | — | 371 | 1594 | 1223 |
| pAVar9 | (register, 0x4048, 8) | ? | — | 378 | 1594 | 1216 |
| Source | (register, 0x4000, 8) | ? | — | 214 | 2586 | 2372 |
| dVar14 | (register, 0x5000, 8) | ? | — | 595 | 2655 | 2060 |
| dVar14 | (register, 0x5000, 8) | ? | — | 650 | 2657 | 2007 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 2264 | 2264 | 0 |
| local_5c | (stack, 0xffffffffffffffa4, 4) | ? | — | 224 | 2264 | 2040 |
| AVar15 | (register, 0x5000, 8) | ? | — | 403 | 1919 | 1516 |
| AVar15 | (register, 0x5000, 8) | ? | — | 397 | 1919 | 1522 |
| AVar15 | (register, 0x5000, 8) | ? | — | 534 | 1919 | 1385 |
| AVar15 | (register, 0x5000, 8) | ? | — | 542 | 1919 | 1377 |
| Context | (register, 0x4008, 8) | ? | — | 214 | 2593 | 2379 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2278 | 2278 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2278 | 2279 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2279 | 2280 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 673 | 2280 | 1607 |
| dVar16 | (register, 0x5020, 8) | ? | — | 595 | 2656 | 2061 |
| dVar16 | (register, 0x5020, 8) | ? | — | 650 | 2658 | 2008 |
| prop | (register, 0x4010, 4) | ? | — | 91 | 2654 | 2563 |
| values | (register, 0x4018, 8) | ? | — | 233 | 2592 | 2359 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 1 |
| Context | ALCcontext * | 1 |
| prop | SrcFloatProp | 1 |
| values | ALdouble * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar4 | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (unique, 0x71f00, 1) | 0x40bda8 | INT_NOTEQUAL@0x40bdac |
| pAVar10 | (unique, 0x10000373, 8) | 0x40bee8 | INT_NOTEQUAL@0x40bee8, PTRSUB@0x40bef0, PTRSUB@0x40bef8 |
| uVar11 | (register, 0x4050, 8) | 0x40bf94 | INT_ZEXT@0x40bfa0 |
| uVar11 | (register, 0x4050, 8) | 0x40bf80 | MULTIEQUAL@0x40bf70, MULTIEQUAL@0x40bf94, MULTIEQUAL@0x40bf94 |
| uVar11 | (register, 0x4050, 8) | 0x40bf70 | INT_ADD@0x40bf7c, MULTIEQUAL@0x40bf80 |
| uVar12 | (register, 0x4060, 4) | 0x40bf70 | INT_LESSEQUAL@0x40bf80, INT_ADD@0x40bf8c |
| fVar13 | (register, 0x5000, 4) | 0x40bf24 | FLOAT2FLOAT@0x40bf28 |
| fVar13 | (register, 0x5000, 4) | 0x40be70 | FLOAT2FLOAT@0x40be70 |
| pAVar6 | (register, 0x4000, 8) | 0x40bfec | CALLIND@0x40bff0 |
| pAVar7 | (register, 0x4040, 8) | 0x40bf70 | PTRSUB@0x40bf70, PTRSUB@0x40bf88 |
| pBVar8 | (register, 0x4040, 8) | 0x40bfec | PTRSUB@0x40bfec |
| pAVar9 | (register, 0x4048, 8) | 0x40bf04 | INT_NOTEQUAL@0x40bf48, INT_EQUAL@0x40bf14, PTRSUB@0x40bf98 |
| AVar15 | (register, 0x5000, 8) | 0x40bfb4 | STORE@0x40bfb4 |

### SSA Def-Use Graph

Nodes: 69 | Edges: 222

## Decompiler AST

Nodes: 904 | Edges: 903

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40bbc4 | — |
| block_1 | BlockNode | B1 | 0x40bc78 | — |
| block_2 | BlockNode | B2 | 0x40bcb8 | — |
| block_3 | BlockNode | B3 | 0x40becc | — |
| block_4 | BlockNode | B4 | 0x40bee8 | — |
| block_5 | BlockNode | B5 | 0x40bef0 | — |
| block_6 | BlockNode | B6 | 0x40bef8 | — |
| block_7 | BlockNode | B7 | 0x40bf00 | — |
| block_8 | BlockNode | B8 | 0x40bf04 | — |
| block_9 | BlockNode | B9 | 0x40bf40 | — |
| block_10 | BlockNode | B10 | 0x40bf4c | — |
| block_11 | BlockNode | B11 | 0x40bf14 | — |
| block_12 | BlockNode | B12 | 0x40bf58 | — |
| block_13 | BlockNode | B13 | 0x40bf64 | — |
| block_14 | BlockNode | B14 | 0x40bf6c | — |
| block_15 | BlockNode | B15 | 0x40bf70 | — |
| block_16 | BlockNode | B16 | 0x40bf78 | — |
| block_17 | BlockNode | B17 | 0x40bf80 | — |
| block_18 | BlockNode | B18 | 0x40bf88 | — |
| block_19 | BlockNode | B19 | 0x40bf94 | — |
| block_20 | BlockNode | B20 | 0x40bf18 | — |
| block_21 | BlockNode | B21 | 0x40bfb4 | — |
| block_22 | BlockNode | B22 | 0x40bcc4 | — |
| block_23 | BlockNode | B23 | 0x40bccc | — |
| block_24 | BlockNode | B24 | 0x40bf20 | — |
| block_25 | BlockNode | B25 | 0x40bc88 | — |
| block_26 | BlockNode | B26 | 0x40bec4 | — |
| block_27 | BlockNode | B27 | 0x40bebc | — |
| block_28 | BlockNode | B28 | 0x40bcb0 | — |
| block_29 | BlockNode | B29 | 0x40bbf8 | — |
| block_30 | BlockNode | B30 | 0x40bd48 | — |
| block_31 | BlockNode | B31 | 0x40bd00 | — |
| block_32 | BlockNode | B32 | 0x40bc1c | — |
| block_33 | BlockNode | B33 | 0x40beb4 | — |
| block_34 | BlockNode | B34 | 0x40beac | — |
| block_35 | BlockNode | B35 | 0x40bea4 | — |
| block_36 | BlockNode | B36 | 0x40be9c | — |
| block_37 | BlockNode | B37 | 0x40be94 | — |
| block_38 | BlockNode | B38 | 0x40be8c | — |
| block_39 | BlockNode | B39 | 0x40be84 | — |
| block_40 | BlockNode | B40 | 0x40bd50 | — |
| block_41 | BlockNode | B41 | 0x40bd60 | — |
| block_42 | BlockNode | B42 | 0x40bd80 | — |
| block_43 | BlockNode | B43 | 0x40bd90 | — |
| block_44 | BlockNode | B44 | 0x40bd98 | — |
| block_45 | BlockNode | B45 | 0x40bd9c | — |
| block_46 | BlockNode | B46 | 0x40bf34 | — |
| block_47 | BlockNode | B47 | 0x40bda4 | — |
| block_48 | BlockNode | B48 | 0x40bda8 | — |
| block_49 | BlockNode | B49 | 0x40bda8 | — |
| block_50 | BlockNode | B50 | 0x40bff8 | — |
| block_51 | BlockNode | B51 | 0x40bcd4 | — |
| block_52 | BlockNode | B52 | 0x40bcec | — |
| block_53 | BlockNode | B53 | 0x40bff8 | — |
| block_54 | BlockNode | B54 | 0x40be3c | — |
| block_55 | BlockNode | B55 | 0x40be04 | — |
| block_56 | BlockNode | B56 | 0x40bdcc | — |
| block_57 | BlockNode | B57 | 0x40be70 | — |
| block_58 | BlockNode | B58 | 0x40bfec | — |
| block_59 | BlockNode | B59 | 0x40bdc4 | — |
| block_60 | BlockNode | B60 | 0x40bdbc | — |
| block_61 | BlockNode | B61 | 0x40bdb4 | — |
| block_62 | BlockNode | B62 | 0x40bf24 | — |
| stmt_0 | StmtNode | assignment | 0x40bbf4 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (const, 0x1200, 4), (unique, 0x100003c8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x40bbf4 | 1 |
| expr_3 | ExprNode | None (ram, 0x40bc78, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x40bbf4 | 2 |
| expr_5 | ExprNode | (unique, 0x100003c8, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x40bc18 | 3 |
| expr_7 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | load | 0x40bc1c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x40bc1c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x40bc28 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x40bc28 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x40bc2c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x40bc2c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_20 | StmtNode | call | 0x40bc30 | 10 |
| expr_21 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x40bc30 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x270, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x40bc30 | 12 |
| expr_25 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x270, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x40bc30 | 13 |
| expr_27 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x270, 4) | — | — |
| stmt_28 | StmtNode | load | 0x40bc34 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x40bc34 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x40bc38 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x40bc44 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_36 | StmtNode | load | 0x40bc44 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x40bc44 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x40bc44 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x40bc44 | 21 |
| expr_43 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x40bc44 | 22 |
| expr_45 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | call | 0x40bc48 | 23 |
| expr_47 | ExprNode | (unique, 0x100003e0, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x40bc48 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 8) (unique, 0x100003e0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x40bc4c | 25 |
| expr_51 | ExprNode | (unique, 0x100003e8, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x40bc4c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 8) (unique, 0x100003e8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x40bc50 | 27 |
| expr_55 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_56 | StmtNode | call | 0x40bc54 | 28 |
| expr_57 | ExprNode | None (ram, 0x4199e4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (uniqu... | — | — |
| stmt_58 | StmtNode | assignment | 0x40bc54 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x28f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x40bc54 | 30 |
| expr_61 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x28f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x40bc54 | 31 |
| expr_63 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28f, 4) | — | — |
| stmt_64 | StmtNode | load | 0x40bc58 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x40bc58 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x40bc5c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x40bc5c | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x40bc60 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x40bc60 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_76 | StmtNode | call | 0x40bc64 | 38 |
| expr_77 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x40bc64 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x29b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x40bc64 | 40 |
| expr_81 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x29b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40bc64 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x29b, 4) | — | — |
| stmt_84 | StmtNode | store | 0x40bc70 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x40bc70 | 43 |
| expr_87 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2a1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40bc70 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2a1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40bc84 | 45 |
| expr_91 | ExprNode | (unique, 0x2b00, 1) (const, 0x20006, 4), (unique, 0x100003cc, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x40bc84 | 46 |
| expr_93 | ExprNode | None (ram, 0x40bcb8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40bc84 | 47 |
| expr_95 | ExprNode | (unique, 0x100003cc, 4) (register, 0x4010, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x40bcac | 48 |
| expr_97 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_98 | StmtNode | load | 0x40bcb0 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x40bcb0 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x40bcb4 | 51 |
| expr_103 | ExprNode | None (ram, 0x40bf24, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x40bcbc | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1201, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x40bcc0 | 53 |
| expr_107 | ExprNode | None (ram, 0x40becc, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x40bcc4 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xc000, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x40bcc8 | 55 |
| expr_111 | ExprNode | None (ram, 0x40bf20, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x40bccc | 56 |
| expr_113 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd000, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x40bcd0 | 57 |
| expr_115 | ExprNode | None (ram, 0x40bd50, 1), (register, 0x108, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x40bcd4 | 58 |
| expr_117 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | — | — |
| stmt_118 | StmtNode | call | 0x40bce4 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_120 | StmtNode | assignment | 0x40bce4 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x40bce4 | 61 |
| expr_123 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xd6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40bce4 | 62 |
| expr_125 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xd6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40bce8 | 63 |
| expr_127 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x40bce8 | 64 |
| expr_129 | ExprNode | None (ram, 0x40bff8, 1), (unique, 0x31300, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x40bcf0 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 8) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x40bcf4 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8) | — | — |
| stmt_134 | StmtNode | store | 0x40bcf8 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x40bcf8 | 68 |
| expr_137 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xe9, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x40bcf8 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xe9, 4) | — | — |
| stmt_140 | StmtNode | load | 0x40bd00 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x40bd00 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_144 | StmtNode | load | 0x40bd0c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x40bd0c | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x40bd10 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x40bd10 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_152 | StmtNode | call | 0x40bd14 | 76 |
| expr_153 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x40bd14 | 77 |
| expr_155 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x23f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x40bd14 | 78 |
| expr_157 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x23f, 4) | — | — |
| stmt_158 | StmtNode | load | 0x40bd18 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x40bd18 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_162 | StmtNode | load | 0x40bd28 | 81 |
| expr_163 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x40bd28 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x40bd28 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x40bd28 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 8) (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40bd28 | 85 |
| expr_171 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x40bd28 | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_174 | StmtNode | call | 0x40bd2c | 87 |
| expr_175 | ExprNode | (unique, 0x100003d0, 8) (const, 0x10a, 4), (register, 0x5000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x40bd2c | 88 |
| expr_177 | ExprNode | (register, 0x5000, 8) (unique, 0x100003d0, 8) | — | — |
| stmt_178 | StmtNode | call | 0x40bd30 | 89 |
| expr_179 | ExprNode | (unique, 0x100003d8, 8) (const, 0x10a, 4), (register, 0x5020, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x40bd30 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 8) (unique, 0x100003d8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x40bd34 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 8), (register, 0x5020, 8) | — | — |
| stmt_184 | StmtNode | call | 0x40bd38 | 92 |
| expr_185 | ExprNode | None (ram, 0x4199e4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (regis... | — | — |
| stmt_186 | StmtNode | assignment | 0x40bd38 | 93 |
| expr_187 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x258, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x40bd38 | 94 |
| expr_189 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x258, 4) | — | — |
| stmt_190 | StmtNode | load | 0x40bd3c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x40bd3c | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x40bd40 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x40bd40 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x40bd44 | 99 |
| expr_199 | ExprNode | None (ram, 0x40bfec, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x40bd48 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x202, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x40bd4c | 101 |
| expr_203 | ExprNode | None (ram, 0x40bcd4, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x40bd5c | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (ram, 0x95d958, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x40bd5c | 103 |
| expr_207 | ExprNode | None (ram, 0x40bd80, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x40bd78 | 104 |
| expr_209 | ExprNode | (register, 0x4018, 8) (register, 0x4010, 4) | — | — |
| stmt_210 | StmtNode | call | 0x40bd7c | 105 |
| expr_211 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100000bb, 8), (unique, 0x100000cb, 8), (u... | — | — |
| stmt_212 | StmtNode | assignment | 0x40bd7c | 106 |
| expr_213 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x89, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x40bd7c | 107 |
| expr_215 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x89, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x40bd7c | 108 |
| expr_217 | ExprNode | (unique, 0x100000bb, 8) (const, 0x833c76, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x40bd7c | 109 |
| expr_219 | ExprNode | (unique, 0x100000c3, 8) (const, 0x8365bd, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x40bd7c | 110 |
| expr_221 | ExprNode | (unique, 0x100000cb, 8) (const, 0x8365f4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x40bd80 | 111 |
| expr_223 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x40bd80 | 112 |
| expr_225 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x40bd8c | 113 |
| expr_227 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x40bd8c | 114 |
| expr_229 | ExprNode | None (ram, 0x40bd98, 1), (unique, 0x31500, 1) | — | — |
| stmt_230 | StmtNode | call | 0x40bd94 | 115 |
| expr_231 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x40bd94 | 116 |
| expr_233 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x94, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x40bd94 | 117 |
| expr_235 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x94, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x40bd98 | 118 |
| expr_237 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x40bd98 | 119 |
| expr_239 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x40bd98 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_242 | StmtNode | load | 0x40bd9c | 121 |
| expr_243 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x40bd9c | 122 |
| expr_245 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x40bd9c | 123 |
| expr_247 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x40bda0 | 124 |
| expr_249 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x40bda0 | 125 |
| expr_251 | ExprNode | None (ram, 0x40bf34, 1), (unique, 0x31300, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x40bda8 | 126 |
| expr_253 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | call | 0x40bda8 | 127 |
| expr_255 | ExprNode | (unique, 0x100003f0, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x40bda8 | 128 |
| expr_257 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_258 | StmtNode | store | 0x40bda8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | — | — |
| stmt_260 | StmtNode | call | 0x40bda8 | 130 |
| expr_261 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x40bda8 | 131 |
| expr_263 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x40bda8 | 132 |
| expr_265 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x40bda8 | 133 |
| expr_267 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x40bda8 | 134 |
| expr_269 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xa5, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x40bda8 | 135 |
| expr_271 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x40bda8 | 136 |
| expr_273 | ExprNode | (unique, 0x72200, 1) (unique, 0x100003f0, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x40bdac | 137 |
| expr_275 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | branch | 0x40bdac | 138 |
| expr_277 | ExprNode | None (ram, 0x40bd9c, 1), (unique, 0x31300, 1) | — | — |
| stmt_278 | StmtNode | load | 0x40bdb4 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x40bdb4 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x40bdb8 | 141 |
| expr_283 | ExprNode | None (ram, 0x40bf24, 1) | — | — |
| stmt_284 | StmtNode | load | 0x40bdbc | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x40bdbc | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x40bdc0 | 144 |
| expr_289 | ExprNode | None (ram, 0x40bf24, 1) | — | — |
| stmt_290 | StmtNode | load | 0x40bdc4 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000018b, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x40bdc4 | 146 |
| expr_293 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x40bdc8 | 147 |
| expr_295 | ExprNode | None (ram, 0x40bf24, 1) | — | — |
| stmt_296 | StmtNode | load | 0x40bdcc | 148 |
| expr_297 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x40bdcc | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x40bdd8 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x40bdd8 | 151 |
| expr_303 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x40bddc | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x40bddc | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_308 | StmtNode | call | 0x40bde0 | 154 |
| expr_309 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x40bde0 | 155 |
| expr_311 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x34e, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x40bde0 | 156 |
| expr_313 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x34e, 4) | — | — |
| stmt_314 | StmtNode | load | 0x40bde4 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x40bde4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x40bde8 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | store | 0x40bdec | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x40bdec | 161 |
| expr_323 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x35a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x40bdec | 162 |
| expr_325 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x35a, 4) | — | — |
| stmt_326 | StmtNode | load | 0x40bdf0 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x40bdf0 | 164 |
| expr_329 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x40bdf0 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x40bdf4 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | store | 0x40bdf8 | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x40bdf8 | 168 |
| expr_337 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x366, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x40bdf8 | 169 |
| expr_339 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x366, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x40bdf8 | 170 |
| expr_341 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_342 | StmtNode | load | 0x40bdfc | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x40bdfc | 172 |
| expr_345 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x40bdfc | 173 |
| expr_347 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001cb, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x40be00 | 174 |
| expr_349 | ExprNode | None (ram, 0x40be70, 1) | — | — |
| stmt_350 | StmtNode | load | 0x40be04 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x40be04 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_354 | StmtNode | load | 0x40be10 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x40be10 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_358 | StmtNode | load | 0x40be14 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x40be14 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_362 | StmtNode | call | 0x40be18 | 181 |
| expr_363 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x40be18 | 182 |
| expr_365 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x31f, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x40be18 | 183 |
| expr_367 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x31f, 4) | — | — |
| stmt_368 | StmtNode | load | 0x40be1c | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x40be1c | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x40be20 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_374 | StmtNode | store | 0x40be24 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x40be24 | 188 |
| expr_377 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x32b, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x40be24 | 189 |
| expr_379 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x32b, 4) | — | — |
| stmt_380 | StmtNode | load | 0x40be28 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x40be28 | 191 |
| expr_383 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x40be28 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fb, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x40be2c | 193 |
| expr_387 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | store | 0x40be30 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x40be30 | 195 |
| expr_391 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x337, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x40be30 | 196 |
| expr_393 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x337, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x40be30 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x40be34 | 198 |
| expr_397 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x40be34 | 199 |
| expr_399 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x40be34 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000213, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x40be38 | 201 |
| expr_403 | ExprNode | None (ram, 0x40be70, 1) | — | — |
| stmt_404 | StmtNode | load | 0x40be3c | 202 |
| expr_405 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x40be3c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x40be48 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x40be48 | 205 |
| expr_411 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_412 | StmtNode | load | 0x40be4c | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x40be4c | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_416 | StmtNode | call | 0x40be50 | 208 |
| expr_417 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x40be50 | 209 |
| expr_419 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2e3, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x40be50 | 210 |
| expr_421 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2e3, 4) | — | — |
| stmt_422 | StmtNode | load | 0x40be54 | 211 |
| expr_423 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x40be54 | 212 |
| expr_425 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x40be58 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_428 | StmtNode | store | 0x40be5c | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x40be5c | 215 |
| expr_431 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2ef, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x40be5c | 216 |
| expr_433 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x2ef, 4) | — | — |
| stmt_434 | StmtNode | load | 0x40be60 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40bbf4 | (unique, 0x2800, 1) = int_sless((const, 0x1200, 4), (unique, 0x100003c8, 4)) | (unique, 0x2800, 1) | (const, 0x1200, 4), (unique, 0x100003c8, 4) | inferred |
| 1 | 0x40bbf4 | if ((unique, 0x2800, 1)) goto (ram, 0x40bc78, 1) |  | (ram, 0x40bc78, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x40bbf4 | (unique, 0x100003c8, 4) = cast((register, 0x4010, 4)) | (unique, 0x100003c8, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x40bc18 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 4 | 0x40bc1c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x40bc1c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 6 | 0x40bc28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x40bc28 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 8 | 0x40bc2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x40bc2c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 10 | 0x40bc30 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x40bc30 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x270, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x270, 4) | inferred |
| 12 | 0x40bc30 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x270, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x270, 4) | inferred |
| 13 | 0x40bc30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x270, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x270, 4) | inferred |
| 14 | 0x40bc34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x40bc34 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 16 | 0x40bc38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 17 | 0x40bc44 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 18 | 0x40bc44 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 19 | 0x40bc44 | (register, 0x5000, 8) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 20 | 0x40bc44 | (register, 0x5020, 8) = int_zext((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 21 | 0x40bc44 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 22 | 0x40bc44 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 23 | 0x40bc48 | (unique, 0x100003e0, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x100003e0, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 24 | 0x40bc48 | (register, 0x5000, 8) = cast((unique, 0x100003e0, 8)) | (register, 0x5000, 8) | (unique, 0x100003e0, 8) | inferred |
| 25 | 0x40bc4c | (unique, 0x100003e8, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x100003e8, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 26 | 0x40bc4c | (register, 0x5020, 8) = cast((unique, 0x100003e8, 8)) | (register, 0x5020, 8) | (unique, 0x100003e8, 8) | inferred |
| 27 | 0x40bc50 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 28 | 0x40bc54 | (ram, 0x4199e4, 8)((register, 0x4000, 8), (register, 0x4010, 4), (unique, 0x23700, 8), (register, 0x5000, 8)) |  | (ram, 0x4199e4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 29 | 0x40bc54 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x28f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x28f, 4) | inferred |
| 30 | 0x40bc54 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x28f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x28f, 4) | inferred |
| 31 | 0x40bc54 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28f, 4) | inferred |
| 32 | 0x40bc58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x40bc58 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 34 | 0x40bc5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 35 | 0x40bc5c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 36 | 0x40bc60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x40bc60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 38 | 0x40bc64 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x40bc64 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x29b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x29b, 4) | inferred |
| 40 | 0x40bc64 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x29b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x29b, 4) | inferred |
| 41 | 0x40bc64 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x29b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x29b, 4) | inferred |
| 42 | 0x40bc70 | *((register, 0x4018, 8)) = (stack, 0xffffffffffffffb0, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (stack, 0xffffffffffffffb... | exact |
| 43 | 0x40bc70 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2a1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2a1, 4) | inferred |
| 44 | 0x40bc70 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a1, 4) | inferred |
| 45 | 0x40bc84 | (unique, 0x2b00, 1) = int_sless((const, 0x20006, 4), (unique, 0x100003cc, 4)) | (unique, 0x2b00, 1) | (const, 0x20006, 4), (unique, 0x100003cc, 4) | inferred |
| 46 | 0x40bc84 | if ((unique, 0x2b00, 1)) goto (ram, 0x40bcb8, 1) |  | (ram, 0x40bcb8, 1), (unique, 0x2b00, 1) | inferred |
| 47 | 0x40bc84 | (unique, 0x100003cc, 4) = cast((register, 0x4010, 4)) | (unique, 0x100003cc, 4) | (register, 0x4010, 4) | inferred |
| 48 | 0x40bcac | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 49 | 0x40bcb0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x40bcb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 51 | 0x40bcb4 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 52 | 0x40bcbc | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x1201, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1201, 4) | inferred |
| 53 | 0x40bcc0 | if ((register, 0x108, 1)) goto (ram, 0x40becc, 1) |  | (ram, 0x40becc, 1), (register, 0x108, 1) | inferred |
| 54 | 0x40bcc4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xc000, 4) | inferred |
| 55 | 0x40bcc8 | if ((register, 0x108, 1)) goto (ram, 0x40bf20, 1) |  | (ram, 0x40bf20, 1), (register, 0x108, 1) | inferred |
| 56 | 0x40bccc | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd000, 4) | inferred |
| 57 | 0x40bcd0 | if ((register, 0x108, 1)) goto (ram, 0x40bd50, 1) |  | (ram, 0x40bd50, 1), (register, 0x108, 1) | inferred |
| 58 | 0x40bcd4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa4, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa4, 8) | inferred |
| 59 | 0x40bce4 | (register, 0x4000, 4) = (ram, 0x40c948, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40c948, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 60 | 0x40bce4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd6, 4) | inferred |
| 61 | 0x40bce4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd6, 4) | inferred |
| 62 | 0x40bce4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd6, 4) | inferred |
| 63 | 0x40bce8 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 64 | 0x40bce8 | if ((unique, 0x31300, 1)) goto (ram, 0x40bff8, 1) |  | (ram, 0x40bff8, 1), (unique, 0x31300, 1) | inferred |
| 65 | 0x40bcf0 | (register, 0x5000, 8) = int_sext((stack, 0xffffffffffffffa4, 4)) | (register, 0x5000, 8) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 66 | 0x40bcf4 | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 67 | 0x40bcf8 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 68 | 0x40bcf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe9, 4) | inferred |
| 69 | 0x40bcf8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xe9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xe9, 4) | inferred |
| 70 | 0x40bd00 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x40bd00 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 72 | 0x40bd0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 73 | 0x40bd0c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 74 | 0x40bd10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x40bd10 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 76 | 0x40bd14 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 77 | 0x40bd14 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x23f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x23f, 4) | inferred |
| 78 | 0x40bd14 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x23f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x23f, 4) | inferred |
| 79 | 0x40bd18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x40bd18 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 81 | 0x40bd28 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x40bd28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x40bd28 | (register, 0x5000, 8) = int_zext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 84 | 0x40bd28 | (register, 0x5020, 8) = int_zext((register, 0x5020, 4)) | (register, 0x5020, 8) | (register, 0x5020, 4) | inferred |
| 85 | 0x40bd28 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 86 | 0x40bd28 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 87 | 0x40bd2c | (unique, 0x100003d0, 8) = (const, 0x10a, 4)((register, 0x5000, 8)) | (unique, 0x100003d0, 8) | (const, 0x10a, 4), (register, 0x5000, 8) | inferred |
| 88 | 0x40bd2c | (register, 0x5000, 8) = cast((unique, 0x100003d0, 8)) | (register, 0x5000, 8) | (unique, 0x100003d0, 8) | inferred |
| 89 | 0x40bd30 | (unique, 0x100003d8, 8) = (const, 0x10a, 4)((register, 0x5020, 8)) | (unique, 0x100003d8, 8) | (const, 0x10a, 4), (register, 0x5020, 8) | inferred |
| 90 | 0x40bd30 | (register, 0x5020, 8) = cast((unique, 0x100003d8, 8)) | (register, 0x5020, 8) | (unique, 0x100003d8, 8) | inferred |
| 91 | 0x40bd34 | (register, 0x5000, 8) = float_div((register, 0x5000, 8), (register, 0x5020, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5020, 8) | inferred |
| 92 | 0x40bd38 | (ram, 0x4199e4, 8)((register, 0x4000, 8), (register, 0x4010, 4), (register, 0x4018, 8), (register, 0x5000, 8)) |  | (ram, 0x4199e4, 8), (register, 0x4000, 8), (register, 0x4010, 4), (... | inferred |
| 93 | 0x40bd38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x258, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x258, 4) | inferred |
| 94 | 0x40bd38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x258, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x258, 4) | inferred |
| 95 | 0x40bd3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x40bd3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 97 | 0x40bd40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x40bd40 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 99 | 0x40bd44 | branch((ram, 0x40bfec, 1)) |  | (ram, 0x40bfec, 1) | inferred |
| 100 | 0x40bd48 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x202, 4) | inferred |
| 101 | 0x40bd4c | if ((register, 0x108, 1)) goto (ram, 0x40bcd4, 1) |  | (ram, 0x40bcd4, 1), (register, 0x108, 1) | inferred |
| 102 | 0x40bd5c | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 103 | 0x40bd5c | if ((unique, 0x31500, 1)) goto (ram, 0x40bd80, 1) |  | (ram, 0x40bd80, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x40bd78 | (register, 0x4018, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4018, 8) | (register, 0x4010, 4) | inferred |
| 105 | 0x40bd7c | (ram, 0x3f9044, 8)((unique, 0x100000bb, 8), (unique, 0x100000cb, 8), (unique, 0x100000c3, 8), (register, 0x4018, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100000bb, 8), (unique, 0x100000cb, 8... | inferred |
| 106 | 0x40bd7c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x89, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x89, 4) | inferred |
| 107 | 0x40bd7c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x89, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x89, 4) | inferred |
| 108 | 0x40bd7c | (unique, 0x100000bb, 8) = copy((const, 0x833c76, 8)) | (unique, 0x100000bb, 8) | (const, 0x833c76, 8) | inferred |
| 109 | 0x40bd7c | (unique, 0x100000c3, 8) = copy((const, 0x8365bd, 8)) | (unique, 0x100000c3, 8) | (const, 0x8365bd, 8) | inferred |
| 110 | 0x40bd7c | (unique, 0x100000cb, 8) = copy((const, 0x8365f4, 8)) | (unique, 0x100000cb, 8) | (const, 0x8365f4, 8) | inferred |
| 111 | 0x40bd80 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 112 | 0x40bd80 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 113 | 0x40bd8c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 114 | 0x40bd8c | if ((unique, 0x31500, 1)) goto (ram, 0x40bd98, 1) |  | (ram, 0x40bd98, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x40bd94 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 116 | 0x40bd94 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x94, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x94, 4) | inferred |
| 117 | 0x40bd94 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x94, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x94, 4) | inferred |
| 118 | 0x40bd98 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 119 | 0x40bd98 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 120 | 0x40bd98 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 121 | 0x40bd9c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 122 | 0x40bd9c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 123 | 0x40bd9c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 124 | 0x40bda0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 125 | 0x40bda0 | if ((unique, 0x31300, 1)) goto (ram, 0x40bf34, 1) |  | (ram, 0x40bf34, 1), (unique, 0x31300, 1) | inferred |
| 126 | 0x40bda8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x40bda8 | (unique, 0x100003f0, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100003f0, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 128 | 0x40bda8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 129 | 0x40bda8 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 130 | 0x40bda8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 131 | 0x40bda8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 132 | 0x40bda8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa5, 4) | inferred |
| 133 | 0x40bda8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 134 | 0x40bda8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa5, 4) | inferred |
| 135 | 0x40bda8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 136 | 0x40bda8 | (unique, 0x72200, 1) = cast((unique, 0x100003f0, 1)) | (unique, 0x72200, 1) | (unique, 0x100003f0, 1) | inferred |
| 137 | 0x40bdac | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 138 | 0x40bdac | if ((unique, 0x31300, 1)) goto (ram, 0x40bd9c, 1) |  | (ram, 0x40bd9c, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x40bdb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 140 | 0x40bdb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 141 | 0x40bdb8 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 142 | 0x40bdbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x40bdbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 144 | 0x40bdc0 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 145 | 0x40bdc4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000018b, 8) | exact |
| 146 | 0x40bdc4 | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x40bdc8 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 148 | 0x40bdcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x40bdcc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 150 | 0x40bdd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x40bdd8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 152 | 0x40bddc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x40bddc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 154 | 0x40bde0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x40bde0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x34e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x34e, 4) | inferred |
| 156 | 0x40bde0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x34e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x34e, 4) | inferred |
| 157 | 0x40bde4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x40bde4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 159 | 0x40bde8 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 160 | 0x40bdec | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 161 | 0x40bdec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x35a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x35a, 4) | inferred |
| 162 | 0x40bdec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x35a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x35a, 4) | inferred |
| 163 | 0x40bdf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x40bdf0 | (unique, 0x100001b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001b3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 165 | 0x40bdf0 | (unique, 0xc000, 8) = ptradd((unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b3, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 166 | 0x40bdf4 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 167 | 0x40bdf8 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 168 | 0x40bdf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x366, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x366, 4) | inferred |
| 169 | 0x40bdf8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x366, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x366, 4) | inferred |
| 170 | 0x40bdf8 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 171 | 0x40bdfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 172 | 0x40bdfc | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 173 | 0x40bdfc | (unique, 0xc000, 8) = ptradd((unique, 0x100001cb, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001cb, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 174 | 0x40be00 | branch((ram, 0x40be70, 1)) |  | (ram, 0x40be70, 1) | inferred |
| 175 | 0x40be04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x40be04 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 177 | 0x40be10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x40be10 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 179 | 0x40be14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x40be14 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 181 | 0x40be18 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 182 | 0x40be18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x31f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x31f, 4) | inferred |
| 183 | 0x40be18 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x31f, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x31f, 4) | inferred |
| 184 | 0x40be1c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x40be1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 186 | 0x40be20 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 187 | 0x40be24 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 188 | 0x40be24 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x32b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x32b, 4) | inferred |
| 189 | 0x40be24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x32b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x32b, 4) | inferred |
| 190 | 0x40be28 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x40be28 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 192 | 0x40be28 | (unique, 0xc000, 8) = ptradd((unique, 0x100001fb, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fb, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 193 | 0x40be2c | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 194 | 0x40be30 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 195 | 0x40be30 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x337, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x337, 4) | inferred |
| 196 | 0x40be30 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x337, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x337, 4) | inferred |
| 197 | 0x40be30 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 198 | 0x40be34 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 199 | 0x40be34 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 200 | 0x40be34 | (unique, 0xc000, 8) = ptradd((unique, 0x10000213, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000213, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 201 | 0x40be38 | branch((ram, 0x40be70, 1)) |  | (ram, 0x40be70, 1) | inferred |
| 202 | 0x40be3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x40be3c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 204 | 0x40be48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 205 | 0x40be48 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 206 | 0x40be4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x40be4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 208 | 0x40be50 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 209 | 0x40be50 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e3, 4) | inferred |
| 210 | 0x40be50 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2e3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2e3, 4) | inferred |
| 211 | 0x40be54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 212 | 0x40be54 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 213 | 0x40be58 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 214 | 0x40be5c | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 215 | 0x40be5c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ef, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ef, 4) | inferred |
| 216 | 0x40be5c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2ef, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2ef, 4) | inferred |
| 217 | 0x40be60 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 218 | 0x40be60 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 219 | 0x40be60 | (unique, 0xc000, 8) = ptradd((unique, 0x10000243, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000243, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 220 | 0x40be64 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 221 | 0x40be68 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 222 | 0x40be68 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2fb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2fb, 4) | inferred |
| 223 | 0x40be68 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2fb, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2fb, 4) | inferred |
| 224 | 0x40be68 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 225 | 0x40be6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 226 | 0x40be6c | (unique, 0x1000025b, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000025b, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 227 | 0x40be6c | (unique, 0xc000, 8) = ptradd((unique, 0x1000025b, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025b, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 228 | 0x40be70 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 229 | 0x40be70 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x40be70 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 231 | 0x40be70 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 232 | 0x40be74 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 233 | 0x40be74 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x307, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x307, 4) | inferred |
| 234 | 0x40be74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x307, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x307, 4) | inferred |
| 235 | 0x40be74 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 236 | 0x40be78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x40be78 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 238 | 0x40be7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 239 | 0x40be7c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 240 | 0x40be80 | branch((ram, 0x40bfec, 1)) |  | (ram, 0x40bfec, 1) | inferred |
| 241 | 0x40be84 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 242 | 0x40be84 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 243 | 0x40be88 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 244 | 0x40be8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 245 | 0x40be8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 246 | 0x40be90 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 247 | 0x40be94 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x40be94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 249 | 0x40be98 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 250 | 0x40be9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x40be9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 252 | 0x40bea0 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 253 | 0x40bea4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 254 | 0x40bea4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 255 | 0x40bea8 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 256 | 0x40beac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x40beac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 258 | 0x40beb0 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 259 | 0x40beb4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x40beb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 261 | 0x40beb8 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 262 | 0x40bebc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x40bebc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 264 | 0x40bec0 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 265 | 0x40bec4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 266 | 0x40bec4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 267 | 0x40bec8 | branch((ram, 0x40bf24, 1)) |  | (ram, 0x40bf24, 1) | inferred |
| 268 | 0x40becc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x40becc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 270 | 0x40bed8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 271 | 0x40bed8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 272 | 0x40bedc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x40bedc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 274 | 0x40bee0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 275 | 0x40bee0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x16c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x16c, 4) | inferred |
| 276 | 0x40bee0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x16c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x16c, 4) | inferred |
| 277 | 0x40bee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 278 | 0x40bee4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 279 | 0x40bee8 | (unique, 0x1000037b, 1) = int_notequal((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 1) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 280 | 0x40bee8 | if ((unique, 0x1000037b, 1)) goto (ram, 0x40bf00, 1) |  | (ram, 0x40bf00, 1), (unique, 0x1000037b, 1) | inferred |
| 281 | 0x40bee8 | (unique, 0x10000373, 8) = phi((unique, 0x100003c0, 8), (register, 0x4050, 8)) | (unique, 0x10000373, 8) | (unique, 0x100003c0, 8), (register, 0x4050, 8) | inferred |
| 282 | 0x40bee8 | (unique, 0x100003c0, 8) = copy((register, 0x4040, 8)) | (unique, 0x100003c0, 8) | (register, 0x4040, 8) | inferred |
| 283 | 0x40bef0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002eb, 8) | exact |
| 284 | 0x40bef0 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000373, 8), (const, 0x0, 8) | inferred |
| 285 | 0x40bef4 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 286 | 0x40bef4 | if ((unique, 0x31400, 1)) goto (ram, 0x40bf04, 1) |  | (ram, 0x40bf04, 1), (unique, 0x31400, 1) | inferred |
| 287 | 0x40bef8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x40bef8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000373, 8), (const, 0x8, 8) | inferred |
| 289 | 0x40bf00 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 290 | 0x40bf04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 291 | 0x40bf04 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 292 | 0x40bf04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 293 | 0x40bf0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 294 | 0x40bf10 | if ((register, 0x108, 1)) goto (ram, 0x40bf40, 1) |  | (ram, 0x40bf40, 1), (register, 0x108, 1) | inferred |
| 295 | 0x40bf14 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 296 | 0x40bf14 | if ((unique, 0x31400, 1)) goto (ram, 0x40bf58, 1) |  | (ram, 0x40bf58, 1), (unique, 0x31400, 1) | inferred |
| 297 | 0x40bf18 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 298 | 0x40bf1c | branch((ram, 0x40bfb4, 1)) |  | (ram, 0x40bfb4, 1) | inferred |
| 299 | 0x40bf20 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 300 | 0x40bf20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 301 | 0x40bf24 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 302 | 0x40bf28 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 303 | 0x40bf2c | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 304 | 0x40bf2c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x15b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x15b, 4) | inferred |
| 305 | 0x40bf2c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x15b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x15b, 4) | inferred |
| 306 | 0x40bf34 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 307 | 0x40bf40 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 308 | 0x40bf40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 309 | 0x40bf44 | (register, 0x5000, 8) = copy((const, 0x0, 8)) | (register, 0x5000, 8) | (const, 0x0, 8) | inferred |
| 310 | 0x40bf48 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 311 | 0x40bf48 | if ((unique, 0x31600, 1)) goto (ram, 0x40bfb4, 1) |  | (ram, 0x40bfb4, 1), (unique, 0x31600, 1) | inferred |
| 312 | 0x40bf50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1013, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1013, 4) | inferred |
| 313 | 0x40bf54 | if ((register, 0x108, 1)) goto (ram, 0x40bfb4, 1) |  | (ram, 0x40bfb4, 1), (register, 0x108, 1) | inferred |
| 314 | 0x40bf58 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 315 | 0x40bf58 | (unique, 0x47e00, 8) = int_zext((unique, 0x47c00, 4)) | (unique, 0x47e00, 8) | (unique, 0x47c00, 4) | inferred |
| 316 | 0x40bf58 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 317 | 0x40bf58 | (unique, 0x48200, 8) = int_zext((unique, 0x48000, 4)) | (unique, 0x48200, 8) | (unique, 0x48000, 4) | inferred |
| 318 | 0x40bf58 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 319 | 0x40bf58 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 320 | 0x40bf5c | (unique, 0x8800, 8) = int_left((unique, 0x47e00, 8), (const, 0xe, 4)) | (unique, 0x8800, 8) | (unique, 0x47e00, 8), (const, 0xe, 4) | inferred |
| 321 | 0x40bf5c | (register, 0x4050, 8) = int_or((unique, 0x48200, 8), (unique, 0x8800, 8)) | (register, 0x4050, 8) | (unique, 0x48200, 8), (unique, 0x8800, 8) | inferred |
| 322 | 0x40bf60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 323 | 0x40bf60 | if ((unique, 0x31600, 1)) goto (ram, 0x40bf94, 1) |  | (ram, 0x40bf94, 1), (unique, 0x31600, 1) | inferred |
| 324 | 0x40bf64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x40bf64 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x9c, 8) | inferred |
| 326 | 0x40bf68 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 327 | 0x40bf68 | if ((unique, 0x31500, 1)) goto (ram, 0x40bf94, 1) |  | (ram, 0x40bf94, 1), (unique, 0x31500, 1) | inferred |
| 328 | 0x40bf6c | (register, 0x4060, 4) = copy((const, 0x1, 4)) | (register, 0x4060, 4) | (const, 0x1, 4) | inferred |
| 329 | 0x40bf70 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0x1000032b, 8) | exact |
| 330 | 0x40bf70 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 331 | 0x40bf70 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 332 | 0x40bf70 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x22f00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x22f00, 4) | inferred |
| 333 | 0x40bf70 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 334 | 0x40bf74 | (unique, 0x31600, 1) = int_notequal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 335 | 0x40bf74 | if ((unique, 0x31600, 1)) goto (ram, 0x40bf80, 1) |  | (ram, 0x40bf80, 1), (unique, 0x31600, 1) | inferred |
| 336 | 0x40bf78 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x40bf78 | (register, 0x4068, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4068, 8) | (unique, 0x4cd00, 4) | inferred |
| 338 | 0x40bf78 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x10, 8) | inferred |
| 339 | 0x40bf7c | (unique, 0x8800, 8) = int_mult((register, 0x4068, 8), (const, 0x4000, 8)) | (unique, 0x8800, 8) | (register, 0x4068, 8), (const, 0x4000, 8) | inferred |
| 340 | 0x40bf7c | (unique, 0x24100, 8) = (register, 0x4050, 8) + (unique, 0x8800, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | exact |
| 341 | 0x40bf80 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4060, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4060, 4) | inferred |
| 342 | 0x40bf80 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x24100, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x24100, 8) | inferred |
| 343 | 0x40bf84 | if ((register, 0x105, 1)) goto (ram, 0x40bf94, 1) |  | (ram, 0x40bf94, 1), (register, 0x105, 1) | inferred |
| 344 | 0x40bf88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x40bf88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 346 | 0x40bf8c | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 347 | 0x40bf90 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 348 | 0x40bf90 | if ((unique, 0x31400, 1)) goto (ram, 0x40bf70, 1) |  | (ram, 0x40bf70, 1), (unique, 0x31400, 1) | inferred |
| 349 | 0x40bf94 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)... | inferred |
| 350 | 0x40bf98 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x40bf98 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 352 | 0x40bfa0 | (unique, 0x2b9400, 9) = int_zext((register, 0x4050, 8)) | (unique, 0x2b9400, 9) | (register, 0x4050, 8) | inferred |
| 353 | 0x40bfa0 | (register, 0x5040, 8) = int2float((unique, 0x2b9400, 9)) | (register, 0x5040, 8) | (unique, 0x2b9400, 9) | inferred |
| 354 | 0x40bfa4 | (register, 0x5000, 8) = int_sext((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 355 | 0x40bfa8 | (register, 0x5020, 8) = float_mult((register, 0x5040, 8), (const, 0x3f10000000000000, 8)) | (register, 0x5020, 8) | (register, 0x5040, 8), (const, 0x3f10000000000000, 8) | inferred |
| 356 | 0x40bfac | (register, 0x5000, 8) = int2float((register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8) | inferred |
| 357 | 0x40bfb0 | (register, 0x5000, 8) = float_div((register, 0x5020, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (register, 0x5000, 8) | inferred |
| 358 | 0x40bfb4 | *((register, 0x4018, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x5000, 8) | exact |
| 359 | 0x40bfb4 | (register, 0x5000, 8) = phi((register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)) | (register, 0x5000, 8) | (register, 0x5000, 8), (register, 0x5000, 8), (register, 0x5000, 8)... | inferred |
| 360 | 0x40bfb4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x193, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x193, 4) | inferred |
| 361 | 0x40bfb4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x193, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x193, 4) | inferred |
| 362 | 0x40bfb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x40bfb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 364 | 0x40bfc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 365 | 0x40bfc4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 366 | 0x40bfc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x40bfc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 368 | 0x40bfcc | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x40bfcc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1a3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1a3, 4) | inferred |
| 370 | 0x40bfcc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1a3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1a3, 4) | inferred |
| 371 | 0x40bfd8 | (register, 0x5020, 8) = int2float((register, 0x4000, 8)) | (register, 0x5020, 8) | (register, 0x4000, 8) | inferred |
| 372 | 0x40bfdc | (register, 0x5000, 8) = float_div((register, 0x5020, 8), (const, 0x41cdcd6500000000, 8)) | (register, 0x5000, 8) | (register, 0x5020, 8), (const, 0x41cdcd6500000000, 8) | inferred |
| 373 | 0x40bfe0 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 374 | 0x40bfe0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1b3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1b3, 4) | inferred |
| 375 | 0x40bfe0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1b3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1b3, 4) | inferred |
| 376 | 0x40bfe0 | (unique, 0xc200, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 377 | 0x40bfe4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x40bfe4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 379 | 0x40bfe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 380 | 0x40bfe8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 381 | 0x40bfec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x40bfec | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 383 | 0x40bfec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 384 | 0x40bfec | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 385 | 0x40bfec | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 386 | 0x40bfec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 387 | 0x40bff0 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 388 | 0x40bff0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1bf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1bf, 4) | inferred |
| 389 | 0x40bff0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1bf, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1bf, 4) | inferred |
| 390 | 0x40bff8 | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 391 | 0x40bff8 | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 392 | 0x40c00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 393 | 0x40c00c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 394 | 0x40c00c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 395 | 0x40c00c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 396 | 0x40c00c | (register, 0x4000, 4) = copy((const, 0xa002, 4)) | (register, 0x4000, 4) | (const, 0xa002, 4) | inferred |
| 397 | 0x40c00c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 398 | 0x40c00c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 399 | 0x40c00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 400 | 0x40c00c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 401 | 0x40c00c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 402 | 0x40c00c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 403 | 0x40c00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 404 | 0x40c00c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 405 | 0x40c00c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 406 | 0x40c00c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 407 | 0x40c00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 408 | 0x40c00c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 409 | 0x40c00c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 410 | 0x40c00c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 411 | 0x40c00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 412 | 0x40c00c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 413 | 0x40c00c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 414 | 0x40c00c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 415 | 0x40c00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 416 | 0x40c00c | (register, 0x4000, 4) = copy((const, 0xa002, 4)) | (register, 0x4000, 4) | (const, 0xa002, 4) | inferred |
| 417 | 0x40c00c | (ram, 0x95d958, 4) = copy((ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4) | inferred |
| 418 | 0x40c00c | (ram, 0x9b45fd, 1) = copy((ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1) | inferred |
| 419 | 0x40c00c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x40bbc4\n0x40bbf4"]
    BB1["Block 1\n0x40bc78\n0x40bc84"]
    BB2["Block 2\n0x40bcb8\n0x40bcc0"]
    BB3["Block 3\n0x40becc\n0x40bee8"]
    BB4["Block 4\n0x40bee8\n0x40bee8"]
    BB5["Block 5\n0x40bef0\n0x40bef4"]
    BB6["Block 6\n0x40bef8\n0x40befc"]
    BB7["Block 7\n0x40bf00\n0x40bf00"]
    BB8["Block 8\n0x40bf04\n0x40bf10"]
    BB9["Block 9\n0x40bf40\n0x40bf48"]
    BB10["Block 10\n0x40bf4c\n0x40bf54"]
    BB11["Block 11\n0x40bf14\n0x40bf14"]
    BB12["Block 12\n0x40bf58\n0x40bf60"]
    BB13["Block 13\n0x40bf64\n0x40bf68"]
    BB14["Block 14\n0x40bf6c\n0x40bf6c"]
    BB15["Block 15\n0x40bf70\n0x40bf74"]
    BB16["Block 16\n0x40bf78\n0x40bf7c"]
    BB17["Block 17\n0x40bf80\n0x40bf84"]
    BB18["Block 18\n0x40bf88\n0x40bf90"]
    BB19["Block 19\n0x40bf94\n0x40bfb0"]
    BB20["Block 20\n0x40bf18\n0x40bf1c"]
    BB21["Block 21\n0x40bfb4\n0x40bfe8"]
    BB22["Block 22\n0x40bcc4\n0x40bcc8"]
    BB23["Block 23\n0x40bccc\n0x40bcd0"]
    BB24["Block 24\n0x40bf20\n0x40bf20"]
    BB25["Block 25\n0x40bc88\n0x40bcac"]
    BB26["Block 26\n0x40bec4\n0x40bec8"]
    BB27["Block 27\n0x40bebc\n0x40bec0"]
    BB28["Block 28\n0x40bcb0\n0x40bcb4"]
    BB29["Block 29\n0x40bbf8\n0x40bc18"]
    BB30["Block 30\n0x40bd48\n0x40bd4c"]
    BB31["Block 31\n0x40bd00\n0x40bd44"]
    BB32["Block 32\n0x40bc1c\n0x40c00c"]
    BB33["Block 33\n0x40beb4\n0x40beb8"]
    BB34["Block 34\n0x40beac\n0x40beb0"]
    BB35["Block 35\n0x40bea4\n0x40bea8"]
    BB36["Block 36\n0x40be9c\n0x40bea0"]
    BB37["Block 37\n0x40be94\n0x40be98"]
    BB38["Block 38\n0x40be8c\n0x40be90"]
    BB39["Block 39\n0x40be84\n0x40be88"]
    BB40["Block 40\n0x40bd50\n0x40bd5c"]
    BB41["Block 41\n0x40bd60\n0x40bd7c"]
    BB42["Block 42\n0x40bd80\n0x40bd8c"]
    BB43["Block 43\n0x40bd90\n0x40bd94"]
    BB44["Block 44\n0x40bd98\n0x40bd98"]
    BB45["Block 45\n0x40bd9c\n0x40bda0"]
    BB46["Block 46\n0x40bf34\n0x40c00c"]
    BB47["Block 47\n0x40bda4\n0x40bda8"]
    BB48["Block 48\n0x40bda8\n0x40bda8"]
    BB49["Block 49\n0x40bda8\n0x40bdac"]
    BB50["Block 50\n0x40bff8\n0x40c00c"]
    BB51["Block 51\n0x40bcd4\n0x40bce8"]
    BB52["Block 52\n0x40bcec\n0x40c00c"]
    BB53["Block 53\n0x40bff8\n0x40c00c"]
    BB54["Block 54\n0x40be3c\n0x40be6c"]
    BB55["Block 55\n0x40be04\n0x40be38"]
    BB56["Block 56\n0x40bdcc\n0x40be00"]
    BB57["Block 57\n0x40be70\n0x40be80"]
    BB58["Block 58\n0x40bfec\n0x40c00c"]
    BB59["Block 59\n0x40bdc4\n0x40bdc8"]
    BB60["Block 60\n0x40bdbc\n0x40bdc0"]
    BB61["Block 61\n0x40bdb4\n0x40bdb8"]
    BB62["Block 62\n0x40bf24\n0x40c00c"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB25
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB22
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"fallthrough"| BB4
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB15
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB58
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB51
    BB23 -->|"branch true"| BB40
    BB24 -->|"fallthrough"| BB62
    BB25 -->|"switch case"| BB28
    BB25 -->|"switch case"| BB27
    BB25 -->|"switch case"| BB26
    BB25 -->|"switch case"| BB51
    BB25 -->|"switch case"| BB40
    BB26 -->|"fallthrough"| BB62
    BB27 -->|"fallthrough"| BB62
    BB28 -->|"fallthrough"| BB62
    BB29 -->|"switch case"| BB61
    BB29 -->|"switch case"| BB60
    BB29 -->|"switch case"| BB59
    BB29 -->|"switch case"| BB56
    BB29 -->|"switch case"| BB55
    BB29 -->|"switch case"| BB54
    BB29 -->|"switch case"| BB51
    BB29 -->|"switch case"| BB40
    BB29 -->|"switch case"| BB39
    BB29 -->|"switch case"| BB38
    BB29 -->|"switch case"| BB37
    BB29 -->|"switch case"| BB36
    BB29 -->|"switch case"| BB35
    BB29 -->|"switch case"| BB34
    BB29 -->|"switch case"| BB33
    BB29 -->|"switch case"| BB32
    BB29 -->|"switch case"| BB31
    BB29 -->|"switch case"| BB30
    BB30 -->|"branch false"| BB51
    BB30 -->|"branch true"| BB40
    BB31 -->|"fallthrough"| BB58
    BB33 -->|"fallthrough"| BB62
    BB34 -->|"fallthrough"| BB62
    BB35 -->|"fallthrough"| BB62
    BB36 -->|"fallthrough"| BB62
    BB37 -->|"fallthrough"| BB62
    BB38 -->|"fallthrough"| BB62
    BB39 -->|"fallthrough"| BB62
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB45
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB53
    BB54 -->|"fallthrough"| BB57
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40bbc4 | 0x40bbf4 | 0 | 2 |
| 1 | 0x40bc78 | 0x40bc84 | 1 | 2 |
| 2 | 0x40bcb8 | 0x40bcc0 | 1 | 2 |
| 3 | 0x40becc | 0x40bee8 | 1 | 1 |
| 4 | 0x40bee8 | 0x40bee8 | 2 | 2 |
| 5 | 0x40bef0 | 0x40bef4 | 1 | 2 |
| 6 | 0x40bef8 | 0x40befc | 1 | 1 |
| 7 | 0x40bf00 | 0x40bf00 | 1 | 1 |
| 8 | 0x40bf04 | 0x40bf10 | 2 | 2 |
| 9 | 0x40bf40 | 0x40bf48 | 1 | 2 |
| 10 | 0x40bf4c | 0x40bf54 | 1 | 2 |
| 11 | 0x40bf14 | 0x40bf14 | 1 | 2 |
| 12 | 0x40bf58 | 0x40bf60 | 2 | 2 |
| 13 | 0x40bf64 | 0x40bf68 | 1 | 2 |
| 14 | 0x40bf6c | 0x40bf6c | 1 | 1 |
| 15 | 0x40bf70 | 0x40bf74 | 2 | 2 |
| 16 | 0x40bf78 | 0x40bf7c | 1 | 1 |
| 17 | 0x40bf80 | 0x40bf84 | 2 | 2 |
| 18 | 0x40bf88 | 0x40bf90 | 1 | 2 |
| 19 | 0x40bf94 | 0x40bfb0 | 4 | 1 |
| 20 | 0x40bf18 | 0x40bf1c | 1 | 1 |
| 21 | 0x40bfb4 | 0x40bfe8 | 4 | 1 |
| 22 | 0x40bcc4 | 0x40bcc8 | 1 | 2 |
| 23 | 0x40bccc | 0x40bcd0 | 1 | 2 |
| 24 | 0x40bf20 | 0x40bf20 | 1 | 1 |
| 25 | 0x40bc88 | 0x40bcac | 1 | 5 |
| 26 | 0x40bec4 | 0x40bec8 | 1 | 1 |
| 27 | 0x40bebc | 0x40bec0 | 1 | 1 |
| 28 | 0x40bcb0 | 0x40bcb4 | 1 | 1 |
| 29 | 0x40bbf8 | 0x40bc18 | 1 | 18 |
| 30 | 0x40bd48 | 0x40bd4c | 1 | 2 |
| 31 | 0x40bd00 | 0x40bd44 | 1 | 1 |
| 32 | 0x40bc1c | 0x40c00c | 1 | 0 |
| 33 | 0x40beb4 | 0x40beb8 | 1 | 1 |
| 34 | 0x40beac | 0x40beb0 | 1 | 1 |
| 35 | 0x40bea4 | 0x40bea8 | 1 | 1 |
| 36 | 0x40be9c | 0x40bea0 | 1 | 1 |
| 37 | 0x40be94 | 0x40be98 | 1 | 1 |
| 38 | 0x40be8c | 0x40be90 | 1 | 1 |
| 39 | 0x40be84 | 0x40be88 | 1 | 1 |
| 40 | 0x40bd50 | 0x40bd5c | 4 | 2 |
| 41 | 0x40bd60 | 0x40bd7c | 1 | 1 |
| 42 | 0x40bd80 | 0x40bd8c | 2 | 2 |
| 43 | 0x40bd90 | 0x40bd94 | 1 | 1 |
| 44 | 0x40bd98 | 0x40bd98 | 2 | 1 |
| 45 | 0x40bd9c | 0x40bda0 | 2 | 2 |
| 46 | 0x40bf34 | 0x40c00c | 1 | 0 |
| 47 | 0x40bda4 | 0x40bda8 | 1 | 2 |
| 48 | 0x40bda8 | 0x40bda8 | 1 | 1 |
| 49 | 0x40bda8 | 0x40bdac | 2 | 2 |
| 50 | 0x40bff8 | 0x40c00c | 1 | 0 |
| 51 | 0x40bcd4 | 0x40bce8 | 4 | 2 |
| 52 | 0x40bcec | 0x40c00c | 1 | 0 |
| 53 | 0x40bff8 | 0x40c00c | 1 | 0 |
| 54 | 0x40be3c | 0x40be6c | 1 | 1 |
| 55 | 0x40be04 | 0x40be38 | 1 | 1 |
| 56 | 0x40bdcc | 0x40be00 | 1 | 1 |
| 57 | 0x40be70 | 0x40be80 | 3 | 1 |
| 58 | 0x40bfec | 0x40c00c | 3 | 0 |
| 59 | 0x40bdc4 | 0x40bdc8 | 1 | 1 |
| 60 | 0x40bdbc | 0x40bdc0 | 1 | 1 |
| 61 | 0x40bdb4 | 0x40bdb8 | 1 | 1 |
| 62 | 0x40bf24 | 0x40c00c | 14 | 0 |

## Assembly CFG

**Basic Blocks:** 65 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x40bbc4\n0x40bbf7"]
    BB1["Block 1\n0x40bbf8\n0x40bc07"]
    BB2["Block 2\n0x40bc08\n0x40bc17"]
    BB3["Block 3\n0x40bc18\n0x40bc1b"]
    BB4["Block 4\n0x40bc1c\n0x40bc77"]
    BB5["Block 5\n0x40bc78\n0x40bc87"]
    BB6["Block 6\n0x40bc88\n0x40bc9b"]
    BB7["Block 7\n0x40bc9c\n0x40bcab"]
    BB8["Block 8\n0x40bcac\n0x40bcaf"]
    BB9["Block 9\n0x40bcb0\n0x40bcb7"]
    BB10["Block 10\n0x40bcb8\n0x40bcc3"]
    BB11["Block 11\n0x40bcc4\n0x40bccb"]
    BB12["Block 12\n0x40bccc\n0x40bcd3"]
    BB13["Block 13\n0x40bcd4\n0x40bceb"]
    BB14["Block 14\n0x40bcec\n0x40bcff"]
    BB15["Block 15\n0x40bd00\n0x40bd47"]
    BB16["Block 16\n0x40bd48\n0x40bd4f"]
    BB17["Block 17\n0x40bd50\n0x40bd5f"]
    BB18["Block 18\n0x40bd60\n0x40bd7f"]
    BB19["Block 19\n0x40bd80\n0x40bd8f"]
    BB20["Block 20\n0x40bd90\n0x40bd97"]
    BB21["Block 21\n0x40bd98\n0x40bd9b"]
    BB22["Block 22\n0x40bd9c\n0x40bda3"]
    BB23["Block 23\n0x40bda4\n0x40bdaf"]
    BB24["Block 24\n0x40bdb0\n0x40bdb3"]
    BB25["Block 25\n0x40bdb4\n0x40bdbb"]
    BB26["Block 26\n0x40bdbc\n0x40bdc3"]
    BB27["Block 27\n0x40bdc4\n0x40bdcb"]
    BB28["Block 28\n0x40bdcc\n0x40be03"]
    BB29["Block 29\n0x40be04\n0x40be3b"]
    BB30["Block 30\n0x40be3c\n0x40be6f"]
    BB31["Block 31\n0x40be70\n0x40be83"]
    BB32["Block 32\n0x40be84\n0x40be8b"]
    BB33["Block 33\n0x40be8c\n0x40be93"]
    BB34["Block 34\n0x40be94\n0x40be9b"]
    BB35["Block 35\n0x40be9c\n0x40bea3"]
    BB36["Block 36\n0x40bea4\n0x40beab"]
    BB37["Block 37\n0x40beac\n0x40beb3"]
    BB38["Block 38\n0x40beb4\n0x40bebb"]
    BB39["Block 39\n0x40bebc\n0x40bec3"]
    BB40["Block 40\n0x40bec4\n0x40becb"]
    BB41["Block 41\n0x40becc\n0x40beeb"]
    BB42["Block 42\n0x40beec\n0x40beef"]
    BB43["Block 43\n0x40bef0\n0x40bef7"]
    BB44["Block 44\n0x40bef8\n0x40beff"]
    BB45["Block 45\n0x40bf00\n0x40bf03"]
    BB46["Block 46\n0x40bf04\n0x40bf13"]
    BB47["Block 47\n0x40bf14\n0x40bf17"]
    BB48["Block 48\n0x40bf18\n0x40bf1f"]
    BB49["Block 49\n0x40bf20\n0x40bf23"]
    BB50["Block 50\n0x40bf24\n0x40bf33"]
    BB51["Block 51\n0x40bf34\n0x40bf3f"]
    BB52["Block 52\n0x40bf40\n0x40bf4b"]
    BB53["Block 53\n0x40bf4c\n0x40bf57"]
    BB54["Block 54\n0x40bf58\n0x40bf63"]
    BB55["Block 55\n0x40bf64\n0x40bf6b"]
    BB56["Block 56\n0x40bf6c\n0x40bf6f"]
    BB57["Block 57\n0x40bf70\n0x40bf77"]
    BB58["Block 58\n0x40bf78\n0x40bf7f"]
    BB59["Block 59\n0x40bf80\n0x40bf87"]
    BB60["Block 60\n0x40bf88\n0x40bf93"]
    BB61["Block 61\n0x40bf94\n0x40bfb3"]
    BB62["Block 62\n0x40bfb4\n0x40bfeb"]
    BB63["Block 63\n0x40bfec\n0x40bff7"]
    BB64["Block 64\n0x40bff8\n0x40c00f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB25
    BB3 -->|"COMPUTED JUMP"| BB26
    BB3 -->|"COMPUTED JUMP"| BB27
    BB3 -->|"COMPUTED JUMP"| BB28
    BB3 -->|"COMPUTED JUMP"| BB29
    BB3 -->|"COMPUTED JUMP"| BB30
    BB3 -->|"COMPUTED JUMP"| BB13
    BB3 -->|"COMPUTED JUMP"| BB17
    BB3 -->|"COMPUTED JUMP"| BB32
    BB3 -->|"COMPUTED JUMP"| BB33
    BB3 -->|"COMPUTED JUMP"| BB34
    BB3 -->|"COMPUTED JUMP"| BB35
    BB3 -->|"COMPUTED JUMP"| BB36
    BB3 -->|"COMPUTED JUMP"| BB37
    BB3 -->|"COMPUTED JUMP"| BB38
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"UNCONDITIONAL JUMP"| BB64
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB39
    BB8 -->|"COMPUTED JUMP"| BB40
    BB8 -->|"COMPUTED JUMP"| BB13
    BB9 -->|"UNCONDITIONAL JUMP"| BB50
    BB10 -->|"CONDITIONAL JUMP"| BB41
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB49
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB64
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB64
    BB15 -->|"UNCONDITIONAL JUMP"| BB63
    BB16 -->|"CONDITIONAL JUMP"| BB13
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB51
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB22
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB64
    BB25 -->|"UNCONDITIONAL JUMP"| BB50
    BB26 -->|"UNCONDITIONAL JUMP"| BB50
    BB27 -->|"UNCONDITIONAL JUMP"| BB50
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"UNCONDITIONAL JUMP"| BB31
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB63
    BB32 -->|"UNCONDITIONAL JUMP"| BB50
    BB33 -->|"UNCONDITIONAL JUMP"| BB50
    BB34 -->|"UNCONDITIONAL JUMP"| BB50
    BB35 -->|"UNCONDITIONAL JUMP"| BB50
    BB36 -->|"UNCONDITIONAL JUMP"| BB50
    BB37 -->|"UNCONDITIONAL JUMP"| BB50
    BB38 -->|"UNCONDITIONAL JUMP"| BB50
    BB39 -->|"UNCONDITIONAL JUMP"| BB50
    BB40 -->|"UNCONDITIONAL JUMP"| BB50
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB43
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB62
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB64
    BB51 -->|"UNCONDITIONAL JUMP"| BB64
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB62
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB61
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB57
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40bbc4 | 0x40bbf7 | 13 |
| 1 | 0x40bbf8 | 0x40bc07 | 4 |
| 2 | 0x40bc08 | 0x40bc17 | 4 |
| 3 | 0x40bc18 | 0x40bc1b | 1 |
| 4 | 0x40bc1c | 0x40bc77 | 23 |
| 5 | 0x40bc78 | 0x40bc87 | 4 |
| 6 | 0x40bc88 | 0x40bc9b | 5 |
| 7 | 0x40bc9c | 0x40bcab | 4 |
| 8 | 0x40bcac | 0x40bcaf | 1 |
| 9 | 0x40bcb0 | 0x40bcb7 | 2 |
| 10 | 0x40bcb8 | 0x40bcc3 | 3 |
| 11 | 0x40bcc4 | 0x40bccb | 2 |
| 12 | 0x40bccc | 0x40bcd3 | 2 |
| 13 | 0x40bcd4 | 0x40bceb | 6 |
| 14 | 0x40bcec | 0x40bcff | 5 |
| 15 | 0x40bd00 | 0x40bd47 | 18 |
| 16 | 0x40bd48 | 0x40bd4f | 2 |
| 17 | 0x40bd50 | 0x40bd5f | 4 |
| 18 | 0x40bd60 | 0x40bd7f | 8 |
| 19 | 0x40bd80 | 0x40bd8f | 4 |
| 20 | 0x40bd90 | 0x40bd97 | 2 |
| 21 | 0x40bd98 | 0x40bd9b | 1 |
| 22 | 0x40bd9c | 0x40bda3 | 2 |
| 23 | 0x40bda4 | 0x40bdaf | 3 |
| 24 | 0x40bdb0 | 0x40bdb3 | 1 |
| 25 | 0x40bdb4 | 0x40bdbb | 2 |
| 26 | 0x40bdbc | 0x40bdc3 | 2 |
| 27 | 0x40bdc4 | 0x40bdcb | 2 |
| 28 | 0x40bdcc | 0x40be03 | 14 |
| 29 | 0x40be04 | 0x40be3b | 14 |
| 30 | 0x40be3c | 0x40be6f | 13 |
| 31 | 0x40be70 | 0x40be83 | 5 |
| 32 | 0x40be84 | 0x40be8b | 2 |
| 33 | 0x40be8c | 0x40be93 | 2 |
| 34 | 0x40be94 | 0x40be9b | 2 |
| 35 | 0x40be9c | 0x40bea3 | 2 |
| 36 | 0x40bea4 | 0x40beab | 2 |
| 37 | 0x40beac | 0x40beb3 | 2 |
| 38 | 0x40beb4 | 0x40bebb | 2 |
| 39 | 0x40bebc | 0x40bec3 | 2 |
| 40 | 0x40bec4 | 0x40becb | 2 |
| 41 | 0x40becc | 0x40beeb | 8 |
| 42 | 0x40beec | 0x40beef | 1 |
| 43 | 0x40bef0 | 0x40bef7 | 2 |
| 44 | 0x40bef8 | 0x40beff | 2 |
| 45 | 0x40bf00 | 0x40bf03 | 1 |
| 46 | 0x40bf04 | 0x40bf13 | 4 |
| 47 | 0x40bf14 | 0x40bf17 | 1 |
| 48 | 0x40bf18 | 0x40bf1f | 2 |
| 49 | 0x40bf20 | 0x40bf23 | 1 |
| 50 | 0x40bf24 | 0x40bf33 | 4 |
| 51 | 0x40bf34 | 0x40bf3f | 3 |
| 52 | 0x40bf40 | 0x40bf4b | 3 |
| 53 | 0x40bf4c | 0x40bf57 | 3 |
| 54 | 0x40bf58 | 0x40bf63 | 3 |
| 55 | 0x40bf64 | 0x40bf6b | 2 |
| 56 | 0x40bf6c | 0x40bf6f | 1 |
| 57 | 0x40bf70 | 0x40bf77 | 2 |
| 58 | 0x40bf78 | 0x40bf7f | 2 |
| 59 | 0x40bf80 | 0x40bf87 | 2 |
| 60 | 0x40bf88 | 0x40bf93 | 3 |
| 61 | 0x40bf94 | 0x40bfb3 | 8 |
| 62 | 0x40bfb4 | 0x40bfeb | 14 |
| 63 | 0x40bfec | 0x40bff7 | 3 |
| 64 | 0x40bff8 | 0x40c00f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 12 | 19 |
| 11 | 20 |
| 8 | 21 |
| 2 | 22 |
| 22 | 23 |
| 22 | 24 |
| 1 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 0 | 29 |
| 29 | 30 |
| 29 | 31 |
| 29 | 32 |
| 29 | 33 |
| 29 | 34 |
| 29 | 35 |
| 29 | 36 |
| 29 | 37 |
| 29 | 38 |
| 29 | 39 |
| 0 | 40 |
| 40 | 41 |
| 40 | 42 |
| 42 | 43 |
| 42 | 44 |
| 45 | 46 |
| 45 | 47 |
| 0 | 51 |
| 51 | 52 |
| 29 | 54 |
| 29 | 55 |
| 29 | 56 |
| 29 | 57 |
| 0 | 58 |
| 29 | 59 |
| 29 | 60 |
| 29 | 61 |
| 0 | 62 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 25 | — | 5 | 0..4 | 28, 27, 26, 51, 40 | out_edges=5 |
| cfg_multiway | 29 | — | 18 | 0..17 | 61, 60, 59, 56, 55, 54, 51, 40, 39, 38, 37, 36, 35, 34, 33, 32, 31, 30 | out_edges=18 |
| indirect_branch | 29 | 0x40bc18 | None | unknown |  | branchind_only |
| jump_table_candidate | 25 | 0x40bcac | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |
| parameter | Context | ALCcontext * |
| parameter | prop | SrcFloatProp |
| parameter | values | ALdouble * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4199e4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x40c948, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4199e4, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (const, 0x1a, 4) |

## Call Graph

```mermaid
flowchart LR
    GetSourcedv["GetSourcedv"]
    alGetSource3f_caller["alGetSource3f"]
    alGetSource3f_caller --> GetSourcedv
    alGetSourcedvSOFT_caller["alGetSourcedvSOFT"]
    alGetSourcedvSOFT_caller --> GetSourcedv
    alGetSourcef_caller["alGetSourcef"]
    alGetSourcef_caller --> GetSourcedv
    GetSourceiv_caller["GetSourceiv"]
    GetSourceiv_caller --> GetSourcedv
    alGetSource3dSOFT_caller["alGetSource3dSOFT"]
    alGetSource3dSOFT_caller --> GetSourcedv
    alGetSourcedSOFT_caller["alGetSourcedSOFT"]
    alGetSourcedSOFT_caller --> GetSourcedv
    alGetSourcefv_caller["alGetSourcefv"]
    alGetSourcefv_caller --> GetSourcedv
    GetSourcei64v_caller["GetSourcei64v"]
    GetSourcei64v_caller --> GetSourcedv
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
    None_callee[""]
    GetSourcedv -->|"call"| None_callee
    None_callee[""]
    GetSourcedv -->|"call"| None_callee
    GetSourceOffsets_callee["GetSourceOffsets"]
    GetSourcedv -->|"call"| GetSourceOffsets_callee
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
    GetSourceiv_callee["GetSourceiv"]
    GetSourcedv -->|"call"| GetSourceiv_callee
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
    None_callee[""]
    GetSourcedv -->|"call"| None_callee
    None_callee[""]
    GetSourcedv -->|"call"| None_callee
    GetSourceOffsets_callee["GetSourceOffsets"]
    GetSourcedv -->|"call"| GetSourceOffsets_callee
    al_print_callee["al_print"]
    GetSourcedv -->|"call"| al_print_callee
    raise_callee["raise"]
    GetSourcedv -->|"call"| raise_callee
    None_callee[""]
    GetSourcedv -->|"call"| None_callee
    None_callee[""]
    GetSourcedv -->|"call"| None_callee
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
    None_callee[""]
    GetSourcedv -->|"call"| None_callee
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
    None_callee[""]
    GetSourcedv --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGetSource3f` | `—` | `0x40c010` |
| `alGetSourcedvSOFT` | `—` | `0x40c618` |
| `alGetSourcef` | `—` | `0x40ba3c` |
| `GetSourceiv` | `—` | `0x40c948` |
| `alGetSource3dSOFT` | `—` | `0x40c4c4` |
| `alGetSourcedSOFT` | `—` | `0x40c348` |
| `alGetSourcefv` | `—` | `0x40c170` |
| `GetSourcei64v` | `—` | `0x40d0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40bc30` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x40bc48` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x40bc4c` | No | No |  |
| `GetSourceOffsets` | `—` | `0x4199e4` | `0x40bc54` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40bc64` | Yes | No |  |
| `GetSourceiv` | `—` | `0x40c948` | `0x40bce4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40bd14` | Yes | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x40bd2c` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x40bd30` | No | No |  |
| `GetSourceOffsets` | `—` | `0x4199e4` | `0x40bd38` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x40bd7c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40bd94` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40bda8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40bda8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40bde0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40be18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40be50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40bee0` | Yes | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40bf34` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40bfcc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40bff0` | Yes | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c7e8` | — | — | INDIRECTION | No | Yes |
| `0x89eeb8` | — | — | DATA | No | Yes |
| `0x40bb48` | alGetSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c9a8` | GetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c080` | alGetSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c2c8` | alGetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c460` | alGetSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c534` | alGetSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c69c` | alGetSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d114` | GetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d1d4` | GetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d208` | GetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ca18` | GetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40ca70` | GetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
