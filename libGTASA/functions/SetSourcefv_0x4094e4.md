# Function: `SetSourcefv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4094e4` |
| **Signature** | `ALenum SetSourcefv(ALsource * Source, ALCcontext * Context, SrcFloatProp prop, ALfloat * values)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 610 |
| **Body Range** | `0x4094e4` .. `0x409e6b` |

## Function Metadata

**Comment:**

alSource.c:366
DWARF DIE: 21c7b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4094e4
 * Signature: ALenum SetSourcefv(ALsource * Source, ALCcontext * Context, SrcFloatProp prop, ALfloat * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetSourceiv @ 0x40a690 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ApplyOffset @ 0x410180 | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * TYPE: int | int
 * TYPE: ALsource * | ALsource
 * TYPE: float | float
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: SrcFloatProp | SrcFloatProp
 * TYPE: ALfloat * | ALfloat
 * TYPE: char | char
 * TYPE: ALenum * | ALenum
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:366
   DWARF DIE: 21c7b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum SetSourcefv(ALsource *Source,ALCcontext *Context,SrcFloatProp prop,ALfloat *values)

{
  ALenum *pAVar1;
  char cVar2;
  bool bVar3;
  ALboolean AVar4;
  ALenum AVar5;
  float fVar6;
  int local_34;
  
                    /* Unresolved local var: ALint ival@[???] */
  if (0x1200 < (int)prop) {
    if (0x20006 < (int)prop) {
      switch(prop) {
      case sfAirAbsorptionFactor:
        fVar6 = *values;
        if ((fVar6 < 0.0) || (10.0 < fVar6)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          while (*pAVar1 == 0) {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
            if (bVar3) {
              *pAVar1 = 0xa003;
              cVar2 = ExclusiveMonitorsStatus();
            }
            if (cVar2 == '\0') {
              return 0xa003;
            }
          }
          goto LAB_00409e50;
        }
        Source->AirAbsorptionFactor = fVar6;
        break;
      case sfRoomRolloffFactor:
        fVar6 = *values;
        if ((fVar6 < 0.0) || (10.0 < fVar6)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          while (*pAVar1 == 0) {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
            if (bVar3) {
              *pAVar1 = 0xa003;
              cVar2 = ExclusiveMonitorsStatus();
            }
            if (cVar2 == '\0') {
              return 0xa003;
            }
          }
          goto LAB_00409e50;
        }
        Source->RoomRolloffFactor = fVar6;
        break;
      case sfConeOuterGainHF:
        fVar6 = *values;
        if ((fVar6 < 0.0) || (1.0 < fVar6)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          while (*pAVar1 == 0) {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
            if (bVar3) {
              *pAVar1 = 0xa003;
              cVar2 = ExclusiveMonitorsStatus();
            }
            if (cVar2 == '\0') {
              return 0xa003;
            }
          }
          goto LAB_00409e50;
        }
        Source->OuterGainHF = fVar6;
        break;
      case sfDirectFilterGainHFAuto:
      case sfAuxSendFilterGainAuto:
      case sfAuxSendFilterGainHFAuto:
        goto switchD_00409534_caseD_1007;
      default:
        goto switchD_00409534_caseD_1008;
      }
      goto LAB_00409d58;
    }
    if (prop == sfSecOffsetLatencySOFT) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa004;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return 0xa004;
        }
      }
      goto LAB_00409b10;
    }
    if (prop == sfDopplerFactor) {
      fVar6 = *values;
      if ((fVar6 < 0.0) || (1.0 < fVar6)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        while (*pAVar1 == 0) {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar3) {
            *pAVar1 = 0xa003;
            cVar2 = ExclusiveMonitorsStatus();
          }
          if (cVar2 == '\0') {
            return 0xa003;
          }
        }
        goto LAB_00409e50;
      }
      Source->DopplerFactor = fVar6;
      goto LAB_00409d58;
    }
    if (prop != sfDistanceModel) goto switchD_00409534_caseD_1008;
    goto switchD_00409534_caseD_1007;
  }
  switch(prop) {
  case sfConeInnerAngle:
    fVar6 = *values;
    if ((0.0 <= fVar6) && (fVar6 <= 360.0)) {
      Source->InnerAngle = fVar6;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfConeOuterAngle:
    fVar6 = *values;
    if ((0.0 <= fVar6) && (fVar6 <= 360.0)) {
      Source->OuterAngle = fVar6;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfPitch:
    if (0.0 <= *values) {
      Source->Pitch = *values;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfPosition:
    if (((ABS(*values) == INFINITY) || (ABS(values[1]) == INFINITY)) || (ABS(values[2]) == INFINITY)
       ) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return 0xa003;
        }
      }
      break;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    Source->Position[0] = *values;
    Source->Position[1] = values[1];
    Source->Position[2] = values[2];
    goto LAB_00409910;
  case sfDirection:
    if (((ABS(*values) == INFINITY) || (ABS(values[1]) == INFINITY)) || (ABS(values[2]) == INFINITY)
       ) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return 0xa003;
        }
      }
      break;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    Source->Orientation[0] = *values;
    Source->Orientation[1] = values[1];
    Source->Orientation[2] = values[2];
    goto LAB_00409910;
  case sfVelocity:
    if (((ABS(*values) == INFINITY) || (ABS(values[1]) == INFINITY)) || (ABS(values[2]) == INFINITY)
       ) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return 0xa003;
        }
      }
      break;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Lock)(Context->Device);
    Source->Velocity[0] = *values;
    Source->Velocity[1] = values[1];
    Source->Velocity[2] = values[2];
LAB_00409910:
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Unlock)(Context->Device);
LAB_00409d58:
    Source->NeedsUpdate = 1;
    return 0;
  case sfLooping:
  case sfSourceState:
  case sfSourceType:
  case sfDirectChannelsSOFT:
    goto switchD_00409534_caseD_1007;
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
switchD_00409534_caseD_1008:
    if (LogLevel != NoLog) {
      al_print("(EE)","SetSourcefv","Unexpected property: 0x%04x\n",(ulong)prop);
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
  case sfBuffer:
  case sfBuffersQueued:
  case sfBuffersProcessed:
    fVar6 = *values;
    goto LAB_004095c4;
  case sfGain:
    if (0.0 <= *values) {
      Source->Gain = *values;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfMinGain:
    fVar6 = *values;
    if ((0.0 <= fVar6) && (fVar6 <= 1.0)) {
      Source->MinGain = fVar6;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfMaxGain:
    fVar6 = *values;
    if ((0.0 <= fVar6) && (fVar6 <= 1.0)) {
      Source->MaxGain = fVar6;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfRefDistance:
    if (0.0 <= *values) {
      Source->RefDistance = *values;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfRolloffFactor:
    if (0.0 <= *values) {
      Source->RollOffFactor = *values;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfConeOuterGain:
    fVar6 = *values;
    if ((0.0 <= fVar6) && (fVar6 <= 1.0)) {
      Source->OuterGain = fVar6;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfMaxDistance:
    if (0.0 <= *values) {
      Source->MaxDistance = *values;
      goto LAB_00409d58;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa003;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa003;
      }
    }
    break;
  case sfSecOffset:
  case sfSampleOffset:
  case sfByteOffset:
    if (0.0 <= *values) {
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*Context->Device->Funcs->Lock)(Context->Device);
      Source->OffsetType = prop;
      Source->Offset = (double)*values;
      if ((((Source->state != 0x1012) && (Source->state != 0x1013)) || (Context->DeferUpdates != 0))
         || (AVar4 = ApplyOffset(Source), AVar4 != '\0')) {
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
        (*Context->Device->Funcs->Unlock)(Context->Device);
        return 0;
      }
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
      (*Context->Device->Funcs->Unlock)(Context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return 0xa003;
        }
      }
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar3) {
          *pAVar1 = 0xa003;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') {
          return 0xa003;
        }
      }
    }
    break;
  case sfByteRWOffsetsSOFT:
  case sfSampleRWOffsetsSOFT:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar3) {
        *pAVar1 = 0xa004;
        cVar2 = ExclusiveMonitorsStatus();
      }
      if (cVar2 == '\0') {
        return 0xa004;
      }
    }
LAB_00409b10:
    ClearExclusiveLocal();
    return 0xa004;
  default:
    if (prop != sfSourceRelative) goto switchD_00409534_caseD_1008;
    goto switchD_00409534_caseD_1007;
  }
LAB_00409e50:
  ClearExclusiveLocal();
  return 0xa003;
switchD_00409534_caseD_1007:
  fVar6 = *values;
LAB_004095c4:
  local_34 = (int)fVar6;
  AVar5 = SetSourceiv(Source,Context,prop,&local_34);
  return AVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x409510` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1200, 4), (unique, 0x10000626, 4)` | Signed integer less-than (<) |
| 1 | `0x409510` | **CBRANCH** | `` | `(ram, 0x409544, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x409510` | **CAST** | `(unique, 0x10000626, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 3 | `0x409534` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x409538` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 5 | `0x409540` | **BRANCH** | `` | `(ram, 0x4095c4, 1)` | Unconditional jump to target address |
| 6 | `0x409550` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x20006, 4), (unique, 0x1000062a, 4)` | Signed integer less-than (<) |
| 7 | `0x409550` | **CBRANCH** | `` | `(ram, 0x4095a0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x409550` | **CAST** | `(unique, 0x1000062a, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 9 | `0x409578` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x40957c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 11 | `0x409580` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 12 | `0x409584` | **CBRANCH** | `` | `(ram, 0x409be8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 13 | `0x409590` | **CBRANCH** | `` | `(ram, 0x409be8, 1), (unique, 0x1000021e, 1)` | Conditional branch based on boolean condition |
| 14 | `0x409590` | **FLOAT_LESS** | `(unique, 0x1000021e, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 15 | `0x409598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 16 | `0x409598` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x409598` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x409598` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x40959c` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 20 | `0x4095a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x1201, 4)` | Integer equality comparison (==) |
| 21 | `0x4095a8` | **CBRANCH** | `` | `(ram, 0x409adc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4095ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 23 | `0x4095b0` | **CBRANCH** | `` | `(ram, 0x409b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4095b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 25 | `0x4095b8` | **CBRANCH** | `` | `(ram, 0x4096dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4095bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 27 | `0x4095c0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 28 | `0x4095c4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4095c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4095d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 31 | `0x4095d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(register, 0x4040, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4095d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4095d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4095e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 35 | `0x4095e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 36 | `0x4095e8` | **CBRANCH** | `` | `(ram, 0x409654, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4095f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x4095f8` | **CBRANCH** | `` | `(ram, 0x409604, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x409600` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 40 | `0x409600` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x409600` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x409604` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x409604` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x409604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x409608` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 46 | `0x409608` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x409608` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x40960c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 49 | `0x40960c` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x409614` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 51 | `0x409614` | **CALLOTHER** | `(unique, 0x10000635, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 52 | `0x409614` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 53 | `0x409614` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 54 | `0x409614` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 55 | `0x409614` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x409614` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x409614` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x409614` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x409614` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x409614` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000635, 1)` | Type cast without changing bit representation |
| 61 | `0x409618` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 62 | `0x409618` | **CBRANCH** | `` | `(ram, 0x409608, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 63 | `0x40962c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x40962c` | **CBRANCH** | `` | `(ram, 0x409638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x409634` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 66 | `0x409634` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x409634` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x409638` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x409638` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x409638` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x40963c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 72 | `0x40963c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x40963c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x409640` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 75 | `0x409640` | **CBRANCH** | `` | `(ram, 0x409b10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 76 | `0x409648` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 77 | `0x409648` | **CALLOTHER** | `(unique, 0x10000633, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 78 | `0x409648` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 79 | `0x409648` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 80 | `0x409648` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 81 | `0x409648` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x409648` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x409648` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x409648` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x409648` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x409648` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000633, 1)` | Type cast without changing bit representation |
| 87 | `0x40964c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x40964c` | **CBRANCH** | `` | `(ram, 0x40963c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x409654` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 90 | `0x409654` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x409660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x409660` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x409664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x409664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x409668` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x409668` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x409668` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x40966c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 99 | `0x40966c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x40966c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x40966c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x409670` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 103 | `0x409678` | **FLOAT2FLOAT** | `(register, 0x5000, 8)` | `(register, 0x5000, 4)` | P-code operation |
| 104 | `0x40967c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 105 | `0x40967c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x40967c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x40967c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x409680` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x409680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x409684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer inequality comparison (!=) |
| 111 | `0x409688` | **CBRANCH** | `` | `(ram, 0x40969c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x40968c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x40968c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x409694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1013, 4)` | Integer inequality comparison (!=) |
| 115 | `0x409698` | **CBRANCH** | `` | `(ram, 0x4096b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x40969c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x40969c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4096a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x4096a0` | **CBRANCH** | `` | `(ram, 0x4096b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4096a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x410180, 8), (register, 0x4000, 8)` | Direct function call |
| 121 | `0x4096a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4096a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4096b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x4096b0` | **CBRANCH** | `` | `(ram, 0x409e04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4096b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x4096b4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x4096b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x4096b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4096c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x4096c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4096c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x4096c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4096c8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x4096c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4096c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4096d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x202, 4)` | Integer inequality comparison (!=) |
| 137 | `0x4096d8` | **CBRANCH** | `` | `(ram, 0x4095bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x4096e8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 139 | `0x4096e8` | **CBRANCH** | `` | `(ram, 0x40970c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 140 | `0x409704` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x409708` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100002ae, 8), (unique, 0x100002b6, 8),...` | Direct function call |
| 142 | `0x409708` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x409708` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x409708` | **COPY** | `(unique, 0x100002ae, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 145 | `0x409708` | **COPY** | `(unique, 0x100002b6, 8)` | `(const, 0x8365b1, 8)` | Direct copy/assignment of a value |
| 146 | `0x409708` | **COPY** | `(unique, 0x100002be, 8)` | `(const, 0x8365bd, 8)` | Direct copy/assignment of a value |
| 147 | `0x40970c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x40970c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x409718` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 150 | `0x409718` | **CBRANCH** | `` | `(ram, 0x409724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x409720` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 152 | `0x409720` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x409720` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x409724` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x409724` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x409724` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x409728` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 158 | `0x409728` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x409728` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x40972c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x40972c` | **CBRANCH** | `` | `(ram, 0x409bdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 162 | `0x409734` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 163 | `0x409734` | **CALLOTHER** | `(unique, 0x1000063d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 164 | `0x409734` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 165 | `0x409734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 166 | `0x409734` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 167 | `0x409734` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x409734` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x409734` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x409734` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x409734` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x409734` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000063d, 1)` | Type cast without changing bit representation |
| 173 | `0x409738` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 174 | `0x409738` | **CBRANCH** | `` | `(ram, 0x409728, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 175 | `0x409740` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 176 | `0x409744` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 177 | `0x409748` | **CBRANCH** | `` | `(ram, 0x409c1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 178 | `0x409758` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x43b40000, 4)` | Floating-point less-than-or-equal |
| 179 | `0x409758` | **CBRANCH** | `` | `(ram, 0x409c1c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 180 | `0x409760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 181 | `0x409760` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x409760` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x700, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x409760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x409764` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 185 | `0x409768` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 186 | `0x40976c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 187 | `0x409770` | **CBRANCH** | `` | `(ram, 0x409c50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 188 | `0x409780` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x43b40000, 4)` | Floating-point less-than-or-equal |
| 189 | `0x409780` | **CBRANCH** | `` | `(ram, 0x409c50, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 190 | `0x409788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 191 | `0x409788` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x409788` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x409788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x40978c` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 195 | `0x409790` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 196 | `0x409794` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 197 | `0x409798` | **CBRANCH** | `` | `(ram, 0x409c84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 198 | `0x4097a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 199 | `0x4097a8` | **CBRANCH** | `` | `(ram, 0x4097b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 200 | `0x4097b0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 201 | `0x4097b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4097b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4097b4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x4097b4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x4097b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4097b8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 207 | `0x4097b8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4097b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4097bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 210 | `0x4097bc` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 211 | `0x4097c4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 212 | `0x4097c4` | **CALLOTHER** | `(unique, 0x10000641, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 213 | `0x4097c4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 214 | `0x4097c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 215 | `0x4097c4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 216 | `0x4097c4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4097c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4097c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4097c4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4097c4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4097c4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000641, 1)` | Type cast without changing bit representation |
| 222 | `0x4097c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 223 | `0x4097c8` | **CBRANCH** | `` | `(ram, 0x4097b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 224 | `0x4097d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 225 | `0x4097dc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 226 | `0x4097e0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 227 | `0x4097e4` | **CBRANCH** | `` | `(ram, 0x409b40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 228 | `0x4097e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 229 | `0x4097e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x4097ec` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 231 | `0x4097f0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 232 | `0x4097f4` | **CBRANCH** | `` | `(ram, 0x409b40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 233 | `0x4097f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x4097f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x4097fc` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 236 | `0x409800` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 237 | `0x409804` | **CBRANCH** | `` | `(ram, 0x409b40, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 238 | `0x409808` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x409808` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x409814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 241 | `0x409814` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x409818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x409818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x40981c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 245 | `0x40981c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x40981c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x409820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 248 | `0x409824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 249 | `0x409824` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x409824` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x409824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x409828` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 253 | `0x409828` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x40982c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 255 | `0x40982c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x40982c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x61c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x40982c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x40982c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000396, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x409830` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 260 | `0x409830` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x409834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 262 | `0x409834` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x409834` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x621, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x409834` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x409834` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003ae, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x409838` | **BRANCH** | `` | `(ram, 0x409910, 1)` | Unconditional jump to target address |
| 267 | `0x40983c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 268 | `0x409848` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 269 | `0x40984c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 270 | `0x409850` | **CBRANCH** | `` | `(ram, 0x409b74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 271 | `0x409854` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 272 | `0x409854` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x409858` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 274 | `0x40985c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 275 | `0x409860` | **CBRANCH** | `` | `(ram, 0x409b74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 276 | `0x409864` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x409864` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x409868` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 279 | `0x40986c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 280 | `0x409870` | **CBRANCH** | `` | `(ram, 0x409b74, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 281 | `0x409874` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x409874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x409880` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 284 | `0x409880` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x409884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 286 | `0x409884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x409888` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 288 | `0x409888` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x409888` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x40988c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 291 | `0x409890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 292 | `0x409890` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x409890` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x409890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x409894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 296 | `0x409894` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x409898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 298 | `0x409898` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x409898` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x409898` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x409898` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x40989c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 303 | `0x40989c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x4098a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 305 | `0x4098a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4098a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4098a0` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4098a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000040e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x4098a4` | **BRANCH** | `` | `(ram, 0x409910, 1)` | Unconditional jump to target address |
| 310 | `0x4098a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 311 | `0x4098b4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 312 | `0x4098b8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 313 | `0x4098bc` | **CBRANCH** | `` | `(ram, 0x409ba8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 314 | `0x4098c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 315 | `0x4098c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x4098c4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 317 | `0x4098c8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 318 | `0x4098cc` | **CBRANCH** | `` | `(ram, 0x409ba8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 319 | `0x4098d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 320 | `0x4098d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x4098d4` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 322 | `0x4098d8` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x7f800000, 4)` | Floating-point equality comparison |
| 323 | `0x4098dc` | **CBRANCH** | `` | `(ram, 0x409ba8, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 324 | `0x4098e0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 325 | `0x4098e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4098ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 327 | `0x4098ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4098f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x4098f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x4098f4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 331 | `0x4098f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4098f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4098f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 334 | `0x4098fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 335 | `0x4098fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4098fc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4098fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x409900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x409900` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x409904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 341 | `0x409904` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x409904` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x409904` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x409904` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000456, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 345 | `0x409908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 346 | `0x409908` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x40990c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 348 | `0x40990c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x40990c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x40990c` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x40990c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000046e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x409910` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x409910` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x409910` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x409910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x409914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 357 | `0x409914` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x409918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x409918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x40991c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 361 | `0x40991c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x40991c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x409924` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 364 | `0x409928` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 365 | `0x40992c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 366 | `0x409930` | **CBRANCH** | `` | `(ram, 0x409c90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 367 | `0x409940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 368 | `0x409940` | **CBRANCH** | `` | `(ram, 0x40994c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 369 | `0x409948` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 370 | `0x409948` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x409948` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x40994c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x40994c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x40994c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x409950` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 376 | `0x409950` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x409950` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x409954` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 379 | `0x409954` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 380 | `0x40995c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 381 | `0x40995c` | **CALLOTHER** | `(unique, 0x1000063c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 382 | `0x40995c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 383 | `0x40995c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 384 | `0x40995c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 385 | `0x40995c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x40995c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x40995c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x40995c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x40995c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x40995c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000063c, 1)` | Type cast without changing bit representation |
| 391 | `0x409960` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 392 | `0x409960` | **CBRANCH** | `` | `(ram, 0x409950, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 393 | `0x409968` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 394 | `0x40996c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 395 | `0x409970` | **CBRANCH** | `` | `(ram, 0x409c9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 396 | `0x40997c` | **CBRANCH** | `` | `(ram, 0x409c9c, 1), (unique, 0x1000021f, 1)` | Conditional branch based on boolean condition |
| 397 | `0x40997c` | **FLOAT_LESSEQUAL** | `(unique, 0x1000021f, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 398 | `0x409984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 399 | `0x409984` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x409984` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x409984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x409988` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 403 | `0x40998c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 404 | `0x409990` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 405 | `0x409994` | **CBRANCH** | `` | `(ram, 0x409cd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 406 | `0x4099a0` | **CBRANCH** | `` | `(ram, 0x409cd0, 1), (unique, 0x10000220, 1)` | Conditional branch based on boolean condition |
| 407 | `0x4099a0` | **FLOAT_LESSEQUAL** | `(unique, 0x10000220, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 408 | `0x4099a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 409 | `0x4099a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4099a8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4099a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x4099ac` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 413 | `0x4099b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 414 | `0x4099b4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 415 | `0x4099b8` | **CBRANCH** | `` | `(ram, 0x409d04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 416 | `0x4099c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 417 | `0x4099c8` | **CBRANCH** | `` | `(ram, 0x4099d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 418 | `0x4099d0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 419 | `0x4099d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4099d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4099d4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x4099d4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x4099d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x4099d8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 425 | `0x4099d8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x4099d8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x4099dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 428 | `0x4099dc` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 429 | `0x4099e4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 430 | `0x4099e4` | **CALLOTHER** | `(unique, 0x10000639, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 431 | `0x4099e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 432 | `0x4099e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 433 | `0x4099e4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 434 | `0x4099e4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x4099e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4099e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x4099e4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4099e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x4099e4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000639, 1)` | Type cast without changing bit representation |
| 440 | `0x4099e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 441 | `0x4099e8` | **CBRANCH** | `` | `(ram, 0x4099d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 442 | `0x4099f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 443 | `0x4099f4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 444 | `0x4099f8` | **CBRANCH** | `` | `(ram, 0x409d10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 445 | `0x409a08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 446 | `0x409a08` | **CBRANCH** | `` | `(ram, 0x409a14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 447 | `0x409a10` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 448 | `0x409a10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x409a10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x409a14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x409a14` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x409a14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x409a18` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 454 | `0x409a18` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x409a18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x409a1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 457 | `0x409a1c` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 458 | `0x409a24` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 459 | `0x409a24` | **CALLOTHER** | `(unique, 0x10000638, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 460 | `0x409a24` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 461 | `0x409a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 462 | `0x409a24` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 463 | `0x409a24` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x409a24` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x409a24` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x409a24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x409a24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x409a24` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000638, 1)` | Type cast without changing bit representation |
| 469 | `0x409a28` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 470 | `0x409a28` | **CBRANCH** | `` | `(ram, 0x409a18, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 471 | `0x409a30` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 472 | `0x409a34` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 473 | `0x409a38` | **CBRANCH** | `` | `(ram, 0x409d1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 474 | `0x409a44` | **CBRANCH** | `` | `(ram, 0x409d1c, 1), (unique, 0x10000221, 1)` | Conditional branch based on boolean condition |
| 475 | `0x409a44` | **FLOAT_LESSEQUAL** | `(unique, 0x10000221, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 476 | `0x409a4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 477 | `0x409a4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x409a4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x409a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x409a50` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 481 | `0x409a54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 482 | `0x409a58` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 483 | `0x409a5c` | **CBRANCH** | `` | `(ram, 0x409d50, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 484 | `0x409a6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 485 | `0x409a6c` | **CBRANCH** | `` | `(ram, 0x409a78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 486 | `0x409a74` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 487 | `0x409a74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x409a74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x409a78` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x409a78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x409a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x409a7c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 493 | `0x409a7c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x409a7c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x409a80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 496 | `0x409a80` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 497 | `0x409a88` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 498 | `0x409a88` | **CALLOTHER** | `(unique, 0x10000636, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 499 | `0x409a88` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 500 | `0x409a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 501 | `0x409a88` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 502 | `0x409a88` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x409a88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x409a88` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x409a88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x409a88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x409a88` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000636, 1)` | Type cast without changing bit representation |
| 508 | `0x409a8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 509 | `0x409a8c` | **CBRANCH** | `` | `(ram, 0x409a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 510 | `0x409a94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 511 | `0x409a98` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 512 | `0x409a9c` | **CBRANCH** | `` | `(ram, 0x409d68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 513 | `0x409aa8` | **CBRANCH** | `` | `(ram, 0x409d68, 1), (unique, 0x10000222, 1)` | Conditional branch based on boolean condition |
| 514 | `0x409aa8` | **FLOAT_LESS** | `(unique, 0x10000222, 1)` | `(const, 0x41200000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 515 | `0x409ab0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 516 | `0x409ab0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x409ab0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x409ab0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x409ab4` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 520 | `0x409ab8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 521 | `0x409abc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 522 | `0x409ac0` | **CBRANCH** | `` | `(ram, 0x409d9c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 523 | `0x409acc` | **CBRANCH** | `` | `(ram, 0x409d9c, 1), (unique, 0x10000223, 1)` | Conditional branch based on boolean condition |
| 524 | `0x409acc` | **FLOAT_LESS** | `(unique, 0x10000223, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 525 | `0x409ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 526 | `0x409ad4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x409ad4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x409ad4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x409ad8` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 530 | `0x409ae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 531 | `0x409ae8` | **CBRANCH** | `` | `(ram, 0x409af4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 532 | `0x409af0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 533 | `0x409af0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x409af0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x409af4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x409af4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x409af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x409af8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 539 | `0x409af8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x409af8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x409afc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 542 | `0x409afc` | **CBRANCH** | `` | `(ram, 0x409b10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 543 | `0x409b04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 544 | `0x409b04` | **CALLOTHER** | `(unique, 0x1000062e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 545 | `0x409b04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 546 | `0x409b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 547 | `0x409b04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 548 | `0x409b04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x409b04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x409b04` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x409b04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x409b04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x409b04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000062e, 1)` | Type cast without changing bit representation |
| 554 | `0x409b08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 555 | `0x409b08` | **CBRANCH** | `` | `(ram, 0x409af8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 556 | `0x409b10` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 557 | `0x409b10` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x409b10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x409b1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 560 | `0x409b20` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 561 | `0x409b24` | **CBRANCH** | `` | `(ram, 0x409dd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 562 | `0x409b30` | **CBRANCH** | `` | `(ram, 0x409dd0, 1), (unique, 0x10000224, 1)` | Conditional branch based on boolean condition |
| 563 | `0x409b30` | **FLOAT_LESS** | `(unique, 0x10000224, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 564 | `0x409b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 565 | `0x409b38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x409b38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x409b38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x409b3c` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 569 | `0x409b4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 570 | `0x409b4c` | **CBRANCH** | `` | `(ram, 0x409b58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 571 | `0x409b54` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 572 | `0x409b54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x409b54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x409b58` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x409b58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x409b58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x409b5c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 578 | `0x409b5c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x409b5c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x409b60` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 581 | `0x409b60` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 582 | `0x409b68` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 583 | `0x409b68` | **CALLOTHER** | `(unique, 0x10000640, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 584 | `0x409b68` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 585 | `0x409b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 586 | `0x409b68` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 587 | `0x409b68` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x409b68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x409b68` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x409b68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x409b68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x409b68` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000640, 1)` | Type cast without changing bit representation |
| 593 | `0x409b6c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 594 | `0x409b6c` | **CBRANCH** | `` | `(ram, 0x409b5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 595 | `0x409b80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 596 | `0x409b80` | **CBRANCH** | `` | `(ram, 0x409b8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 597 | `0x409b88` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 598 | `0x409b88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x409b88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x409b8c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x409b8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x409b8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x409b90` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 604 | `0x409b90` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x409b90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x409b94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 607 | `0x409b94` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 608 | `0x409b9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 609 | `0x409b9c` | **CALLOTHER** | `(unique, 0x1000063f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 610 | `0x409b9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 611 | `0x409b9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 612 | `0x409b9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 613 | `0x409b9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x409b9c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x409b9c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x409b9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x409b9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x409b9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000063f, 1)` | Type cast without changing bit representation |
| 619 | `0x409ba0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 620 | `0x409ba0` | **CBRANCH** | `` | `(ram, 0x409b90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 621 | `0x409bb4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 622 | `0x409bb4` | **CBRANCH** | `` | `(ram, 0x409bc0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 623 | `0x409bbc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 624 | `0x409bbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x409bbc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x50d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x409bc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x409bc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x409bc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x409bc4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 630 | `0x409bc4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x409bc4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x409bc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 633 | `0x409bc8` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 634 | `0x409bd0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 635 | `0x409bd0` | **CALLOTHER** | `(unique, 0x1000063e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 636 | `0x409bd0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 637 | `0x409bd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 638 | `0x409bd0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 639 | `0x409bd0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x409bd0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x409bd0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x409bd0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x409bd0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x409bd0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000063e, 1)` | Type cast without changing bit representation |
| 645 | `0x409bd4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 646 | `0x409bd4` | **CBRANCH** | `` | `(ram, 0x409bc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 647 | `0x409bdc` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 648 | `0x409bf4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 649 | `0x409bf4` | **CBRANCH** | `` | `(ram, 0x409c00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 650 | `0x409bfc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 651 | `0x409bfc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x409bfc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x409c00` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x409c00` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x409c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x409c04` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 657 | `0x409c04` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x409c04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x409c08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 660 | `0x409c08` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 661 | `0x409c10` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 662 | `0x409c10` | **CALLOTHER** | `(unique, 0x10000632, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 663 | `0x409c10` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 664 | `0x409c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 665 | `0x409c10` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 666 | `0x409c10` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x409c10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x409c10` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x409c10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x80d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x409c10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x409c10` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000632, 1)` | Type cast without changing bit representation |
| 672 | `0x409c14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 673 | `0x409c14` | **CBRANCH** | `` | `(ram, 0x409c04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 674 | `0x409c28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 675 | `0x409c28` | **CBRANCH** | `` | `(ram, 0x409c34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 676 | `0x409c30` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 677 | `0x409c30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x409c30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x70c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x409c34` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x409c34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x409c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x409c38` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 683 | `0x409c38` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x409c38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x409c3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 686 | `0x409c3c` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 687 | `0x409c44` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 688 | `0x409c44` | **CALLOTHER** | `(unique, 0x10000643, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 689 | `0x409c44` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 690 | `0x409c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 691 | `0x409c44` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 692 | `0x409c44` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x409c44` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x409c44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x409c44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x71d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x409c44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x409c44` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000643, 1)` | Type cast without changing bit representation |
| 698 | `0x409c48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 699 | `0x409c48` | **CBRANCH** | `` | `(ram, 0x409c38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 700 | `0x409c5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 701 | `0x409c5c` | **CBRANCH** | `` | `(ram, 0x409c68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 702 | `0x409c64` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 703 | `0x409c64` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x409c64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x409c68` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x409c68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x409c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x409c6c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 709 | `0x409c6c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x409c6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x409c70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 712 | `0x409c70` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 713 | `0x409c78` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 714 | `0x409c78` | **CALLOTHER** | `(unique, 0x10000642, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 715 | `0x409c78` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 716 | `0x409c78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 717 | `0x409c78` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 718 | `0x409c78` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x409c78` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x409c78` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x409c78` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x409c78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x409c78` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000642, 1)` | Type cast without changing bit representation |
| 724 | `0x409c7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 725 | `0x409c7c` | **CBRANCH** | `` | `(ram, 0x409c6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 726 | `0x409c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051e, 8), (register, 0x5000, 4)` | Store value to memory address |
| 727 | `0x409c88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x409c88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x409c88` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x409c8c` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 731 | `0x409c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 732 | `0x409c94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x409c94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x409c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x409c98` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 736 | `0x409ca8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 737 | `0x409ca8` | **CBRANCH** | `` | `(ram, 0x409cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 738 | `0x409cb0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 739 | `0x409cb0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x409cb0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x434, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x409cb4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x409cb4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x409cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x409cb8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 745 | `0x409cb8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x409cb8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x409cbc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 748 | `0x409cbc` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 749 | `0x409cc4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 750 | `0x409cc4` | **CALLOTHER** | `(unique, 0x1000063b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 751 | `0x409cc4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 752 | `0x409cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 753 | `0x409cc4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 754 | `0x409cc4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x409cc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x409cc4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x409cc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x409cc4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x409cc4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000063b, 1)` | Type cast without changing bit representation |
| 760 | `0x409cc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 761 | `0x409cc8` | **CBRANCH** | `` | `(ram, 0x409cb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 762 | `0x409cdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 763 | `0x409cdc` | **CBRANCH** | `` | `(ram, 0x409ce8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 764 | `0x409ce4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 765 | `0x409ce4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x409ce4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x409ce8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x409ce8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x409ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x409cec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 771 | `0x409cec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x409cec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x409cf0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 774 | `0x409cf0` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 775 | `0x409cf8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 776 | `0x409cf8` | **CALLOTHER** | `(unique, 0x1000063a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 777 | `0x409cf8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 778 | `0x409cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 779 | `0x409cf8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 780 | `0x409cf8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x409cf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x409cf8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x409cf8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x409cf8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x409cf8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000063a, 1)` | Type cast without changing bit representation |
| 786 | `0x409cfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 787 | `0x409cfc` | **CBRANCH** | `` | `(ram, 0x409cec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 788 | `0x409d08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 789 | `0x409d08` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x409d08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x409d08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x409d0c` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 793 | `0x409d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 794 | `0x409d14` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x409d14` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x409d14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x409d18` | **BRANCH** | `` | `(ram, 0x409d58, 1)` | Unconditional jump to target address |
| 798 | `0x409d28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 799 | `0x409d28` | **CBRANCH** | `` | `(ram, 0x409d34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 800 | `0x409d30` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 801 | `0x409d30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x409d30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x315, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x409d34` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x409d34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x409d34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 806 | `0x409d38` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 807 | `0x409d38` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x409d38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x409d3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 810 | `0x409d3c` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 811 | `0x409d44` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 812 | `0x409d44` | **CALLOTHER** | `(unique, 0x10000637, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 813 | `0x409d44` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 814 | `0x409d44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 815 | `0x409d44` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 816 | `0x409d44` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x409d44` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x409d44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 819 | `0x409d44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x409d44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x409d44` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000637, 1)` | Type cast without changing bit representation |
| 822 | `0x409d48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 823 | `0x409d48` | **CBRANCH** | `` | `(ram, 0x409d38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 824 | `0x409d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 825 | `0x409d54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x409d54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x409d54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x409d58` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x409d58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x409d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 831 | `0x409d60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x409d60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x409d60` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x59c0, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x409d74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 835 | `0x409d74` | **CBRANCH** | `` | `(ram, 0x409d80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 836 | `0x409d7c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 837 | `0x409d7c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x409d7c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x409d80` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x409d80` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x409d80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x409d84` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 843 | `0x409d84` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x409d84` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x409d88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 846 | `0x409d88` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 847 | `0x409d90` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 848 | `0x409d90` | **CALLOTHER** | `(unique, 0x10000631, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 849 | `0x409d90` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 850 | `0x409d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 851 | `0x409d90` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 852 | `0x409d90` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x409d90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x409d90` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x409d90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x409d90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x409d90` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000631, 1)` | Type cast without changing bit representation |
| 858 | `0x409d94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 859 | `0x409d94` | **CBRANCH** | `` | `(ram, 0x409d84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 860 | `0x409da8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 861 | `0x409da8` | **CBRANCH** | `` | `(ram, 0x409db4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 862 | `0x409db0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 863 | `0x409db0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x409db0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x409db4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x409db4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x409db4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x409db8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 869 | `0x409db8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x409db8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x409dbc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 872 | `0x409dbc` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 873 | `0x409dc4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 874 | `0x409dc4` | **CALLOTHER** | `(unique, 0x10000630, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 875 | `0x409dc4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 876 | `0x409dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 877 | `0x409dc4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 878 | `0x409dc4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x409dc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x409dc4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x409dc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x409dc4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x409dc4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000630, 1)` | Type cast without changing bit representation |
| 884 | `0x409dc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 885 | `0x409dc8` | **CBRANCH** | `` | `(ram, 0x409db8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 886 | `0x409ddc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 887 | `0x409ddc` | **CBRANCH** | `` | `(ram, 0x409de8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 888 | `0x409de4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 889 | `0x409de4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x409de4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x409de8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x409de8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x409de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x409dec` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 895 | `0x409dec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x409dec` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x409df0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 898 | `0x409df0` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 899 | `0x409df8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 900 | `0x409df8` | **CALLOTHER** | `(unique, 0x1000062f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 901 | `0x409df8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 902 | `0x409df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 903 | `0x409df8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 904 | `0x409df8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x409df8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x409df8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x409df8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x409df8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x409df8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000062f, 1)` | Type cast without changing bit representation |
| 910 | `0x409dfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 911 | `0x409dfc` | **CBRANCH** | `` | `(ram, 0x409dec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 912 | `0x409e04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 913 | `0x409e04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x409e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 915 | `0x409e10` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x409e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 917 | `0x409e14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x409e18` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 919 | `0x409e18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x409e18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x409e28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 922 | `0x409e28` | **CBRANCH** | `` | `(ram, 0x409e34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 923 | `0x409e30` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 924 | `0x409e30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x409e30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x409e34` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x409e34` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x409e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x409e38` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 930 | `0x409e38` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x409e38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x409e3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 933 | `0x409e3c` | **CBRANCH** | `` | `(ram, 0x409e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 934 | `0x409e44` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 935 | `0x409e44` | **CALLOTHER** | `(unique, 0x10000634, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 936 | `0x409e44` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 937 | `0x409e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 938 | `0x409e44` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 939 | `0x409e44` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x409e44` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x409e44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x409e44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x409e44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x409e44` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000634, 1)` | Type cast without changing bit representation |
| 945 | `0x409e48` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 946 | `0x409e48` | **CBRANCH** | `` | `(ram, 0x409e38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 947 | `0x409e50` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 948 | `0x409e50` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x409e50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x409e58` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 951 | `0x409e58` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 952 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 953 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 954 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 955 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 956 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 957 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 958 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 959 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 960 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 961 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 962 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 963 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 964 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 965 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 966 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 967 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 968 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 969 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 970 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 971 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 972 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 973 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 974 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 975 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 976 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 977 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 978 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 979 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 980 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 981 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 982 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 983 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 984 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 985 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 986 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 987 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 988 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 989 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 990 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 991 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 992 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 993 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 994 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 995 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 996 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 997 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 998 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 999 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1000 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1001 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1002 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1003 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1004 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1005 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1006 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1007 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1008 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1009 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1010 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1011 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1012 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1013 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1014 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1015 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1016 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1017 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1018 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1019 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1020 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 1021 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1022 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1023 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1024 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1025 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1026 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1027 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1028 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1029 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1030 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1031 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1032 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1033 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1034 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1035 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1036 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1037 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1038 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1039 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1040 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 1041 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1042 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1043 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1044 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1045 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1046 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1047 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1048 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 1049 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1050 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1051 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1052 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1053 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1054 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1055 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1056 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1057 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1058 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1059 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1060 | `0x409e68` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 1061 | `0x409e68` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1062 | `0x409e68` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1063 | `0x409e68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| LOAD | Load value from memory address |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_34 | (register, 0x4040, 4) | ? | — | 205 | 5369 | 5164 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 5369 | 5369 | 0 |
| Source | (register, 0x4000, 8) | ? | — | 220 | 6306 | 6086 |
| fVar6 | (register, 0x5000, 4) | ? | — | 322 | 5347 | 5025 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1828 | 5346 | 3518 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1908 | 5345 | 3437 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1988 | 5341 | 3353 |
| fVar6 | (register, 0x5000, 4) | ? | — | 733 | 5344 | 4611 |
| fVar6 | (register, 0x5000, 4) | ? | — | 940 | 5343 | 4403 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1020 | 5342 | 4322 |
| fVar6 | (register, 0x5000, 4) | ? | — | 205 | 5288 | 5083 |
| fVar6 | (register, 0x5000, 4) | ? | — | 200 | 5288 | 5088 |
| fVar6 | (register, 0x5000, 4) | ? | — | 931 | 5288 | 4357 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1664 | 5065 | 3401 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1746 | 5051 | 3305 |
| AVar5 | (register, 0x4000, 4) | ? | — | 220 | 6527 | 6307 |
| Context | (register, 0x4008, 8) | ? | — | 220 | 6313 | 6093 |
| prop | (register, 0x4010, 4) | ? | — | 89 | 6598 | 6509 |
| values | (register, 0x4018, 8) | ? | — | 200 | 6275 | 6075 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 442 | 2555 | 2113 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 435 | 2555 | 2120 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 440 | 2555 | 2115 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 407 | 2519 | 2112 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 400 | 2519 | 2119 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 405 | 2519 | 2114 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1904 | 2521 | 617 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1897 | 2521 | 624 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1902 | 2521 | 619 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1984 | 2523 | 539 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1977 | 2523 | 546 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1982 | 2523 | 541 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 2064 | 2525 | 461 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 2057 | 2525 | 468 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 2062 | 2525 | 463 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 478 | 2557 | 2079 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 471 | 2557 | 2086 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 476 | 2557 | 2081 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 671 | 2515 | 1844 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 664 | 2515 | 1851 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 669 | 2515 | 1846 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 532 | 2553 | 2021 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 525 | 2553 | 2028 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 530 | 2553 | 2023 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 725 | 2543 | 1818 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 718 | 2543 | 1825 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 723 | 2543 | 1820 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 809 | 2527 | 1718 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 802 | 2527 | 1725 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 807 | 2527 | 1720 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 863 | 2545 | 1682 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 856 | 2545 | 1689 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 861 | 2545 | 1684 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 922 | 2547 | 1625 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 915 | 2547 | 1632 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 920 | 2547 | 1627 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1016 | 2529 | 1513 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1009 | 2529 | 1520 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1014 | 2529 | 1515 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1096 | 2531 | 1435 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1089 | 2531 | 1442 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1094 | 2531 | 1437 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1150 | 2549 | 1399 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1143 | 2549 | 1406 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1148 | 2549 | 1401 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 166 | 2559 | 2393 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 159 | 2559 | 2400 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 164 | 2559 | 2395 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1313 | 2537 | 1224 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1306 | 2537 | 1231 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1311 | 2537 | 1226 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1457 | 2539 | 1082 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1450 | 2539 | 1089 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1455 | 2539 | 1084 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1601 | 2541 | 940 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1594 | 2541 | 947 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1599 | 2541 | 942 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1655 | 2551 | 896 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1648 | 2551 | 903 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1653 | 2551 | 898 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1742 | 2533 | 791 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1735 | 2533 | 798 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1740 | 2533 | 793 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1824 | 2535 | 711 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1817 | 2535 | 718 |
| cVar2 | (unique, 0x71f00, 1) | ? | — | 1822 | 2535 | 713 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 430 | 6290 | 5860 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 395 | 6309 | 5914 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1892 | 6308 | 4416 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1972 | 6307 | 4335 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 2052 | 6295 | 4243 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 466 | 6226 | 5760 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 659 | 6313 | 5654 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 520 | 6225 | 5705 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 713 | 6287 | 5574 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 797 | 6304 | 5507 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 851 | 6285 | 5434 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 910 | 6284 | 5374 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1004 | 6301 | 5297 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1084 | 6300 | 5216 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1138 | 6281 | 5143 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 154 | 6238 | 6084 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1301 | 6294 | 4993 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1445 | 6293 | 4848 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1589 | 6292 | 4703 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1643 | 6241 | 4598 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1730 | 6297 | 4567 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1812 | 6296 | 4484 |
| AVar4 | (register, 0x4000, 1) | ? | — | 601 | 604 | 3 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 438 | 6599 | 6161 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 403 | 6600 | 6197 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1900 | 6601 | 4701 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1980 | 6602 | 4622 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 2060 | 6603 | 4543 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 474 | 6604 | 6130 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 667 | 6605 | 5938 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 528 | 6606 | 6078 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 721 | 6607 | 5886 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 805 | 6608 | 5803 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 859 | 6609 | 5750 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 918 | 6610 | 5692 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1012 | 6611 | 5599 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1092 | 6612 | 5520 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1146 | 6613 | 5467 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 162 | 6614 | 6452 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1309 | 6615 | 5306 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1453 | 6616 | 5163 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1597 | 6617 | 5020 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1651 | 6618 | 4967 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1738 | 6619 | 4881 |
| bVar3 | (unique, 0x72200, 1) | ? | — | 1820 | 6620 | 4800 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Source | ALsource * | 1 |
| Context | ALCcontext * | 1 |
| prop | SrcFloatProp | 1 |
| values | ALfloat * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar5 | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar6 | (register, 0x5000, 4) | 0x4095c4 | TRUNC@0x4095c0 |
| cVar2 | (unique, 0x71f00, 1) | 0x409b04 | INT_EQUAL@0x409b08 |
| cVar2 | (unique, 0x71f00, 1) | 0x409df8 | INT_EQUAL@0x409dfc |
| cVar2 | (unique, 0x71f00, 1) | 0x409dc4 | INT_EQUAL@0x409dc8 |
| cVar2 | (unique, 0x71f00, 1) | 0x409d90 | INT_EQUAL@0x409d94 |
| cVar2 | (unique, 0x71f00, 1) | 0x409c10 | INT_EQUAL@0x409c14 |
| cVar2 | (unique, 0x71f00, 1) | 0x409648 | INT_EQUAL@0x40964c |
| cVar2 | (unique, 0x71f00, 1) | 0x409e44 | INT_EQUAL@0x409e48 |
| cVar2 | (unique, 0x71f00, 1) | 0x409614 | INT_EQUAL@0x409618 |
| cVar2 | (unique, 0x71f00, 1) | 0x409a88 | INT_EQUAL@0x409a8c |
| cVar2 | (unique, 0x71f00, 1) | 0x409d44 | INT_EQUAL@0x409d48 |
| cVar2 | (unique, 0x71f00, 1) | 0x409a24 | INT_EQUAL@0x409a28 |
| cVar2 | (unique, 0x71f00, 1) | 0x4099e4 | INT_EQUAL@0x4099e8 |
| cVar2 | (unique, 0x71f00, 1) | 0x409cf8 | INT_EQUAL@0x409cfc |
| cVar2 | (unique, 0x71f00, 1) | 0x409cc4 | INT_EQUAL@0x409cc8 |
| cVar2 | (unique, 0x71f00, 1) | 0x40995c | INT_EQUAL@0x409960 |
| cVar2 | (unique, 0x71f00, 1) | 0x409734 | INT_NOTEQUAL@0x409738 |
| cVar2 | (unique, 0x71f00, 1) | 0x409bd0 | INT_EQUAL@0x409bd4 |
| cVar2 | (unique, 0x71f00, 1) | 0x409b9c | INT_EQUAL@0x409ba0 |
| cVar2 | (unique, 0x71f00, 1) | 0x409b68 | INT_EQUAL@0x409b6c |
| cVar2 | (unique, 0x71f00, 1) | 0x4097c4 | INT_EQUAL@0x4097c8 |
| cVar2 | (unique, 0x71f00, 1) | 0x409c78 | INT_EQUAL@0x409c7c |
| cVar2 | (unique, 0x71f00, 1) | 0x409c44 | INT_EQUAL@0x409c48 |

### SSA Def-Use Graph

Nodes: 130 | Edges: 421

## Decompiler AST

Nodes: 2378 | Edges: 2377

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4094e4 | — |
| block_1 | BlockNode | B1 | 0x409544 | — |
| block_2 | BlockNode | B2 | 0x4095a0 | — |
| block_3 | BlockNode | B3 | 0x409adc | — |
| block_4 | BlockNode | B4 | 0x409aec | — |
| block_5 | BlockNode | B5 | 0x409af4 | — |
| block_6 | BlockNode | B6 | 0x409af8 | — |
| block_7 | BlockNode | B7 | 0x409b00 | — |
| block_8 | BlockNode | B8 | 0x409b04 | — |
| block_9 | BlockNode | B9 | 0x409b04 | — |
| block_10 | BlockNode | B10 | 0x409e58 | — |
| block_11 | BlockNode | B11 | 0x4095ac | — |
| block_12 | BlockNode | B12 | 0x4095b4 | — |
| block_13 | BlockNode | B13 | 0x409b1c | — |
| block_14 | BlockNode | B14 | 0x409b28 | — |
| block_15 | BlockNode | B15 | 0x409dd0 | — |
| block_16 | BlockNode | B16 | 0x409de0 | — |
| block_17 | BlockNode | B17 | 0x409de8 | — |
| block_18 | BlockNode | B18 | 0x409dec | — |
| block_19 | BlockNode | B19 | 0x409df4 | — |
| block_20 | BlockNode | B20 | 0x409df8 | — |
| block_21 | BlockNode | B21 | 0x409df8 | — |
| block_22 | BlockNode | B22 | 0x409e58 | — |
| block_23 | BlockNode | B23 | 0x409b34 | — |
| block_24 | BlockNode | B24 | 0x409554 | — |
| block_25 | BlockNode | B25 | 0x409ab8 | — |
| block_26 | BlockNode | B26 | 0x409ac4 | — |
| block_27 | BlockNode | B27 | 0x409d9c | — |
| block_28 | BlockNode | B28 | 0x409dac | — |
| block_29 | BlockNode | B29 | 0x409db4 | — |
| block_30 | BlockNode | B30 | 0x409db8 | — |
| block_31 | BlockNode | B31 | 0x409dc0 | — |
| block_32 | BlockNode | B32 | 0x409dc4 | — |
| block_33 | BlockNode | B33 | 0x409dc4 | — |
| block_34 | BlockNode | B34 | 0x409e58 | — |
| block_35 | BlockNode | B35 | 0x409ad0 | — |
| block_36 | BlockNode | B36 | 0x409a94 | — |
| block_37 | BlockNode | B37 | 0x409aa0 | — |
| block_38 | BlockNode | B38 | 0x409d68 | — |
| block_39 | BlockNode | B39 | 0x409d78 | — |
| block_40 | BlockNode | B40 | 0x409d80 | — |
| block_41 | BlockNode | B41 | 0x409d84 | — |
| block_42 | BlockNode | B42 | 0x409d8c | — |
| block_43 | BlockNode | B43 | 0x409d90 | — |
| block_44 | BlockNode | B44 | 0x409d90 | — |
| block_45 | BlockNode | B45 | 0x409e58 | — |
| block_46 | BlockNode | B46 | 0x409aac | — |
| block_47 | BlockNode | B47 | 0x40957c | — |
| block_48 | BlockNode | B48 | 0x409588 | — |
| block_49 | BlockNode | B49 | 0x409be8 | — |
| block_50 | BlockNode | B50 | 0x409bf8 | — |
| block_51 | BlockNode | B51 | 0x409c00 | — |
| block_52 | BlockNode | B52 | 0x409c04 | — |
| block_53 | BlockNode | B53 | 0x409c0c | — |
| block_54 | BlockNode | B54 | 0x409c10 | — |
| block_55 | BlockNode | B55 | 0x409c10 | — |
| block_56 | BlockNode | B56 | 0x409e58 | — |
| block_57 | BlockNode | B57 | 0x409594 | — |
| block_58 | BlockNode | B58 | 0x409514 | — |
| block_59 | BlockNode | B59 | 0x4096d4 | — |
| block_60 | BlockNode | B60 | 0x409620 | — |
| block_61 | BlockNode | B61 | 0x409630 | — |
| block_62 | BlockNode | B62 | 0x409638 | — |
| block_63 | BlockNode | B63 | 0x40963c | — |
| block_64 | BlockNode | B64 | 0x409b10 | — |
| block_65 | BlockNode | B65 | 0x409644 | — |
| block_66 | BlockNode | B66 | 0x409648 | — |
| block_67 | BlockNode | B67 | 0x409648 | — |
| block_68 | BlockNode | B68 | 0x409e58 | — |
| block_69 | BlockNode | B69 | 0x4095e0 | — |
| block_70 | BlockNode | B70 | 0x409654 | — |
| block_71 | BlockNode | B71 | 0x40968c | — |
| block_72 | BlockNode | B72 | 0x40969c | — |
| block_73 | BlockNode | B73 | 0x4096a4 | — |
| block_74 | BlockNode | B74 | 0x4096b4 | — |
| block_75 | BlockNode | B75 | 0x409e04 | — |
| block_76 | BlockNode | B76 | 0x409e2c | — |
| block_77 | BlockNode | B77 | 0x409e34 | — |
| block_78 | BlockNode | B78 | 0x409e38 | — |
| block_79 | BlockNode | B79 | 0x409e40 | — |
| block_80 | BlockNode | B80 | 0x409e44 | — |
| block_81 | BlockNode | B81 | 0x409e44 | — |
| block_82 | BlockNode | B82 | 0x409e58 | — |
| block_83 | BlockNode | B83 | 0x4095ec | — |
| block_84 | BlockNode | B84 | 0x4095fc | — |
| block_85 | BlockNode | B85 | 0x409604 | — |
| block_86 | BlockNode | B86 | 0x409608 | — |
| block_87 | BlockNode | B87 | 0x409610 | — |
| block_88 | BlockNode | B88 | 0x409614 | — |
| block_89 | BlockNode | B89 | 0x409614 | — |
| block_90 | BlockNode | B90 | 0x409e58 | — |
| block_91 | BlockNode | B91 | 0x409a54 | — |
| block_92 | BlockNode | B92 | 0x409a60 | — |
| block_93 | BlockNode | B93 | 0x409a70 | — |
| block_94 | BlockNode | B94 | 0x409a78 | — |
| block_95 | BlockNode | B95 | 0x409a7c | — |
| block_96 | BlockNode | B96 | 0x409a84 | — |
| block_97 | BlockNode | B97 | 0x409a88 | — |
| block_98 | BlockNode | B98 | 0x409a88 | — |
| block_99 | BlockNode | B99 | 0x409e58 | — |
| block_100 | BlockNode | B100 | 0x409d50 | — |
| block_101 | BlockNode | B101 | 0x409a30 | — |
| block_102 | BlockNode | B102 | 0x409a3c | — |
| block_103 | BlockNode | B103 | 0x409d1c | — |
| block_104 | BlockNode | B104 | 0x409d2c | — |
| block_105 | BlockNode | B105 | 0x409d34 | — |
| block_106 | BlockNode | B106 | 0x409d38 | — |
| block_107 | BlockNode | B107 | 0x409d40 | — |
| block_108 | BlockNode | B108 | 0x409d44 | — |
| block_109 | BlockNode | B109 | 0x409d44 | — |
| block_110 | BlockNode | B110 | 0x409e58 | — |
| block_111 | BlockNode | B111 | 0x409a48 | — |
| block_112 | BlockNode | B112 | 0x4099f0 | — |
| block_113 | BlockNode | B113 | 0x4099fc | — |
| block_114 | BlockNode | B114 | 0x409a0c | — |
| block_115 | BlockNode | B115 | 0x409a14 | — |
| block_116 | BlockNode | B116 | 0x409a18 | — |
| block_117 | BlockNode | B117 | 0x409a20 | — |
| block_118 | BlockNode | B118 | 0x409a24 | — |
| block_119 | BlockNode | B119 | 0x409a24 | — |
| block_120 | BlockNode | B120 | 0x409e58 | — |
| block_121 | BlockNode | B121 | 0x409d10 | — |
| block_122 | BlockNode | B122 | 0x4099b0 | — |
| block_123 | BlockNode | B123 | 0x4099bc | — |
| block_124 | BlockNode | B124 | 0x4099cc | — |
| block_125 | BlockNode | B125 | 0x4099d4 | — |
| block_126 | BlockNode | B126 | 0x4099d8 | — |
| block_127 | BlockNode | B127 | 0x4099e0 | — |
| block_128 | BlockNode | B128 | 0x4099e4 | — |
| block_129 | BlockNode | B129 | 0x4099e4 | — |
| block_130 | BlockNode | B130 | 0x409e58 | — |
| block_131 | BlockNode | B131 | 0x409d04 | — |
| block_132 | BlockNode | B132 | 0x40998c | — |
| block_133 | BlockNode | B133 | 0x409998 | — |
| block_134 | BlockNode | B134 | 0x409cd0 | — |
| block_135 | BlockNode | B135 | 0x409ce0 | — |
| block_136 | BlockNode | B136 | 0x409ce8 | — |
| block_137 | BlockNode | B137 | 0x409cec | — |
| block_138 | BlockNode | B138 | 0x409cf4 | — |
| block_139 | BlockNode | B139 | 0x409cf8 | — |
| block_140 | BlockNode | B140 | 0x409cf8 | — |
| block_141 | BlockNode | B141 | 0x409e58 | — |
| block_142 | BlockNode | B142 | 0x4099a4 | — |
| block_143 | BlockNode | B143 | 0x409968 | — |
| block_144 | BlockNode | B144 | 0x409974 | — |
| block_145 | BlockNode | B145 | 0x409c9c | — |
| block_146 | BlockNode | B146 | 0x409cac | — |
| block_147 | BlockNode | B147 | 0x409cb4 | — |
| block_148 | BlockNode | B148 | 0x409cb8 | — |
| block_149 | BlockNode | B149 | 0x409cc0 | — |
| block_150 | BlockNode | B150 | 0x409cc4 | — |
| block_151 | BlockNode | B151 | 0x409cc4 | — |
| block_152 | BlockNode | B152 | 0x409e58 | — |
| block_153 | BlockNode | B153 | 0x409980 | — |
| block_154 | BlockNode | B154 | 0x409928 | — |
| block_155 | BlockNode | B155 | 0x409934 | — |
| block_156 | BlockNode | B156 | 0x409944 | — |
| block_157 | BlockNode | B157 | 0x40994c | — |
| block_158 | BlockNode | B158 | 0x409950 | — |
| block_159 | BlockNode | B159 | 0x409958 | — |
| block_160 | BlockNode | B160 | 0x40995c | — |
| block_161 | BlockNode | B161 | 0x40995c | — |
| block_162 | BlockNode | B162 | 0x409e58 | — |
| block_163 | BlockNode | B163 | 0x409c90 | — |
| block_164 | BlockNode | B164 | 0x409538 | — |
| block_165 | BlockNode | B165 | 0x4096dc | — |
| block_166 | BlockNode | B166 | 0x4096ec | — |
| block_167 | BlockNode | B167 | 0x40970c | — |
| block_168 | BlockNode | B168 | 0x40971c | — |
| block_169 | BlockNode | B169 | 0x409724 | — |
| block_170 | BlockNode | B170 | 0x409728 | — |
| block_171 | BlockNode | B171 | 0x409bdc | — |
| block_172 | BlockNode | B172 | 0x409730 | — |
| block_173 | BlockNode | B173 | 0x409734 | — |
| block_174 | BlockNode | B174 | 0x409734 | — |
| block_175 | BlockNode | B175 | 0x409e58 | — |
| block_176 | BlockNode | B176 | 0x4095bc | — |
| block_177 | BlockNode | B177 | 0x4095c4 | — |
| block_178 | BlockNode | B178 | 0x4098a8 | — |
| block_179 | BlockNode | B179 | 0x4098c0 | — |
| block_180 | BlockNode | B180 | 0x4098d0 | — |
| block_181 | BlockNode | B181 | 0x409ba8 | — |
| block_182 | BlockNode | B182 | 0x409bb8 | — |
| block_183 | BlockNode | B183 | 0x409bc0 | — |
| block_184 | BlockNode | B184 | 0x409bc4 | — |
| block_185 | BlockNode | B185 | 0x409bcc | — |
| block_186 | BlockNode | B186 | 0x409bd0 | — |
| block_187 | BlockNode | B187 | 0x409bd0 | — |
| block_188 | BlockNode | B188 | 0x409e58 | — |
| block_189 | BlockNode | B189 | 0x4098e0 | — |
| block_190 | BlockNode | B190 | 0x40983c | — |
| block_191 | BlockNode | B191 | 0x409854 | — |
| block_192 | BlockNode | B192 | 0x409864 | — |
| block_193 | BlockNode | B193 | 0x409b74 | — |
| block_194 | BlockNode | B194 | 0x409b84 | — |
| block_195 | BlockNode | B195 | 0x409b8c | — |
| block_196 | BlockNode | B196 | 0x409b90 | — |
| block_197 | BlockNode | B197 | 0x409b98 | — |
| block_198 | BlockNode | B198 | 0x409b9c | — |
| block_199 | BlockNode | B199 | 0x409b9c | — |
| block_200 | BlockNode | B200 | 0x409e58 | — |
| block_201 | BlockNode | B201 | 0x409874 | — |
| block_202 | BlockNode | B202 | 0x4097d0 | — |
| block_203 | BlockNode | B203 | 0x4097e8 | — |
| block_204 | BlockNode | B204 | 0x4097f8 | — |
| block_205 | BlockNode | B205 | 0x409b40 | — |
| block_206 | BlockNode | B206 | 0x409b50 | — |
| block_207 | BlockNode | B207 | 0x409b58 | — |
| block_208 | BlockNode | B208 | 0x409b5c | — |
| block_209 | BlockNode | B209 | 0x409b64 | — |
| block_210 | BlockNode | B210 | 0x409b68 | — |
| block_211 | BlockNode | B211 | 0x409b68 | — |
| block_212 | BlockNode | B212 | 0x409e58 | — |
| block_213 | BlockNode | B213 | 0x409808 | — |
| block_214 | BlockNode | B214 | 0x409910 | — |
| block_215 | BlockNode | B215 | 0x409790 | — |
| block_216 | BlockNode | B216 | 0x40979c | — |
| block_217 | BlockNode | B217 | 0x4097ac | — |
| block_218 | BlockNode | B218 | 0x4097b4 | — |
| block_219 | BlockNode | B219 | 0x4097b8 | — |
| block_220 | BlockNode | B220 | 0x4097c0 | — |
| block_221 | BlockNode | B221 | 0x4097c4 | — |
| block_222 | BlockNode | B222 | 0x4097c4 | — |
| block_223 | BlockNode | B223 | 0x409e58 | — |
| block_224 | BlockNode | B224 | 0x409c84 | — |
| block_225 | BlockNode | B225 | 0x409768 | — |
| block_226 | BlockNode | B226 | 0x409774 | — |
| block_227 | BlockNode | B227 | 0x409c50 | — |
| block_228 | BlockNode | B228 | 0x409c60 | — |
| block_229 | BlockNode | B229 | 0x409c68 | — |
| block_230 | BlockNode | B230 | 0x409c6c | — |
| block_231 | BlockNode | B231 | 0x409c74 | — |
| block_232 | BlockNode | B232 | 0x409c78 | — |
| block_233 | BlockNode | B233 | 0x409c78 | — |
| block_234 | BlockNode | B234 | 0x409e58 | — |
| block_235 | BlockNode | B235 | 0x409784 | — |
| block_236 | BlockNode | B236 | 0x409740 | — |
| block_237 | BlockNode | B237 | 0x40974c | — |
| block_238 | BlockNode | B238 | 0x409c1c | — |
| block_239 | BlockNode | B239 | 0x409c2c | — |
| block_240 | BlockNode | B240 | 0x409c34 | — |
| block_241 | BlockNode | B241 | 0x409c38 | — |
| block_242 | BlockNode | B242 | 0x409e50 | — |
| block_243 | BlockNode | B243 | 0x409c40 | — |
| block_244 | BlockNode | B244 | 0x409c44 | — |
| block_245 | BlockNode | B245 | 0x409c44 | — |
| block_246 | BlockNode | B246 | 0x409e58 | — |
| block_247 | BlockNode | B247 | 0x40975c | — |
| block_248 | BlockNode | B248 | 0x409d58 | — |
| stmt_0 | StmtNode | assignment | 0x409510 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (const, 0x1200, 4), (unique, 0x10000626, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x409510 | 1 |
| expr_3 | ExprNode | None (ram, 0x409544, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x409510 | 2 |
| expr_5 | ExprNode | (unique, 0x10000626, 4) (register, 0x4010, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x409534 | 3 |
| expr_7 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_8 | StmtNode | load | 0x409538 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x409540 | 5 |
| expr_11 | ExprNode | None (ram, 0x4095c4, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x409550 | 6 |
| expr_13 | ExprNode | (unique, 0x2b00, 1) (const, 0x20006, 4), (unique, 0x1000062a, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x409550 | 7 |
| expr_15 | ExprNode | None (ram, 0x4095a0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x409550 | 8 |
| expr_17 | ExprNode | (unique, 0x1000062a, 4) (register, 0x4010, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x409578 | 9 |
| expr_19 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | load | 0x40957c | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x409580 | 11 |
| expr_23 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x409584 | 12 |
| expr_25 | ExprNode | None (ram, 0x409be8, 1), (register, 0x100, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x409590 | 13 |
| expr_27 | ExprNode | None (ram, 0x409be8, 1), (unique, 0x1000021e, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x409590 | 14 |
| expr_29 | ExprNode | (unique, 0x1000021e, 1) (const, 0x41200000, 4), (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | store | 0x409598 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x409598 | 16 |
| expr_33 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x7f0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x409598 | 17 |
| expr_35 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x7f0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x409598 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x40959c | 19 |
| expr_39 | ExprNode | None (ram, 0x409d58, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4095a4 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x1201, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4095a8 | 21 |
| expr_43 | ExprNode | None (ram, 0x409adc, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4095ac | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xc000, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x4095b0 | 23 |
| expr_47 | ExprNode | None (ram, 0x409b1c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4095b4 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0xd000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4095b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4096dc, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4095bc | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4095c0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4095c4 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4095c4 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_60 | StmtNode | call | 0x4095d8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4095d8 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffcc, 4) (register, 0x4040, 4), (const, 0xdc, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4095d8 | 32 |
| expr_65 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xdc, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4095d8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0xdc, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4095e0 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4095e4 | 35 |
| expr_71 | ExprNode | (register, 0x100, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4095e8 | 36 |
| expr_73 | ExprNode | None (ram, 0x409654, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4095f8 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x4095f8 | 38 |
| expr_77 | ExprNode | None (ram, 0x409604, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | call | 0x409600 | 39 |
| expr_79 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x409600 | 40 |
| expr_81 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x200, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x409600 | 41 |
| expr_83 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x200, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x409604 | 42 |
| expr_85 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x409604 | 43 |
| expr_87 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x409604 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_90 | StmtNode | load | 0x409608 | 45 |
| expr_91 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x409608 | 46 |
| expr_93 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x409608 | 47 |
| expr_95 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x40960c | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x40960c | 49 |
| expr_99 | ExprNode | None (ram, 0x409e50, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x409614 | 50 |
| expr_101 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | call | 0x409614 | 51 |
| expr_103 | ExprNode | (unique, 0x10000635, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x409614 | 52 |
| expr_105 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_106 | StmtNode | store | 0x409614 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | — | — |
| stmt_108 | StmtNode | call | 0x409614 | 54 |
| expr_109 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x409614 | 55 |
| expr_111 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x409614 | 56 |
| expr_113 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x211, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x409614 | 57 |
| expr_115 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x409614 | 58 |
| expr_117 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x211, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x409614 | 59 |
| expr_119 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x409614 | 60 |
| expr_121 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000635, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x409618 | 61 |
| expr_123 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x409618 | 62 |
| expr_125 | ExprNode | None (ram, 0x409608, 1), (unique, 0x31300, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x40962c | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x40962c | 64 |
| expr_129 | ExprNode | None (ram, 0x409638, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x409634 | 65 |
| expr_131 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x409634 | 66 |
| expr_133 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1ca, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x409634 | 67 |
| expr_135 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1ca, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x409638 | 68 |
| expr_137 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x409638 | 69 |
| expr_139 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x409638 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_142 | StmtNode | load | 0x40963c | 71 |
| expr_143 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x40963c | 72 |
| expr_145 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x40963c | 73 |
| expr_147 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x409640 | 74 |
| expr_149 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x409640 | 75 |
| expr_151 | ExprNode | None (ram, 0x409b10, 1), (unique, 0x31300, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x409648 | 76 |
| expr_153 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_154 | StmtNode | call | 0x409648 | 77 |
| expr_155 | ExprNode | (unique, 0x10000633, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x409648 | 78 |
| expr_157 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_158 | StmtNode | store | 0x409648 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | — | — |
| stmt_160 | StmtNode | call | 0x409648 | 80 |
| expr_161 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x409648 | 81 |
| expr_163 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x409648 | 82 |
| expr_165 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1db, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x409648 | 83 |
| expr_167 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x409648 | 84 |
| expr_169 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1db, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x409648 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x409648 | 86 |
| expr_173 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000633, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x40964c | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x40964c | 88 |
| expr_177 | ExprNode | None (ram, 0x40963c, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | load | 0x409654 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x409654 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_182 | StmtNode | load | 0x409660 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x409660 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_186 | StmtNode | load | 0x409664 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x409664 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_190 | StmtNode | call | 0x409668 | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x409668 | 96 |
| expr_193 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x226, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x409668 | 97 |
| expr_195 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x226, 4) | — | — |
| stmt_196 | StmtNode | store | 0x40966c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x40966c | 99 |
| expr_199 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x228, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x40966c | 100 |
| expr_201 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x228, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x40966c | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_204 | StmtNode | load | 0x409670 | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x409678 | 103 |
| expr_207 | ExprNode | (register, 0x5000, 8) (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | store | 0x40967c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x40967c | 105 |
| expr_211 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x235, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x40967c | 106 |
| expr_213 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x235, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x40967c | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_216 | StmtNode | load | 0x409680 | 108 |
| expr_217 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x409680 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x409684 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x409688 | 111 |
| expr_223 | ExprNode | None (ram, 0x40969c, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | load | 0x40968c | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x40968c | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x409694 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1013, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x409698 | 115 |
| expr_231 | ExprNode | None (ram, 0x4096b4, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | load | 0x40969c | 116 |
| expr_233 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x40969c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x7c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4096a0 | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x4096a0 | 119 |
| expr_239 | ExprNode | None (ram, 0x4096b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | call | 0x4096a8 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 1) (ram, 0x410180, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4096a8 | 121 |
| expr_243 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x259, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4096a8 | 122 |
| expr_245 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x259, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4096b0 | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x4096b0 | 124 |
| expr_249 | ExprNode | None (ram, 0x409e04, 1), (unique, 0x31500, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x409510 | (unique, 0x2800, 1) = int_sless((const, 0x1200, 4), (unique, 0x10000626, 4)) | (unique, 0x2800, 1) | (const, 0x1200, 4), (unique, 0x10000626, 4) | inferred |
| 1 | 0x409510 | if ((unique, 0x2800, 1)) goto (ram, 0x409544, 1) |  | (ram, 0x409544, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x409510 | (unique, 0x10000626, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000626, 4) | (register, 0x4010, 4) | inferred |
| 3 | 0x409534 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 4 | 0x409538 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 5 | 0x409540 | branch((ram, 0x4095c4, 1)) |  | (ram, 0x4095c4, 1) | inferred |
| 6 | 0x409550 | (unique, 0x2b00, 1) = int_sless((const, 0x20006, 4), (unique, 0x1000062a, 4)) | (unique, 0x2b00, 1) | (const, 0x20006, 4), (unique, 0x1000062a, 4) | inferred |
| 7 | 0x409550 | if ((unique, 0x2b00, 1)) goto (ram, 0x4095a0, 1) |  | (ram, 0x4095a0, 1), (unique, 0x2b00, 1) | inferred |
| 8 | 0x409550 | (unique, 0x1000062a, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000062a, 4) | (register, 0x4010, 4) | inferred |
| 9 | 0x409578 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 10 | 0x40957c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 11 | 0x409580 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x409584 | if ((register, 0x100, 1)) goto (ram, 0x409be8, 1) |  | (ram, 0x409be8, 1), (register, 0x100, 1) | inferred |
| 13 | 0x409590 | if ((unique, 0x1000021e, 1)) goto (ram, 0x409be8, 1) |  | (ram, 0x409be8, 1), (unique, 0x1000021e, 1) | inferred |
| 14 | 0x409590 | (unique, 0x1000021e, 1) = float_less((const, 0x41200000, 4), (register, 0x5000, 4)) | (unique, 0x1000021e, 1) | (const, 0x41200000, 4), (register, 0x5000, 4) | inferred |
| 15 | 0x409598 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 16 | 0x409598 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x7f0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x7f0, 4) | inferred |
| 17 | 0x409598 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x7f0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x7f0, 4) | inferred |
| 18 | 0x409598 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 19 | 0x40959c | branch((ram, 0x409d58, 1)) |  | (ram, 0x409d58, 1) | inferred |
| 20 | 0x4095a4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x1201, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x1201, 4) | inferred |
| 21 | 0x4095a8 | if ((register, 0x108, 1)) goto (ram, 0x409adc, 1) |  | (ram, 0x409adc, 1), (register, 0x108, 1) | inferred |
| 22 | 0x4095ac | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xc000, 4) | inferred |
| 23 | 0x4095b0 | if ((register, 0x108, 1)) goto (ram, 0x409b1c, 1) |  | (ram, 0x409b1c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x4095b4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd000, 4) | inferred |
| 25 | 0x4095b8 | if ((register, 0x108, 1)) goto (ram, 0x4096dc, 1) |  | (ram, 0x4096dc, 1), (register, 0x108, 1) | inferred |
| 26 | 0x4095bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 27 | 0x4095c0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 28 | 0x4095c4 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x4095c4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 30 | 0x4095d8 | (register, 0x4000, 4) = (ram, 0x40a690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x40a690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 31 | 0x4095d8 | (stack, 0xffffffffffffffcc, 4) = indirect((register, 0x4040, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffcc, 4) | (register, 0x4040, 4), (const, 0xdc, 4) | inferred |
| 32 | 0x4095d8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdc, 4) | inferred |
| 33 | 0x4095d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xdc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xdc, 4) | inferred |
| 34 | 0x4095e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 35 | 0x4095e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 36 | 0x4095e8 | if ((register, 0x100, 1)) goto (ram, 0x409654, 1) |  | (ram, 0x409654, 1), (register, 0x100, 1) | inferred |
| 37 | 0x4095f8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 38 | 0x4095f8 | if ((unique, 0x31500, 1)) goto (ram, 0x409604, 1) |  | (ram, 0x409604, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x409600 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 40 | 0x409600 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x200, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x200, 4) | inferred |
| 41 | 0x409600 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x200, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x200, 4) | inferred |
| 42 | 0x409604 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 43 | 0x409604 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 44 | 0x409604 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 45 | 0x409608 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 46 | 0x409608 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 47 | 0x409608 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 48 | 0x40960c | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 49 | 0x40960c | if ((unique, 0x31300, 1)) goto (ram, 0x409e50, 1) |  | (ram, 0x409e50, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x409614 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 51 | 0x409614 | (unique, 0x10000635, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000635, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 52 | 0x409614 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 53 | 0x409614 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 54 | 0x409614 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 55 | 0x409614 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 56 | 0x409614 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x211, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x211, 4) | inferred |
| 57 | 0x409614 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 58 | 0x409614 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x211, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x211, 4) | inferred |
| 59 | 0x409614 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 60 | 0x409614 | (unique, 0x72200, 1) = cast((unique, 0x10000635, 1)) | (unique, 0x72200, 1) | (unique, 0x10000635, 1) | inferred |
| 61 | 0x409618 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 62 | 0x409618 | if ((unique, 0x31300, 1)) goto (ram, 0x409608, 1) |  | (ram, 0x409608, 1), (unique, 0x31300, 1) | inferred |
| 63 | 0x40962c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 64 | 0x40962c | if ((unique, 0x31500, 1)) goto (ram, 0x409638, 1) |  | (ram, 0x409638, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x409634 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 66 | 0x409634 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1ca, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1ca, 4) | inferred |
| 67 | 0x409634 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1ca, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1ca, 4) | inferred |
| 68 | 0x409638 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 69 | 0x409638 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 70 | 0x409638 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 71 | 0x40963c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 72 | 0x40963c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 73 | 0x40963c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 74 | 0x409640 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 75 | 0x409640 | if ((unique, 0x31300, 1)) goto (ram, 0x409b10, 1) |  | (ram, 0x409b10, 1), (unique, 0x31300, 1) | inferred |
| 76 | 0x409648 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 77 | 0x409648 | (unique, 0x10000633, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000633, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 78 | 0x409648 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 79 | 0x409648 | *((unique, 0x23700, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | exact |
| 80 | 0x409648 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 81 | 0x409648 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 82 | 0x409648 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1db, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1db, 4) | inferred |
| 83 | 0x409648 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 84 | 0x409648 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1db, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1db, 4) | inferred |
| 85 | 0x409648 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 86 | 0x409648 | (unique, 0x72200, 1) = cast((unique, 0x10000633, 1)) | (unique, 0x72200, 1) | (unique, 0x10000633, 1) | inferred |
| 87 | 0x40964c | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 88 | 0x40964c | if ((unique, 0x31300, 1)) goto (ram, 0x40963c, 1) |  | (ram, 0x40963c, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x409654 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 90 | 0x409654 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 91 | 0x409660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x409660 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 93 | 0x409664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x409664 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 95 | 0x409668 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x409668 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x226, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x226, 4) | inferred |
| 97 | 0x409668 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x226, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x226, 4) | inferred |
| 98 | 0x40966c | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 99 | 0x40966c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x228, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x228, 4) | inferred |
| 100 | 0x40966c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x228, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x228, 4) | inferred |
| 101 | 0x40966c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 102 | 0x409670 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 103 | 0x409678 | (register, 0x5000, 8) = float2float((register, 0x5000, 4)) | (register, 0x5000, 8) | (register, 0x5000, 4) | inferred |
| 104 | 0x40967c | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 105 | 0x40967c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x235, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x235, 4) | inferred |
| 106 | 0x40967c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x235, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x235, 4) | inferred |
| 107 | 0x40967c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 108 | 0x409680 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x409680 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 110 | 0x409684 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 111 | 0x409688 | if ((register, 0x108, 1)) goto (ram, 0x40969c, 1) |  | (ram, 0x40969c, 1), (register, 0x108, 1) | inferred |
| 112 | 0x40968c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x40968c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 114 | 0x409694 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1013, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1013, 4) | inferred |
| 115 | 0x409698 | if ((register, 0x108, 1)) goto (ram, 0x4096b4, 1) |  | (ram, 0x4096b4, 1), (register, 0x108, 1) | inferred |
| 116 | 0x40969c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x40969c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x7c, 8) | inferred |
| 118 | 0x4096a0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 119 | 0x4096a0 | if ((unique, 0x31300, 1)) goto (ram, 0x4096b4, 1) |  | (ram, 0x4096b4, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x4096a8 | (register, 0x4000, 1) = (ram, 0x410180, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x410180, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x4096a8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x259, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x259, 4) | inferred |
| 122 | 0x4096a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x259, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x259, 4) | inferred |
| 123 | 0x4096b0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 124 | 0x4096b0 | if ((unique, 0x31500, 1)) goto (ram, 0x409e04, 1) |  | (ram, 0x409e04, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x4096b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x4096b4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 127 | 0x4096b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 128 | 0x4096b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 129 | 0x4096c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x4096c0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 131 | 0x4096c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x4096c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 133 | 0x4096c8 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 134 | 0x4096c8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x26d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x26d, 4) | inferred |
| 135 | 0x4096c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26d, 4) | inferred |
| 136 | 0x4096d4 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x202, 4) | inferred |
| 137 | 0x4096d8 | if ((register, 0x108, 1)) goto (ram, 0x4095bc, 1) |  | (ram, 0x4095bc, 1), (register, 0x108, 1) | inferred |
| 138 | 0x4096e8 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 139 | 0x4096e8 | if ((unique, 0x31500, 1)) goto (ram, 0x40970c, 1) |  | (ram, 0x40970c, 1), (unique, 0x31500, 1) | inferred |
| 140 | 0x409704 | (register, 0x4018, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4018, 8) | (register, 0x4010, 4) | inferred |
| 141 | 0x409708 | (ram, 0x3f9044, 8)((unique, 0x100002ae, 8), (unique, 0x100002b6, 8), (unique, 0x100002be, 8), (register, 0x4018, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100002ae, 8), (unique, 0x100002b6, 8... | inferred |
| 142 | 0x409708 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x87, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x87, 4) | inferred |
| 143 | 0x409708 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x87, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x87, 4) | inferred |
| 144 | 0x409708 | (unique, 0x100002ae, 8) = copy((const, 0x833c76, 8)) | (unique, 0x100002ae, 8) | (const, 0x833c76, 8) | inferred |
| 145 | 0x409708 | (unique, 0x100002b6, 8) = copy((const, 0x8365b1, 8)) | (unique, 0x100002b6, 8) | (const, 0x8365b1, 8) | inferred |
| 146 | 0x409708 | (unique, 0x100002be, 8) = copy((const, 0x8365bd, 8)) | (unique, 0x100002be, 8) | (const, 0x8365bd, 8) | inferred |
| 147 | 0x40970c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 148 | 0x40970c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 149 | 0x409718 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 150 | 0x409718 | if ((unique, 0x31500, 1)) goto (ram, 0x409724, 1) |  | (ram, 0x409724, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x409720 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 152 | 0x409720 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x92, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x92, 4) | inferred |
| 153 | 0x409720 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x92, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x92, 4) | inferred |
| 154 | 0x409724 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 155 | 0x409724 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 156 | 0x409724 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 157 | 0x409728 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 158 | 0x409728 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 159 | 0x409728 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 160 | 0x40972c | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 161 | 0x40972c | if ((unique, 0x31300, 1)) goto (ram, 0x409bdc, 1) |  | (ram, 0x409bdc, 1), (unique, 0x31300, 1) | inferred |
| 162 | 0x409734 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 163 | 0x409734 | (unique, 0x1000063d, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000063d, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 164 | 0x409734 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 165 | 0x409734 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 166 | 0x409734 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 167 | 0x409734 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 168 | 0x409734 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa3, 4) | inferred |
| 169 | 0x409734 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 170 | 0x409734 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xa3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xa3, 4) | inferred |
| 171 | 0x409734 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 172 | 0x409734 | (unique, 0x72200, 1) = cast((unique, 0x1000063d, 1)) | (unique, 0x72200, 1) | (unique, 0x1000063d, 1) | inferred |
| 173 | 0x409738 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 174 | 0x409738 | if ((unique, 0x31300, 1)) goto (ram, 0x409728, 1) |  | (ram, 0x409728, 1), (unique, 0x31300, 1) | inferred |
| 175 | 0x409740 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 176 | 0x409744 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 177 | 0x409748 | if ((register, 0x100, 1)) goto (ram, 0x409c1c, 1) |  | (ram, 0x409c1c, 1), (register, 0x100, 1) | inferred |
| 178 | 0x409758 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43b40000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x43b40000, 4) | inferred |
| 179 | 0x409758 | if ((unique, 0x2800, 1)) goto (ram, 0x409c1c, 1) |  | (ram, 0x409c1c, 1), (unique, 0x2800, 1) | inferred |
| 180 | 0x409760 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 181 | 0x409760 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x700, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x700, 4) | inferred |
| 182 | 0x409760 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x700, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x700, 4) | inferred |
| 183 | 0x409760 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 184 | 0x409764 | branch((ram, 0x409d58, 1)) |  | (ram, 0x409d58, 1) | inferred |
| 185 | 0x409768 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 186 | 0x40976c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 187 | 0x409770 | if ((register, 0x100, 1)) goto (ram, 0x409c50, 1) |  | (ram, 0x409c50, 1), (register, 0x100, 1) | inferred |
| 188 | 0x409780 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43b40000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x43b40000, 4) | inferred |
| 189 | 0x409780 | if ((unique, 0x2800, 1)) goto (ram, 0x409c50, 1) |  | (ram, 0x409c50, 1), (unique, 0x2800, 1) | inferred |
| 190 | 0x409788 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 191 | 0x409788 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x6ae, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x6ae, 4) | inferred |
| 192 | 0x409788 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6ae, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6ae, 4) | inferred |
| 193 | 0x409788 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 194 | 0x40978c | branch((ram, 0x409d58, 1)) |  | (ram, 0x409d58, 1) | inferred |
| 195 | 0x409790 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 196 | 0x409794 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x409798 | if ((register, 0x100, 1)) goto (ram, 0x409c84, 1) |  | (ram, 0x409c84, 1), (register, 0x100, 1) | inferred |
| 198 | 0x4097a8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 199 | 0x4097a8 | if ((unique, 0x31500, 1)) goto (ram, 0x4097b4, 1) |  | (ram, 0x4097b4, 1), (unique, 0x31500, 1) | inferred |
| 200 | 0x4097b0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 201 | 0x4097b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x663, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x663, 4) | inferred |
| 202 | 0x4097b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x663, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x663, 4) | inferred |
| 203 | 0x4097b4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 204 | 0x4097b4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 205 | 0x4097b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 206 | 0x4097b8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 207 | 0x4097b8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 208 | 0x4097b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 209 | 0x4097bc | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 210 | 0x4097bc | if ((unique, 0x31300, 1)) goto (ram, 0x409e50, 1) |  | (ram, 0x409e50, 1), (unique, 0x31300, 1) | inferred |
| 211 | 0x4097c4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 212 | 0x4097c4 | (unique, 0x10000641, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000641, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 213 | 0x4097c4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 214 | 0x4097c4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 215 | 0x4097c4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 216 | 0x4097c4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 217 | 0x4097c4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x674, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x674, 4) | inferred |
| 218 | 0x4097c4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 219 | 0x4097c4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x674, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x674, 4) | inferred |
| 220 | 0x4097c4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 221 | 0x4097c4 | (unique, 0x72200, 1) = cast((unique, 0x10000641, 1)) | (unique, 0x72200, 1) | (unique, 0x10000641, 1) | inferred |
| 222 | 0x4097c8 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 223 | 0x4097c8 | if ((unique, 0x31300, 1)) goto (ram, 0x4097b8, 1) |  | (ram, 0x4097b8, 1), (unique, 0x31300, 1) | inferred |
| 224 | 0x4097d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 225 | 0x4097dc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 226 | 0x4097e0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 227 | 0x4097e4 | if ((register, 0x101, 1)) goto (ram, 0x409b40, 1) |  | (ram, 0x409b40, 1), (register, 0x101, 1) | inferred |
| 228 | 0x4097e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 229 | 0x4097e8 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 230 | 0x4097ec | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 231 | 0x4097f0 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 232 | 0x4097f4 | if ((register, 0x101, 1)) goto (ram, 0x409b40, 1) |  | (ram, 0x409b40, 1), (register, 0x101, 1) | inferred |
| 233 | 0x4097f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x4097f8 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 235 | 0x4097fc | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 236 | 0x409800 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 237 | 0x409804 | if ((register, 0x101, 1)) goto (ram, 0x409b40, 1) |  | (ram, 0x409b40, 1), (register, 0x101, 1) | inferred |
| 238 | 0x409808 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x409808 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 240 | 0x409814 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 241 | 0x409814 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 242 | 0x409818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x409818 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 244 | 0x40981c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x40981c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x612, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x612, 4) | inferred |
| 246 | 0x40981c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x612, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x612, 4) | inferred |
| 247 | 0x409820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 248 | 0x409824 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 249 | 0x409824 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x617, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x617, 4) | inferred |
| 250 | 0x409824 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x617, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x617, 4) | inferred |
| 251 | 0x409824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 252 | 0x409828 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 253 | 0x409828 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 254 | 0x40982c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 255 | 0x40982c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x61c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x61c, 4) | inferred |
| 256 | 0x40982c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x61c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x61c, 4) | inferred |
| 257 | 0x40982c | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 258 | 0x40982c | (unique, 0xc000, 8) = ptradd((unique, 0x10000396, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000396, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 259 | 0x409830 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 260 | 0x409830 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 261 | 0x409834 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 262 | 0x409834 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x621, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x621, 4) | inferred |
| 263 | 0x409834 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x621, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x621, 4) | inferred |
| 264 | 0x409834 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 265 | 0x409834 | (unique, 0xc000, 8) = ptradd((unique, 0x100003ae, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003ae, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 266 | 0x409838 | branch((ram, 0x409910, 1)) |  | (ram, 0x409910, 1) | inferred |
| 267 | 0x40983c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 268 | 0x409848 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 269 | 0x40984c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 270 | 0x409850 | if ((register, 0x101, 1)) goto (ram, 0x409b74, 1) |  | (ram, 0x409b74, 1), (register, 0x101, 1) | inferred |
| 271 | 0x409854 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 272 | 0x409854 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 273 | 0x409858 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 274 | 0x40985c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 275 | 0x409860 | if ((register, 0x101, 1)) goto (ram, 0x409b74, 1) |  | (ram, 0x409b74, 1), (register, 0x101, 1) | inferred |
| 276 | 0x409864 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x409864 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 278 | 0x409868 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 279 | 0x40986c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 280 | 0x409870 | if ((register, 0x101, 1)) goto (ram, 0x409b74, 1) |  | (ram, 0x409b74, 1), (register, 0x101, 1) | inferred |
| 281 | 0x409874 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x409874 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 283 | 0x409880 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 284 | 0x409880 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 285 | 0x409884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 286 | 0x409884 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 287 | 0x409888 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 288 | 0x409888 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x582, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x582, 4) | inferred |
| 289 | 0x409888 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x582, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x582, 4) | inferred |
| 290 | 0x40988c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 291 | 0x409890 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 292 | 0x409890 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x587, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x587, 4) | inferred |
| 293 | 0x409890 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x587, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x587, 4) | inferred |
| 294 | 0x409890 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 295 | 0x409894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 296 | 0x409894 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 297 | 0x409898 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 298 | 0x409898 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x58c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x58c, 4) | inferred |
| 299 | 0x409898 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x58c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x58c, 4) | inferred |
| 300 | 0x409898 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 301 | 0x409898 | (unique, 0xc000, 8) = ptradd((unique, 0x100003f6, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f6, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 302 | 0x40989c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 303 | 0x40989c | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 304 | 0x4098a0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 305 | 0x4098a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x591, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x591, 4) | inferred |
| 306 | 0x4098a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x591, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x591, 4) | inferred |
| 307 | 0x4098a0 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 308 | 0x4098a0 | (unique, 0xc000, 8) = ptradd((unique, 0x1000040e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 309 | 0x4098a4 | branch((ram, 0x409910, 1)) |  | (ram, 0x409910, 1) | inferred |
| 310 | 0x4098a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 311 | 0x4098b4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 312 | 0x4098b8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 313 | 0x4098bc | if ((register, 0x101, 1)) goto (ram, 0x409ba8, 1) |  | (ram, 0x409ba8, 1), (register, 0x101, 1) | inferred |
| 314 | 0x4098c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 315 | 0x4098c0 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 316 | 0x4098c4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 317 | 0x4098c8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 318 | 0x4098cc | if ((register, 0x101, 1)) goto (ram, 0x409ba8, 1) |  | (ram, 0x409ba8, 1), (register, 0x101, 1) | inferred |
| 319 | 0x4098d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 320 | 0x4098d0 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 321 | 0x4098d4 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 322 | 0x4098d8 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x7f800000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x7f800000, 4) | inferred |
| 323 | 0x4098dc | if ((register, 0x101, 1)) goto (ram, 0x409ba8, 1) |  | (ram, 0x409ba8, 1), (register, 0x101, 1) | inferred |
| 324 | 0x4098e0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 325 | 0x4098e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 326 | 0x4098ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 327 | 0x4098ec | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 328 | 0x4098f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x4098f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 330 | 0x4098f4 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 331 | 0x4098f4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4e4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4e4, 4) | inferred |
| 332 | 0x4098f4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4e4, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4e4, 4) | inferred |
| 333 | 0x4098f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 334 | 0x4098fc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 335 | 0x4098fc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4e9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4e9, 4) | inferred |
| 336 | 0x4098fc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4e9, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4e9, 4) | inferred |
| 337 | 0x4098fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 338 | 0x409900 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x409900 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 340 | 0x409904 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 341 | 0x409904 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4ee, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4ee, 4) | inferred |
| 342 | 0x409904 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4ee, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4ee, 4) | inferred |
| 343 | 0x409904 | (unique, 0x10000456, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000456, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 344 | 0x409904 | (unique, 0xc000, 8) = ptradd((unique, 0x10000456, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000456, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 345 | 0x409908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 346 | 0x409908 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 347 | 0x40990c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 348 | 0x40990c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4f3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4f3, 4) | inferred |
| 349 | 0x40990c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4f3, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4f3, 4) | inferred |
| 350 | 0x40990c | (unique, 0x1000046e, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000046e, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 351 | 0x40990c | (unique, 0xc000, 8) = ptradd((unique, 0x1000046e, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000046e, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 352 | 0x409910 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x409910 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 354 | 0x409910 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 355 | 0x409910 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 356 | 0x409914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 357 | 0x409914 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 358 | 0x409918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x409918 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 360 | 0x40991c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 361 | 0x40991c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4ff, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4ff, 4) | inferred |
| 362 | 0x40991c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x4ff, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x4ff, 4) | inferred |
| 363 | 0x409924 | branch((ram, 0x409d58, 1)) |  | (ram, 0x409d58, 1) | inferred |
| 364 | 0x409928 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 365 | 0x40992c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 366 | 0x409930 | if ((register, 0x100, 1)) goto (ram, 0x409c90, 1) |  | (ram, 0x409c90, 1), (register, 0x100, 1) | inferred |
| 367 | 0x409940 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 368 | 0x409940 | if ((unique, 0x31500, 1)) goto (ram, 0x40994c, 1) |  | (ram, 0x40994c, 1), (unique, 0x31500, 1) | inferred |
| 369 | 0x409948 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 370 | 0x409948 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x46a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x46a, 4) | inferred |
| 371 | 0x409948 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x46a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x46a, 4) | inferred |
| 372 | 0x40994c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 373 | 0x40994c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 374 | 0x40994c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 375 | 0x409950 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 376 | 0x409950 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 377 | 0x409950 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 378 | 0x409954 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 379 | 0x409954 | if ((unique, 0x31300, 1)) goto (ram, 0x409e50, 1) |  | (ram, 0x409e50, 1), (unique, 0x31300, 1) | inferred |
| 380 | 0x40995c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 381 | 0x40995c | (unique, 0x1000063c, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000063c, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 382 | 0x40995c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 383 | 0x40995c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 384 | 0x40995c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 385 | 0x40995c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 386 | 0x40995c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x47b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x47b, 4) | inferred |
| 387 | 0x40995c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 388 | 0x40995c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x47b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x47b, 4) | inferred |
| 389 | 0x40995c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 390 | 0x40995c | (unique, 0x72200, 1) = cast((unique, 0x1000063c, 1)) | (unique, 0x72200, 1) | (unique, 0x1000063c, 1) | inferred |
| 391 | 0x409960 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 392 | 0x409960 | if ((unique, 0x31300, 1)) goto (ram, 0x409950, 1) |  | (ram, 0x409950, 1), (unique, 0x31300, 1) | inferred |
| 393 | 0x409968 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 394 | 0x40996c | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 395 | 0x409970 | if ((register, 0x100, 1)) goto (ram, 0x409c9c, 1) |  | (ram, 0x409c9c, 1), (register, 0x100, 1) | inferred |
| 396 | 0x40997c | if ((unique, 0x1000021f, 1)) goto (ram, 0x409c9c, 1) |  | (ram, 0x409c9c, 1), (unique, 0x1000021f, 1) | inferred |
| 397 | 0x40997c | (unique, 0x1000021f, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000021f, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 398 | 0x409984 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 399 | 0x409984 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x428, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x428, 4) | inferred |
| 400 | 0x409984 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x428, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x428, 4) | inferred |
| 401 | 0x409984 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 402 | 0x409988 | branch((ram, 0x409d58, 1)) |  | (ram, 0x409d58, 1) | inferred |
| 403 | 0x40998c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 404 | 0x409990 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x409994 | if ((register, 0x100, 1)) goto (ram, 0x409cd0, 1) |  | (ram, 0x409cd0, 1), (register, 0x100, 1) | inferred |
| 406 | 0x4099a0 | if ((unique, 0x10000220, 1)) goto (ram, 0x409cd0, 1) |  | (ram, 0x409cd0, 1), (unique, 0x10000220, 1) | inferred |
| 407 | 0x4099a0 | (unique, 0x10000220, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000220, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 408 | 0x4099a8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 409 | 0x4099a8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3d8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3d8, 4) | inferred |
| 410 | 0x4099a8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3d8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3d8, 4) | inferred |
| 411 | 0x4099a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 412 | 0x4099ac | branch((ram, 0x409d58, 1)) |  | (ram, 0x409d58, 1) | inferred |
| 413 | 0x4099b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 414 | 0x4099b4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 415 | 0x4099b8 | if ((register, 0x100, 1)) goto (ram, 0x409d04, 1) |  | (ram, 0x409d04, 1), (register, 0x100, 1) | inferred |
| 416 | 0x4099c8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 417 | 0x4099c8 | if ((unique, 0x31500, 1)) goto (ram, 0x4099d4, 1) |  | (ram, 0x4099d4, 1), (unique, 0x31500, 1) | inferred |
| 418 | 0x4099d0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 419 | 0x4099d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x386, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x386, 4) | inferred |
| 420 | 0x4099d0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x386, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x386, 4) | inferred |
| 421 | 0x4099d4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 422 | 0x4099d4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 423 | 0x4099d4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 424 | 0x4099d8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 425 | 0x4099d8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 426 | 0x4099d8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 427 | 0x4099dc | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 428 | 0x4099dc | if ((unique, 0x31300, 1)) goto (ram, 0x409e50, 1) |  | (ram, 0x409e50, 1), (unique, 0x31300, 1) | inferred |
| 429 | 0x4099e4 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 430 | 0x4099e4 | (unique, 0x10000639, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000639, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 431 | 0x4099e4 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 432 | 0x4099e4 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 433 | 0x4099e4 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 434 | 0x4099e4 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 435 | 0x4099e4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x397, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x397, 4) | inferred |
| 436 | 0x4099e4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 437 | 0x4099e4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x397, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x397, 4) | inferred |
| 438 | 0x4099e4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 439 | 0x4099e4 | (unique, 0x72200, 1) = cast((unique, 0x10000639, 1)) | (unique, 0x72200, 1) | (unique, 0x10000639, 1) | inferred |
| 440 | 0x4099e8 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 441 | 0x4099e8 | if ((unique, 0x31300, 1)) goto (ram, 0x4099d8, 1) |  | (ram, 0x4099d8, 1), (unique, 0x31300, 1) | inferred |
| 442 | 0x4099f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 443 | 0x4099f4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 444 | 0x4099f8 | if ((register, 0x100, 1)) goto (ram, 0x409d10, 1) |  | (ram, 0x409d10, 1), (register, 0x100, 1) | inferred |
| 445 | 0x409a08 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 446 | 0x409a08 | if ((unique, 0x31500, 1)) goto (ram, 0x409a14, 1) |  | (ram, 0x409a14, 1), (unique, 0x31500, 1) | inferred |
| 447 | 0x409a10 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 448 | 0x409a10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x34b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x34b, 4) | inferred |
| 449 | 0x409a10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x34b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x34b, 4) | inferred |
| 450 | 0x409a14 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 451 | 0x409a14 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 452 | 0x409a14 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 453 | 0x409a18 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 454 | 0x409a18 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 455 | 0x409a18 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 456 | 0x409a1c | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 457 | 0x409a1c | if ((unique, 0x31300, 1)) goto (ram, 0x409e50, 1) |  | (ram, 0x409e50, 1), (unique, 0x31300, 1) | inferred |
| 458 | 0x409a24 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 459 | 0x409a24 | (unique, 0x10000638, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000638, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 460 | 0x409a24 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 461 | 0x409a24 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 462 | 0x409a24 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 463 | 0x409a24 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 464 | 0x409a24 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x35c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x35c, 4) | inferred |
| 465 | 0x409a24 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 466 | 0x409a24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x35c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x35c, 4) | inferred |
| 467 | 0x409a24 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 468 | 0x409a24 | (unique, 0x72200, 1) = cast((unique, 0x10000638, 1)) | (unique, 0x72200, 1) | (unique, 0x10000638, 1) | inferred |
| 469 | 0x409a28 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 470 | 0x409a28 | if ((unique, 0x31300, 1)) goto (ram, 0x409a18, 1) |  | (ram, 0x409a18, 1), (unique, 0x31300, 1) | inferred |
| 471 | 0x409a30 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 472 | 0x409a34 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 473 | 0x409a38 | if ((register, 0x100, 1)) goto (ram, 0x409d1c, 1) |  | (ram, 0x409d1c, 1), (register, 0x100, 1) | inferred |
| 474 | 0x409a44 | if ((unique, 0x10000221, 1)) goto (ram, 0x409d1c, 1) |  | (ram, 0x409d1c, 1), (unique, 0x10000221, 1) | inferred |
| 475 | 0x409a44 | (unique, 0x10000221, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000221, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 476 | 0x409a4c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 477 | 0x409a4c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x309, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x309, 4) | inferred |
| 478 | 0x409a4c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x309, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x309, 4) | inferred |
| 479 | 0x409a4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 480 | 0x409a50 | branch((ram, 0x409d58, 1)) |  | (ram, 0x409d58, 1) | inferred |
| 481 | 0x409a54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 482 | 0x409a58 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 483 | 0x409a5c | if ((register, 0x100, 1)) goto (ram, 0x409d50, 1) |  | (ram, 0x409d50, 1), (register, 0x100, 1) | inferred |
| 484 | 0x409a6c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 485 | 0x409a6c | if ((unique, 0x31500, 1)) goto (ram, 0x409a78, 1) |  | (ram, 0x409a78, 1), (unique, 0x31500, 1) | inferred |
| 486 | 0x409a74 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 487 | 0x409a74 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2c1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2c1, 4) | inferred |
| 488 | 0x409a74 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2c1, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2c1, 4) | inferred |
| 489 | 0x409a78 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 490 | 0x409a78 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 491 | 0x409a78 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 492 | 0x409a7c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 493 | 0x409a7c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 494 | 0x409a7c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 495 | 0x409a80 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 496 | 0x409a80 | if ((unique, 0x31300, 1)) goto (ram, 0x409e50, 1) |  | (ram, 0x409e50, 1), (unique, 0x31300, 1) | inferred |
| 497 | 0x409a88 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 498 | 0x409a88 | (unique, 0x10000636, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000636, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 499 | 0x409a88 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 249 | **Edges:** 375

```mermaid
flowchart TD
    BB0["Block 0\n0x4094e4\n0x409510"]
    BB1["Block 1\n0x409544\n0x409550"]
    BB2["Block 2\n0x4095a0\n0x4095a8"]
    BB3["Block 3\n0x409adc\n0x409ae8"]
    BB4["Block 4\n0x409aec\n0x409af0"]
    BB5["Block 5\n0x409af4\n0x409af4"]
    BB6["Block 6\n0x409af8\n0x409afc"]
    BB7["Block 7\n0x409b00\n0x409b04"]
    BB8["Block 8\n0x409b04\n0x409b04"]
    BB9["Block 9\n0x409b04\n0x409b08"]
    BB10["Block 10\n0x409e58\n0x409e68"]
    BB11["Block 11\n0x4095ac\n0x4095b0"]
    BB12["Block 12\n0x4095b4\n0x4095b8"]
    BB13["Block 13\n0x409b1c\n0x409b24"]
    BB14["Block 14\n0x409b28\n0x409b30"]
    BB15["Block 15\n0x409dd0\n0x409ddc"]
    BB16["Block 16\n0x409de0\n0x409de4"]
    BB17["Block 17\n0x409de8\n0x409de8"]
    BB18["Block 18\n0x409dec\n0x409df0"]
    BB19["Block 19\n0x409df4\n0x409df8"]
    BB20["Block 20\n0x409df8\n0x409df8"]
    BB21["Block 21\n0x409df8\n0x409dfc"]
    BB22["Block 22\n0x409e58\n0x409e68"]
    BB23["Block 23\n0x409b34\n0x409b3c"]
    BB24["Block 24\n0x409554\n0x409578"]
    BB25["Block 25\n0x409ab8\n0x409ac0"]
    BB26["Block 26\n0x409ac4\n0x409acc"]
    BB27["Block 27\n0x409d9c\n0x409da8"]
    BB28["Block 28\n0x409dac\n0x409db0"]
    BB29["Block 29\n0x409db4\n0x409db4"]
    BB30["Block 30\n0x409db8\n0x409dbc"]
    BB31["Block 31\n0x409dc0\n0x409dc4"]
    BB32["Block 32\n0x409dc4\n0x409dc4"]
    BB33["Block 33\n0x409dc4\n0x409dc8"]
    BB34["Block 34\n0x409e58\n0x409e68"]
    BB35["Block 35\n0x409ad0\n0x409ad8"]
    BB36["Block 36\n0x409a94\n0x409a9c"]
    BB37["Block 37\n0x409aa0\n0x409aa8"]
    BB38["Block 38\n0x409d68\n0x409d74"]
    BB39["Block 39\n0x409d78\n0x409d7c"]
    BB40["Block 40\n0x409d80\n0x409d80"]
    BB41["Block 41\n0x409d84\n0x409d88"]
    BB42["Block 42\n0x409d8c\n0x409d90"]
    BB43["Block 43\n0x409d90\n0x409d90"]
    BB44["Block 44\n0x409d90\n0x409d94"]
    BB45["Block 45\n0x409e58\n0x409e68"]
    BB46["Block 46\n0x409aac\n0x409ab4"]
    BB47["Block 47\n0x40957c\n0x409584"]
    BB48["Block 48\n0x409588\n0x409590"]
    BB49["Block 49\n0x409be8\n0x409bf4"]
    BB50["Block 50\n0x409bf8\n0x409bfc"]
    BB51["Block 51\n0x409c00\n0x409c00"]
    BB52["Block 52\n0x409c04\n0x409c08"]
    BB53["Block 53\n0x409c0c\n0x409c10"]
    BB54["Block 54\n0x409c10\n0x409c10"]
    BB55["Block 55\n0x409c10\n0x409c14"]
    BB56["Block 56\n0x409e58\n0x409e68"]
    BB57["Block 57\n0x409594\n0x40959c"]
    BB58["Block 58\n0x409514\n0x409534"]
    BB59["Block 59\n0x4096d4\n0x4096d8"]
    BB60["Block 60\n0x409620\n0x40962c"]
    BB61["Block 61\n0x409630\n0x409634"]
    BB62["Block 62\n0x409638\n0x409638"]
    BB63["Block 63\n0x40963c\n0x409640"]
    BB64["Block 64\n0x409b10\n0x409e68"]
    BB65["Block 65\n0x409644\n0x409648"]
    BB66["Block 66\n0x409648\n0x409648"]
    BB67["Block 67\n0x409648\n0x40964c"]
    BB68["Block 68\n0x409e58\n0x409e68"]
    BB69["Block 69\n0x4095e0\n0x4095e8"]
    BB70["Block 70\n0x409654\n0x409688"]
    BB71["Block 71\n0x40968c\n0x409698"]
    BB72["Block 72\n0x40969c\n0x4096a0"]
    BB73["Block 73\n0x4096a4\n0x4096b0"]
    BB74["Block 74\n0x4096b4\n0x409e68"]
    BB75["Block 75\n0x409e04\n0x409e28"]
    BB76["Block 76\n0x409e2c\n0x409e30"]
    BB77["Block 77\n0x409e34\n0x409e34"]
    BB78["Block 78\n0x409e38\n0x409e3c"]
    BB79["Block 79\n0x409e40\n0x409e44"]
    BB80["Block 80\n0x409e44\n0x409e44"]
    BB81["Block 81\n0x409e44\n0x409e48"]
    BB82["Block 82\n0x409e58\n0x409e68"]
    BB83["Block 83\n0x4095ec\n0x4095f8"]
    BB84["Block 84\n0x4095fc\n0x409600"]
    BB85["Block 85\n0x409604\n0x409604"]
    BB86["Block 86\n0x409608\n0x40960c"]
    BB87["Block 87\n0x409610\n0x409614"]
    BB88["Block 88\n0x409614\n0x409614"]
    BB89["Block 89\n0x409614\n0x409618"]
    BB90["Block 90\n0x409e58\n0x409e68"]
    BB91["Block 91\n0x409a54\n0x409a5c"]
    BB92["Block 92\n0x409a60\n0x409a6c"]
    BB93["Block 93\n0x409a70\n0x409a74"]
    BB94["Block 94\n0x409a78\n0x409a78"]
    BB95["Block 95\n0x409a7c\n0x409a80"]
    BB96["Block 96\n0x409a84\n0x409a88"]
    BB97["Block 97\n0x409a88\n0x409a88"]
    BB98["Block 98\n0x409a88\n0x409a8c"]
    BB99["Block 99\n0x409e58\n0x409e68"]
    BB100["Block 100\n0x409d50\n0x409d54"]
    BB101["Block 101\n0x409a30\n0x409a38"]
    BB102["Block 102\n0x409a3c\n0x409a44"]
    BB103["Block 103\n0x409d1c\n0x409d28"]
    BB104["Block 104\n0x409d2c\n0x409d30"]
    BB105["Block 105\n0x409d34\n0x409d34"]
    BB106["Block 106\n0x409d38\n0x409d3c"]
    BB107["Block 107\n0x409d40\n0x409d44"]
    BB108["Block 108\n0x409d44\n0x409d44"]
    BB109["Block 109\n0x409d44\n0x409d48"]
    BB110["Block 110\n0x409e58\n0x409e68"]
    BB111["Block 111\n0x409a48\n0x409a50"]
    BB112["Block 112\n0x4099f0\n0x4099f8"]
    BB113["Block 113\n0x4099fc\n0x409a08"]
    BB114["Block 114\n0x409a0c\n0x409a10"]
    BB115["Block 115\n0x409a14\n0x409a14"]
    BB116["Block 116\n0x409a18\n0x409a1c"]
    BB117["Block 117\n0x409a20\n0x409a24"]
    BB118["Block 118\n0x409a24\n0x409a24"]
    BB119["Block 119\n0x409a24\n0x409a28"]
    BB120["Block 120\n0x409e58\n0x409e68"]
    BB121["Block 121\n0x409d10\n0x409d18"]
    BB122["Block 122\n0x4099b0\n0x4099b8"]
    BB123["Block 123\n0x4099bc\n0x4099c8"]
    BB124["Block 124\n0x4099cc\n0x4099d0"]
    BB125["Block 125\n0x4099d4\n0x4099d4"]
    BB126["Block 126\n0x4099d8\n0x4099dc"]
    BB127["Block 127\n0x4099e0\n0x4099e4"]
    BB128["Block 128\n0x4099e4\n0x4099e4"]
    BB129["Block 129\n0x4099e4\n0x4099e8"]
    BB130["Block 130\n0x409e58\n0x409e68"]
    BB131["Block 131\n0x409d04\n0x409d0c"]
    BB132["Block 132\n0x40998c\n0x409994"]
    BB133["Block 133\n0x409998\n0x4099a0"]
    BB134["Block 134\n0x409cd0\n0x409cdc"]
    BB135["Block 135\n0x409ce0\n0x409ce4"]
    BB136["Block 136\n0x409ce8\n0x409ce8"]
    BB137["Block 137\n0x409cec\n0x409cf0"]
    BB138["Block 138\n0x409cf4\n0x409cf8"]
    BB139["Block 139\n0x409cf8\n0x409cf8"]
    BB140["Block 140\n0x409cf8\n0x409cfc"]
    BB141["Block 141\n0x409e58\n0x409e68"]
    BB142["Block 142\n0x4099a4\n0x4099ac"]
    BB143["Block 143\n0x409968\n0x409970"]
    BB144["Block 144\n0x409974\n0x40997c"]
    BB145["Block 145\n0x409c9c\n0x409ca8"]
    BB146["Block 146\n0x409cac\n0x409cb0"]
    BB147["Block 147\n0x409cb4\n0x409cb4"]
    BB148["Block 148\n0x409cb8\n0x409cbc"]
    BB149["Block 149\n0x409cc0\n0x409cc4"]
    BB0 -->|"branch false"| BB58
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB64
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB6
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB18
    BB24 -->|"switch case"| BB47
    BB24 -->|"switch case"| BB36
    BB24 -->|"switch case"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB30
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB41
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB57
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB52
    BB58 -->|"switch case"| BB143
    BB58 -->|"switch case"| BB132
    BB58 -->|"switch case"| BB122
    BB58 -->|"switch case"| BB112
    BB58 -->|"switch case"| BB101
    BB58 -->|"switch case"| BB91
    BB58 -->|"switch case"| BB69
    BB58 -->|"switch case"| BB60
    BB58 -->|"switch case"| BB59
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB63
    BB69 -->|"branch false"| BB83
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB74
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB74
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB78
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch true"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"branch false"| BB86
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB100
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB98
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB95
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB103
    BB102 -->|"branch true"| BB111
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB109
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB106
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB121
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB116
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB131
    BB123 -->|"branch false"| BB125
    BB123 -->|"branch true"| BB124
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB129
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB126
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB133
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB142
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"fallthrough"| BB137
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB140
    BB138 -->|"branch true"| BB140
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch false"| BB137
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"branch false"| BB145
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 99 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4094e4 | 0x409510 | 0 | 2 |
| 1 | 0x409544 | 0x409550 | 1 | 2 |
| 2 | 0x4095a0 | 0x4095a8 | 1 | 2 |
| 3 | 0x409adc | 0x409ae8 | 1 | 2 |
| 4 | 0x409aec | 0x409af0 | 1 | 1 |
| 5 | 0x409af4 | 0x409af4 | 2 | 1 |
| 6 | 0x409af8 | 0x409afc | 2 | 2 |
| 7 | 0x409b00 | 0x409b04 | 1 | 2 |
| 8 | 0x409b04 | 0x409b04 | 1 | 1 |
| 9 | 0x409b04 | 0x409b08 | 2 | 2 |
| 10 | 0x409e58 | 0x409e68 | 1 | 0 |
| 11 | 0x4095ac | 0x4095b0 | 1 | 2 |
| 12 | 0x4095b4 | 0x4095b8 | 1 | 2 |
| 13 | 0x409b1c | 0x409b24 | 1 | 2 |
| 14 | 0x409b28 | 0x409b30 | 1 | 2 |
| 15 | 0x409dd0 | 0x409ddc | 2 | 2 |
| 16 | 0x409de0 | 0x409de4 | 1 | 1 |
| 17 | 0x409de8 | 0x409de8 | 2 | 1 |
| 18 | 0x409dec | 0x409df0 | 2 | 2 |
| 19 | 0x409df4 | 0x409df8 | 1 | 2 |
| 20 | 0x409df8 | 0x409df8 | 1 | 1 |
| 21 | 0x409df8 | 0x409dfc | 2 | 2 |
| 22 | 0x409e58 | 0x409e68 | 1 | 0 |
| 23 | 0x409b34 | 0x409b3c | 1 | 1 |
| 24 | 0x409554 | 0x409578 | 1 | 5 |
| 25 | 0x409ab8 | 0x409ac0 | 1 | 2 |
| 26 | 0x409ac4 | 0x409acc | 1 | 2 |
| 27 | 0x409d9c | 0x409da8 | 2 | 2 |
| 28 | 0x409dac | 0x409db0 | 1 | 1 |
| 29 | 0x409db4 | 0x409db4 | 2 | 1 |
| 30 | 0x409db8 | 0x409dbc | 2 | 2 |
| 31 | 0x409dc0 | 0x409dc4 | 1 | 2 |
| 32 | 0x409dc4 | 0x409dc4 | 1 | 1 |
| 33 | 0x409dc4 | 0x409dc8 | 2 | 2 |
| 34 | 0x409e58 | 0x409e68 | 1 | 0 |
| 35 | 0x409ad0 | 0x409ad8 | 1 | 1 |
| 36 | 0x409a94 | 0x409a9c | 1 | 2 |
| 37 | 0x409aa0 | 0x409aa8 | 1 | 2 |
| 38 | 0x409d68 | 0x409d74 | 2 | 2 |
| 39 | 0x409d78 | 0x409d7c | 1 | 1 |
| 40 | 0x409d80 | 0x409d80 | 2 | 1 |
| 41 | 0x409d84 | 0x409d88 | 2 | 2 |
| 42 | 0x409d8c | 0x409d90 | 1 | 2 |
| 43 | 0x409d90 | 0x409d90 | 1 | 1 |
| 44 | 0x409d90 | 0x409d94 | 2 | 2 |
| 45 | 0x409e58 | 0x409e68 | 1 | 0 |
| 46 | 0x409aac | 0x409ab4 | 1 | 1 |
| 47 | 0x40957c | 0x409584 | 1 | 2 |
| 48 | 0x409588 | 0x409590 | 1 | 2 |
| 49 | 0x409be8 | 0x409bf4 | 2 | 2 |
| 50 | 0x409bf8 | 0x409bfc | 1 | 1 |
| 51 | 0x409c00 | 0x409c00 | 2 | 1 |
| 52 | 0x409c04 | 0x409c08 | 2 | 2 |
| 53 | 0x409c0c | 0x409c10 | 1 | 2 |
| 54 | 0x409c10 | 0x409c10 | 1 | 1 |
| 55 | 0x409c10 | 0x409c14 | 2 | 2 |
| 56 | 0x409e58 | 0x409e68 | 1 | 0 |
| 57 | 0x409594 | 0x40959c | 1 | 1 |
| 58 | 0x409514 | 0x409534 | 1 | 19 |
| 59 | 0x4096d4 | 0x4096d8 | 1 | 2 |
| 60 | 0x409620 | 0x40962c | 1 | 2 |
| 61 | 0x409630 | 0x409634 | 1 | 1 |
| 62 | 0x409638 | 0x409638 | 2 | 1 |
| 63 | 0x40963c | 0x409640 | 2 | 2 |
| 64 | 0x409b10 | 0x409e68 | 2 | 0 |
| 65 | 0x409644 | 0x409648 | 1 | 2 |
| 66 | 0x409648 | 0x409648 | 1 | 1 |
| 67 | 0x409648 | 0x40964c | 2 | 2 |
| 68 | 0x409e58 | 0x409e68 | 1 | 0 |
| 69 | 0x4095e0 | 0x4095e8 | 1 | 2 |
| 70 | 0x409654 | 0x409688 | 1 | 2 |
| 71 | 0x40968c | 0x409698 | 1 | 2 |
| 72 | 0x40969c | 0x4096a0 | 2 | 2 |
| 73 | 0x4096a4 | 0x4096b0 | 1 | 2 |
| 74 | 0x4096b4 | 0x409e68 | 3 | 0 |
| 75 | 0x409e04 | 0x409e28 | 1 | 2 |
| 76 | 0x409e2c | 0x409e30 | 1 | 1 |
| 77 | 0x409e34 | 0x409e34 | 2 | 1 |
| 78 | 0x409e38 | 0x409e3c | 2 | 2 |
| 79 | 0x409e40 | 0x409e44 | 1 | 2 |
| 80 | 0x409e44 | 0x409e44 | 1 | 1 |
| 81 | 0x409e44 | 0x409e48 | 2 | 2 |
| 82 | 0x409e58 | 0x409e68 | 1 | 0 |
| 83 | 0x4095ec | 0x4095f8 | 1 | 2 |
| 84 | 0x4095fc | 0x409600 | 1 | 1 |
| 85 | 0x409604 | 0x409604 | 2 | 1 |
| 86 | 0x409608 | 0x40960c | 2 | 2 |
| 87 | 0x409610 | 0x409614 | 1 | 2 |
| 88 | 0x409614 | 0x409614 | 1 | 1 |
| 89 | 0x409614 | 0x409618 | 2 | 2 |
| 90 | 0x409e58 | 0x409e68 | 1 | 0 |
| 91 | 0x409a54 | 0x409a5c | 1 | 2 |
| 92 | 0x409a60 | 0x409a6c | 1 | 2 |
| 93 | 0x409a70 | 0x409a74 | 1 | 1 |
| 94 | 0x409a78 | 0x409a78 | 2 | 1 |
| 95 | 0x409a7c | 0x409a80 | 2 | 2 |
| 96 | 0x409a84 | 0x409a88 | 1 | 2 |
| 97 | 0x409a88 | 0x409a88 | 1 | 1 |
| 98 | 0x409a88 | 0x409a8c | 2 | 2 |
| 99 | 0x409e58 | 0x409e68 | 1 | 0 |
| 100 | 0x409d50 | 0x409d54 | 1 | 1 |
| 101 | 0x409a30 | 0x409a38 | 1 | 2 |
| 102 | 0x409a3c | 0x409a44 | 1 | 2 |
| 103 | 0x409d1c | 0x409d28 | 2 | 2 |
| 104 | 0x409d2c | 0x409d30 | 1 | 1 |
| 105 | 0x409d34 | 0x409d34 | 2 | 1 |
| 106 | 0x409d38 | 0x409d3c | 2 | 2 |
| 107 | 0x409d40 | 0x409d44 | 1 | 2 |
| 108 | 0x409d44 | 0x409d44 | 1 | 1 |
| 109 | 0x409d44 | 0x409d48 | 2 | 2 |
| 110 | 0x409e58 | 0x409e68 | 1 | 0 |
| 111 | 0x409a48 | 0x409a50 | 1 | 1 |
| 112 | 0x4099f0 | 0x4099f8 | 1 | 2 |
| 113 | 0x4099fc | 0x409a08 | 1 | 2 |
| 114 | 0x409a0c | 0x409a10 | 1 | 1 |
| 115 | 0x409a14 | 0x409a14 | 2 | 1 |
| 116 | 0x409a18 | 0x409a1c | 2 | 2 |
| 117 | 0x409a20 | 0x409a24 | 1 | 2 |
| 118 | 0x409a24 | 0x409a24 | 1 | 1 |
| 119 | 0x409a24 | 0x409a28 | 2 | 2 |
| 120 | 0x409e58 | 0x409e68 | 1 | 0 |
| 121 | 0x409d10 | 0x409d18 | 1 | 1 |
| 122 | 0x4099b0 | 0x4099b8 | 1 | 2 |
| 123 | 0x4099bc | 0x4099c8 | 1 | 2 |
| 124 | 0x4099cc | 0x4099d0 | 1 | 1 |
| 125 | 0x4099d4 | 0x4099d4 | 2 | 1 |
| 126 | 0x4099d8 | 0x4099dc | 2 | 2 |
| 127 | 0x4099e0 | 0x4099e4 | 1 | 2 |
| 128 | 0x4099e4 | 0x4099e4 | 1 | 1 |
| 129 | 0x4099e4 | 0x4099e8 | 2 | 2 |
| 130 | 0x409e58 | 0x409e68 | 1 | 0 |
| 131 | 0x409d04 | 0x409d0c | 1 | 1 |
| 132 | 0x40998c | 0x409994 | 1 | 2 |
| 133 | 0x409998 | 0x4099a0 | 1 | 2 |
| 134 | 0x409cd0 | 0x409cdc | 2 | 2 |
| 135 | 0x409ce0 | 0x409ce4 | 1 | 1 |
| 136 | 0x409ce8 | 0x409ce8 | 2 | 1 |
| 137 | 0x409cec | 0x409cf0 | 2 | 2 |
| 138 | 0x409cf4 | 0x409cf8 | 1 | 2 |
| 139 | 0x409cf8 | 0x409cf8 | 1 | 1 |
| 140 | 0x409cf8 | 0x409cfc | 2 | 2 |
| 141 | 0x409e58 | 0x409e68 | 1 | 0 |
| 142 | 0x4099a4 | 0x4099ac | 1 | 1 |
| 143 | 0x409968 | 0x409970 | 1 | 2 |
| 144 | 0x409974 | 0x40997c | 1 | 2 |
| 145 | 0x409c9c | 0x409ca8 | 2 | 2 |
| 146 | 0x409cac | 0x409cb0 | 1 | 1 |
| 147 | 0x409cb4 | 0x409cb4 | 2 | 1 |
| 148 | 0x409cb8 | 0x409cbc | 2 | 2 |
| 149 | 0x409cc0 | 0x409cc4 | 1 | 2 |
| 150 | 0x409cc4 | 0x409cc4 | 1 | 1 |
| 151 | 0x409cc4 | 0x409cc8 | 2 | 2 |
| 152 | 0x409e58 | 0x409e68 | 1 | 0 |
| 153 | 0x409980 | 0x409988 | 1 | 1 |
| 154 | 0x409928 | 0x409930 | 1 | 2 |
| 155 | 0x409934 | 0x409940 | 1 | 2 |
| 156 | 0x409944 | 0x409948 | 1 | 1 |
| 157 | 0x40994c | 0x40994c | 2 | 1 |
| 158 | 0x409950 | 0x409954 | 2 | 2 |
| 159 | 0x409958 | 0x40995c | 1 | 2 |
| 160 | 0x40995c | 0x40995c | 1 | 1 |
| 161 | 0x40995c | 0x409960 | 2 | 2 |
| 162 | 0x409e58 | 0x409e68 | 1 | 0 |
| 163 | 0x409c90 | 0x409c98 | 1 | 1 |
| 164 | 0x409538 | 0x409540 | 1 | 1 |
| 165 | 0x4096dc | 0x4096e8 | 4 | 2 |
| 166 | 0x4096ec | 0x409708 | 1 | 1 |
| 167 | 0x40970c | 0x409718 | 2 | 2 |
| 168 | 0x40971c | 0x409720 | 1 | 1 |
| 169 | 0x409724 | 0x409724 | 2 | 1 |
| 170 | 0x409728 | 0x40972c | 2 | 2 |
| 171 | 0x409bdc | 0x409e68 | 1 | 0 |
| 172 | 0x409730 | 0x409734 | 1 | 2 |
| 173 | 0x409734 | 0x409734 | 1 | 1 |
| 174 | 0x409734 | 0x409738 | 2 | 2 |
| 175 | 0x409e58 | 0x409e68 | 1 | 0 |
| 176 | 0x4095bc | 0x4095c0 | 4 | 1 |
| 177 | 0x4095c4 | 0x409e68 | 2 | 0 |
| 178 | 0x4098a8 | 0x4098bc | 1 | 2 |
| 179 | 0x4098c0 | 0x4098cc | 1 | 2 |
| 180 | 0x4098d0 | 0x4098dc | 1 | 2 |
| 181 | 0x409ba8 | 0x409bb4 | 3 | 2 |
| 182 | 0x409bb8 | 0x409bbc | 1 | 1 |
| 183 | 0x409bc0 | 0x409bc0 | 2 | 1 |
| 184 | 0x409bc4 | 0x409bc8 | 2 | 2 |
| 185 | 0x409bcc | 0x409bd0 | 1 | 2 |
| 186 | 0x409bd0 | 0x409bd0 | 1 | 1 |
| 187 | 0x409bd0 | 0x409bd4 | 2 | 2 |
| 188 | 0x409e58 | 0x409e68 | 1 | 0 |
| 189 | 0x4098e0 | 0x40990c | 1 | 1 |
| 190 | 0x40983c | 0x409850 | 1 | 2 |
| 191 | 0x409854 | 0x409860 | 1 | 2 |
| 192 | 0x409864 | 0x409870 | 1 | 2 |
| 193 | 0x409b74 | 0x409b80 | 3 | 2 |
| 194 | 0x409b84 | 0x409b88 | 1 | 1 |
| 195 | 0x409b8c | 0x409b8c | 2 | 1 |
| 196 | 0x409b90 | 0x409b94 | 2 | 2 |
| 197 | 0x409b98 | 0x409b9c | 1 | 2 |
| 198 | 0x409b9c | 0x409b9c | 1 | 1 |
| 199 | 0x409b9c | 0x409ba0 | 2 | 2 |
| 200 | 0x409e58 | 0x409e68 | 1 | 0 |
| 201 | 0x409874 | 0x4098a4 | 1 | 1 |
| 202 | 0x4097d0 | 0x4097e4 | 1 | 2 |
| 203 | 0x4097e8 | 0x4097f4 | 1 | 2 |
| 204 | 0x4097f8 | 0x409804 | 1 | 2 |
| 205 | 0x409b40 | 0x409b4c | 3 | 2 |
| 206 | 0x409b50 | 0x409b54 | 1 | 1 |
| 207 | 0x409b58 | 0x409b58 | 2 | 1 |
| 208 | 0x409b5c | 0x409b60 | 2 | 2 |
| 209 | 0x409b64 | 0x409b68 | 1 | 2 |
| 210 | 0x409b68 | 0x409b68 | 1 | 1 |
| 211 | 0x409b68 | 0x409b6c | 2 | 2 |
| 212 | 0x409e58 | 0x409e68 | 1 | 0 |
| 213 | 0x409808 | 0x409838 | 1 | 1 |
| 214 | 0x409910 | 0x409924 | 3 | 1 |
| 215 | 0x409790 | 0x409798 | 1 | 2 |
| 216 | 0x40979c | 0x4097a8 | 1 | 2 |
| 217 | 0x4097ac | 0x4097b0 | 1 | 1 |
| 218 | 0x4097b4 | 0x4097b4 | 2 | 1 |
| 219 | 0x4097b8 | 0x4097bc | 2 | 2 |
| 220 | 0x4097c0 | 0x4097c4 | 1 | 2 |
| 221 | 0x4097c4 | 0x4097c4 | 1 | 1 |
| 222 | 0x4097c4 | 0x4097c8 | 2 | 2 |
| 223 | 0x409e58 | 0x409e68 | 1 | 0 |
| 224 | 0x409c84 | 0x409c8c | 1 | 1 |
| 225 | 0x409768 | 0x409770 | 1 | 2 |
| 226 | 0x409774 | 0x409780 | 1 | 2 |
| 227 | 0x409c50 | 0x409c5c | 2 | 2 |
| 228 | 0x409c60 | 0x409c64 | 1 | 1 |
| 229 | 0x409c68 | 0x409c68 | 2 | 1 |
| 230 | 0x409c6c | 0x409c70 | 2 | 2 |
| 231 | 0x409c74 | 0x409c78 | 1 | 2 |
| 232 | 0x409c78 | 0x409c78 | 1 | 1 |
| 233 | 0x409c78 | 0x409c7c | 2 | 2 |
| 234 | 0x409e58 | 0x409e68 | 1 | 0 |
| 235 | 0x409784 | 0x40978c | 1 | 1 |
| 236 | 0x409740 | 0x409748 | 1 | 2 |
| 237 | 0x40974c | 0x409758 | 1 | 2 |
| 238 | 0x409c1c | 0x409c28 | 2 | 2 |
| 239 | 0x409c2c | 0x409c30 | 1 | 1 |
| 240 | 0x409c34 | 0x409c34 | 2 | 1 |
| 241 | 0x409c38 | 0x409c3c | 2 | 2 |
| 242 | 0x409e50 | 0x409e68 | 19 | 0 |
| 243 | 0x409c40 | 0x409c44 | 1 | 2 |
| 244 | 0x409c44 | 0x409c44 | 1 | 1 |
| 245 | 0x409c44 | 0x409c48 | 2 | 2 |
| 246 | 0x409e58 | 0x409e68 | 1 | 0 |
| 247 | 0x40975c | 0x409764 | 1 | 1 |
| 248 | 0x409d58 | 0x409e68 | 15 | 0 |

## Assembly CFG

**Basic Blocks:** 210 | **Edges:** 341

```mermaid
flowchart TD
    BB0["Block 0\n0x4094e4\n0x409513"]
    BB1["Block 1\n0x409514\n0x409523"]
    BB2["Block 2\n0x409524\n0x409533"]
    BB3["Block 3\n0x409534\n0x409537"]
    BB4["Block 4\n0x409538\n0x409543"]
    BB5["Block 5\n0x409544\n0x409553"]
    BB6["Block 6\n0x409554\n0x409567"]
    BB7["Block 7\n0x409568\n0x409577"]
    BB8["Block 8\n0x409578\n0x40957b"]
    BB9["Block 9\n0x40957c\n0x409587"]
    BB10["Block 10\n0x409588\n0x409593"]
    BB11["Block 11\n0x409594\n0x40959f"]
    BB12["Block 12\n0x4095a0\n0x4095ab"]
    BB13["Block 13\n0x4095ac\n0x4095b3"]
    BB14["Block 14\n0x4095b4\n0x4095bb"]
    BB15["Block 15\n0x4095bc\n0x4095c3"]
    BB16["Block 16\n0x4095c4\n0x4095df"]
    BB17["Block 17\n0x4095e0\n0x4095eb"]
    BB18["Block 18\n0x4095ec\n0x4095fb"]
    BB19["Block 19\n0x4095fc\n0x409603"]
    BB20["Block 20\n0x409604\n0x409607"]
    BB21["Block 21\n0x409608\n0x40960f"]
    BB22["Block 22\n0x409610\n0x40961b"]
    BB23["Block 23\n0x40961c\n0x40961f"]
    BB24["Block 24\n0x409620\n0x40962f"]
    BB25["Block 25\n0x409630\n0x409637"]
    BB26["Block 26\n0x409638\n0x40963b"]
    BB27["Block 27\n0x40963c\n0x409643"]
    BB28["Block 28\n0x409644\n0x40964f"]
    BB29["Block 29\n0x409650\n0x409653"]
    BB30["Block 30\n0x409654\n0x40968b"]
    BB31["Block 31\n0x40968c\n0x40969b"]
    BB32["Block 32\n0x40969c\n0x4096a3"]
    BB33["Block 33\n0x4096a4\n0x4096b3"]
    BB34["Block 34\n0x4096b4\n0x4096d3"]
    BB35["Block 35\n0x4096d4\n0x4096db"]
    BB36["Block 36\n0x4096dc\n0x4096eb"]
    BB37["Block 37\n0x4096ec\n0x40970b"]
    BB38["Block 38\n0x40970c\n0x40971b"]
    BB39["Block 39\n0x40971c\n0x409723"]
    BB40["Block 40\n0x409724\n0x409727"]
    BB41["Block 41\n0x409728\n0x40972f"]
    BB42["Block 42\n0x409730\n0x40973b"]
    BB43["Block 43\n0x40973c\n0x40973f"]
    BB44["Block 44\n0x409740\n0x40974b"]
    BB45["Block 45\n0x40974c\n0x40975b"]
    BB46["Block 46\n0x40975c\n0x409767"]
    BB47["Block 47\n0x409768\n0x409773"]
    BB48["Block 48\n0x409774\n0x409783"]
    BB49["Block 49\n0x409784\n0x40978f"]
    BB50["Block 50\n0x409790\n0x40979b"]
    BB51["Block 51\n0x40979c\n0x4097ab"]
    BB52["Block 52\n0x4097ac\n0x4097b3"]
    BB53["Block 53\n0x4097b4\n0x4097b7"]
    BB54["Block 54\n0x4097b8\n0x4097bf"]
    BB55["Block 55\n0x4097c0\n0x4097cb"]
    BB56["Block 56\n0x4097cc\n0x4097cf"]
    BB57["Block 57\n0x4097d0\n0x4097e7"]
    BB58["Block 58\n0x4097e8\n0x4097f7"]
    BB59["Block 59\n0x4097f8\n0x409807"]
    BB60["Block 60\n0x409808\n0x40983b"]
    BB61["Block 61\n0x40983c\n0x409853"]
    BB62["Block 62\n0x409854\n0x409863"]
    BB63["Block 63\n0x409864\n0x409873"]
    BB64["Block 64\n0x409874\n0x4098a7"]
    BB65["Block 65\n0x4098a8\n0x4098bf"]
    BB66["Block 66\n0x4098c0\n0x4098cf"]
    BB67["Block 67\n0x4098d0\n0x4098df"]
    BB68["Block 68\n0x4098e0\n0x40990f"]
    BB69["Block 69\n0x409910\n0x409927"]
    BB70["Block 70\n0x409928\n0x409933"]
    BB71["Block 71\n0x409934\n0x409943"]
    BB72["Block 72\n0x409944\n0x40994b"]
    BB73["Block 73\n0x40994c\n0x40994f"]
    BB74["Block 74\n0x409950\n0x409957"]
    BB75["Block 75\n0x409958\n0x409963"]
    BB76["Block 76\n0x409964\n0x409967"]
    BB77["Block 77\n0x409968\n0x409973"]
    BB78["Block 78\n0x409974\n0x40997f"]
    BB79["Block 79\n0x409980\n0x40998b"]
    BB80["Block 80\n0x40998c\n0x409997"]
    BB81["Block 81\n0x409998\n0x4099a3"]
    BB82["Block 82\n0x4099a4\n0x4099af"]
    BB83["Block 83\n0x4099b0\n0x4099bb"]
    BB84["Block 84\n0x4099bc\n0x4099cb"]
    BB85["Block 85\n0x4099cc\n0x4099d3"]
    BB86["Block 86\n0x4099d4\n0x4099d7"]
    BB87["Block 87\n0x4099d8\n0x4099df"]
    BB88["Block 88\n0x4099e0\n0x4099eb"]
    BB89["Block 89\n0x4099ec\n0x4099ef"]
    BB90["Block 90\n0x4099f0\n0x4099fb"]
    BB91["Block 91\n0x4099fc\n0x409a0b"]
    BB92["Block 92\n0x409a0c\n0x409a13"]
    BB93["Block 93\n0x409a14\n0x409a17"]
    BB94["Block 94\n0x409a18\n0x409a1f"]
    BB95["Block 95\n0x409a20\n0x409a2b"]
    BB96["Block 96\n0x409a2c\n0x409a2f"]
    BB97["Block 97\n0x409a30\n0x409a3b"]
    BB98["Block 98\n0x409a3c\n0x409a47"]
    BB99["Block 99\n0x409a48\n0x409a53"]
    BB100["Block 100\n0x409a54\n0x409a5f"]
    BB101["Block 101\n0x409a60\n0x409a6f"]
    BB102["Block 102\n0x409a70\n0x409a77"]
    BB103["Block 103\n0x409a78\n0x409a7b"]
    BB104["Block 104\n0x409a7c\n0x409a83"]
    BB105["Block 105\n0x409a84\n0x409a8f"]
    BB106["Block 106\n0x409a90\n0x409a93"]
    BB107["Block 107\n0x409a94\n0x409a9f"]
    BB108["Block 108\n0x409aa0\n0x409aab"]
    BB109["Block 109\n0x409aac\n0x409ab7"]
    BB110["Block 110\n0x409ab8\n0x409ac3"]
    BB111["Block 111\n0x409ac4\n0x409acf"]
    BB112["Block 112\n0x409ad0\n0x409adb"]
    BB113["Block 113\n0x409adc\n0x409aeb"]
    BB114["Block 114\n0x409aec\n0x409af3"]
    BB115["Block 115\n0x409af4\n0x409af7"]
    BB116["Block 116\n0x409af8\n0x409aff"]
    BB117["Block 117\n0x409b00\n0x409b0b"]
    BB118["Block 118\n0x409b0c\n0x409b0f"]
    BB119["Block 119\n0x409b10\n0x409b1b"]
    BB120["Block 120\n0x409b1c\n0x409b27"]
    BB121["Block 121\n0x409b28\n0x409b33"]
    BB122["Block 122\n0x409b34\n0x409b3f"]
    BB123["Block 123\n0x409b40\n0x409b4f"]
    BB124["Block 124\n0x409b50\n0x409b57"]
    BB125["Block 125\n0x409b58\n0x409b5b"]
    BB126["Block 126\n0x409b5c\n0x409b63"]
    BB127["Block 127\n0x409b64\n0x409b6f"]
    BB128["Block 128\n0x409b70\n0x409b73"]
    BB129["Block 129\n0x409b74\n0x409b83"]
    BB130["Block 130\n0x409b84\n0x409b8b"]
    BB131["Block 131\n0x409b8c\n0x409b8f"]
    BB132["Block 132\n0x409b90\n0x409b97"]
    BB133["Block 133\n0x409b98\n0x409ba3"]
    BB134["Block 134\n0x409ba4\n0x409ba7"]
    BB135["Block 135\n0x409ba8\n0x409bb7"]
    BB136["Block 136\n0x409bb8\n0x409bbf"]
    BB137["Block 137\n0x409bc0\n0x409bc3"]
    BB138["Block 138\n0x409bc4\n0x409bcb"]
    BB139["Block 139\n0x409bcc\n0x409bd7"]
    BB140["Block 140\n0x409bd8\n0x409bdb"]
    BB141["Block 141\n0x409bdc\n0x409be7"]
    BB142["Block 142\n0x409be8\n0x409bf7"]
    BB143["Block 143\n0x409bf8\n0x409bff"]
    BB144["Block 144\n0x409c00\n0x409c03"]
    BB145["Block 145\n0x409c04\n0x409c0b"]
    BB146["Block 146\n0x409c0c\n0x409c17"]
    BB147["Block 147\n0x409c18\n0x409c1b"]
    BB148["Block 148\n0x409c1c\n0x409c2b"]
    BB149["Block 149\n0x409c2c\n0x409c33"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB35
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB44
    BB3 -->|"COMPUTED JUMP"| BB47
    BB3 -->|"COMPUTED JUMP"| BB50
    BB3 -->|"COMPUTED JUMP"| BB57
    BB3 -->|"COMPUTED JUMP"| BB61
    BB3 -->|"COMPUTED JUMP"| BB65
    BB3 -->|"COMPUTED JUMP"| BB15
    BB3 -->|"COMPUTED JUMP"| BB36
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB70
    BB3 -->|"COMPUTED JUMP"| BB77
    BB3 -->|"COMPUTED JUMP"| BB80
    BB3 -->|"COMPUTED JUMP"| BB83
    BB3 -->|"COMPUTED JUMP"| BB90
    BB3 -->|"COMPUTED JUMP"| BB97
    BB3 -->|"COMPUTED JUMP"| BB100
    BB3 -->|"COMPUTED JUMP"| BB17
    BB3 -->|"COMPUTED JUMP"| BB24
    BB4 -->|"UNCONDITIONAL JUMP"| BB16
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB36
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"COMPUTED JUMP"| BB9
    BB8 -->|"COMPUTED JUMP"| BB107
    BB8 -->|"COMPUTED JUMP"| BB110
    BB8 -->|"COMPUTED JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB142
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB142
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB113
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB120
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB36
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB21
    BB22 -->|"FALL THROUGH"| BB23
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB119
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB15
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB141
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB41
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB148
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB148
    BB45 -->|"FALL THROUGH"| BB46
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB54
    BB55 -->|"FALL THROUGH"| BB56
    BB57 -->|"CONDITIONAL JUMP"| BB123
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB123
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB123
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"UNCONDITIONAL JUMP"| BB69
    BB61 -->|"CONDITIONAL JUMP"| BB129
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB129
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB129
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB69
    BB65 -->|"CONDITIONAL JUMP"| BB135
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB135
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB135
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB87
    BB88 -->|"FALL THROUGH"| BB89
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB94
    BB95 -->|"FALL THROUGH"| BB96
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB104
    BB105 -->|"FALL THROUGH"| BB106
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB113 -->|"CONDITIONAL JUMP"| BB115
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB119
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB116
    BB117 -->|"FALL THROUGH"| BB118
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB126
    BB127 -->|"FALL THROUGH"| BB128
    BB129 -->|"CONDITIONAL JUMP"| BB131
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB132
    BB133 -->|"FALL THROUGH"| BB134
    BB135 -->|"CONDITIONAL JUMP"| BB137
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB138
    BB139 -->|"FALL THROUGH"| BB140
    BB142 -->|"CONDITIONAL JUMP"| BB144
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB145
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 60 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4094e4 | 0x409513 | 12 |
| 1 | 0x409514 | 0x409523 | 4 |
| 2 | 0x409524 | 0x409533 | 4 |
| 3 | 0x409534 | 0x409537 | 1 |
| 4 | 0x409538 | 0x409543 | 3 |
| 5 | 0x409544 | 0x409553 | 4 |
| 6 | 0x409554 | 0x409567 | 5 |
| 7 | 0x409568 | 0x409577 | 4 |
| 8 | 0x409578 | 0x40957b | 1 |
| 9 | 0x40957c | 0x409587 | 3 |
| 10 | 0x409588 | 0x409593 | 3 |
| 11 | 0x409594 | 0x40959f | 3 |
| 12 | 0x4095a0 | 0x4095ab | 3 |
| 13 | 0x4095ac | 0x4095b3 | 2 |
| 14 | 0x4095b4 | 0x4095bb | 2 |
| 15 | 0x4095bc | 0x4095c3 | 2 |
| 16 | 0x4095c4 | 0x4095df | 7 |
| 17 | 0x4095e0 | 0x4095eb | 3 |
| 18 | 0x4095ec | 0x4095fb | 4 |
| 19 | 0x4095fc | 0x409603 | 2 |
| 20 | 0x409604 | 0x409607 | 1 |
| 21 | 0x409608 | 0x40960f | 2 |
| 22 | 0x409610 | 0x40961b | 3 |
| 23 | 0x40961c | 0x40961f | 1 |
| 24 | 0x409620 | 0x40962f | 4 |
| 25 | 0x409630 | 0x409637 | 2 |
| 26 | 0x409638 | 0x40963b | 1 |
| 27 | 0x40963c | 0x409643 | 2 |
| 28 | 0x409644 | 0x40964f | 3 |
| 29 | 0x409650 | 0x409653 | 1 |
| 30 | 0x409654 | 0x40968b | 14 |
| 31 | 0x40968c | 0x40969b | 4 |
| 32 | 0x40969c | 0x4096a3 | 2 |
| 33 | 0x4096a4 | 0x4096b3 | 4 |
| 34 | 0x4096b4 | 0x4096d3 | 8 |
| 35 | 0x4096d4 | 0x4096db | 2 |
| 36 | 0x4096dc | 0x4096eb | 4 |
| 37 | 0x4096ec | 0x40970b | 8 |
| 38 | 0x40970c | 0x40971b | 4 |
| 39 | 0x40971c | 0x409723 | 2 |
| 40 | 0x409724 | 0x409727 | 1 |
| 41 | 0x409728 | 0x40972f | 2 |
| 42 | 0x409730 | 0x40973b | 3 |
| 43 | 0x40973c | 0x40973f | 1 |
| 44 | 0x409740 | 0x40974b | 3 |
| 45 | 0x40974c | 0x40975b | 4 |
| 46 | 0x40975c | 0x409767 | 3 |
| 47 | 0x409768 | 0x409773 | 3 |
| 48 | 0x409774 | 0x409783 | 4 |
| 49 | 0x409784 | 0x40978f | 3 |
| 50 | 0x409790 | 0x40979b | 3 |
| 51 | 0x40979c | 0x4097ab | 4 |
| 52 | 0x4097ac | 0x4097b3 | 2 |
| 53 | 0x4097b4 | 0x4097b7 | 1 |
| 54 | 0x4097b8 | 0x4097bf | 2 |
| 55 | 0x4097c0 | 0x4097cb | 3 |
| 56 | 0x4097cc | 0x4097cf | 1 |
| 57 | 0x4097d0 | 0x4097e7 | 6 |
| 58 | 0x4097e8 | 0x4097f7 | 4 |
| 59 | 0x4097f8 | 0x409807 | 4 |
| 60 | 0x409808 | 0x40983b | 13 |
| 61 | 0x40983c | 0x409853 | 6 |
| 62 | 0x409854 | 0x409863 | 4 |
| 63 | 0x409864 | 0x409873 | 4 |
| 64 | 0x409874 | 0x4098a7 | 13 |
| 65 | 0x4098a8 | 0x4098bf | 6 |
| 66 | 0x4098c0 | 0x4098cf | 4 |
| 67 | 0x4098d0 | 0x4098df | 4 |
| 68 | 0x4098e0 | 0x40990f | 12 |
| 69 | 0x409910 | 0x409927 | 6 |
| 70 | 0x409928 | 0x409933 | 3 |
| 71 | 0x409934 | 0x409943 | 4 |
| 72 | 0x409944 | 0x40994b | 2 |
| 73 | 0x40994c | 0x40994f | 1 |
| 74 | 0x409950 | 0x409957 | 2 |
| 75 | 0x409958 | 0x409963 | 3 |
| 76 | 0x409964 | 0x409967 | 1 |
| 77 | 0x409968 | 0x409973 | 3 |
| 78 | 0x409974 | 0x40997f | 3 |
| 79 | 0x409980 | 0x40998b | 3 |
| 80 | 0x40998c | 0x409997 | 3 |
| 81 | 0x409998 | 0x4099a3 | 3 |
| 82 | 0x4099a4 | 0x4099af | 3 |
| 83 | 0x4099b0 | 0x4099bb | 3 |
| 84 | 0x4099bc | 0x4099cb | 4 |
| 85 | 0x4099cc | 0x4099d3 | 2 |
| 86 | 0x4099d4 | 0x4099d7 | 1 |
| 87 | 0x4099d8 | 0x4099df | 2 |
| 88 | 0x4099e0 | 0x4099eb | 3 |
| 89 | 0x4099ec | 0x4099ef | 1 |
| 90 | 0x4099f0 | 0x4099fb | 3 |
| 91 | 0x4099fc | 0x409a0b | 4 |
| 92 | 0x409a0c | 0x409a13 | 2 |
| 93 | 0x409a14 | 0x409a17 | 1 |
| 94 | 0x409a18 | 0x409a1f | 2 |
| 95 | 0x409a20 | 0x409a2b | 3 |
| 96 | 0x409a2c | 0x409a2f | 1 |
| 97 | 0x409a30 | 0x409a3b | 3 |
| 98 | 0x409a3c | 0x409a47 | 3 |
| 99 | 0x409a48 | 0x409a53 | 3 |
| 100 | 0x409a54 | 0x409a5f | 3 |
| 101 | 0x409a60 | 0x409a6f | 4 |
| 102 | 0x409a70 | 0x409a77 | 2 |
| 103 | 0x409a78 | 0x409a7b | 1 |
| 104 | 0x409a7c | 0x409a83 | 2 |
| 105 | 0x409a84 | 0x409a8f | 3 |
| 106 | 0x409a90 | 0x409a93 | 1 |
| 107 | 0x409a94 | 0x409a9f | 3 |
| 108 | 0x409aa0 | 0x409aab | 3 |
| 109 | 0x409aac | 0x409ab7 | 3 |
| 110 | 0x409ab8 | 0x409ac3 | 3 |
| 111 | 0x409ac4 | 0x409acf | 3 |
| 112 | 0x409ad0 | 0x409adb | 3 |
| 113 | 0x409adc | 0x409aeb | 4 |
| 114 | 0x409aec | 0x409af3 | 2 |
| 115 | 0x409af4 | 0x409af7 | 1 |
| 116 | 0x409af8 | 0x409aff | 2 |
| 117 | 0x409b00 | 0x409b0b | 3 |
| 118 | 0x409b0c | 0x409b0f | 1 |
| 119 | 0x409b10 | 0x409b1b | 3 |
| 120 | 0x409b1c | 0x409b27 | 3 |
| 121 | 0x409b28 | 0x409b33 | 3 |
| 122 | 0x409b34 | 0x409b3f | 3 |
| 123 | 0x409b40 | 0x409b4f | 4 |
| 124 | 0x409b50 | 0x409b57 | 2 |
| 125 | 0x409b58 | 0x409b5b | 1 |
| 126 | 0x409b5c | 0x409b63 | 2 |
| 127 | 0x409b64 | 0x409b6f | 3 |
| 128 | 0x409b70 | 0x409b73 | 1 |
| 129 | 0x409b74 | 0x409b83 | 4 |
| 130 | 0x409b84 | 0x409b8b | 2 |
| 131 | 0x409b8c | 0x409b8f | 1 |
| 132 | 0x409b90 | 0x409b97 | 2 |
| 133 | 0x409b98 | 0x409ba3 | 3 |
| 134 | 0x409ba4 | 0x409ba7 | 1 |
| 135 | 0x409ba8 | 0x409bb7 | 4 |
| 136 | 0x409bb8 | 0x409bbf | 2 |
| 137 | 0x409bc0 | 0x409bc3 | 1 |
| 138 | 0x409bc4 | 0x409bcb | 2 |
| 139 | 0x409bcc | 0x409bd7 | 3 |
| 140 | 0x409bd8 | 0x409bdb | 1 |
| 141 | 0x409bdc | 0x409be7 | 3 |
| 142 | 0x409be8 | 0x409bf7 | 4 |
| 143 | 0x409bf8 | 0x409bff | 2 |
| 144 | 0x409c00 | 0x409c03 | 1 |
| 145 | 0x409c04 | 0x409c0b | 2 |
| 146 | 0x409c0c | 0x409c17 | 3 |
| 147 | 0x409c18 | 0x409c1b | 1 |
| 148 | 0x409c1c | 0x409c2b | 4 |
| 149 | 0x409c2c | 0x409c33 | 2 |
| 150 | 0x409c34 | 0x409c37 | 1 |
| 151 | 0x409c38 | 0x409c3f | 2 |
| 152 | 0x409c40 | 0x409c4b | 3 |
| 153 | 0x409c4c | 0x409c4f | 1 |
| 154 | 0x409c50 | 0x409c5f | 4 |
| 155 | 0x409c60 | 0x409c67 | 2 |
| 156 | 0x409c68 | 0x409c6b | 1 |
| 157 | 0x409c6c | 0x409c73 | 2 |
| 158 | 0x409c74 | 0x409c7f | 3 |
| 159 | 0x409c80 | 0x409c83 | 1 |
| 160 | 0x409c84 | 0x409c8f | 3 |
| 161 | 0x409c90 | 0x409c9b | 3 |
| 162 | 0x409c9c | 0x409cab | 4 |
| 163 | 0x409cac | 0x409cb3 | 2 |
| 164 | 0x409cb4 | 0x409cb7 | 1 |
| 165 | 0x409cb8 | 0x409cbf | 2 |
| 166 | 0x409cc0 | 0x409ccb | 3 |
| 167 | 0x409ccc | 0x409ccf | 1 |
| 168 | 0x409cd0 | 0x409cdf | 4 |
| 169 | 0x409ce0 | 0x409ce7 | 2 |
| 170 | 0x409ce8 | 0x409ceb | 1 |
| 171 | 0x409cec | 0x409cf3 | 2 |
| 172 | 0x409cf4 | 0x409cff | 3 |
| 173 | 0x409d00 | 0x409d03 | 1 |
| 174 | 0x409d04 | 0x409d0f | 3 |
| 175 | 0x409d10 | 0x409d1b | 3 |
| 176 | 0x409d1c | 0x409d2b | 4 |
| 177 | 0x409d2c | 0x409d33 | 2 |
| 178 | 0x409d34 | 0x409d37 | 1 |
| 179 | 0x409d38 | 0x409d3f | 2 |
| 180 | 0x409d40 | 0x409d4b | 3 |
| 181 | 0x409d4c | 0x409d4f | 1 |
| 182 | 0x409d50 | 0x409d57 | 2 |
| 183 | 0x409d58 | 0x409d67 | 4 |
| 184 | 0x409d68 | 0x409d77 | 4 |
| 185 | 0x409d78 | 0x409d7f | 2 |
| 186 | 0x409d80 | 0x409d83 | 1 |
| 187 | 0x409d84 | 0x409d8b | 2 |
| 188 | 0x409d8c | 0x409d97 | 3 |
| 189 | 0x409d98 | 0x409d9b | 1 |
| 190 | 0x409d9c | 0x409dab | 4 |
| 191 | 0x409dac | 0x409db3 | 2 |
| 192 | 0x409db4 | 0x409db7 | 1 |
| 193 | 0x409db8 | 0x409dbf | 2 |
| 194 | 0x409dc0 | 0x409dcb | 3 |
| 195 | 0x409dcc | 0x409dcf | 1 |
| 196 | 0x409dd0 | 0x409ddf | 4 |
| 197 | 0x409de0 | 0x409de7 | 2 |
| 198 | 0x409de8 | 0x409deb | 1 |
| 199 | 0x409dec | 0x409df3 | 2 |
| 200 | 0x409df4 | 0x409dff | 3 |
| 201 | 0x409e00 | 0x409e03 | 1 |
| 202 | 0x409e04 | 0x409e2b | 10 |
| 203 | 0x409e2c | 0x409e33 | 2 |
| 204 | 0x409e34 | 0x409e37 | 1 |
| 205 | 0x409e38 | 0x409e3f | 2 |
| 206 | 0x409e40 | 0x409e4b | 3 |
| 207 | 0x409e4c | 0x409e4f | 1 |
| 208 | 0x409e50 | 0x409e57 | 2 |
| 209 | 0x409e58 | 0x409e6b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 6 | 7 |
| 2 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 18 | 19 |
| 14 | 23 |
| 1 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 30 | 31 |
| 26 | 35 |
| 24 | 36 |
| 36 | 37 |
| 36 | 38 |
| 38 | 39 |
| 38 | 40 |
| 41 | 42 |
| 37 | 46 |
| 24 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 52 | 53 |
| 48 | 57 |
| 0 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 63 | 65 |
| 58 | 69 |
| 69 | 70 |
| 70 | 71 |
| 70 | 72 |
| 72 | 73 |
| 70 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 78 | 79 |
| 69 | 83 |
| 83 | 84 |
| 83 | 85 |
| 86 | 87 |
| 58 | 91 |
| 91 | 92 |
| 92 | 93 |
| 92 | 94 |
| 95 | 96 |
| 91 | 100 |
| 58 | 101 |
| 101 | 102 |
| 101 | 103 |
| 103 | 104 |
| 103 | 105 |
| 106 | 107 |
| 102 | 111 |
| 58 | 112 |
| 112 | 113 |
| 113 | 114 |
| 113 | 115 |
| 116 | 117 |
| 112 | 121 |
| 58 | 122 |
| 122 | 123 |
| 123 | 124 |
| 123 | 125 |
| 126 | 127 |
| 122 | 131 |
| 58 | 132 |
| 132 | 133 |
| 132 | 134 |
| 134 | 135 |
| 134 | 136 |
| 137 | 138 |
| 133 | 142 |
| 58 | 143 |
| 143 | 144 |
| 143 | 145 |
| 145 | 146 |
| 145 | 147 |
| 148 | 149 |
| 144 | 153 |
| 58 | 154 |
| 154 | 155 |
| 155 | 156 |
| 155 | 157 |
| 158 | 159 |
| 154 | 163 |
| 58 | 164 |
| 0 | 165 |
| 165 | 166 |
| 165 | 167 |
| 167 | 168 |
| 167 | 169 |
| 170 | 171 |
| 170 | 172 |
| 0 | 176 |
| 0 | 177 |
| 58 | 178 |
| 178 | 179 |
| 179 | 180 |
| 178 | 181 |
| 181 | 182 |
| 181 | 183 |
| 184 | 185 |
| 180 | 189 |
| 58 | 190 |
| 190 | 191 |
| 191 | 192 |
| 190 | 193 |
| 193 | 194 |
| 193 | 195 |
| 196 | 197 |
| 192 | 201 |
| 58 | 202 |
| 202 | 203 |
| 203 | 204 |
| 202 | 205 |
| 205 | 206 |
| 205 | 207 |
| 208 | 209 |
| 204 | 213 |
| 58 | 214 |
| 58 | 215 |
| 215 | 216 |
| 216 | 217 |
| 216 | 218 |
| 219 | 220 |
| 215 | 224 |
| 58 | 225 |
| 225 | 226 |
| 225 | 227 |
| 227 | 228 |
| 227 | 229 |
| 230 | 231 |
| 226 | 235 |
| 58 | 236 |
| 236 | 237 |
| 236 | 238 |
| 238 | 239 |
| 238 | 240 |
| 241 | 243 |
| 237 | 247 |
| 0 | 248 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 24 | — | 5 | 0..4 | 47, 36, 25, 176, 165 | out_edges=5 |
| cfg_multiway | 58 | — | 19 | 0..18 | 236, 225, 215, 202, 190, 178, 176, 165, 164, 154, 143, 132, 122, 112, 101, 91... | out_edges=19 |
| indirect_branch | 58 | 0x409534 | None | unknown |  | branchind_only |
| jump_table_candidate | 24 | 0x409578 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Source | ALsource * |
| parameter | Context | ALCcontext * |
| parameter | prop | SrcFloatProp |
| parameter | values | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x40a690, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x410180, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetSourcefv["SetSourcefv"]
    SetSourceiv_caller["SetSourceiv"]
    SetSourceiv_caller --> SetSourcefv
    alSourcedvSOFT_caller["alSourcedvSOFT"]
    alSourcedvSOFT_caller --> SetSourcefv
    alSourcedSOFT_caller["alSourcedSOFT"]
    alSourcedSOFT_caller --> SetSourcefv
    alSource3dSOFT_caller["alSource3dSOFT"]
    alSource3dSOFT_caller --> SetSourcefv
    SetSourcei64v_caller["SetSourcei64v"]
    SetSourcei64v_caller --> SetSourcefv
    alSource3f_caller["alSource3f"]
    alSource3f_caller --> SetSourcefv
    alSourcefv_caller["alSourcefv"]
    alSourcefv_caller --> SetSourcefv
    alSourcef_caller["alSourcef"]
    alSourcef_caller --> SetSourcefv
    SetSourceiv_callee["SetSourceiv"]
    SetSourcefv -->|"call"| SetSourceiv_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv --->|"indirect"| None_callee
    ApplyOffset_callee["ApplyOffset"]
    SetSourcefv -->|"call"| ApplyOffset_callee
    None_callee[""]
    SetSourcefv --->|"indirect"| None_callee
    al_print_callee["al_print"]
    SetSourcefv -->|"call"| al_print_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv --->|"indirect"| None_callee
    None_callee[""]
    SetSourcefv --->|"indirect"| None_callee
    None_callee[""]
    SetSourcefv --->|"indirect"| None_callee
    None_callee[""]
    SetSourcefv --->|"indirect"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourcefv -->|"call"| raise_callee
    None_callee[""]
    SetSourcefv -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSourceiv` | `—` | `0x40a690` |
| `alSourcedvSOFT` | `—` | `0x40a354` |
| `alSourcedSOFT` | `—` | `0x40a0f0` |
| `alSource3dSOFT` | `—` | `0x40a240` |
| `SetSourcei64v` | `—` | `0x40b4a8` |
| `alSource3f` | `—` | `0x409e6c` |
| `alSourcefv` | `—` | `0x409f74` |
| `alSourcef` | `—` | `0x4093ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetSourceiv` | `—` | `0x40a690` | `0x4095d8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409600` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409614` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409614` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409634` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409648` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409648` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x409668` | Yes | No |  |
| `ApplyOffset` | `—` | `0x410180` | `0x4096a8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4096c8` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x409708` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409720` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409734` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409734` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4097b0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4097c4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4097c4` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40981c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x409888` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4098f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40991c` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409948` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40995c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40995c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x4099d0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x4099e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x4099e4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409a10` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409a24` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409a24` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409a74` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409a88` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409a88` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409af0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409b04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409b04` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x409b10` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409b54` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409b68` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409b68` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409b88` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409b9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409b9c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409bbc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409bd0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409bd0` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x409bdc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409bfc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409c10` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409c10` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409c30` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409c44` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409c44` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409c64` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409c78` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409c78` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409cb0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409cc4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409cc4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409ce4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409cf8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409cf8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409d30` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409d44` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409d44` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409d7c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409d90` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409d90` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409db0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409dc4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409dc4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409de4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409df8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409df8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x409e18` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x409e30` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x409e44` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x409e44` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x409e50` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c770` | — | — | INDIRECTION | No | Yes |
| `0x89ec70` | — | — | DATA | No | Yes |
| `0x40947c` | alSourcef | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a7b0` | SetSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409edc` | alSource3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x409ff4` | alSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a1d0` | alSourcedSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a2bc` | alSource3dSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a4e8` | alSourcedvSOFT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b60c` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
