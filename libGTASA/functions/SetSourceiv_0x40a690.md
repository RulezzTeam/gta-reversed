# Function: `SetSourceiv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a690` |
| **Signature** | `ALenum SetSourceiv(ALsource * Source, ALCcontext * Context, SrcIntProp prop, ALint * values)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 648 |
| **Body Range** | `0x40a690` .. `0x40b0af` |

## Function Metadata

**Comment:**

alSource.c:559
DWARF DIE: 21d58e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40a690
 * Signature: ALenum SetSourceiv(ALsource * Source, ALCcontext * Context, SrcIntProp prop, ALint * values)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: SetSourcefv @ 0x4094e4 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ApplyOffset @ 0x410180 | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ALbufferlistitem * | ALbufferlistitem
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: int | int
 * TYPE: ALsource * | ALsource
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: SrcIntProp | SrcIntProp
 * TYPE: ALint * | ALint
 * TYPE: float | float
 * TYPE: RefCount * | RefCount
 * TYPE: RWLock * | RWLock
 * TYPE: ALenum * | ALenum
 * TYPE: DistanceModel | DistanceModel
 * TYPE: typedef RefCount ALuint | typedef RefCount ALuint
 * TYPE: bool | bool
 * TYPE: char | char
 * TYPE: anon_struct_16_3_53feefcf * | anon_struct_16_3_53feefcf
 * TYPE: _func_ALvoid_ALsource_ptr_ALCcontext_ptr * | _func_ALvoid_ALsource_ptr_ALCcontext_ptr
 * TYPE: uint | uint
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALboolean uchar | typedef ALboolean uchar
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alSource.c:559
   DWARF DIE: 21d58e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum SetSourceiv(ALsource *Source,ALCcontext *Context,SrcIntProp prop,ALint *values)

{
  ALenum *pAVar1;
  RefCount *pRVar2;
  ALbufferlistitem **ppAVar3;
  ALenum *pAVar4;
  RWLock *pRVar5;
  ALenum *pAVar6;
  anon_struct_16_3_53feefcf *paVar7;
  uint uVar8;
  _func_ALvoid_ALsource_ptr_ALCcontext_ptr *p_Var9;
  RefCount RVar10;
  DistanceModel DVar11;
  char cVar12;
  bool bVar13;
  ALboolean AVar14;
  ALenum AVar15;
  ALeffectslot *pAVar16;
  ALbuffer *pAVar17;
  ALbufferlistitem *pAVar18;
  ALvoid *pAVar19;
  ALuint AVar20;
  ALeffectslot *pAVar21;
  ALCdevice *pAVar22;
  ALbufferlistitem *__ptr;
  int iVar23;
  ALfloat AVar24;
  float local_6c;
  float local_68;
  float local_64;
  
                    /* Unresolved local var: ALfloat[3] fvals@[DW_OP_breg31(sp): +4]
                       Unresolved local var: ALCdevice * device@[???]
                       Unresolved local var: ALfilter * filter@[???]
                       Unresolved local var: ALeffectslot * slot@[???]
                       Unresolved local var: ALbuffer * buffer@[???]
                       Unresolved local var: ALbufferlistitem * oldlist@[???] */
  pAVar22 = Context->Device;
  if (0xbfff < (int)prop) {
    switch(prop) {
    case siDirectFilter:
      if (*values == 0) {
        pAVar19 = (ALvoid *)0x0;
      }
      else {
        pAVar19 = LookupUIntMapKey(&pAVar22->FilterMap,*values);
        if (pAVar19 == (ALvoid *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
          if (TrapALError != '\0') {
            raise(5);
          }
          pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
          while (*pAVar1 == 0) {
            cVar12 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
            if (bVar13) {
              *pAVar1 = 0xa003;
              cVar12 = ExclusiveMonitorsStatus();
            }
            if (cVar12 == '\0') {
              return 0xa003;
            }
          }
          goto LAB_0040aeb8;
        }
        pAVar22 = Context->Device;
      }
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*pAVar22->Funcs->Lock)(pAVar22);
      if (pAVar19 == (ALvoid *)0x0) {
        Source->DirectGain = 1.0;
        AVar24 = 1.0;
      }
      else {
        Source->DirectGain = *(ALfloat *)((long)pAVar19 + 4);
        AVar24 = *(ALfloat *)((long)pAVar19 + 8);
      }
      Source->DirectGainHF = AVar24;
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
      (*Context->Device->Funcs->Unlock)(Context->Device);
      break;
    case siAuxSendFilter:
                    /* Begin: inline void LockContext(ALCcontext * context) */
      (*pAVar22->Funcs->Lock)(pAVar22);
      if (pAVar22->NumAuxSends <= (uint)values[1]) {
LAB_0040ae6c:
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
        (*Context->Device->Funcs->Unlock)(Context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        while (*pAVar1 == 0) {
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar13) {
            *pAVar1 = 0xa003;
            cVar12 = ExclusiveMonitorsStatus();
          }
          if (cVar12 == '\0') {
            return 0xa003;
          }
        }
LAB_0040aeb8:
        ClearExclusiveLocal();
        return 0xa003;
      }
      if (*values == 0) {
        pAVar16 = (ALeffectslot *)0x0;
      }
      else {
        pAVar16 = LookupUIntMapKey(&Context->EffectSlotMap,*values);
        if (pAVar16 == (ALeffectslot *)0x0) goto LAB_0040ae6c;
      }
      if (values[2] == 0) {
        pAVar19 = (ALvoid *)0x0;
      }
      else {
        pAVar19 = LookupUIntMapKey(&pAVar22->FilterMap,values[2]);
        if (pAVar19 == (ALvoid *)0x0) goto LAB_0040ae6c;
      }
      if (pAVar16 != (ALeffectslot *)0x0) {
        pRVar2 = &pAVar16->ref;
        do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
          if (bVar13) {
            *pRVar2 = *pRVar2 + 1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
      }
      paVar7 = Source->Send + values[1];
      do {
                    /* Begin: inline void * ExchangePtr(XchgPtr * ptr, void * newval) */
        pAVar21 = paVar7->Slot;
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(paVar7,0x10);
        if (bVar13) {
          paVar7->Slot = pAVar16;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (pAVar21 != (ALeffectslot *)0x0) {
        pRVar2 = &pAVar21->ref;
        do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
          if (bVar13) {
            *pRVar2 = *pRVar2 - 1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
      }
      if (pAVar19 == (ALvoid *)0x0) {
        AVar24 = 1.0;
        Source->Send[values[1]].Gain = 1.0;
      }
      else {
        Source->Send[values[1]].Gain = *(ALfloat *)((long)pAVar19 + 4);
        AVar24 = *(ALfloat *)((long)pAVar19 + 8);
      }
      Source->Send[values[1]].GainHF = AVar24;
      Source->NeedsUpdate = 1;
      goto LAB_0040b074;
    case 0x20007:
    case 0x20008:
    case 0x20009:
      goto switchD_0040a6ec_caseD_1003;
    case siDirectFilterGainHFAuto:
      if (1 < (uint)*values) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        while (*pAVar1 == 0) {
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar13) {
            *pAVar1 = 0xa003;
            cVar12 = ExclusiveMonitorsStatus();
          }
          if (cVar12 == '\0') {
            return 0xa003;
          }
        }
        goto LAB_0040aeb8;
      }
      Source->DryGainHFAuto = (ALboolean)*values;
      break;
    case siAuxSendFilterGainAutio:
      if (1 < (uint)*values) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        while (*pAVar1 == 0) {
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar13) {
            *pAVar1 = 0xa003;
            cVar12 = ExclusiveMonitorsStatus();
          }
          if (cVar12 == '\0') {
            return 0xa003;
          }
        }
        goto LAB_0040aeb8;
      }
      Source->WetGainAuto = (ALboolean)*values;
      break;
    case siAuxSendFilterGainHFAuto:
      if (1 < (uint)*values) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        while (*pAVar1 == 0) {
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar13) {
            *pAVar1 = 0xa003;
            cVar12 = ExclusiveMonitorsStatus();
          }
          if (cVar12 == '\0') {
            return 0xa003;
          }
        }
        goto LAB_0040aeb8;
      }
      Source->WetGainHFAuto = (ALboolean)*values;
      break;
    default:
      if (prop == siDopplerFactor) goto switchD_0040a6ec_caseD_1001;
      if (prop != siDistanceModel) goto switchD_0040a6ec_caseD_1003;
      DVar11 = *values;
      if ((5 < DVar11 - InverseDistance) && (DVar11 != DisableDistance)) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        while (*pAVar1 == 0) {
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar13) {
            *pAVar1 = 0xa003;
            cVar12 = ExclusiveMonitorsStatus();
          }
          if (cVar12 == '\0') {
            return 0xa003;
          }
        }
        goto LAB_0040aeb8;
      }
      Source->DistanceModel = DVar11;
      if (Context->SourceDistanceModel != '\0') break;
      goto LAB_0040b08c;
    }
LAB_0040ad88:
    Source->NeedsUpdate = 1;
    return 0;
  }
  switch(prop) {
  case siConeInnerAngle:
  case siConeOuterAngle:
  case siRefDistance:
  case siRolloffFactor:
  case siMaxDistance:
switchD_0040a6ec_caseD_1001:
    iVar23 = *values;
    goto LAB_0040a7a0;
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
    goto switchD_0040a6ec_caseD_1003;
  case siPosition:
  case siDirection:
  case siVelocity:
    iVar23 = *values;
    local_68 = (float)values[1];
    local_64 = (float)values[2];
LAB_0040a7a0:
    local_6c = (float)iVar23;
    AVar15 = SetSourcefv(Source,Context,prop,&local_6c);
    break;
  case siLooping:
    if ((uint)*values < 2) {
      AVar15 = 0;
      Source->Looping = (ALboolean)*values;
    }
    else {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
      do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        if (*pAVar1 != 0) goto LAB_0040aeb8;
        AVar15 = 0xa003;
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar13) {
          *pAVar1 = 0xa003;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
    }
    break;
  case siBuffer:
    if (*values == 0) {
      pAVar17 = (ALbuffer *)0x0;
    }
    else {
      pAVar17 = LookupUIntMapKey(&pAVar22->BufferMap,*values);
      if (pAVar17 == (ALbuffer *)0x0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
        if (TrapALError != '\0') {
          raise(5);
        }
        pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
        while (*pAVar1 == 0) {
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar13) {
            *pAVar1 = 0xa003;
            cVar12 = ExclusiveMonitorsStatus();
          }
          if (cVar12 == '\0') {
            return 0xa003;
          }
        }
        goto LAB_0040aeb8;
      }
      pAVar22 = Context->Device;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*pAVar22->Funcs->Lock)(pAVar22);
    if ((Source->state != 0x1014) && (Source->state != 0x1011)) {
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
      (*Context->Device->Funcs->Unlock)(Context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar13) {
          *pAVar1 = 0xa004;
          cVar12 = ExclusiveMonitorsStatus();
        }
        if (cVar12 == '\0') {
          return 0xa004;
        }
      }
LAB_0040af10:
      ClearExclusiveLocal();
      return 0xa004;
    }
    Source->BuffersInQueue = 0;
    Source->BuffersPlayed = 0;
    if (pAVar17 == (ALbuffer *)0x0) {
      Source->SourceType = 0x1030;
      ppAVar3 = &Source->queue;
      do {
                    /* Begin: inline void * ExchangePtr(XchgPtr * ptr, void * newval) */
        __ptr = *ppAVar3;
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(ppAVar3,0x10);
        if (bVar13) {
          *ppAVar3 = (ALbufferlistitem *)0x0;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
    }
    else {
                    /* Begin: lexical_block_22 - Disjoint
                       Unresolved local var: ALbufferlistitem * BufferListItem@[???] */
      Source->SourceType = 0x1028;
      pAVar18 = malloc(0x18);
      pRVar2 = &pAVar17->ref;
      pAVar18->next = (ALbufferlistitem *)0x0;
      pAVar18->prev = (ALbufferlistitem *)0x0;
      pAVar18->buffer = pAVar17;
      do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
        if (bVar13) {
          *pRVar2 = *pRVar2 + 1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      ppAVar3 = &Source->queue;
      do {
                    /* Begin: inline void * ExchangePtr(XchgPtr * ptr, void * newval) */
        __ptr = *ppAVar3;
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(ppAVar3,0x10);
        if (bVar13) {
          *ppAVar3 = pAVar18;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
                    /* Begin: inline void ReadLock(RWLock * lock) */
      pAVar1 = &(pAVar17->lock).read_entry_lock;
      Source->BuffersInQueue = 1;
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar23 = *pAVar1;
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar13) {
          *pAVar1 = 1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      while (iVar23 == 1) {
        sched_yield();
        do {
          iVar23 = *pAVar1;
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar13) {
            *pAVar1 = 1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
      }
      pAVar4 = &(pAVar17->lock).read_lock;
      do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        iVar23 = *pAVar4;
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar4,0x10);
        if (bVar13) {
          *pAVar4 = 1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      while (iVar23 == 1) {
        sched_yield();
        do {
          iVar23 = *pAVar4;
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar4,0x10);
          if (bVar13) {
            *pAVar4 = 1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
      }
      pRVar5 = &pAVar17->lock;
      do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
        RVar10 = pRVar5->read_count;
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pRVar5,0x10);
        if (bVar13) {
          pRVar5->read_count = RVar10 + 1;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (RVar10 == 0) {
        pAVar6 = &(pAVar17->lock).write_lock;
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar23 = *pAVar6;
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar6,0x10);
          if (bVar13) {
            *pAVar6 = 1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
        while (iVar23 == 1) {
          sched_yield();
          do {
            iVar23 = *pAVar6;
            cVar12 = '\x01';
            bVar13 = (bool)ExclusiveMonitorPass(pAVar6,0x10);
            if (bVar13) {
              *pAVar6 = 1;
              cVar12 = ExclusiveMonitorsStatus();
            }
          } while (cVar12 != '\0');
        }
      }
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar4,0x10);
        if (bVar13) {
          *pAVar4 = 0;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar13) {
          *pAVar1 = 0;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
                    /* Begin: inline ALuint ChannelsFromFmt(FmtChannels chans) */
      uVar8 = pAVar17->FmtChannels - FmtMono;
      if (uVar8 < 7) {
        AVar20 = (&DAT_00833730)[(int)uVar8];
      }
      else {
        AVar20 = 0;
      }
      Source->NumChannels = AVar20;
                    /* Begin: inline ALuint BytesFromFmt(FmtType type) */
      uVar8 = pAVar17->FmtType - FmtByte;
      if (uVar8 < 7) {
        AVar20 = *(ALuint *)(&DAT_00833630 + (long)(int)uVar8 * 4);
      }
      else {
        AVar20 = 0;
      }
      Source->SampleSize = AVar20;
      do {
                    /* Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
        RVar10 = pRVar5->read_count - 1;
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pRVar5,0x10);
        if (bVar13) {
          pRVar5->read_count = RVar10;
          cVar12 = ExclusiveMonitorsStatus();
        }
      } while (cVar12 != '\0');
      if (RVar10 == 0) {
        pAVar1 = &(pAVar17->lock).write_lock;
        do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
          if (bVar13) {
            *pAVar1 = 0;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
      }
      p_Var9 = CalcSourceParams;
      if (pAVar17->FmtChannels != FmtMono) {
        p_Var9 = CalcNonAttnSourceParams;
      }
      Source->Update = p_Var9;
      Source->NeedsUpdate = 1;
    }
    while (__ptr != (ALbufferlistitem *)0x0) {
                    /* Begin: lexical_block_25
                       Unresolved local var: ALbufferlistitem * temp@[???] */
      pAVar18 = __ptr->next;
      if (__ptr->buffer != (ALbuffer *)0x0) {
        pRVar2 = &__ptr->buffer->ref;
        do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
          cVar12 = '\x01';
          bVar13 = (bool)ExclusiveMonitorPass(pRVar2,0x10);
          if (bVar13) {
            *pRVar2 = *pRVar2 - 1;
            cVar12 = ExclusiveMonitorsStatus();
          }
        } while (cVar12 != '\0');
      }
      free(__ptr);
      __ptr = pAVar18;
    }
    goto LAB_0040b074;
  case siSourceState:
  case siBuffersQueued:
  case siBuffersProcessed:
  case siSourceType:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040af10;
      AVar15 = 0xa004;
      cVar12 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar13) {
        *pAVar1 = 0xa004;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    break;
  case siSecOffset:
  case siSampleOffset:
  case siByteOffset:
    if (*values < 0) {
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar13) {
          *pAVar1 = 0xa003;
          cVar12 = ExclusiveMonitorsStatus();
        }
        if (cVar12 == '\0') {
          return 0xa003;
        }
      }
      goto LAB_0040aeb8;
    }
                    /* Begin: inline void LockContext(ALCcontext * context) */
    (*pAVar22->Funcs->Lock)(pAVar22);
    Source->OffsetType = prop;
    Source->Offset = (double)*values;
    if ((((Source->state == 0x1012) || (Source->state == 0x1013)) && (Context->DeferUpdates == 0))
       && (AVar14 = ApplyOffset(Source), AVar14 == '\0')) {
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
      (*Context->Device->Funcs->Unlock)(Context->Device);
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar13) {
          *pAVar1 = 0xa003;
          cVar12 = ExclusiveMonitorsStatus();
        }
        if (cVar12 == '\0') {
          return 0xa003;
        }
      }
      goto LAB_0040aeb8;
    }
LAB_0040b074:
                    /* Begin: inline void UnlockContext(ALCcontext * context) */
    (*Context->Device->Funcs->Unlock)(Context->Device);
LAB_0040b08c:
    AVar15 = 0;
    break;
  case siByteRWOffsetsSOFT:
  case siSampleRWOffsetsSOFT:
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
    do {
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      if (*pAVar1 != 0) goto LAB_0040af10;
      AVar15 = 0xa004;
      cVar12 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar13) {
        *pAVar1 = 0xa004;
        cVar12 = ExclusiveMonitorsStatus();
      }
    } while (cVar12 != '\0');
    break;
  case siDirectChannelsSOFT:
    if ((uint)*values < 2) {
      Source->DirectChannels = (ALboolean)*values;
      goto LAB_0040ad88;
    }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
    if (TrapALError != '\0') {
      raise(5);
    }
    pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
    while (*pAVar1 == 0) {
      cVar12 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
      if (bVar13) {
        *pAVar1 = 0xa003;
        cVar12 = ExclusiveMonitorsStatus();
      }
      if (cVar12 == '\0') {
        return 0xa003;
      }
    }
    goto LAB_0040aeb8;
  default:
    if (prop == siSourceRelative) {
      if ((uint)*values < 2) {
        Source->HeadRelative = (ALboolean)*values;
        goto LAB_0040ad88;
      }
                    /* Begin: inline ALvoid alSetError(ALCcontext * Context, ALenum errorCode) */
      if (TrapALError != '\0') {
        raise(5);
      }
      pAVar1 = &Context->LastError;
                    /* Begin: inline ALboolean CompExchangeInt(int * ptr, int oldval, int newval) */
      while (*pAVar1 == 0) {
        cVar12 = '\x01';
        bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
        if (bVar13) {
          *pAVar1 = 0xa003;
          cVar12 = ExclusiveMonitorsStatus();
        }
        if (cVar12 == '\0') {
          return 0xa003;
        }
      }
      goto LAB_0040aeb8;
    }
    goto switchD_0040a6ec_caseD_1003;
  }
  return AVar15;
switchD_0040a6ec_caseD_1003:
  if (LogLevel != NoLog) {
    al_print("(EE)","SetSourceiv","Unexpected property: 0x%04x\n",(ulong)prop);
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
    cVar12 = '\x01';
    bVar13 = (bool)ExclusiveMonitorPass(pAVar1,0x10);
    if (bVar13) {
      *pAVar1 = 0xa002;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  return 0xa002;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40a6b4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x40a6b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x40a6c8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0xbfff, 4), (unique, 0x100006e9, 4)` | Signed integer less-than (<) |
| 3 | `0x40a6c8` | **CBRANCH** | `` | `(ram, 0x40a700, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 4 | `0x40a6c8` | **CAST** | `(unique, 0x100006e9, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 5 | `0x40a6ec` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x40a6f0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 7 | `0x40a6f4` | **INT2FLOAT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 8 | `0x40a6fc` | **BRANCH** | `` | `(ram, 0x40a7a0, 1)` | Unconditional jump to target address |
| 9 | `0x40a724` | **BRANCHIND** | `` | `(register, 0x4010, 4)` | Indirect (computed) branch; target from register/memory |
| 10 | `0x40a728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 11 | `0x40a72c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x40a72c` | **CBRANCH** | `` | `(ram, 0x40abac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x40a730` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x40a734` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 15 | `0x40a734` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x40a734` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x40a73c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x40a73c` | **CBRANCH** | `` | `(ram, 0x40ad98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x40a740` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x40a740` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x40a744` | **BRANCH** | `` | `(ram, 0x40abb0, 1)` | Unconditional jump to target address |
| 22 | `0x40a754` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x40a754` | **CBRANCH** | `` | `(ram, 0x40a760, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x40a75c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 25 | `0x40a75c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x40a75c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x40a760` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x40a760` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x40a760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x40a764` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 31 | `0x40a764` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x40a764` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x40a768` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 34 | `0x40a768` | **CBRANCH** | `` | `(ram, 0x40af10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 35 | `0x40a76c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 36 | `0x40a770` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x40a770` | **CALLOTHER** | `(unique, 0x10000753, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 38 | `0x40a770` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x40a770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 40 | `0x40a770` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 41 | `0x40a770` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x40a770` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x40a770` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x40a770` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x40a770` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x40a770` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000753, 1)` | Type cast without changing bit representation |
| 47 | `0x40a774` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 48 | `0x40a774` | **CBRANCH** | `` | `(ram, 0x40a764, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x40a77c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 50 | `0x40a788` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x40a788` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x40a78c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 53 | `0x40a794` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x40a794` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x40a798` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x40a7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x40a7a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x40a7a0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x40a7a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x40a7b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 61 | `0x40a7b0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x40a7b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x40a7b0` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x40a7b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x40a7b0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x40a7b4` | **BRANCH** | `` | `(ram, 0x40b090, 1)` | Unconditional jump to target address |
| 67 | `0x40a7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 68 | `0x40a7bc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 69 | `0x40a7bc` | **CBRANCH** | `` | `(ram, 0x40a8f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 70 | `0x40a7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x40a7c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x40a7d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x40a7d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x40a7d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 75 | `0x40a7d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x40a7d4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x40a7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 78 | `0x40a7d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x40a7d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x40a7d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x40a7dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 82 | `0x40a7e4` | **INT2FLOAT** | `(register, 0x5000, 8)` | `(unique, 0x48f00, 4)` | P-code operation |
| 83 | `0x40a7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 84 | `0x40a7e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x40a7e8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x40a7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x40a7ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x40a7ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x40a7f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 90 | `0x40a7f4` | **CBRANCH** | `` | `(ram, 0x40a808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x40a7f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x40a7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x40a800` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1013, 4)` | Integer equality comparison (==) |
| 94 | `0x40a804` | **CBRANCH** | `` | `(ram, 0x40b074, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 95 | `0x40a808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x40a808` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x40a80c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x40a80c` | **CBRANCH** | `` | `(ram, 0x40b074, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 99 | `0x40a814` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x410180, 8), (register, 0x4000, 8)` | Direct function call |
| 100 | `0x40a814` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x40a814` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x40a81c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 103 | `0x40a81c` | **CBRANCH** | `` | `(ram, 0x40b074, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 104 | `0x40a820` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x40a820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x40a82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x40a82c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x40a830` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x40a830` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x40a834` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 111 | `0x40a834` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x40a834` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x40a844` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 114 | `0x40a844` | **CBRANCH** | `` | `(ram, 0x40a850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 115 | `0x40a84c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 116 | `0x40a84c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x40a84c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x40a850` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x40a850` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x40a850` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x40a854` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 122 | `0x40a854` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x40a854` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x40a858` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 125 | `0x40a858` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 126 | `0x40a860` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 127 | `0x40a860` | **CALLOTHER** | `(unique, 0x10000752, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 128 | `0x40a860` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 129 | `0x40a860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 130 | `0x40a860` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 131 | `0x40a860` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x40a860` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x40a860` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x40a860` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x40a860` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x40a860` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000752, 1)` | Type cast without changing bit representation |
| 137 | `0x40a864` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 138 | `0x40a864` | **CBRANCH** | `` | `(ram, 0x40a854, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 139 | `0x40a86c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xc000, 4)` | Integer equality comparison (==) |
| 140 | `0x40a870` | **CBRANCH** | `` | `(ram, 0x40a6f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x40a874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0xd000, 4)` | Integer inequality comparison (!=) |
| 142 | `0x40a878` | **CBRANCH** | `` | `(ram, 0x40a928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x40a87c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 144 | `0x40a884` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0xd001, 4)` | Integer subtraction |
| 145 | `0x40a888` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x5, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 146 | `0x40a88c` | **CBRANCH** | `` | `(ram, 0x40ae00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 147 | `0x40a890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 148 | `0x40a890` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x40a890` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x40a890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x40a894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 152 | `0x40a894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x40a898` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 154 | `0x40a898` | **CBRANCH** | `` | `(ram, 0x40ad84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 155 | `0x40a8ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 156 | `0x40a8ac` | **CBRANCH** | `` | `(ram, 0x40a8b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 157 | `0x40a8b4` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 158 | `0x40a8b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x40a8b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x40a8b8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x40a8b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x40a8b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x40a8bc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 164 | `0x40a8bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x40a8bc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x40a8c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 167 | `0x40a8c0` | **CBRANCH** | `` | `(ram, 0x40af10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 168 | `0x40a8c4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 169 | `0x40a8c8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 170 | `0x40a8c8` | **CALLOTHER** | `(unique, 0x10000750, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 171 | `0x40a8c8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 172 | `0x40a8c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 173 | `0x40a8c8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 174 | `0x40a8c8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x40a8c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x40a8c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x40a8c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x40a8c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x40a8c8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000750, 1)` | Type cast without changing bit representation |
| 180 | `0x40a8cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 181 | `0x40a8cc` | **CBRANCH** | `` | `(ram, 0x40a8bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 182 | `0x40a8d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x202, 4)` | Integer equality comparison (==) |
| 183 | `0x40a8d8` | **CBRANCH** | `` | `(ram, 0x40a928, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 184 | `0x40a8dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 185 | `0x40a8e0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000746, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 186 | `0x40a8e0` | **CAST** | `(unique, 0x10000746, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 187 | `0x40a8e4` | **CBRANCH** | `` | `(ram, 0x40ab78, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 188 | `0x40a8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 189 | `0x40a8ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 190 | `0x40a8ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x40a8ec` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x40a8ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x40a8f0` | **BRANCH** | `` | `(ram, 0x40ad88, 1)` | Unconditional jump to target address |
| 194 | `0x40a900` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 195 | `0x40a900` | **CBRANCH** | `` | `(ram, 0x40a90c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 196 | `0x40a908` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 197 | `0x40a908` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x40a908` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x40a90c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x40a90c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x40a90c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x40a910` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 203 | `0x40a910` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x40a910` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x40a914` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 206 | `0x40a914` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 207 | `0x40a91c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 208 | `0x40a91c` | **CALLOTHER** | `(unique, 0x10000751, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 209 | `0x40a91c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 210 | `0x40a91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 211 | `0x40a91c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 212 | `0x40a91c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x40a91c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x40a91c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x40a91c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x40a91c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x40a91c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000751, 1)` | Type cast without changing bit representation |
| 218 | `0x40a920` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 219 | `0x40a920` | **CBRANCH** | `` | `(ram, 0x40a910, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 220 | `0x40a934` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 221 | `0x40a934` | **CBRANCH** | `` | `(ram, 0x40a958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 222 | `0x40a950` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 223 | `0x40a954` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000207, 8), (unique, 0x10000217, 8),...` | Direct function call |
| 224 | `0x40a954` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x40a954` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x40a954` | **COPY** | `(unique, 0x10000207, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 227 | `0x40a954` | **COPY** | `(unique, 0x1000020f, 8)` | `(const, 0x8365bd, 8)` | Direct copy/assignment of a value |
| 228 | `0x40a954` | **COPY** | `(unique, 0x10000217, 8)` | `(const, 0x8365da, 8)` | Direct copy/assignment of a value |
| 229 | `0x40a958` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x40a958` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x40a964` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 232 | `0x40a964` | **CBRANCH** | `` | `(ram, 0x40a970, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 233 | `0x40a96c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 234 | `0x40a96c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x40a96c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x40a970` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x40a970` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x40a970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x40a974` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 240 | `0x40a974` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x40a974` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x40a978` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 243 | `0x40a978` | **CBRANCH** | `` | `(ram, 0x40aa68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 244 | `0x40a980` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 245 | `0x40a980` | **CALLOTHER** | `(unique, 0x1000077a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 246 | `0x40a980` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 247 | `0x40a980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4)` | Store value to memory address |
| 248 | `0x40a980` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 249 | `0x40a980` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x40a980` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x40a980` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x40a980` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x40a980` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x40a980` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000077a, 1)` | Type cast without changing bit representation |
| 255 | `0x40a984` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 256 | `0x40a984` | **CBRANCH** | `` | `(ram, 0x40a974, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 257 | `0x40a994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 258 | `0x40a994` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x40a99c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x40a99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x40a9a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 262 | `0x40a9a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x40a9a0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x40a9a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x40a9a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x40a9a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 267 | `0x40a9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x40a9ac` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x100006fd, 4)` | Unsigned integer less-than-or-equal (<=) |
| 269 | `0x40a9ac` | **CAST** | `(unique, 0x100006fd, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 270 | `0x40a9b0` | **CBRANCH** | `` | `(ram, 0x40ae6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 271 | `0x40a9b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 272 | `0x40a9b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 273 | `0x40a9b8` | **CBRANCH** | `` | `(ram, 0x40ae54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 274 | `0x40a9bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x40a9c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 276 | `0x40a9c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x40a9c0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x40a9c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 279 | `0x40a9c8` | **CBRANCH** | `` | `(ram, 0x40ae58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 280 | `0x40a9d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 281 | `0x40a9d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x100006f8, 4)` | Unsigned integer less-than (<) |
| 282 | `0x40a9d4` | **CAST** | `(unique, 0x100006f8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 283 | `0x40a9d8` | **CBRANCH** | `` | `(ram, 0x40aa74, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 284 | `0x40a9e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 285 | `0x40a9e0` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x40a9e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x40a9e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x40a9e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x55, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x40a9e4` | **BRANCH** | `` | `(ram, 0x40ad88, 1)` | Unconditional jump to target address |
| 290 | `0x40a9e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 291 | `0x40a9ec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x100006f3, 4)` | Unsigned integer less-than (<) |
| 292 | `0x40a9ec` | **CAST** | `(unique, 0x100006f3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 293 | `0x40a9f0` | **CBRANCH** | `` | `(ram, 0x40aaa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 294 | `0x40a9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 295 | `0x40a9f8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 296 | `0x40a9f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x40a9f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x40a9f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x56, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x40a9fc` | **BRANCH** | `` | `(ram, 0x40ad88, 1)` | Unconditional jump to target address |
| 300 | `0x40aa00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 301 | `0x40aa04` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x100006ee, 4)` | Unsigned integer less-than (<) |
| 302 | `0x40aa04` | **CAST** | `(unique, 0x100006ee, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 303 | `0x40aa08` | **CBRANCH** | `` | `(ram, 0x40aadc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 304 | `0x40aa10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 305 | `0x40aa10` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 306 | `0x40aa10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x40aa10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x40aa10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x40aa14` | **BRANCH** | `` | `(ram, 0x40ad88, 1)` | Unconditional jump to target address |
| 310 | `0x40aa18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 311 | `0x40aa1c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x10000775, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 312 | `0x40aa1c` | **CAST** | `(unique, 0x10000775, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 313 | `0x40aa20` | **CBRANCH** | `` | `(ram, 0x40ab10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 314 | `0x40aa24` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 315 | `0x40aa28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 316 | `0x40aa28` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 317 | `0x40aa28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x40aa28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x40aa28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4d, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x40aa2c` | **BRANCH** | `` | `(ram, 0x40b090, 1)` | Unconditional jump to target address |
| 321 | `0x40aa30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 322 | `0x40aa34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 323 | `0x40aa34` | **CBRANCH** | `` | `(ram, 0x40abdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 324 | `0x40aa38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x40aa3c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 326 | `0x40aa3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x40aa3c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x40aa44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 329 | `0x40aa44` | **CBRANCH** | `` | `(ram, 0x40adcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 330 | `0x40aa48` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x40aa48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x40aa4c` | **BRANCH** | `` | `(ram, 0x40abe0, 1)` | Unconditional jump to target address |
| 333 | `0x40aa50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 334 | `0x40aa54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000074b, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 335 | `0x40aa54` | **CAST** | `(unique, 0x1000074b, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 336 | `0x40aa58` | **CBRANCH** | `` | `(ram, 0x40ab44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 337 | `0x40aa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 338 | `0x40aa60` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 339 | `0x40aa60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x40aa60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x40aa60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x40aa64` | **BRANCH** | `` | `(ram, 0x40ad88, 1)` | Unconditional jump to target address |
| 343 | `0x40aa68` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 344 | `0x40aa80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 345 | `0x40aa80` | **CBRANCH** | `` | `(ram, 0x40aa8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 346 | `0x40aa88` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 347 | `0x40aa88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x40aa88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x40aa8c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x40aa8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x40aa8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x40aa90` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 353 | `0x40aa90` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x40aa90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x40aa94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 356 | `0x40aa94` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 357 | `0x40aa9c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 358 | `0x40aa9c` | **CALLOTHER** | `(unique, 0x100006fc, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 359 | `0x40aa9c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 360 | `0x40aa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 361 | `0x40aa9c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 362 | `0x40aa9c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x40aa9c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x40aa9c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x40aa9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x40aa9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x40aa9c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006fc, 1)` | Type cast without changing bit representation |
| 368 | `0x40aaa0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 369 | `0x40aaa0` | **CBRANCH** | `` | `(ram, 0x40aa90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 370 | `0x40aab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 371 | `0x40aab4` | **CBRANCH** | `` | `(ram, 0x40aac0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 372 | `0x40aabc` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 373 | `0x40aabc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x40aabc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x40aac0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x40aac0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x40aac0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x40aac4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 379 | `0x40aac4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x40aac4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x40aac8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 382 | `0x40aac8` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 383 | `0x40aad0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 384 | `0x40aad0` | **CALLOTHER** | `(unique, 0x100006f7, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 385 | `0x40aad0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 386 | `0x40aad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 387 | `0x40aad0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 388 | `0x40aad0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x40aad0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x40aad0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x40aad0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x649, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x40aad0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x40aad0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006f7, 1)` | Type cast without changing bit representation |
| 394 | `0x40aad4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 395 | `0x40aad4` | **CBRANCH** | `` | `(ram, 0x40aac4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 396 | `0x40aae8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 397 | `0x40aae8` | **CBRANCH** | `` | `(ram, 0x40aaf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 398 | `0x40aaf0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 399 | `0x40aaf0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x40aaf0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x40aaf4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x40aaf4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x40aaf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x40aaf8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 405 | `0x40aaf8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x40aaf8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x40aafc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 408 | `0x40aafc` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 409 | `0x40ab04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 410 | `0x40ab04` | **CALLOTHER** | `(unique, 0x100006f2, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 411 | `0x40ab04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 412 | `0x40ab04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 413 | `0x40ab04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 414 | `0x40ab04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x40ab04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x40ab04` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x40ab04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x40ab04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x40ab04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006f2, 1)` | Type cast without changing bit representation |
| 420 | `0x40ab08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 421 | `0x40ab08` | **CBRANCH** | `` | `(ram, 0x40aaf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 422 | `0x40ab1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 423 | `0x40ab1c` | **CBRANCH** | `` | `(ram, 0x40ab28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 424 | `0x40ab24` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 425 | `0x40ab24` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x40ab24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x40ab28` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x40ab28` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x40ab28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x40ab2c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 431 | `0x40ab2c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x40ab2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x40ab30` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 434 | `0x40ab30` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 435 | `0x40ab34` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 436 | `0x40ab38` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 437 | `0x40ab38` | **CALLOTHER** | `(unique, 0x10000779, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 438 | `0x40ab38` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 439 | `0x40ab38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 440 | `0x40ab38` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 441 | `0x40ab38` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x40ab38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x40ab38` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x40ab38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x40ab38` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x40ab38` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000779, 1)` | Type cast without changing bit representation |
| 447 | `0x40ab3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 448 | `0x40ab3c` | **CBRANCH** | `` | `(ram, 0x40ab2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 449 | `0x40ab50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 450 | `0x40ab50` | **CBRANCH** | `` | `(ram, 0x40ab5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 451 | `0x40ab58` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 452 | `0x40ab58` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x40ab58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x40ab5c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x40ab5c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x40ab5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x40ab60` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 458 | `0x40ab60` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x40ab60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x40ab64` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 461 | `0x40ab64` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 462 | `0x40ab6c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 463 | `0x40ab6c` | **CALLOTHER** | `(unique, 0x1000074f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 464 | `0x40ab6c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 465 | `0x40ab6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 466 | `0x40ab6c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 467 | `0x40ab6c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x40ab6c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x40ab6c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x40ab6c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x40ab6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x40ab6c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000074f, 1)` | Type cast without changing bit representation |
| 473 | `0x40ab70` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 474 | `0x40ab70` | **CBRANCH** | `` | `(ram, 0x40ab60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 475 | `0x40ab84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 476 | `0x40ab84` | **CBRANCH** | `` | `(ram, 0x40ab90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x40ab8c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 478 | `0x40ab8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x40ab8c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x40ab90` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x40ab90` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x40ab90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x40ab94` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 484 | `0x40ab94` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x40ab94` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x40ab98` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 487 | `0x40ab98` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 488 | `0x40aba0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 489 | `0x40aba0` | **CALLOTHER** | `(unique, 0x1000074a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 490 | `0x40aba0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 491 | `0x40aba0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 492 | `0x40aba0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 493 | `0x40aba0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x40aba0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x40aba0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x40aba0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x40aba0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x40aba0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000074a, 1)` | Type cast without changing bit representation |
| 499 | `0x40aba4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 500 | `0x40aba4` | **CBRANCH** | `` | `(ram, 0x40ab94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 501 | `0x40abac` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 502 | `0x40abb0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x40abb0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x40abb0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x40abb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 507 | `0x40abb8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x40abc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 509 | `0x40abc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x40abc4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 511 | `0x40abc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x40abc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x40abc8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 514 | `0x40abc8` | **CBRANCH** | `` | `(ram, 0x40ad5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 515 | `0x40abcc` | **INT_ADD** | `(unique, 0x1000072e, 8)` | `(unique, 0x10000726, 8), (const, 0x4, 8)` | Integer addition |
| 516 | `0x40abcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 517 | `0x40abcc` | **CAST** | `(unique, 0x10000726, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 518 | `0x40abcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000072e, 8)` | Type cast without changing bit representation |
| 519 | `0x40abd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 520 | `0x40abd0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x40abd0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x40abd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x40abd4` | **INT_ADD** | `(unique, 0x1000073e, 8)` | `(unique, 0x10000736, 8), (const, 0x8, 8)` | Integer addition |
| 524 | `0x40abd4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 525 | `0x40abd4` | **CAST** | `(unique, 0x10000736, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 526 | `0x40abd4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000073e, 8)` | Type cast without changing bit representation |
| 527 | `0x40abd8` | **BRANCH** | `` | `(ram, 0x40ad68, 1)` | Unconditional jump to target address |
| 528 | `0x40abdc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 529 | `0x40abe0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x40abe0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x40abe0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x40abe0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x40abe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 534 | `0x40abe8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x40b0, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x40abf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 536 | `0x40abf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x40abf4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | Indirect (virtual/computed) function call |
| 538 | `0x40abf4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x40abf4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x40abf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 541 | `0x40abf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x40ac00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1014, 4)` | Integer inequality comparison (!=) |
| 543 | `0x40ac04` | **CBRANCH** | `` | `(ram, 0x40ac18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 544 | `0x40ac08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x40ac08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x40ac10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1011, 4)` | Integer inequality comparison (!=) |
| 547 | `0x40ac14` | **CBRANCH** | `` | `(ram, 0x40aec4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 548 | `0x40ac18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 549 | `0x40ac18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x40ac18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x337, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x40ac18` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x40ac18` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(register, 0x4000, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x40ac18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8), (const, 0x0, 4)` | Store value to memory address |
| 554 | `0x40ac1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 555 | `0x40ac1c` | **CBRANCH** | `` | `(ram, 0x40ae38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 556 | `0x40ac28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1028, 4)` | Store value to memory address |
| 557 | `0x40ac28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x40ac28` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x40ac28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x40ac2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x18, 8)` | Direct function call |
| 561 | `0x40ac2c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x40ac2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x40ac30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x40ac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 565 | `0x40ac34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 566 | `0x40ac34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x40ac34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x40ac34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x34e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x40ac34` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x40ac34` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x40ac34` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x40ac38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003c7, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 573 | `0x40ac38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x40ac38` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x40ac38` | **PTRSUB** | `(unique, 0x100003c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x40ac3c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 577 | `0x40ac3c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x40ac3c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x40ac40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 580 | `0x40ac44` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 581 | `0x40ac44` | **CALLOTHER** | `(unique, 0x10000757, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 582 | `0x40ac44` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 583 | `0x40ac44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 584 | `0x40ac44` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 585 | `0x40ac44` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x40ac44` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x40ac44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x40ac44` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x40ac44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x40ac44` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000757, 1)` | Type cast without changing bit representation |
| 591 | `0x40ac48` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 592 | `0x40ac48` | **CBRANCH** | `` | `(ram, 0x40ac3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 593 | `0x40ac4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x40ac50` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 595 | `0x40ac50` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x40ac50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x40ac54` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 598 | `0x40ac54` | **CALLOTHER** | `(unique, 0x10000758, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 599 | `0x40ac54` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 600 | `0x40ac54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4000, 8)` | Store value to memory address |
| 601 | `0x40ac54` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 602 | `0x40ac54` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x40ac54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x40ac54` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x40ac54` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x40ac54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x40ac54` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000758, 1)` | Type cast without changing bit representation |
| 608 | `0x40ac58` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 609 | `0x40ac58` | **CBRANCH** | `` | `(ram, 0x40ac50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 610 | `0x40ac60` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x40ac60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005a7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x40ac64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 613 | `0x40ac64` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x40ac64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x40ac64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x40ac68` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 617 | `0x40ac68` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x40ac68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x40ac6c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 620 | `0x40ac6c` | **CALLOTHER** | `(unique, 0x10000759, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 621 | `0x40ac6c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 622 | `0x40ac6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 623 | `0x40ac6c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 624 | `0x40ac6c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x40ac6c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x40ac6c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x40ac6c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x40ac6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x40ac6c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000759, 1)` | Type cast without changing bit representation |
| 630 | `0x40ac70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 631 | `0x40ac70` | **CBRANCH** | `` | `(ram, 0x40ac68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 632 | `0x40ac74` | **INT_EQUAL** | `(unique, 0x1000057f, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 633 | `0x40ac78` | **CBRANCH** | `` | `(ram, 0x40ac98, 1), (unique, 0x1000057f, 1)` | Conditional branch based on boolean condition |
| 634 | `0x40ac78` | **MULTIEQUAL** | `(unique, 0x10000580, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x40ac78` | **MULTIEQUAL** | `(unique, 0x10000584, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x40ac78` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x40ac80` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 638 | `0x40ac80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000580, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x40ac80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000584, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x40ac84` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 641 | `0x40ac84` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x40ac84` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x40ac88` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 644 | `0x40ac88` | **CALLOTHER** | `(unique, 0x1000075a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 645 | `0x40ac88` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 646 | `0x40ac88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 647 | `0x40ac88` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 648 | `0x40ac88` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x40ac88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x40ac88` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x40ac88` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x40ac88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x40ac88` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000075a, 1)` | Type cast without changing bit representation |
| 654 | `0x40ac8c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 655 | `0x40ac8c` | **CBRANCH** | `` | `(ram, 0x40ac84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 656 | `0x40ac98` | **PTRSUB** | `(unique, 0x100005b7, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x40ac98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x40aca0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 659 | `0x40aca0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10000580, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x40aca0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000584, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x40aca4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 662 | `0x40aca4` | **CALLOTHER** | `(unique, 0x1000075b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 663 | `0x40aca4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 664 | `0x40aca4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 665 | `0x40aca4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 666 | `0x40aca4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x40aca4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x40aca4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x40aca4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x40aca4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x40aca4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000075b, 1)` | Type cast without changing bit representation |
| 672 | `0x40aca8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 673 | `0x40aca8` | **CBRANCH** | `` | `(ram, 0x40aca0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 674 | `0x40acac` | **INT_EQUAL** | `(unique, 0x10000585, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 675 | `0x40acb0` | **CBRANCH** | `` | `(ram, 0x40acd0, 1), (unique, 0x10000585, 1)` | Conditional branch based on boolean condition |
| 676 | `0x40acb0` | **MULTIEQUAL** | `(unique, 0x10000586, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x40acb0` | **MULTIEQUAL** | `(unique, 0x1000058a, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x40acb0` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x40acb8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 680 | `0x40acb8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000586, 4), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x40acb8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x1000058a, 1), (const, 0x3d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x40acbc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 683 | `0x40acbc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x40acbc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x40acc0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 686 | `0x40acc0` | **CALLOTHER** | `(unique, 0x1000075c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 687 | `0x40acc0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 688 | `0x40acc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 689 | `0x40acc0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 690 | `0x40acc0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x40acc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x40acc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x40acc0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x40acc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x40acc0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000075c, 1)` | Type cast without changing bit representation |
| 696 | `0x40acc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 697 | `0x40acc4` | **CBRANCH** | `` | `(ram, 0x40acbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 698 | `0x40acd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x40acd4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100005cf, 8)` | Load value from memory address |
| 700 | `0x40acd4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10000586, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x40acd4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x1000058a, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x40acd4` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x40acd8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 704 | `0x40acdc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 705 | `0x40acdc` | **CALLOTHER** | `(unique, 0x1000075d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 706 | `0x40acdc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 707 | `0x40acdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 708 | `0x40acdc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 709 | `0x40acdc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x40acdc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x40acdc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x40acdc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x40acdc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x40acdc` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x40acdc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000075d, 1)` | Type cast without changing bit representation |
| 716 | `0x40ace0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 717 | `0x40ace0` | **CBRANCH** | `` | `(ram, 0x40acd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 718 | `0x40ace4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 719 | `0x40ace4` | **CBRANCH** | `` | `(ram, 0x40ad20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 720 | `0x40ace8` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x40ace8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005df, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x40acf0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 723 | `0x40acf0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x40acf0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x40acf4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 726 | `0x40acf4` | **CALLOTHER** | `(unique, 0x1000075e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 727 | `0x40acf4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 728 | `0x40acf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 729 | `0x40acf4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 730 | `0x40acf4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x40acf4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x40acf4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x40acf4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x40acf4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x40acf4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000075e, 1)` | Type cast without changing bit representation |
| 736 | `0x40acf8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 737 | `0x40acf8` | **CBRANCH** | `` | `(ram, 0x40acf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 738 | `0x40acfc` | **INT_EQUAL** | `(unique, 0x1000058b, 1)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 739 | `0x40ad00` | **CBRANCH** | `` | `(ram, 0x40ad20, 1), (unique, 0x1000058b, 1)` | Conditional branch based on boolean condition |
| 740 | `0x40ad00` | **MULTIEQUAL** | `(unique, 0x1000058c, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x40ad00` | **MULTIEQUAL** | `(unique, 0x10000590, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x40ad00` | **MULTIEQUAL** | `(unique, 0x46200, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x40ad08` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 744 | `0x40ad08` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000058c, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x40ad08` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000590, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x40ad0c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 747 | `0x40ad0c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x40ad0c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x40ad10` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 750 | `0x40ad10` | **CALLOTHER** | `(unique, 0x1000075f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 751 | `0x40ad10` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 752 | `0x40ad10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 753 | `0x40ad10` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 754 | `0x40ad10` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x40ad10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x40ad10` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 757 | `0x40ad10` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x40ad10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x40ad10` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x1000075f, 1)` | Type cast without changing bit representation |
| 760 | `0x40ad14` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 761 | `0x40ad14` | **CBRANCH** | `` | `(ram, 0x40ad0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 762 | `0x40ad20` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x1000058c, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x40ad20` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x10000590, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x40ad24` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 765 | `0x40ad24` | **CALLOTHER** | `(unique, 0x10000760, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 766 | `0x40ad24` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 767 | `0x40ad24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 768 | `0x40ad24` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 769 | `0x40ad24` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x40ad24` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x40ad24` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x40ad24` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x40ad24` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x40ad24` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000760, 1)` | Type cast without changing bit representation |
| 775 | `0x40ad28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 776 | `0x40ad28` | **CBRANCH** | `` | `(ram, 0x40ad20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 777 | `0x40ad2c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x40ad2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x40ad30` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 780 | `0x40ad30` | **CALLOTHER** | `(unique, 0x10000761, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 781 | `0x40ad30` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 782 | `0x40ad30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 783 | `0x40ad30` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 784 | `0x40ad30` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x40ad30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x40ad30` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x40ad30` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x40ad30` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x40ad30` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000761, 1)` | Type cast without changing bit representation |
| 790 | `0x40ad34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 791 | `0x40ad34` | **CBRANCH** | `` | `(ram, 0x40ad2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 792 | `0x40ad38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 793 | `0x40ad38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x40ad40` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer subtraction |
| 795 | `0x40ad48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 796 | `0x40ad48` | **CBRANCH** | `` | `(ram, 0x40af1c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 797 | `0x40ad54` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000762, 4)` | Sign-extend integer to a larger bit-width |
| 798 | `0x40ad54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 799 | `0x40ad54` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0x833730, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x40ad54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ff, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 801 | `0x40ad54` | **CAST** | `(unique, 0x10000762, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 802 | `0x40ad58` | **BRANCH** | `` | `(ram, 0x40af20, 1)` | Unconditional jump to target address |
| 803 | `0x40ad60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 804 | `0x40ad60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x40ad60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x40ad60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x40ad64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 808 | `0x40ad68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 809 | `0x40ad68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x40ad68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x40ad68` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x40ad68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x40ad68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x40ad68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x40ad6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 816 | `0x40ad6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x40ad78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 818 | `0x40ad78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x40ad7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 820 | `0x40ad7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x40ad80` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 822 | `0x40ad80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x40ad80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x40ad88` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x40ad88` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x40ad90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 827 | `0x40ad90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x40ad90` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x40ad90` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x59c0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x40ada4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 831 | `0x40ada4` | **CBRANCH** | `` | `(ram, 0x40adb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 832 | `0x40adac` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 833 | `0x40adac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x40adac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x40adb0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x40adb0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x40adb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x40adb4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 839 | `0x40adb4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x40adb4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x40adb8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 842 | `0x40adb8` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 843 | `0x40adc0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 844 | `0x40adc0` | **CALLOTHER** | `(unique, 0x10000725, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 845 | `0x40adc0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 846 | `0x40adc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 847 | `0x40adc0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 848 | `0x40adc0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x40adc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x40adc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x40adc0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x40adc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x40adc0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000725, 1)` | Type cast without changing bit representation |
| 854 | `0x40adc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 855 | `0x40adc4` | **CBRANCH** | `` | `(ram, 0x40adb4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 856 | `0x40add8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 857 | `0x40add8` | **CBRANCH** | `` | `(ram, 0x40ade4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 858 | `0x40ade0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 859 | `0x40ade0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x40ade0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x40ade4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x40ade4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x40ade4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x40ade8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 865 | `0x40ade8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x40ade8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x40adec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 868 | `0x40adec` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 869 | `0x40adf4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 870 | `0x40adf4` | **CALLOTHER** | `(unique, 0x10000754, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 871 | `0x40adf4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 872 | `0x40adf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 873 | `0x40adf4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 874 | `0x40adf4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x40adf4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x40adf4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x40adf4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x582, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x40adf4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x40adf4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000754, 1)` | Type cast without changing bit representation |
| 880 | `0x40adf8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 881 | `0x40adf8` | **CBRANCH** | `` | `(ram, 0x40ade8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 882 | `0x40ae00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 883 | `0x40ae00` | **CBRANCH** | `` | `(ram, 0x40a890, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 884 | `0x40ae10` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 885 | `0x40ae10` | **CBRANCH** | `` | `(ram, 0x40ae1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 886 | `0x40ae18` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 887 | `0x40ae18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x40ae18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x40ae1c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x40ae1c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x40ae1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x40ae20` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 893 | `0x40ae20` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x40ae20` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x40ae24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 896 | `0x40ae24` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 897 | `0x40ae2c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 898 | `0x40ae2c` | **CALLOTHER** | `(unique, 0x100006ed, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 899 | `0x40ae2c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 900 | `0x40ae2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 901 | `0x40ae2c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 902 | `0x40ae2c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x40ae2c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x40ae2c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x40ae2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x40ae2c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x40ae2c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x100006ed, 1)` | Type cast without changing bit representation |
| 908 | `0x40ae30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 909 | `0x40ae30` | **CBRANCH** | `` | `(ram, 0x40ae20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 910 | `0x40ae3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1030, 4)` | Store value to memory address |
| 911 | `0x40ae3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x40ae3c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x522, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x40ae3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x40ae40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x40ae44` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 916 | `0x40ae44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x40ae44` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x40ae48` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 919 | `0x40ae48` | **CALLOTHER** | `(unique, 0x10000756, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 920 | `0x40ae48` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 921 | `0x40ae48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 922 | `0x40ae48` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 923 | `0x40ae48` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x40ae48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x40ae48` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x40ae48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x40ae48` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x40ae48` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000756, 1)` | Type cast without changing bit representation |
| 929 | `0x40ae4c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 930 | `0x40ae4c` | **CBRANCH** | `` | `(ram, 0x40ae44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 931 | `0x40ae54` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 932 | `0x40ae58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 933 | `0x40ae58` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x40ae58` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x40ae58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x40ae58` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 937 | `0x40ae5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 938 | `0x40ae5c` | **CBRANCH** | `` | `(ram, 0x40afd8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 939 | `0x40ae60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x40ae64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4)` | Direct function call |
| 941 | `0x40ae64` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x40ae64` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x40ae68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 944 | `0x40ae68` | **CBRANCH** | `` | `(ram, 0x40afdc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 945 | `0x40ae6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 946 | `0x40ae6c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x40ae6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x40ae6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x40ae78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 950 | `0x40ae78` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x40ae7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 952 | `0x40ae7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x40ae80` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 954 | `0x40ae80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x40ae80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x40ae90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 957 | `0x40ae90` | **CBRANCH** | `` | `(ram, 0x40ae9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 958 | `0x40ae98` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 959 | `0x40ae98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x40ae98` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x40ae9c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x40ae9c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x40ae9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x40aea0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 965 | `0x40aea0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x40aea0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x40aea4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 968 | `0x40aea4` | **CBRANCH** | `` | `(ram, 0x40aeb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 969 | `0x40aeac` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 970 | `0x40aeac` | **CALLOTHER** | `(unique, 0x10000701, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 971 | `0x40aeac` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 972 | `0x40aeac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4)` | Store value to memory address |
| 973 | `0x40aeac` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 974 | `0x40aeac` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x40aeac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x40aeac` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x40aeac` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x40aeac` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x40aeac` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000701, 1)` | Type cast without changing bit representation |
| 980 | `0x40aeb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 981 | `0x40aeb0` | **CBRANCH** | `` | `(ram, 0x40aea0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 982 | `0x40aeb8` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 983 | `0x40aeb8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x40aeb8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x40aec4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 986 | `0x40aec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x40aed0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 988 | `0x40aed0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x40aed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 990 | `0x40aed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x40aed8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 992 | `0x40aed8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x40aed8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x40aee8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b45fd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 995 | `0x40aee8` | **CBRANCH** | `` | `(ram, 0x40aef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 996 | `0x40aef0` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 997 | `0x40aef0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x40aef0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x40aef4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x40aef4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x40aef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x40aef8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1003 | `0x40aef8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x40aef8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x40aefc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1006 | `0x40aefc` | **CBRANCH** | `` | `(ram, 0x40af10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x40af04` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1008 | `0x40af04` | **CALLOTHER** | `(unique, 0x10000755, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1009 | `0x40af04` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x40af04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4)` | Store value to memory address |
| 1011 | `0x40af04` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1012 | `0x40af04` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x40af04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x40af04` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x40af04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x561, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x40af04` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x40af04` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000755, 1)` | Type cast without changing bit representation |
| 1018 | `0x40af08` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1019 | `0x40af08` | **CBRANCH** | `` | `(ram, 0x40aef8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x40af10` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1021 | `0x40af10` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x40af10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x40af1c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1024 | `0x40af20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1025 | `0x40af20` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x40af20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x40af20` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x40af20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x40af24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1030 | `0x40af24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x40af2c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 1032 | `0x40af34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 1033 | `0x40af34` | **CBRANCH** | `` | `(ram, 0x40af48, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x40af40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000766, 4)` | Sign-extend integer to a larger bit-width |
| 1035 | `0x40af40` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 1036 | `0x40af40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f7, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1037 | `0x40af40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076a, 8)` | Load value from memory address |
| 1038 | `0x40af40` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0x833630, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x40af40` | **CAST** | `(unique, 0x10000766, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1040 | `0x40af40` | **CAST** | `(unique, 0x1000076a, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1041 | `0x40af44` | **BRANCH** | `` | `(ram, 0x40af4c, 1)` | Unconditional jump to target address |
| 1042 | `0x40af48` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1043 | `0x40af4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1044 | `0x40af4c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x40af4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x40af4c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x40af4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x40af50` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ff, 8)` | Load value from memory address |
| 1049 | `0x40af50` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x40af50` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x40af50` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x40af54` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 1053 | `0x40af54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1054 | `0x40af58` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1055 | `0x40af58` | **CALLOTHER** | `(unique, 0x10000772, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1056 | `0x40af58` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x40af58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000607, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 1058 | `0x40af58` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1059 | `0x40af58` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x40af58` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x40af58` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x40af58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x40af58` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x40af58` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x40af58` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000772, 1)` | Type cast without changing bit representation |
| 1066 | `0x40af5c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1067 | `0x40af5c` | **CBRANCH** | `` | `(ram, 0x40af50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x40af60` | **CBRANCH** | `` | `(ram, 0x40af74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x40af64` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x40a8, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x40af64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000060f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x40af68` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x40af68` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x40af6c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1074 | `0x40af6c` | **CALLOTHER** | `(unique, 0x10000773, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1075 | `0x40af6c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x40af6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 1077 | `0x40af6c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1078 | `0x40af6c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x40af6c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x40af6c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x40af6c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x40af6c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x40af6c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000773, 1)` | Type cast without changing bit representation |
| 1084 | `0x40af70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1085 | `0x40af70` | **CBRANCH** | `` | `(ram, 0x40af68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1086 | `0x40af74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1087 | `0x40af74` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x40af74` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x40af74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1090 | `0x40af80` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x40f884, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x40af84` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0x40e584, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x40af8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1500, 4)` | Integer inequality comparison (!=) |
| 1093 | `0x40af98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1094 | `0x40af98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100006d1, 8), (unique, 0x100006d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x40af98` | **COPY** | `(unique, 0x100006d1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1096 | `0x40af98` | **COPY** | `(unique, 0x100006d9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1097 | `0x40af9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 1098 | `0x40af9c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x40af9c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x40af9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x59c8, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x40afa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 1102 | `0x40afa0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x40afa0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x40afa0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x59c0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x40afa4` | **INT_NOTEQUAL** | `(unique, 0x10000591, 1)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1106 | `0x40afa4` | **CBRANCH** | `` | `(ram, 0x40b074, 1), (unique, 0x10000591, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x40afa4` | **MULTIEQUAL** | `(unique, 0x10000592, 8)` | `(unique, 0x100006e1, 8), (register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x40afa4` | **MULTIEQUAL** | `(unique, 0x1000059a, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x40afa4` | **MULTIEQUAL** | `(unique, 0x1000059e, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x40afac` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100004af, 8)` | Load value from memory address |
| 1111 | `0x40afac` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1112 | `0x40afac` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x40afac` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000592, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x40afb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1115 | `0x40afb0` | **CBRANCH** | `` | `(ram, 0x40afc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x40afb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x48400, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x40afb8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1118 | `0x40afb8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x1000059a, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x40afb8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x1000059e, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x40afbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 1121 | `0x40afc0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1122 | `0x40afc0` | **CALLOTHER** | `(unique, 0x10000774, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1123 | `0x40afc0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x40afc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1125 | `0x40afc0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1126 | `0x40afc0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x40afc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x40afc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x40afc0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x511, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x40afc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x40afc0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000774, 1)` | Type cast without changing bit representation |
| 1132 | `0x40afc4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1133 | `0x40afc4` | **CBRANCH** | `` | `(ram, 0x40afb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x40afc8` | **CALL** | `` | `(ram, 0x32dd10, 8), (unique, 0x10000592, 8)` | Direct function call |
| 1135 | `0x40afc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x40afc8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x1000059a, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x40afc8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x40afc8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x1000059e, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x40afd0` | **COPY** | `(unique, 0x100006e1, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 1140 | `0x40afd8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1141 | `0x40afdc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1142 | `0x40afdc` | **CBRANCH** | `` | `(ram, 0x40aff8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x40afdc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x40afdc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x40afdc` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x40afe4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x40b8, 8), (const, 0x2108, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x40afe8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1148 | `0x40afe8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x40afe8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x40afec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 1151 | `0x40aff0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1152 | `0x40aff0` | **CALLOTHER** | `(unique, 0x10000702, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1153 | `0x40aff0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x40aff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1155 | `0x40aff0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1156 | `0x40aff0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x40aff0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x40aff0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x40aff0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x40aff0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x40aff0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000702, 1)` | Type cast without changing bit representation |
| 1162 | `0x40aff4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1163 | `0x40aff4` | **CBRANCH** | `` | `(ram, 0x40afe8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1164 | `0x40aff8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1165 | `0x40aff8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1166 | `0x40aff8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x40aff8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x40aff8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1169 | `0x40b000` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x40b000` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004d7, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1171 | `0x40b004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000687, 8)` | Load value from memory address |
| 1172 | `0x40b004` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x40b004` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x40b004` | **PTRSUB** | `(unique, 0x10000687, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x40b008` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1176 | `0x40b008` | **CALLOTHER** | `(unique, 0x10000703, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1177 | `0x40b008` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x40b008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068f, 8), (register, 0x40b8, 8)` | Store value to memory address |
| 1179 | `0x40b008` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1180 | `0x40b008` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x40b008` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x40b008` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x40b008` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x40b008` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x40b008` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x40b008` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10000703, 1)` | Type cast without changing bit representation |
| 1187 | `0x40b00c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1188 | `0x40b00c` | **CBRANCH** | `` | `(ram, 0x40b004, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x40b010` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1190 | `0x40b010` | **CBRANCH** | `` | `(ram, 0x40b02c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x40b018` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0x2108, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x40b01c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1193 | `0x40b01c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x40b01c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x40b020` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 1196 | `0x40b024` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1197 | `0x40b024` | **CALLOTHER** | `(unique, 0x10000704, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1198 | `0x40b024` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1199 | `0x40b024` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1200 | `0x40b024` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1201 | `0x40b024` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x40b024` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x40b024` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x40b024` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x740, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x40b024` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x40b024` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10000704, 1)` | Type cast without changing bit representation |
| 1207 | `0x40b028` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1208 | `0x40b028` | **CBRANCH** | `` | `(ram, 0x40b01c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1209 | `0x40b02c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1210 | `0x40b02c` | **CBRANCH** | `` | `(ram, 0x40b048, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x40b02c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x40b02c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x40b030` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1214 | `0x40b030` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1215 | `0x40b030` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x40b034` | **INT_ADD** | `(unique, 0x1000070d, 8)` | `(unique, 0x10000705, 8), (const, 0x4, 8)` | Integer addition |
| 1217 | `0x40b034` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1218 | `0x40b034` | **CAST** | `(unique, 0x10000705, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1219 | `0x40b034` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000070d, 8)` | Type cast without changing bit representation |
| 1220 | `0x40b03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1221 | `0x40b03c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x40b03c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x756, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x40b03c` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x40b03c` | **PTRADD** | `(unique, 0x10000637, 8)` | `(unique, 0x100004ff, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1225 | `0x40b03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000637, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x40b040` | **INT_ADD** | `(unique, 0x1000071d, 8)` | `(unique, 0x10000715, 8), (const, 0x8, 8)` | Integer addition |
| 1227 | `0x40b040` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1228 | `0x40b040` | **CAST** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1229 | `0x40b040` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000071d, 8)` | Type cast without changing bit representation |
| 1230 | `0x40b044` | **BRANCH** | `` | `(ram, 0x40b05c, 1)` | Unconditional jump to target address |
| 1231 | `0x40b048` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1232 | `0x40b048` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1233 | `0x40b048` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1234 | `0x40b050` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1235 | `0x40b058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1236 | `0x40b058` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x40b058` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x40b058` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x40b058` | **PTRADD** | `(unique, 0x10000647, 8)` | `(unique, 0x10000527, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x40b058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000647, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x40b05c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1242 | `0x40b05c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1243 | `0x40b05c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x40b05c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x40b05c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x40b05c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1247 | `0x40b06c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1248 | `0x40b06c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x40b06c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x40b06c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x40b06c` | **PTRADD** | `(unique, 0x10000657, 8)` | `(unique, 0x1000054f, 8), (register, 0x4040, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1252 | `0x40b06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000657, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x40b070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x1, 4)` | Store value to memory address |
| 1254 | `0x40b070` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x40b070` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x772, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x40b070` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x59c0, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x40b074` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1258 | `0x40b074` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x40b074` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x40b074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x40b080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1262 | `0x40b080` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x40b084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1264 | `0x40b084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x40b088` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1266 | `0x40b088` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x40b088` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x40b08c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1269 | `0x40b08c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x40b08c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x40b090` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x40b090` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x40b090` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1275 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1276 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1277 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1278 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 1279 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1280 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1281 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1282 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 1283 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1284 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1285 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1286 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1287 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1288 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1289 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1290 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1291 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1292 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1293 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1294 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1295 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1296 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1297 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1298 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1299 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1300 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1301 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1302 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1303 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1304 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1305 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1306 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1307 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1308 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1309 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1310 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1311 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1312 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1313 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1314 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1315 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1316 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1317 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1318 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1319 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1320 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1321 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1322 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1323 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1324 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1325 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1326 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1327 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1328 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1329 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1330 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 1331 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1332 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1333 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1334 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa002, 4)` | Direct copy/assignment of a value |
| 1335 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1336 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1337 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1338 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xa003, 4)` | Direct copy/assignment of a value |
| 1339 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1340 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1341 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1342 | `0x40b0ac` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1343 | `0x40b0ac` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1344 | `0x40b0ac` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 1345 | `0x40b0ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT2FLOAT | P-code operation |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __ptr | (unique, 0x10000592, 8) | ? | — | 1271 | 7145 | 5874 |
| __ptr | (unique, 0x100006e1, 8) | ? | — | 7145 | 7334 | 189 |
| __ptr | (register, 0x40b0, 8) | ? | — | 876 | 7145 | 6269 |
| __ptr | (register, 0x40b0, 8) | ? | — | 1322 | 7145 | 5823 |
| pAVar22 | (register, 0x40b0, 8) | ? | — | 1964 | 7069 | 5105 |
| pAVar22 | (register, 0x40b0, 8) | ? | — | 1948 | 4876 | 2928 |
| pAVar22 | (register, 0x40b0, 8) | ? | — | 791 | 7072 | 6281 |
| pAVar22 | (register, 0x40b0, 8) | ? | — | 775 | 4875 | 4100 |
| pAVar22 | (register, 0x40b0, 8) | ? | — | 42 | 7096 | 7054 |
| AVar24 | (register, 0x5000, 4) | ? | — | 1900 | 5488 | 3588 |
| AVar24 | (register, 0x5000, 4) | ? | — | 1880 | 5488 | 3608 |
| AVar24 | (register, 0x5000, 4) | ? | — | 5488 | 5489 | 1 |
| AVar24 | (register, 0x5000, 4) | ? | — | 1980 | 5431 | 3451 |
| AVar24 | (register, 0x5000, 4) | ? | — | 1973 | 5431 | 3458 |
| AVar24 | (register, 0x5000, 4) | ? | — | 5431 | 5432 | 1 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 912 | 7148 | 6236 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 896 | 7148 | 6252 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 922 | 7148 | 6226 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 968 | 7149 | 6181 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 952 | 7149 | 6197 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 978 | 7149 | 6171 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 1051 | 7150 | 6099 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 1035 | 7150 | 6115 |
| iVar23 | (unique, 0x46200, 4) | ? | — | 1061 | 7150 | 6089 |
| iVar23 | (register, 0x5000, 4) | ? | — | 441 | 6601 | 6160 |
| iVar23 | (register, 0x5000, 4) | ? | — | 436 | 6601 | 6165 |
| iVar23 | (register, 0x5000, 4) | ? | — | 1471 | 6601 | 5130 |
| Source | (register, 0x4000, 8) | ? | — | 460 | 7330 | 6870 |
| Context | (register, 0x4008, 8) | ? | — | 460 | 7132 | 6672 |
| prop | (register, 0x4010, 4) | ? | — | 104 | 7335 | 7231 |
| values | (register, 0x4018, 8) | ? | — | 118 | 7126 | 7008 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 441 | 5528 | 5087 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 5528 | 5528 | 0 |
| ppAVar3 | (unique, 0x23700, 8) | ? | — | 1322 | 7094 | 5772 |
| ppAVar3 | (unique, 0x23700, 8) | ? | — | 876 | 7081 | 6205 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 851 | 7151 | 6300 |
| pRVar2 | (unique, 0x23700, 8) | ? | — | 1289 | 7168 | 5879 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 1792 | 7182 | 5390 |
| pRVar2 | (unique, 0x24100, 8) | ? | — | 1848 | 7183 | 5335 |
| local_68 | (register, 0x5000, 4) | ? | — | 1489 | 5638 | 4149 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5638 | 5638 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5603 | 5638 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 5603 | 5603 | 0 |
| pRVar5 | (unique, 0x23700, 8) | ? | — | 1017 | 7164 | 6147 |
| local_64 | (register, 0x5000, 4) | ? | — | 1502 | 5713 | 4211 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5713 | 5713 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5678 | 5713 | 35 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | ? | — | 5678 | 5678 | 0 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 952 | 7177 | 6225 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 420 | 7092 | 6672 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1547 | 7065 | 5518 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1600 | 7064 | 5464 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1653 | 7063 | 5410 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1751 | 7100 | 5349 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 2025 | 7090 | 5065 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 205 | 7068 | 6863 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 500 | 7067 | 6567 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 533 | 7047 | 6514 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 742 | 7049 | 6307 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 693 | 7044 | 6351 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 569 | 7030 | 6461 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1401 | 7091 | 5690 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1368 | 7104 | 5736 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 896 | 7176 | 6280 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1230 | 7179 | 5949 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 1455 | 7066 | 5611 |
| pAVar1 | (unique, 0x23700, 8) | ? | — | 276 | 7050 | 6774 |
| DVar11 | (unique, 0x48f00, 4) | ? | — | 367 | 400 | 33 |
| RVar10 | (unique, 0x46200, 4) | ? | — | 1007 | 1025 | 18 |
| RVar10 | (unique, 0x7a800, 4) | ? | — | 1198 | 1210 | 12 |
| bVar13 | (unique, 0x71b00, 1) | ? | — | 1832 | 7346 | 5514 |
| bVar13 | (unique, 0x71b00, 1) | ? | — | 1327 | 7367 | 6040 |
| bVar13 | (unique, 0x71b00, 1) | ? | — | 880 | 7369 | 6489 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 428 | 7336 | 6908 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1555 | 7338 | 5783 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1608 | 7340 | 5732 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1661 | 7342 | 5681 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1759 | 7344 | 5585 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1804 | 7345 | 5541 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1855 | 7347 | 5492 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 2033 | 7352 | 5319 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 213 | 7358 | 7145 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 508 | 7360 | 6852 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 541 | 7361 | 6820 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 750 | 7362 | 6612 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 701 | 7363 | 6662 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 577 | 7364 | 6787 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1409 | 7365 | 5956 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1376 | 7366 | 5990 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 863 | 7368 | 6505 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 901 | 7370 | 6469 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 927 | 7371 | 6444 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 957 | 7372 | 6415 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 983 | 7373 | 6390 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1019 | 7374 | 6355 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1040 | 7375 | 6335 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1066 | 7376 | 6310 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1091 | 7377 | 6286 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1105 | 7378 | 6273 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1209 | 7382 | 6173 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1232 | 7383 | 6151 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1296 | 7384 | 6088 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 1463 | 7386 | 5923 |
| bVar13 | (unique, 0x72200, 1) | ? | — | 284 | 7387 | 7103 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 1836 | 2702 | 866 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 1829 | 2702 | 873 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 1834 | 2702 | 868 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 1331 | 2705 | 1374 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 1324 | 2705 | 1381 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 1329 | 2705 | 1376 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 884 | 2699 | 1815 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 877 | 2699 | 1822 |
| cVar12 | (unique, 0x71800, 1) | ? | — | 882 | 2699 | 1817 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 432 | 2764 | 2332 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 425 | 2764 | 2339 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 430 | 2764 | 2334 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1559 | 2786 | 1227 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1552 | 2786 | 1234 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1557 | 2786 | 1229 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1612 | 2788 | 1176 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1605 | 2788 | 1183 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1610 | 2788 | 1178 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1665 | 2790 | 1125 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1658 | 2790 | 1132 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1663 | 2790 | 1127 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1763 | 2776 | 1013 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1756 | 2776 | 1020 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1761 | 2776 | 1015 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1808 | 2768 | 960 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1801 | 2768 | 967 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1806 | 2768 | 962 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1859 | 2752 | 893 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1852 | 2752 | 900 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1857 | 2752 | 895 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 2037 | 2773 | 736 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 2030 | 2773 | 743 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 2035 | 2773 | 738 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 217 | 2780 | 2563 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 210 | 2780 | 2570 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 215 | 2780 | 2565 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 512 | 2782 | 2270 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 505 | 2782 | 2277 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 510 | 2782 | 2272 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 545 | 2794 | 2249 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 538 | 2794 | 2256 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 543 | 2794 | 2251 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 754 | 2792 | 2038 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 747 | 2792 | 2045 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 752 | 2792 | 2040 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 705 | 2759 | 2054 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 698 | 2759 | 2061 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 703 | 2759 | 2056 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 581 | 2796 | 2215 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 574 | 2796 | 2222 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 579 | 2796 | 2217 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1413 | 2771 | 1358 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1406 | 2771 | 1365 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1411 | 2771 | 1360 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1380 | 2762 | 1382 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1373 | 2762 | 1389 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1378 | 2762 | 1384 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 867 | 2778 | 1911 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 860 | 2778 | 1918 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 865 | 2778 | 1913 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 905 | 2750 | 1845 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 898 | 2750 | 1852 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 903 | 2750 | 1847 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 931 | 2744 | 1813 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 924 | 2744 | 1820 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 929 | 2744 | 1815 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 961 | 2748 | 1787 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 954 | 2748 | 1794 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 959 | 2748 | 1789 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 987 | 2738 | 1751 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 980 | 2738 | 1758 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 985 | 2738 | 1753 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1023 | 2742 | 1719 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1016 | 2742 | 1726 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1021 | 2742 | 1721 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1044 | 2735 | 1691 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1037 | 2735 | 1698 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1042 | 2735 | 1693 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1070 | 2729 | 1659 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1063 | 2729 | 1666 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1068 | 2729 | 1661 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1095 | 2737 | 1642 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1088 | 2737 | 1649 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1093 | 2737 | 1644 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1109 | 2733 | 1624 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1102 | 2733 | 1631 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1107 | 2733 | 1626 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1213 | 2727 | 1514 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1206 | 2727 | 1521 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1211 | 2727 | 1516 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1236 | 2723 | 1487 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1229 | 2723 | 1494 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1234 | 2723 | 1489 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1300 | 2756 | 1456 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1293 | 2756 | 1463 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1298 | 2756 | 1458 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1467 | 2784 | 1317 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1460 | 2784 | 1324 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 1465 | 2784 | 1319 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 288 | 2798 | 2510 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 281 | 2798 | 2517 |
| cVar12 | (unique, 0x71f00, 1) | ? | — | 286 | 2798 | 2512 |
| paVar7 | (unique, 0x23700, 8) | ? | — | 1830 | 7181 | 5351 |
| pAVar6 | (unique, 0x23700, 8) | ? | — | 1035 | 7178 | 6143 |
| p_Var9 | (unique, 0x3b500, 8) | ? | — | 1264 | 2575 | 1311 |
| p_Var9 | (unique, 0x100006d1, 8) | ? | — | 2575 | 7332 | 4757 |
| p_Var9 | (unique, 0x100006d9, 8) | ? | — | 2575 | 7333 | 4758 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 1118 | 7379 | 6261 |
| uVar8 | (unique, 0x23d00, 4) | ? | — | 1159 | 7380 | 6221 |
| pAVar19 | (register, 0x4000, 8) | ? | — | 1861 | 7350 | 5489 |
| pAVar19 | (register, 0x4000, 8) | ? | — | 1779 | 3855 | 2076 |
| pAVar19 | (register, 0x4000, 8) | ? | — | 1928 | 3855 | 1927 |
| pAVar19 | (register, 0x4000, 8) | ? | — | 1943 | 4865 | 2922 |
| pAVar19 | (register, 0x40a8, 8) | ? | — | 1965 | 7355 | 5390 |
| pAVar19 | (register, 0x40a8, 8) | ? | — | 2040 | 4865 | 2825 |
| pAVar18 | (unique, 0x48700, 8) | ? | — | 1277 | 7334 | 6057 |
| pAVar18 | (register, 0x4000, 8) | ? | — | 833 | 7080 | 6247 |
| pAVar21 | (register, 0x4040, 8) | ? | — | 1828 | 7183 | 5355 |
| AVar20 | (unique, 0x49a00, 4) | ? | — | 1147 | 5457 | 4310 |
| AVar20 | (unique, 0x49a00, 4) | ? | — | 1188 | 5470 | 4282 |
| AVar20 | (register, 0x4040, 4) | ? | — | 1151 | 5457 | 4306 |
| AVar20 | (register, 0x4040, 4) | ? | — | 5457 | 5458 | 1 |
| AVar20 | (register, 0x4040, 4) | ? | — | 1192 | 5470 | 4278 |
| AVar20 | (register, 0x4040, 4) | ? | — | 5470 | 5471 | 1 |
| AVar15 | (register, 0x4000, 4) | ? | — | 3716 | 5367 | 1651 |
| AVar15 | (register, 0x4000, 4) | ? | — | 5367 | 5384 | 17 |
| AVar15 | (register, 0x4000, 4) | ? | — | 460 | 5367 | 4907 |
| AVar15 | (register, 0x4000, 4) | ? | — | 5367 | 5374 | 7 |
| AVar15 | (register, 0x4000, 4) | ? | — | 5367 | 5381 | 14 |
| AVar15 | (register, 0x4000, 4) | ? | — | 5367 | 5379 | 12 |
| AVar15 | (register, 0x4000, 4) | ? | — | 5367 | 5373 | 6 |
| AVar14 | (register, 0x4000, 1) | ? | — | 654 | 657 | 3 |
| pAVar17 | (register, 0x4000, 8) | ? | — | 770 | 4861 | 4091 |
| pAVar17 | (register, 0x40a8, 8) | ? | — | 824 | 7167 | 6343 |
| pAVar17 | (register, 0x40a8, 8) | ? | — | 1416 | 4861 | 3445 |
| pAVar16 | (register, 0x4000, 8) | ? | — | 1712 | 4905 | 3193 |
| pAVar16 | (register, 0x40b8, 8) | ? | — | 1782 | 7182 | 5400 |
| pAVar16 | (register, 0x40b8, 8) | ? | — | 1929 | 4905 | 2976 |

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
| AVar15 | typedef ALenum int | (register, 0x4000, 4) |
| AVar15 | typedef ALenum int | (register, 0x4000, 4) |
| AVar15 | typedef ALenum int | (register, 0x4000, 4) |
| AVar15 | typedef ALenum int | (register, 0x4000, 4) |
| AVar15 | typedef ALenum int | (register, 0x4000, 4) |
| AVar15 | typedef ALenum int | (register, 0x4000, 4) |
| AVar15 | typedef ALenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __ptr | (unique, 0x10000592, 8) | 0x40afa4 | INT_NOTEQUAL@0x40afa4, PTRSUB@0x40afac, PTRSUB@0x40afac, CALL@0x40afc8 |
| pAVar22 | (register, 0x40b0, 8) | 0x40abb0 | PTRSUB@0x40abb8, CALLIND@0x40abc4 |
| pAVar22 | (register, 0x40b0, 8) | 0x40abe0 | PTRSUB@0x40abe8, CALLIND@0x40abf4 |
| AVar24 | (register, 0x5000, 4) | 0x40b05c | STORE@0x40b06c |
| AVar24 | (register, 0x5000, 4) | 0x40ad68 | STORE@0x40ad68 |
| iVar23 | (unique, 0x46200, 4) | 0x40ac78 | INT_EQUAL@0x40ac74 |
| iVar23 | (unique, 0x46200, 4) | 0x40acb0 | INT_EQUAL@0x40acac |
| iVar23 | (unique, 0x46200, 4) | 0x40ad00 | INT_EQUAL@0x40acfc |
| iVar23 | (register, 0x5000, 4) | 0x40a7a0 | INT2FLOAT@0x40a6f4 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x40a7a0 | INDIRECT@0x40a7b0 |
| local_64 | (stack, 0xffffffffffffff9c, 4) | 0x40a7a0 | INDIRECT@0x40a7b0 |
| cVar12 | (unique, 0x71800, 1) | 0x40b008 | INT_NOTEQUAL@0x40b00c |
| cVar12 | (unique, 0x71800, 1) | 0x40ae48 | INT_NOTEQUAL@0x40ae4c |
| cVar12 | (unique, 0x71800, 1) | 0x40ac54 | INT_NOTEQUAL@0x40ac58 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ae2c | INT_EQUAL@0x40ae30 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ab04 | INT_EQUAL@0x40ab08 |
| cVar12 | (unique, 0x71f00, 1) | 0x40aad0 | INT_EQUAL@0x40aad4 |
| cVar12 | (unique, 0x71f00, 1) | 0x40aa9c | INT_EQUAL@0x40aaa0 |
| cVar12 | (unique, 0x71f00, 1) | 0x40aeac | INT_EQUAL@0x40aeb0 |
| cVar12 | (unique, 0x71f00, 1) | 0x40aff0 | INT_NOTEQUAL@0x40aff4 |
| cVar12 | (unique, 0x71f00, 1) | 0x40b024 | INT_NOTEQUAL@0x40b028 |
| cVar12 | (unique, 0x71f00, 1) | 0x40adc0 | INT_EQUAL@0x40adc4 |
| cVar12 | (unique, 0x71f00, 1) | 0x40aba0 | INT_EQUAL@0x40aba4 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ab6c | INT_EQUAL@0x40ab70 |
| cVar12 | (unique, 0x71f00, 1) | 0x40a8c8 | INT_NOTEQUAL@0x40a8cc |
| cVar12 | (unique, 0x71f00, 1) | 0x40a91c | INT_EQUAL@0x40a920 |
| cVar12 | (unique, 0x71f00, 1) | 0x40a860 | INT_EQUAL@0x40a864 |
| cVar12 | (unique, 0x71f00, 1) | 0x40a770 | INT_NOTEQUAL@0x40a774 |
| cVar12 | (unique, 0x71f00, 1) | 0x40adf4 | INT_EQUAL@0x40adf8 |
| cVar12 | (unique, 0x71f00, 1) | 0x40af04 | INT_EQUAL@0x40af08 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ac44 | INT_NOTEQUAL@0x40ac48 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ac6c | INT_NOTEQUAL@0x40ac70 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ac88 | INT_NOTEQUAL@0x40ac8c |
| cVar12 | (unique, 0x71f00, 1) | 0x40aca4 | INT_NOTEQUAL@0x40aca8 |
| cVar12 | (unique, 0x71f00, 1) | 0x40acc0 | INT_NOTEQUAL@0x40acc4 |
| cVar12 | (unique, 0x71f00, 1) | 0x40acdc | INT_NOTEQUAL@0x40ace0 |
| cVar12 | (unique, 0x71f00, 1) | 0x40acf4 | INT_NOTEQUAL@0x40acf8 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ad10 | INT_NOTEQUAL@0x40ad14 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ad24 | INT_NOTEQUAL@0x40ad28 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ad30 | INT_NOTEQUAL@0x40ad34 |
| cVar12 | (unique, 0x71f00, 1) | 0x40af58 | INT_NOTEQUAL@0x40af5c |
| cVar12 | (unique, 0x71f00, 1) | 0x40af6c | INT_NOTEQUAL@0x40af70 |
| cVar12 | (unique, 0x71f00, 1) | 0x40afc0 | INT_NOTEQUAL@0x40afc4 |
| cVar12 | (unique, 0x71f00, 1) | 0x40ab38 | INT_NOTEQUAL@0x40ab3c |
| cVar12 | (unique, 0x71f00, 1) | 0x40a980 | INT_NOTEQUAL@0x40a984 |
| p_Var9 | (unique, 0x3b500, 8) | 0x40af98 | STORE@0x40af9c |
| pAVar19 | (register, 0x4000, 8) | 0x40afdc | INT_EQUAL@0x40b02c, CAST@0x40b034, CAST@0x40b040 |
| pAVar19 | (register, 0x40a8, 8) | 0x40abb0 | INT_EQUAL@0x40abc8, CAST@0x40abcc, CAST@0x40abd4 |
| AVar20 | (register, 0x4040, 4) | 0x40af20 | STORE@0x40af20 |
| AVar20 | (register, 0x4040, 4) | 0x40af4c | STORE@0x40af4c |
| AVar15 | (register, 0x4000, 4) | 0x40b090 | COPY@0x40b0ac |
| pAVar17 | (register, 0x40a8, 8) | 0x40abe0 | INT_EQUAL@0x40ac1c, PTRSUB@0x40ac30, STORE@0x40ac38, PTRSUB@0x40ac60, PTRSUB@0x40ac98, ... |
| pAVar16 | (register, 0x40b8, 8) | 0x40ae58 | INT_NOTEQUAL@0x40afdc, PTRSUB@0x40afe4, STORE@0x40b008 |

### SSA Def-Use Graph

Nodes: 242 | Edges: 680

## Decompiler AST

Nodes: 2971 | Edges: 2970

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40a690 | — |
| block_1 | BlockNode | B1 | 0x40a700 | — |
| block_2 | BlockNode | B2 | 0x40a86c | — |
| block_3 | BlockNode | B3 | 0x40a874 | — |
| block_4 | BlockNode | B4 | 0x40a87c | — |
| block_5 | BlockNode | B5 | 0x40ae00 | — |
| block_6 | BlockNode | B6 | 0x40ae04 | — |
| block_7 | BlockNode | B7 | 0x40ae14 | — |
| block_8 | BlockNode | B8 | 0x40ae1c | — |
| block_9 | BlockNode | B9 | 0x40ae20 | — |
| block_10 | BlockNode | B10 | 0x40ae28 | — |
| block_11 | BlockNode | B11 | 0x40ae2c | — |
| block_12 | BlockNode | B12 | 0x40ae2c | — |
| block_13 | BlockNode | B13 | 0x40b090 | — |
| block_14 | BlockNode | B14 | 0x40a890 | — |
| block_15 | BlockNode | B15 | 0x40aa00 | — |
| block_16 | BlockNode | B16 | 0x40aadc | — |
| block_17 | BlockNode | B17 | 0x40aaec | — |
| block_18 | BlockNode | B18 | 0x40aaf4 | — |
| block_19 | BlockNode | B19 | 0x40aaf8 | — |
| block_20 | BlockNode | B20 | 0x40ab00 | — |
| block_21 | BlockNode | B21 | 0x40ab04 | — |
| block_22 | BlockNode | B22 | 0x40ab04 | — |
| block_23 | BlockNode | B23 | 0x40b090 | — |
| block_24 | BlockNode | B24 | 0x40aa0c | — |
| block_25 | BlockNode | B25 | 0x40a9e8 | — |
| block_26 | BlockNode | B26 | 0x40aaa8 | — |
| block_27 | BlockNode | B27 | 0x40aab8 | — |
| block_28 | BlockNode | B28 | 0x40aac0 | — |
| block_29 | BlockNode | B29 | 0x40aac4 | — |
| block_30 | BlockNode | B30 | 0x40aacc | — |
| block_31 | BlockNode | B31 | 0x40aad0 | — |
| block_32 | BlockNode | B32 | 0x40aad0 | — |
| block_33 | BlockNode | B33 | 0x40b090 | — |
| block_34 | BlockNode | B34 | 0x40a9f4 | — |
| block_35 | BlockNode | B35 | 0x40a9d0 | — |
| block_36 | BlockNode | B36 | 0x40aa74 | — |
| block_37 | BlockNode | B37 | 0x40aa84 | — |
| block_38 | BlockNode | B38 | 0x40aa8c | — |
| block_39 | BlockNode | B39 | 0x40aa90 | — |
| block_40 | BlockNode | B40 | 0x40aa98 | — |
| block_41 | BlockNode | B41 | 0x40aa9c | — |
| block_42 | BlockNode | B42 | 0x40aa9c | — |
| block_43 | BlockNode | B43 | 0x40b090 | — |
| block_44 | BlockNode | B44 | 0x40a9dc | — |
| block_45 | BlockNode | B45 | 0x40a98c | — |
| block_46 | BlockNode | B46 | 0x40a9b4 | — |
| block_47 | BlockNode | B47 | 0x40ae54 | — |
| block_48 | BlockNode | B48 | 0x40a9bc | — |
| block_49 | BlockNode | B49 | 0x40ae58 | — |
| block_50 | BlockNode | B50 | 0x40afd8 | — |
| block_51 | BlockNode | B51 | 0x40ae60 | — |
| block_52 | BlockNode | B52 | 0x40ae6c | — |
| block_53 | BlockNode | B53 | 0x40ae94 | — |
| block_54 | BlockNode | B54 | 0x40ae9c | — |
| block_55 | BlockNode | B55 | 0x40aea0 | — |
| block_56 | BlockNode | B56 | 0x40aea8 | — |
| block_57 | BlockNode | B57 | 0x40aeac | — |
| block_58 | BlockNode | B58 | 0x40aeac | — |
| block_59 | BlockNode | B59 | 0x40b090 | — |
| block_60 | BlockNode | B60 | 0x40afdc | — |
| block_61 | BlockNode | B61 | 0x40afe0 | — |
| block_62 | BlockNode | B62 | 0x40afe8 | — |
| block_63 | BlockNode | B63 | 0x40aff0 | — |
| block_64 | BlockNode | B64 | 0x40aff0 | — |
| block_65 | BlockNode | B65 | 0x40aff8 | — |
| block_66 | BlockNode | B66 | 0x40b004 | — |
| block_67 | BlockNode | B67 | 0x40b008 | — |
| block_68 | BlockNode | B68 | 0x40b008 | — |
| block_69 | BlockNode | B69 | 0x40b010 | — |
| block_70 | BlockNode | B70 | 0x40b014 | — |
| block_71 | BlockNode | B71 | 0x40b01c | — |
| block_72 | BlockNode | B72 | 0x40b024 | — |
| block_73 | BlockNode | B73 | 0x40b024 | — |
| block_74 | BlockNode | B74 | 0x40b02c | — |
| block_75 | BlockNode | B75 | 0x40b048 | — |
| block_76 | BlockNode | B76 | 0x40b030 | — |
| block_77 | BlockNode | B77 | 0x40b05c | — |
| block_78 | BlockNode | B78 | 0x40a728 | — |
| block_79 | BlockNode | B79 | 0x40abac | — |
| block_80 | BlockNode | B80 | 0x40a730 | — |
| block_81 | BlockNode | B81 | 0x40ad98 | — |
| block_82 | BlockNode | B82 | 0x40ada8 | — |
| block_83 | BlockNode | B83 | 0x40adb0 | — |
| block_84 | BlockNode | B84 | 0x40adb4 | — |
| block_85 | BlockNode | B85 | 0x40adbc | — |
| block_86 | BlockNode | B86 | 0x40adc0 | — |
| block_87 | BlockNode | B87 | 0x40adc0 | — |
| block_88 | BlockNode | B88 | 0x40b090 | — |
| block_89 | BlockNode | B89 | 0x40a740 | — |
| block_90 | BlockNode | B90 | 0x40abb0 | — |
| block_91 | BlockNode | B91 | 0x40ad5c | — |
| block_92 | BlockNode | B92 | 0x40abcc | — |
| block_93 | BlockNode | B93 | 0x40ad68 | — |
| block_94 | BlockNode | B94 | 0x40a6cc | — |
| block_95 | BlockNode | B95 | 0x40a8d4 | — |
| block_96 | BlockNode | B96 | 0x40a8dc | — |
| block_97 | BlockNode | B97 | 0x40ab78 | — |
| block_98 | BlockNode | B98 | 0x40ab88 | — |
| block_99 | BlockNode | B99 | 0x40ab90 | — |
| block_100 | BlockNode | B100 | 0x40ab94 | — |
| block_101 | BlockNode | B101 | 0x40ab9c | — |
| block_102 | BlockNode | B102 | 0x40aba0 | — |
| block_103 | BlockNode | B103 | 0x40aba0 | — |
| block_104 | BlockNode | B104 | 0x40b090 | — |
| block_105 | BlockNode | B105 | 0x40a8e8 | — |
| block_106 | BlockNode | B106 | 0x40aa50 | — |
| block_107 | BlockNode | B107 | 0x40ab44 | — |
| block_108 | BlockNode | B108 | 0x40ab54 | — |
| block_109 | BlockNode | B109 | 0x40ab5c | — |
| block_110 | BlockNode | B110 | 0x40ab60 | — |
| block_111 | BlockNode | B111 | 0x40ab68 | — |
| block_112 | BlockNode | B112 | 0x40ab6c | — |
| block_113 | BlockNode | B113 | 0x40ab6c | — |
| block_114 | BlockNode | B114 | 0x40b090 | — |
| block_115 | BlockNode | B115 | 0x40aa5c | — |
| block_116 | BlockNode | B116 | 0x40ad88 | — |
| block_117 | BlockNode | B117 | 0x40a8a0 | — |
| block_118 | BlockNode | B118 | 0x40a8b0 | — |
| block_119 | BlockNode | B119 | 0x40a8b8 | — |
| block_120 | BlockNode | B120 | 0x40a8bc | — |
| block_121 | BlockNode | B121 | 0x40a8c4 | — |
| block_122 | BlockNode | B122 | 0x40a8c8 | — |
| block_123 | BlockNode | B123 | 0x40a8c8 | — |
| block_124 | BlockNode | B124 | 0x40a7b8 | — |
| block_125 | BlockNode | B125 | 0x40a8f4 | — |
| block_126 | BlockNode | B126 | 0x40a904 | — |
| block_127 | BlockNode | B127 | 0x40a90c | — |
| block_128 | BlockNode | B128 | 0x40a910 | — |
| block_129 | BlockNode | B129 | 0x40a918 | — |
| block_130 | BlockNode | B130 | 0x40a91c | — |
| block_131 | BlockNode | B131 | 0x40a91c | — |
| block_132 | BlockNode | B132 | 0x40b090 | — |
| block_133 | BlockNode | B133 | 0x40a7c0 | — |
| block_134 | BlockNode | B134 | 0x40a7f8 | — |
| block_135 | BlockNode | B135 | 0x40a808 | — |
| block_136 | BlockNode | B136 | 0x40a810 | — |
| block_137 | BlockNode | B137 | 0x40a820 | — |
| block_138 | BlockNode | B138 | 0x40a848 | — |
| block_139 | BlockNode | B139 | 0x40a850 | — |
| block_140 | BlockNode | B140 | 0x40a854 | — |
| block_141 | BlockNode | B141 | 0x40a85c | — |
| block_142 | BlockNode | B142 | 0x40a860 | — |
| block_143 | BlockNode | B143 | 0x40a860 | — |
| block_144 | BlockNode | B144 | 0x40b090 | — |
| block_145 | BlockNode | B145 | 0x40a748 | — |
| block_146 | BlockNode | B146 | 0x40a758 | — |
| block_147 | BlockNode | B147 | 0x40a760 | — |
| block_148 | BlockNode | B148 | 0x40a764 | — |
| block_149 | BlockNode | B149 | 0x40a76c | — |
| block_150 | BlockNode | B150 | 0x40a770 | — |
| block_151 | BlockNode | B151 | 0x40a770 | — |
| block_152 | BlockNode | B152 | 0x40aa30 | — |
| block_153 | BlockNode | B153 | 0x40abdc | — |
| block_154 | BlockNode | B154 | 0x40aa38 | — |
| block_155 | BlockNode | B155 | 0x40adcc | — |
| block_156 | BlockNode | B156 | 0x40addc | — |
| block_157 | BlockNode | B157 | 0x40ade4 | — |
| block_158 | BlockNode | B158 | 0x40ade8 | — |
| block_159 | BlockNode | B159 | 0x40adf0 | — |
| block_160 | BlockNode | B160 | 0x40adf4 | — |
| block_161 | BlockNode | B161 | 0x40adf4 | — |
| block_162 | BlockNode | B162 | 0x40b090 | — |
| block_163 | BlockNode | B163 | 0x40aa48 | — |
| block_164 | BlockNode | B164 | 0x40abe0 | — |
| block_165 | BlockNode | B165 | 0x40ac08 | — |
| block_166 | BlockNode | B166 | 0x40aec4 | — |
| block_167 | BlockNode | B167 | 0x40aeec | — |
| block_168 | BlockNode | B168 | 0x40aef4 | — |
| block_169 | BlockNode | B169 | 0x40aef8 | — |
| block_170 | BlockNode | B170 | 0x40af10 | — |
| block_171 | BlockNode | B171 | 0x40af00 | — |
| block_172 | BlockNode | B172 | 0x40af04 | — |
| block_173 | BlockNode | B173 | 0x40af04 | — |
| block_174 | BlockNode | B174 | 0x40b090 | — |
| block_175 | BlockNode | B175 | 0x40ac18 | — |
| block_176 | BlockNode | B176 | 0x40ae38 | — |
| block_177 | BlockNode | B177 | 0x40ae44 | — |
| block_178 | BlockNode | B178 | 0x40ae48 | — |
| block_179 | BlockNode | B179 | 0x40ae48 | — |
| block_180 | BlockNode | B180 | 0x40ac20 | — |
| block_181 | BlockNode | B181 | 0x40ac3c | — |
| block_182 | BlockNode | B182 | 0x40ac44 | — |
| block_183 | BlockNode | B183 | 0x40ac44 | — |
| block_184 | BlockNode | B184 | 0x40ac4c | — |
| block_185 | BlockNode | B185 | 0x40ac50 | — |
| block_186 | BlockNode | B186 | 0x40ac54 | — |
| block_187 | BlockNode | B187 | 0x40ac54 | — |
| block_188 | BlockNode | B188 | 0x40ac5c | — |
| block_189 | BlockNode | B189 | 0x40ac68 | — |
| block_190 | BlockNode | B190 | 0x40ac6c | — |
| block_191 | BlockNode | B191 | 0x40ac6c | — |
| block_192 | BlockNode | B192 | 0x40ac78 | — |
| block_193 | BlockNode | B193 | 0x40ac80 | — |
| block_194 | BlockNode | B194 | 0x40ac84 | — |
| block_195 | BlockNode | B195 | 0x40ac88 | — |
| block_196 | BlockNode | B196 | 0x40ac88 | — |
| block_197 | BlockNode | B197 | 0x40ac98 | — |
| block_198 | BlockNode | B198 | 0x40aca0 | — |
| block_199 | BlockNode | B199 | 0x40aca4 | — |
| block_200 | BlockNode | B200 | 0x40aca4 | — |
| block_201 | BlockNode | B201 | 0x40acb0 | — |
| block_202 | BlockNode | B202 | 0x40acb8 | — |
| block_203 | BlockNode | B203 | 0x40acbc | — |
| block_204 | BlockNode | B204 | 0x40acc0 | — |
| block_205 | BlockNode | B205 | 0x40acc0 | — |
| block_206 | BlockNode | B206 | 0x40acd0 | — |
| block_207 | BlockNode | B207 | 0x40acd4 | — |
| block_208 | BlockNode | B208 | 0x40acdc | — |
| block_209 | BlockNode | B209 | 0x40acdc | — |
| block_210 | BlockNode | B210 | 0x40ace4 | — |
| block_211 | BlockNode | B211 | 0x40ace8 | — |
| block_212 | BlockNode | B212 | 0x40acf0 | — |
| block_213 | BlockNode | B213 | 0x40acf4 | — |
| block_214 | BlockNode | B214 | 0x40acf4 | — |
| block_215 | BlockNode | B215 | 0x40ad00 | — |
| block_216 | BlockNode | B216 | 0x40ad08 | — |
| block_217 | BlockNode | B217 | 0x40ad0c | — |
| block_218 | BlockNode | B218 | 0x40ad10 | — |
| block_219 | BlockNode | B219 | 0x40ad10 | — |
| block_220 | BlockNode | B220 | 0x40ad20 | — |
| block_221 | BlockNode | B221 | 0x40ad24 | — |
| block_222 | BlockNode | B222 | 0x40ad24 | — |
| block_223 | BlockNode | B223 | 0x40ad2c | — |
| block_224 | BlockNode | B224 | 0x40ad30 | — |
| block_225 | BlockNode | B225 | 0x40ad30 | — |
| block_226 | BlockNode | B226 | 0x40ad38 | — |
| block_227 | BlockNode | B227 | 0x40af1c | — |
| block_228 | BlockNode | B228 | 0x40ad4c | — |
| block_229 | BlockNode | B229 | 0x40af20 | — |
| block_230 | BlockNode | B230 | 0x40af48 | — |
| block_231 | BlockNode | B231 | 0x40af38 | — |
| block_232 | BlockNode | B232 | 0x40af4c | — |
| block_233 | BlockNode | B233 | 0x40af50 | — |
| block_234 | BlockNode | B234 | 0x40af58 | — |
| block_235 | BlockNode | B235 | 0x40af58 | — |
| block_236 | BlockNode | B236 | 0x40af60 | — |
| block_237 | BlockNode | B237 | 0x40af64 | — |
| block_238 | BlockNode | B238 | 0x40af68 | — |
| block_239 | BlockNode | B239 | 0x40af6c | — |
| block_240 | BlockNode | B240 | 0x40af6c | — |
| block_241 | BlockNode | B241 | 0x40af74 | — |
| block_242 | BlockNode | B242 | 0x40af98 | — |
| block_243 | BlockNode | B243 | 0x40af98 | — |
| block_244 | BlockNode | B244 | 0x40afa4 | — |
| block_245 | BlockNode | B245 | 0x40afac | — |
| block_246 | BlockNode | B246 | 0x40afb4 | — |
| block_247 | BlockNode | B247 | 0x40afb8 | — |
| block_248 | BlockNode | B248 | 0x40afc0 | — |
| block_249 | BlockNode | B249 | 0x40afc0 | — |
| block_250 | BlockNode | B250 | 0x40afc8 | — |
| block_251 | BlockNode | B251 | 0x40b074 | — |
| block_252 | BlockNode | B252 | 0x40b08c | — |
| block_253 | BlockNode | B253 | 0x40aa18 | — |
| block_254 | BlockNode | B254 | 0x40ab10 | — |
| block_255 | BlockNode | B255 | 0x40ab20 | — |
| block_256 | BlockNode | B256 | 0x40ab28 | — |
| block_257 | BlockNode | B257 | 0x40ab2c | — |
| block_258 | BlockNode | B258 | 0x40aeb8 | — |
| block_259 | BlockNode | B259 | 0x40ab34 | — |
| block_260 | BlockNode | B260 | 0x40ab38 | — |
| block_261 | BlockNode | B261 | 0x40ab38 | — |
| block_262 | BlockNode | B262 | 0x40aa24 | — |
| block_263 | BlockNode | B263 | 0x40a77c | — |
| block_264 | BlockNode | B264 | 0x40a928 | — |
| block_265 | BlockNode | B265 | 0x40a938 | — |
| block_266 | BlockNode | B266 | 0x40a958 | — |
| block_267 | BlockNode | B267 | 0x40a968 | — |
| block_268 | BlockNode | B268 | 0x40a970 | — |
| block_269 | BlockNode | B269 | 0x40a974 | — |
| block_270 | BlockNode | B270 | 0x40aa68 | — |
| block_271 | BlockNode | B271 | 0x40a97c | — |
| block_272 | BlockNode | B272 | 0x40a980 | — |
| block_273 | BlockNode | B273 | 0x40a980 | — |
| block_274 | BlockNode | B274 | 0x40b090 | — |
| block_275 | BlockNode | B275 | 0x40a6f0 | — |
| block_276 | BlockNode | B276 | 0x40a7a0 | — |
| block_277 | BlockNode | B277 | 0x40b090 | — |
| stmt_0 | StmtNode | load | 0x40a6b4 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x40a6b4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x40a6c8 | 2 |
| expr_5 | ExprNode | (unique, 0x2200, 1) (const, 0xbfff, 4), (unique, 0x100006e9, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x40a6c8 | 3 |
| expr_7 | ExprNode | None (ram, 0x40a700, 1), (unique, 0x2200, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x40a6c8 | 4 |
| expr_9 | ExprNode | (unique, 0x100006e9, 4) (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x40a6ec | 5 |
| expr_11 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | load | 0x40a6f0 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x40a6f4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5000, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x40a6fc | 8 |
| expr_17 | ExprNode | None (ram, 0x40a7a0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x40a724 | 9 |
| expr_19 | ExprNode | None (register, 0x4010, 4) | — | — |
| stmt_20 | StmtNode | load | 0x40a728 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x40a72c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x40a72c | 12 |
| expr_25 | ExprNode | None (ram, 0x40abac, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40a730 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0xb8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x40a734 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48... | — | — |
| stmt_30 | StmtNode | assignment | 0x40a734 | 15 |
| expr_31 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x797, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x40a734 | 16 |
| expr_33 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x797, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x40a73c | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x40a73c | 18 |
| expr_37 | ExprNode | None (ram, 0x40ad98, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x40a740 | 19 |
| expr_39 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x40a740 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x40a744 | 21 |
| expr_43 | ExprNode | None (ram, 0x40abb0, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x40a754 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b45fd, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x40a754 | 23 |
| expr_47 | ExprNode | None (ram, 0x40a760, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x40a75c | 24 |
| expr_49 | ExprNode | None (ram, 0x329230, 8), (const, 0x5, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x40a75c | 25 |
| expr_51 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x231, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x40a75c | 26 |
| expr_53 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x231, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x40a760 | 27 |
| expr_55 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x40a760 | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x40a760 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_60 | StmtNode | load | 0x40a764 | 30 |
| expr_61 | ExprNode | (unique, 0x46200, 4) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x40a764 | 31 |
| expr_63 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x40a764 | 32 |
| expr_65 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x40a768 | 33 |
| expr_67 | ExprNode | (unique, 0x31300, 1) (unique, 0x46200, 4), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x40a768 | 34 |
| expr_69 | ExprNode | None (ram, 0x40af10, 1), (unique, 0x31300, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x40a76c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 4) (const, 0xa004, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x40a770 | 36 |
| expr_73 | ExprNode | (unique, 0x71f00, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | call | 0x40a770 | 37 |
| expr_75 | ExprNode | (unique, 0x10000753, 1) (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x40a770 | 38 |
| expr_77 | ExprNode | None (const, 0x3, 1), (unique, 0x72200, 1) | — | — |
| stmt_78 | StmtNode | store | 0x40a770 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | — | — |
| stmt_80 | StmtNode | call | 0x40a770 | 40 |
| expr_81 | ExprNode | (unique, 0x71f00, 1) (const, 0x40, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x40a770 | 41 |
| expr_83 | ExprNode | (unique, 0x71f00, 1) (unique, 0x71f00, 1), (unique, 0x71f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x40a770 | 42 |
| expr_85 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x242, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x40a770 | 43 |
| expr_87 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x40a770 | 44 |
| expr_89 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x242, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x40a770 | 45 |
| expr_91 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x40a770 | 46 |
| expr_93 | ExprNode | (unique, 0x72200, 1) (unique, 0x10000753, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x40a774 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x71f00, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x40a774 | 48 |
| expr_97 | ExprNode | None (ram, 0x40a764, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | load | 0x40a77c | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_100 | StmtNode | load | 0x40a788 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x40a788 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x40a78c | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | load | 0x40a794 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x40a794 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x40a798 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x40a7a0 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (register, 0x5... | — | — |
| stmt_114 | StmtNode | assignment | 0x40a7a0 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (register, 0x5... | — | — |
| stmt_116 | StmtNode | assignment | 0x40a7a0 | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x40a7a0 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_120 | StmtNode | call | 0x40a7b0 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x40a7b0 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x40a7b0 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1cc, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x40a7b0 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x1cc, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x40a7b0 | 64 |
| expr_129 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x1cc, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x40a7b0 | 65 |
| expr_131 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x1cc, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x40a7b4 | 66 |
| expr_133 | ExprNode | None (ram, 0x40b090, 1) | — | — |
| stmt_134 | StmtNode | load | 0x40a7b8 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x40a7bc | 68 |
| expr_137 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x40a7bc | 69 |
| expr_139 | ExprNode | None (ram, 0x40a8f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_140 | StmtNode | load | 0x40a7c8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x40a7c8 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (register, 0x40b0, 8), (const, 0x161f8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x40a7d0 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x40a7d0 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x58, 8) | — | — |
| stmt_148 | StmtNode | call | 0x40a7d4 | 74 |
| expr_149 | ExprNode | None (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x40a7d4 | 75 |
| expr_151 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x25e, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x40a7d4 | 76 |
| expr_153 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x25e, 4) | — | — |
| stmt_154 | StmtNode | store | 0x40a7d8 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x40a7d8 | 78 |
| expr_157 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x260, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x40a7d8 | 79 |
| expr_159 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x260, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x40a7d8 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_162 | StmtNode | load | 0x40a7dc | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x40a7e4 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 8) (unique, 0x48f00, 4) | — | — |
| stmt_166 | StmtNode | store | 0x40a7e8 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x40a7e8 | 84 |
| expr_169 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x26a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x40a7e8 | 85 |
| expr_171 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x26a, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x40a7e8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_174 | StmtNode | load | 0x40a7ec | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x40a7ec | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x40a7f0 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x40a7f4 | 90 |
| expr_181 | ExprNode | None (ram, 0x40a808, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | load | 0x40a7f8 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x40a7f8 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x40a800 | 93 |
| expr_187 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1013, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x40a804 | 94 |
| expr_189 | ExprNode | None (ram, 0x40b074, 1), (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | load | 0x40a808 | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x40a808 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x7c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x40a80c | 97 |
| expr_195 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x40a80c | 98 |
| expr_197 | ExprNode | None (ram, 0x40b074, 1), (unique, 0x31300, 1) | — | — |
| stmt_198 | StmtNode | call | 0x40a814 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x410180, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x40a814 | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x28e, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x40a814 | 101 |
| expr_203 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x28e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x40a81c | 102 |
| expr_205 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x40a81c | 103 |
| expr_207 | ExprNode | None (ram, 0x40b074, 1), (unique, 0x31300, 1) | — | — |
| stmt_208 | StmtNode | load | 0x40a820 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x40a820 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_212 | StmtNode | load | 0x40a82c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x40a82c | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x40a830 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x40a830 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_220 | StmtNode | call | 0x40a834 | 110 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40a6b4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x40a6b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 2 | 0x40a6c8 | (unique, 0x2200, 1) = int_sless((const, 0xbfff, 4), (unique, 0x100006e9, 4)) | (unique, 0x2200, 1) | (const, 0xbfff, 4), (unique, 0x100006e9, 4) | inferred |
| 3 | 0x40a6c8 | if ((unique, 0x2200, 1)) goto (ram, 0x40a700, 1) |  | (ram, 0x40a700, 1), (unique, 0x2200, 1) | inferred |
| 4 | 0x40a6c8 | (unique, 0x100006e9, 4) = cast((register, 0x4010, 4)) | (unique, 0x100006e9, 4) | (register, 0x4010, 4) | inferred |
| 5 | 0x40a6ec | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 6 | 0x40a6f0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 7 | 0x40a6f4 | (stack, 0xffffffffffffff94, 4) = int2float((register, 0x5000, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5000, 4) | inferred |
| 8 | 0x40a6fc | branch((ram, 0x40a7a0, 1)) |  | (ram, 0x40a7a0, 1) | inferred |
| 9 | 0x40a724 | goto *((register, 0x4010, 4)) |  | (register, 0x4010, 4) | inferred |
| 10 | 0x40a728 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 11 | 0x40a72c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x40a72c | if ((unique, 0x31500, 1)) goto (ram, 0x40abac, 1) |  | (ram, 0x40abac, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x40a730 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0xb8, 8) | inferred |
| 14 | 0x40a734 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 15 | 0x40a734 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x797, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x797, 4) | inferred |
| 16 | 0x40a734 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x797, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x797, 4) | inferred |
| 17 | 0x40a73c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x40a73c | if ((unique, 0x31600, 1)) goto (ram, 0x40ad98, 1) |  | (ram, 0x40ad98, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x40a740 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x40a740 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 21 | 0x40a744 | branch((ram, 0x40abb0, 1)) |  | (ram, 0x40abb0, 1) | inferred |
| 22 | 0x40a754 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 23 | 0x40a754 | if ((unique, 0x31500, 1)) goto (ram, 0x40a760, 1) |  | (ram, 0x40a760, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x40a75c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 25 | 0x40a75c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x231, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x231, 4) | inferred |
| 26 | 0x40a75c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x231, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x231, 4) | inferred |
| 27 | 0x40a760 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 28 | 0x40a760 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 29 | 0x40a760 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 30 | 0x40a764 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 31 | 0x40a764 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 32 | 0x40a764 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 33 | 0x40a768 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 34 | 0x40a768 | if ((unique, 0x31300, 1)) goto (ram, 0x40af10, 1) |  | (ram, 0x40af10, 1), (unique, 0x31300, 1) | inferred |
| 35 | 0x40a76c | (register, 0x4000, 4) = copy((const, 0xa004, 4)) | (register, 0x4000, 4) | (const, 0xa004, 4) | inferred |
| 36 | 0x40a770 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x40a770 | (unique, 0x10000753, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000753, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 38 | 0x40a770 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 39 | 0x40a770 | *((unique, 0x23700, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | exact |
| 40 | 0x40a770 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 41 | 0x40a770 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 42 | 0x40a770 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x242, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x242, 4) | inferred |
| 43 | 0x40a770 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 44 | 0x40a770 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x242, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x242, 4) | inferred |
| 45 | 0x40a770 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 46 | 0x40a770 | (unique, 0x72200, 1) = cast((unique, 0x10000753, 1)) | (unique, 0x72200, 1) | (unique, 0x10000753, 1) | inferred |
| 47 | 0x40a774 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 48 | 0x40a774 | if ((unique, 0x31300, 1)) goto (ram, 0x40a764, 1) |  | (ram, 0x40a764, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x40a77c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 50 | 0x40a788 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x40a788 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 52 | 0x40a78c | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x40a794 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x40a794 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 55 | 0x40a798 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x40a7a0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (register, 0x5000, 4) | inferred |
| 57 | 0x40a7a0 | (stack, 0xffffffffffffff9c, 4) = phi((stack, 0xffffffffffffff9c, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (register, 0x5000, 4) | inferred |
| 58 | 0x40a7a0 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x40a7a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 60 | 0x40a7b0 | (register, 0x4000, 4) = (ram, 0x4094e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x4094e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 61 | 0x40a7b0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1cc, 4) | inferred |
| 62 | 0x40a7b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1cc, 4) | inferred |
| 63 | 0x40a7b0 | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x1cc, 4) | inferred |
| 64 | 0x40a7b0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1cc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1cc, 4) | inferred |
| 65 | 0x40a7b0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1cc, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1cc, 4) | inferred |
| 66 | 0x40a7b4 | branch((ram, 0x40b090, 1)) |  | (ram, 0x40b090, 1) | inferred |
| 67 | 0x40a7b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 68 | 0x40a7bc | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 69 | 0x40a7bc | if ((unique, 0x30c00, 1)) goto (ram, 0x40a8f4, 1) |  | (ram, 0x40a8f4, 1), (unique, 0x30c00, 1) | inferred |
| 70 | 0x40a7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x40a7c8 | (unique, 0xe300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (const, 0x161f8, 8) | inferred |
| 72 | 0x40a7d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x40a7d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 74 | 0x40a7d4 | (register, 0x4040, 8)((register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 75 | 0x40a7d4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x25e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x25e, 4) | inferred |
| 76 | 0x40a7d4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x25e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x25e, 4) | inferred |
| 77 | 0x40a7d8 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 78 | 0x40a7d8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x260, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x260, 4) | inferred |
| 79 | 0x40a7d8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x260, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x260, 4) | inferred |
| 80 | 0x40a7d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 81 | 0x40a7dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 82 | 0x40a7e4 | (register, 0x5000, 8) = int2float((unique, 0x48f00, 4)) | (register, 0x5000, 8) | (unique, 0x48f00, 4) | inferred |
| 83 | 0x40a7e8 | *((unique, 0xc200, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8) | exact |
| 84 | 0x40a7e8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x26a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x26a, 4) | inferred |
| 85 | 0x40a7e8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x26a, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x26a, 4) | inferred |
| 86 | 0x40a7e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 87 | 0x40a7ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x40a7ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 89 | 0x40a7f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 90 | 0x40a7f4 | if ((register, 0x108, 1)) goto (ram, 0x40a808, 1) |  | (ram, 0x40a808, 1), (register, 0x108, 1) | inferred |
| 91 | 0x40a7f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x40a7f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 93 | 0x40a800 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1013, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1013, 4) | inferred |
| 94 | 0x40a804 | if ((register, 0x108, 1)) goto (ram, 0x40b074, 1) |  | (ram, 0x40b074, 1), (register, 0x108, 1) | inferred |
| 95 | 0x40a808 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x40a808 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x7c, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x7c, 8) | inferred |
| 97 | 0x40a80c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 98 | 0x40a80c | if ((unique, 0x31300, 1)) goto (ram, 0x40b074, 1) |  | (ram, 0x40b074, 1), (unique, 0x31300, 1) | inferred |
| 99 | 0x40a814 | (register, 0x4000, 1) = (ram, 0x410180, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x410180, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x40a814 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x28e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x28e, 4) | inferred |
| 101 | 0x40a814 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x28e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x28e, 4) | inferred |
| 102 | 0x40a81c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 103 | 0x40a81c | if ((unique, 0x31300, 1)) goto (ram, 0x40b074, 1) |  | (ram, 0x40b074, 1), (unique, 0x31300, 1) | inferred |
| 104 | 0x40a820 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x40a820 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 106 | 0x40a82c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x40a82c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f8, 8) | inferred |
| 108 | 0x40a830 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x40a830 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 110 | 0x40a834 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 111 | 0x40a834 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2a2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2a2, 4) | inferred |
| 112 | 0x40a834 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2a2, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2a2, 4) | inferred |
| 113 | 0x40a844 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 114 | 0x40a844 | if ((unique, 0x31500, 1)) goto (ram, 0x40a850, 1) |  | (ram, 0x40a850, 1), (unique, 0x31500, 1) | inferred |
| 115 | 0x40a84c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 116 | 0x40a84c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ad, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ad, 4) | inferred |
| 117 | 0x40a84c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2ad, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2ad, 4) | inferred |
| 118 | 0x40a850 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 119 | 0x40a850 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 120 | 0x40a850 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 121 | 0x40a854 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 122 | 0x40a854 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 123 | 0x40a854 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 124 | 0x40a858 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 125 | 0x40a858 | if ((unique, 0x31300, 1)) goto (ram, 0x40aeb8, 1) |  | (ram, 0x40aeb8, 1), (unique, 0x31300, 1) | inferred |
| 126 | 0x40a860 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 127 | 0x40a860 | (unique, 0x10000752, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000752, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 128 | 0x40a860 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 129 | 0x40a860 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 130 | 0x40a860 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 131 | 0x40a860 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 132 | 0x40a860 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2be, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2be, 4) | inferred |
| 133 | 0x40a860 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 134 | 0x40a860 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2be, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2be, 4) | inferred |
| 135 | 0x40a860 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 136 | 0x40a860 | (unique, 0x72200, 1) = cast((unique, 0x10000752, 1)) | (unique, 0x72200, 1) | (unique, 0x10000752, 1) | inferred |
| 137 | 0x40a864 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 138 | 0x40a864 | if ((unique, 0x31300, 1)) goto (ram, 0x40a854, 1) |  | (ram, 0x40a854, 1), (unique, 0x31300, 1) | inferred |
| 139 | 0x40a86c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0xc000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xc000, 4) | inferred |
| 140 | 0x40a870 | if ((register, 0x108, 1)) goto (ram, 0x40a6f0, 1) |  | (ram, 0x40a6f0, 1), (register, 0x108, 1) | inferred |
| 141 | 0x40a874 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0xd000, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0xd000, 4) | inferred |
| 142 | 0x40a878 | if ((register, 0x108, 1)) goto (ram, 0x40a928, 1) |  | (ram, 0x40a928, 1), (register, 0x108, 1) | inferred |
| 143 | 0x40a87c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 144 | 0x40a884 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) - (const, 0xd001, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (const, 0xd001, 4) | exact |
| 145 | 0x40a888 | (register, 0x105, 1) = int_less((const, 0x5, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (const, 0x5, 4), (unique, 0x23d00, 4) | inferred |
| 146 | 0x40a88c | if ((register, 0x105, 1)) goto (ram, 0x40ae00, 1) |  | (ram, 0x40ae00, 1), (register, 0x105, 1) | inferred |
| 147 | 0x40a890 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 148 | 0x40a890 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x185, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x185, 4) | inferred |
| 149 | 0x40a890 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x185, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x185, 4) | inferred |
| 150 | 0x40a890 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 151 | 0x40a894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 152 | 0x40a894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x6c, 8) | inferred |
| 153 | 0x40a898 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 154 | 0x40a898 | if ((unique, 0x31300, 1)) goto (ram, 0x40ad84, 1) |  | (ram, 0x40ad84, 1), (unique, 0x31300, 1) | inferred |
| 155 | 0x40a8ac | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 156 | 0x40a8ac | if ((unique, 0x31500, 1)) goto (ram, 0x40a8b8, 1) |  | (ram, 0x40a8b8, 1), (unique, 0x31500, 1) | inferred |
| 157 | 0x40a8b4 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 158 | 0x40a8b4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x20d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x20d, 4) | inferred |
| 159 | 0x40a8b4 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x20d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x20d, 4) | inferred |
| 160 | 0x40a8b8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 161 | 0x40a8b8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 162 | 0x40a8b8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 163 | 0x40a8bc | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 164 | 0x40a8bc | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 165 | 0x40a8bc | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 166 | 0x40a8c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 167 | 0x40a8c0 | if ((unique, 0x31300, 1)) goto (ram, 0x40af10, 1) |  | (ram, 0x40af10, 1), (unique, 0x31300, 1) | inferred |
| 168 | 0x40a8c4 | (register, 0x4000, 4) = copy((const, 0xa004, 4)) | (register, 0x4000, 4) | (const, 0xa004, 4) | inferred |
| 169 | 0x40a8c8 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 170 | 0x40a8c8 | (unique, 0x10000750, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000750, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 171 | 0x40a8c8 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 172 | 0x40a8c8 | *((unique, 0x23700, 8)) = (const, 0xa004, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa004, 4) | exact |
| 173 | 0x40a8c8 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 174 | 0x40a8c8 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 175 | 0x40a8c8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x21e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x21e, 4) | inferred |
| 176 | 0x40a8c8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 177 | 0x40a8c8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x21e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x21e, 4) | inferred |
| 178 | 0x40a8c8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 179 | 0x40a8c8 | (unique, 0x72200, 1) = cast((unique, 0x10000750, 1)) | (unique, 0x72200, 1) | (unique, 0x10000750, 1) | inferred |
| 180 | 0x40a8cc | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 181 | 0x40a8cc | if ((unique, 0x31300, 1)) goto (ram, 0x40a8bc, 1) |  | (ram, 0x40a8bc, 1), (unique, 0x31300, 1) | inferred |
| 182 | 0x40a8d4 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x202, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x202, 4) | inferred |
| 183 | 0x40a8d8 | if ((register, 0x108, 1)) goto (ram, 0x40a928, 1) |  | (ram, 0x40a928, 1), (register, 0x108, 1) | inferred |
| 184 | 0x40a8dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 185 | 0x40a8e0 | (register, 0x105, 1) = int_less((unique, 0x10000746, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x10000746, 4), (const, 0x2, 4) | inferred |
| 186 | 0x40a8e0 | (unique, 0x10000746, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000746, 4) | (unique, 0x48f00, 4) | inferred |
| 187 | 0x40a8e4 | if ((register, 0x105, 1)) goto (ram, 0x40ab78, 1) |  | (ram, 0x40ab78, 1), (register, 0x105, 1) | inferred |
| 188 | 0x40a8ec | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 189 | 0x40a8ec | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 190 | 0x40a8ec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x87, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x87, 4) | inferred |
| 191 | 0x40a8ec | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x87, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x87, 4) | inferred |
| 192 | 0x40a8ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 193 | 0x40a8f0 | branch((ram, 0x40ad88, 1)) |  | (ram, 0x40ad88, 1) | inferred |
| 194 | 0x40a900 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 195 | 0x40a900 | if ((unique, 0x31500, 1)) goto (ram, 0x40a90c, 1) |  | (ram, 0x40a90c, 1), (unique, 0x31500, 1) | inferred |
| 196 | 0x40a908 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 197 | 0x40a908 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2de, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2de, 4) | inferred |
| 198 | 0x40a908 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2de, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2de, 4) | inferred |
| 199 | 0x40a90c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 200 | 0x40a90c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 201 | 0x40a90c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 202 | 0x40a910 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 203 | 0x40a910 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 204 | 0x40a910 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 205 | 0x40a914 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 206 | 0x40a914 | if ((unique, 0x31300, 1)) goto (ram, 0x40aeb8, 1) |  | (ram, 0x40aeb8, 1), (unique, 0x31300, 1) | inferred |
| 207 | 0x40a91c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 208 | 0x40a91c | (unique, 0x10000751, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000751, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 209 | 0x40a91c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 210 | 0x40a91c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 211 | 0x40a91c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 212 | 0x40a91c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 213 | 0x40a91c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ef, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ef, 4) | inferred |
| 214 | 0x40a91c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 215 | 0x40a91c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x2ef, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x2ef, 4) | inferred |
| 216 | 0x40a91c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 217 | 0x40a91c | (unique, 0x72200, 1) = cast((unique, 0x10000751, 1)) | (unique, 0x72200, 1) | (unique, 0x10000751, 1) | inferred |
| 218 | 0x40a920 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 219 | 0x40a920 | if ((unique, 0x31300, 1)) goto (ram, 0x40a910, 1) |  | (ram, 0x40a910, 1), (unique, 0x31300, 1) | inferred |
| 220 | 0x40a934 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 221 | 0x40a934 | if ((unique, 0x31500, 1)) goto (ram, 0x40a958, 1) |  | (ram, 0x40a958, 1), (unique, 0x31500, 1) | inferred |
| 222 | 0x40a950 | (register, 0x4018, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4018, 8) | (register, 0x4010, 4) | inferred |
| 223 | 0x40a954 | (ram, 0x3f9044, 8)((unique, 0x10000207, 8), (unique, 0x10000217, 8), (unique, 0x1000020f, 8), (register, 0x4018, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000207, 8), (unique, 0x10000217, 8... | inferred |
| 224 | 0x40a954 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x101, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x101, 4) | inferred |
| 225 | 0x40a954 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x101, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x101, 4) | inferred |
| 226 | 0x40a954 | (unique, 0x10000207, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000207, 8) | (const, 0x833c76, 8) | inferred |
| 227 | 0x40a954 | (unique, 0x1000020f, 8) = copy((const, 0x8365bd, 8)) | (unique, 0x1000020f, 8) | (const, 0x8365bd, 8) | inferred |
| 228 | 0x40a954 | (unique, 0x10000217, 8) = copy((const, 0x8365da, 8)) | (unique, 0x10000217, 8) | (const, 0x8365da, 8) | inferred |
| 229 | 0x40a958 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 230 | 0x40a958 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 231 | 0x40a964 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 232 | 0x40a964 | if ((unique, 0x31500, 1)) goto (ram, 0x40a970, 1) |  | (ram, 0x40a970, 1), (unique, 0x31500, 1) | inferred |
| 233 | 0x40a96c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 234 | 0x40a96c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10c, 4) | inferred |
| 235 | 0x40a96c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x10c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x10c, 4) | inferred |
| 236 | 0x40a970 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 237 | 0x40a970 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 238 | 0x40a970 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 239 | 0x40a974 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 240 | 0x40a974 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 241 | 0x40a974 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 242 | 0x40a978 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 243 | 0x40a978 | if ((unique, 0x31300, 1)) goto (ram, 0x40aa68, 1) |  | (ram, 0x40aa68, 1), (unique, 0x31300, 1) | inferred |
| 244 | 0x40a980 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 245 | 0x40a980 | (unique, 0x1000077a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000077a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 246 | 0x40a980 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 247 | 0x40a980 | *((unique, 0x23700, 8)) = (const, 0xa002, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa002, 4) | exact |
| 248 | 0x40a980 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 249 | 0x40a980 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 250 | 0x40a980 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x11d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x11d, 4) | inferred |
| 251 | 0x40a980 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 252 | 0x40a980 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x11d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x11d, 4) | inferred |
| 253 | 0x40a980 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 254 | 0x40a980 | (unique, 0x72200, 1) = cast((unique, 0x1000077a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000077a, 1) | inferred |
| 255 | 0x40a984 | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 256 | 0x40a984 | if ((unique, 0x31300, 1)) goto (ram, 0x40a974, 1) |  | (ram, 0x40a974, 1), (unique, 0x31300, 1) | inferred |
| 257 | 0x40a994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 258 | 0x40a994 | (unique, 0xe300, 8) = ptrsub((register, 0x40b0, 8), (const, 0x161f8, 8)) | (unique, 0xe300, 8) | (register, 0x40b0, 8), (const, 0x161f8, 8) | inferred |
| 259 | 0x40a99c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x40a99c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 261 | 0x40a9a0 | (register, 0x4040, 8)((register, 0x40b0, 8)) |  | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 262 | 0x40a9a0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x692, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x692, 4) | inferred |
| 263 | 0x40a9a0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x692, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x692, 4) | inferred |
| 264 | 0x40a9a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x40a9a4 | (unique, 0xc000, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 266 | 0x40a9a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 267 | 0x40a9a8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x64, 8) | inferred |
| 268 | 0x40a9ac | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (unique, 0x100006fd, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x100006fd, 4) | inferred |
| 269 | 0x40a9ac | (unique, 0x100006fd, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006fd, 4) | (unique, 0x48f00, 4) | inferred |
| 270 | 0x40a9b0 | if ((register, 0x105, 1)) goto (ram, 0x40ae6c, 1) |  | (ram, 0x40ae6c, 1), (register, 0x105, 1) | inferred |
| 271 | 0x40a9b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 272 | 0x40a9b8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 273 | 0x40a9b8 | if ((unique, 0x31500, 1)) goto (ram, 0x40ae54, 1) |  | (ram, 0x40ae54, 1), (unique, 0x31500, 1) | inferred |
| 274 | 0x40a9bc | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x38, 8) | inferred |
| 275 | 0x40a9c0 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 276 | 0x40a9c0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x6b0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x6b0, 4) | inferred |
| 277 | 0x40a9c0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x6b0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x6b0, 4) | inferred |
| 278 | 0x40a9c8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x40a9c8 | if ((unique, 0x31400, 1)) goto (ram, 0x40ae58, 1) |  | (ram, 0x40ae58, 1), (unique, 0x31400, 1) | inferred |
| 280 | 0x40a9d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 281 | 0x40a9d4 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x100006f8, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x100006f8, 4) | inferred |
| 282 | 0x40a9d4 | (unique, 0x100006f8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006f8, 4) | (unique, 0x48f00, 4) | inferred |
| 283 | 0x40a9d8 | if ((register, 0x105, 1)) goto (ram, 0x40aa74, 1) |  | (ram, 0x40aa74, 1), (register, 0x105, 1) | inferred |
| 284 | 0x40a9e0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 285 | 0x40a9e0 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 286 | 0x40a9e0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x661, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x661, 4) | inferred |
| 287 | 0x40a9e0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x661, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x661, 4) | inferred |
| 288 | 0x40a9e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x55, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x55, 8) | inferred |
| 289 | 0x40a9e4 | branch((ram, 0x40ad88, 1)) |  | (ram, 0x40ad88, 1) | inferred |
| 290 | 0x40a9e8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 291 | 0x40a9ec | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x100006f3, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x100006f3, 4) | inferred |
| 292 | 0x40a9ec | (unique, 0x100006f3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006f3, 4) | (unique, 0x48f00, 4) | inferred |
| 293 | 0x40a9f0 | if ((register, 0x105, 1)) goto (ram, 0x40aaa8, 1) |  | (ram, 0x40aaa8, 1), (register, 0x105, 1) | inferred |
| 294 | 0x40a9f8 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 295 | 0x40a9f8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 296 | 0x40a9f8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x62c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x62c, 4) | inferred |
| 297 | 0x40a9f8 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x62c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x62c, 4) | inferred |
| 298 | 0x40a9f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x56, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x56, 8) | inferred |
| 299 | 0x40a9fc | branch((ram, 0x40ad88, 1)) |  | (ram, 0x40ad88, 1) | inferred |
| 300 | 0x40aa00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 301 | 0x40aa04 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x100006ee, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x100006ee, 4) | inferred |
| 302 | 0x40aa04 | (unique, 0x100006ee, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006ee, 4) | (unique, 0x48f00, 4) | inferred |
| 303 | 0x40aa08 | if ((register, 0x105, 1)) goto (ram, 0x40aadc, 1) |  | (ram, 0x40aadc, 1), (register, 0x105, 1) | inferred |
| 304 | 0x40aa10 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 305 | 0x40aa10 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 306 | 0x40aa10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5f7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5f7, 4) | inferred |
| 307 | 0x40aa10 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5f7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5f7, 4) | inferred |
| 308 | 0x40aa10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x57, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x57, 8) | inferred |
| 309 | 0x40aa14 | branch((ram, 0x40ad88, 1)) |  | (ram, 0x40ad88, 1) | inferred |
| 310 | 0x40aa18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 311 | 0x40aa1c | (register, 0x105, 1) = int_less((unique, 0x10000775, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x10000775, 4), (const, 0x2, 4) | inferred |
| 312 | 0x40aa1c | (unique, 0x10000775, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000775, 4) | (unique, 0x48f00, 4) | inferred |
| 313 | 0x40aa20 | if ((register, 0x105, 1)) goto (ram, 0x40ab10, 1) |  | (ram, 0x40ab10, 1), (register, 0x105, 1) | inferred |
| 314 | 0x40aa24 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 315 | 0x40aa28 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 316 | 0x40aa28 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 317 | 0x40aa28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x59b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x59b, 4) | inferred |
| 318 | 0x40aa28 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x59b, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x59b, 4) | inferred |
| 319 | 0x40aa28 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4d, 8) | inferred |
| 320 | 0x40aa2c | branch((ram, 0x40b090, 1)) |  | (ram, 0x40b090, 1) | inferred |
| 321 | 0x40aa30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 322 | 0x40aa34 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 323 | 0x40aa34 | if ((unique, 0x31500, 1)) goto (ram, 0x40abdc, 1) |  | (ram, 0x40abdc, 1), (unique, 0x31500, 1) | inferred |
| 324 | 0x40aa38 | (unique, 0x23700, 8) = ptrsub((register, 0x40b0, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x68, 8) | inferred |
| 325 | 0x40aa3c | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (unique, 0x48f00, 4) | inferred |
| 326 | 0x40aa3c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x302, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x302, 4) | inferred |
| 327 | 0x40aa3c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x302, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x302, 4) | inferred |
| 328 | 0x40aa44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 329 | 0x40aa44 | if ((unique, 0x31600, 1)) goto (ram, 0x40adcc, 1) |  | (ram, 0x40adcc, 1), (unique, 0x31600, 1) | inferred |
| 330 | 0x40aa48 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x40aa48 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 332 | 0x40aa4c | branch((ram, 0x40abe0, 1)) |  | (ram, 0x40abe0, 1) | inferred |
| 333 | 0x40aa50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 334 | 0x40aa54 | (register, 0x105, 1) = int_less((unique, 0x1000074b, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x1000074b, 4), (const, 0x2, 4) | inferred |
| 335 | 0x40aa54 | (unique, 0x1000074b, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000074b, 4) | (unique, 0x48f00, 4) | inferred |
| 336 | 0x40aa58 | if ((register, 0x105, 1)) goto (ram, 0x40ab44, 1) |  | (ram, 0x40ab44, 1), (register, 0x105, 1) | inferred |
| 337 | 0x40aa60 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 338 | 0x40aa60 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 339 | 0x40aa60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1e0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1e0, 4) | inferred |
| 340 | 0x40aa60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1e0, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1e0, 4) | inferred |
| 341 | 0x40aa60 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 342 | 0x40aa64 | branch((ram, 0x40ad88, 1)) |  | (ram, 0x40ad88, 1) | inferred |
| 343 | 0x40aa68 | (const, 0x1a, 4)() |  | (const, 0x1a, 4) | inferred |
| 344 | 0x40aa80 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 345 | 0x40aa80 | if ((unique, 0x31500, 1)) goto (ram, 0x40aa8c, 1) |  | (ram, 0x40aa8c, 1), (unique, 0x31500, 1) | inferred |
| 346 | 0x40aa88 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 347 | 0x40aa88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x66d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x66d, 4) | inferred |
| 348 | 0x40aa88 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x66d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x66d, 4) | inferred |
| 349 | 0x40aa8c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 350 | 0x40aa8c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 351 | 0x40aa8c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 352 | 0x40aa90 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 353 | 0x40aa90 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 354 | 0x40aa90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 355 | 0x40aa94 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 356 | 0x40aa94 | if ((unique, 0x31300, 1)) goto (ram, 0x40aeb8, 1) |  | (ram, 0x40aeb8, 1), (unique, 0x31300, 1) | inferred |
| 357 | 0x40aa9c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 358 | 0x40aa9c | (unique, 0x100006fc, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100006fc, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 359 | 0x40aa9c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 360 | 0x40aa9c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 361 | 0x40aa9c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 362 | 0x40aa9c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 363 | 0x40aa9c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x67e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x67e, 4) | inferred |
| 364 | 0x40aa9c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 365 | 0x40aa9c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x67e, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x67e, 4) | inferred |
| 366 | 0x40aa9c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 367 | 0x40aa9c | (unique, 0x72200, 1) = cast((unique, 0x100006fc, 1)) | (unique, 0x72200, 1) | (unique, 0x100006fc, 1) | inferred |
| 368 | 0x40aaa0 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 369 | 0x40aaa0 | if ((unique, 0x31300, 1)) goto (ram, 0x40aa90, 1) |  | (ram, 0x40aa90, 1), (unique, 0x31300, 1) | inferred |
| 370 | 0x40aab4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 371 | 0x40aab4 | if ((unique, 0x31500, 1)) goto (ram, 0x40aac0, 1) |  | (ram, 0x40aac0, 1), (unique, 0x31500, 1) | inferred |
| 372 | 0x40aabc | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 373 | 0x40aabc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x638, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x638, 4) | inferred |
| 374 | 0x40aabc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x638, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x638, 4) | inferred |
| 375 | 0x40aac0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 376 | 0x40aac0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 377 | 0x40aac0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 378 | 0x40aac4 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 379 | 0x40aac4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 380 | 0x40aac4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 381 | 0x40aac8 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 382 | 0x40aac8 | if ((unique, 0x31300, 1)) goto (ram, 0x40aeb8, 1) |  | (ram, 0x40aeb8, 1), (unique, 0x31300, 1) | inferred |
| 383 | 0x40aad0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 384 | 0x40aad0 | (unique, 0x100006f7, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100006f7, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 385 | 0x40aad0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 386 | 0x40aad0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 387 | 0x40aad0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 388 | 0x40aad0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 389 | 0x40aad0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x649, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x649, 4) | inferred |
| 390 | 0x40aad0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 391 | 0x40aad0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x649, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x649, 4) | inferred |
| 392 | 0x40aad0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 393 | 0x40aad0 | (unique, 0x72200, 1) = cast((unique, 0x100006f7, 1)) | (unique, 0x72200, 1) | (unique, 0x100006f7, 1) | inferred |
| 394 | 0x40aad4 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 395 | 0x40aad4 | if ((unique, 0x31300, 1)) goto (ram, 0x40aac4, 1) |  | (ram, 0x40aac4, 1), (unique, 0x31300, 1) | inferred |
| 396 | 0x40aae8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 397 | 0x40aae8 | if ((unique, 0x31500, 1)) goto (ram, 0x40aaf4, 1) |  | (ram, 0x40aaf4, 1), (unique, 0x31500, 1) | inferred |
| 398 | 0x40aaf0 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 399 | 0x40aaf0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x603, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x603, 4) | inferred |
| 400 | 0x40aaf0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x603, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x603, 4) | inferred |
| 401 | 0x40aaf4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 402 | 0x40aaf4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 403 | 0x40aaf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 404 | 0x40aaf8 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 405 | 0x40aaf8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 406 | 0x40aaf8 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 407 | 0x40aafc | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 408 | 0x40aafc | if ((unique, 0x31300, 1)) goto (ram, 0x40aeb8, 1) |  | (ram, 0x40aeb8, 1), (unique, 0x31300, 1) | inferred |
| 409 | 0x40ab04 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 410 | 0x40ab04 | (unique, 0x100006f2, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x100006f2, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 411 | 0x40ab04 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 412 | 0x40ab04 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 413 | 0x40ab04 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 414 | 0x40ab04 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 415 | 0x40ab04 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x614, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x614, 4) | inferred |
| 416 | 0x40ab04 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 417 | 0x40ab04 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x614, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x614, 4) | inferred |
| 418 | 0x40ab04 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 419 | 0x40ab04 | (unique, 0x72200, 1) = cast((unique, 0x100006f2, 1)) | (unique, 0x72200, 1) | (unique, 0x100006f2, 1) | inferred |
| 420 | 0x40ab08 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 421 | 0x40ab08 | if ((unique, 0x31300, 1)) goto (ram, 0x40aaf8, 1) |  | (ram, 0x40aaf8, 1), (unique, 0x31300, 1) | inferred |
| 422 | 0x40ab1c | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 423 | 0x40ab1c | if ((unique, 0x31500, 1)) goto (ram, 0x40ab28, 1) |  | (ram, 0x40ab28, 1), (unique, 0x31500, 1) | inferred |
| 424 | 0x40ab24 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 425 | 0x40ab24 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5a7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5a7, 4) | inferred |
| 426 | 0x40ab24 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5a7, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5a7, 4) | inferred |
| 427 | 0x40ab28 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 428 | 0x40ab28 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 429 | 0x40ab28 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 430 | 0x40ab2c | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 431 | 0x40ab2c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 432 | 0x40ab2c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 433 | 0x40ab30 | (unique, 0x31300, 1) = int_notequal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 434 | 0x40ab30 | if ((unique, 0x31300, 1)) goto (ram, 0x40aeb8, 1) |  | (ram, 0x40aeb8, 1), (unique, 0x31300, 1) | inferred |
| 435 | 0x40ab34 | (register, 0x4000, 4) = copy((const, 0xa003, 4)) | (register, 0x4000, 4) | (const, 0xa003, 4) | inferred |
| 436 | 0x40ab38 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 437 | 0x40ab38 | (unique, 0x10000779, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x10000779, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 438 | 0x40ab38 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 439 | 0x40ab38 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 440 | 0x40ab38 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 441 | 0x40ab38 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 442 | 0x40ab38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5b8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5b8, 4) | inferred |
| 443 | 0x40ab38 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 444 | 0x40ab38 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x5b8, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x5b8, 4) | inferred |
| 445 | 0x40ab38 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 446 | 0x40ab38 | (unique, 0x72200, 1) = cast((unique, 0x10000779, 1)) | (unique, 0x72200, 1) | (unique, 0x10000779, 1) | inferred |
| 447 | 0x40ab3c | (unique, 0x31300, 1) = int_notequal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 448 | 0x40ab3c | if ((unique, 0x31300, 1)) goto (ram, 0x40ab2c, 1) |  | (ram, 0x40ab2c, 1), (unique, 0x31300, 1) | inferred |
| 449 | 0x40ab50 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 450 | 0x40ab50 | if ((unique, 0x31500, 1)) goto (ram, 0x40ab5c, 1) |  | (ram, 0x40ab5c, 1), (unique, 0x31500, 1) | inferred |
| 451 | 0x40ab58 | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 452 | 0x40ab58 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1ec, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1ec, 4) | inferred |
| 453 | 0x40ab58 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1ec, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1ec, 4) | inferred |
| 454 | 0x40ab5c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 455 | 0x40ab5c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 456 | 0x40ab5c | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 457 | 0x40ab60 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 458 | 0x40ab60 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 459 | 0x40ab60 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 460 | 0x40ab64 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 461 | 0x40ab64 | if ((unique, 0x31300, 1)) goto (ram, 0x40aeb8, 1) |  | (ram, 0x40aeb8, 1), (unique, 0x31300, 1) | inferred |
| 462 | 0x40ab6c | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 463 | 0x40ab6c | (unique, 0x1000074f, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000074f, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 464 | 0x40ab6c | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 465 | 0x40ab6c | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 466 | 0x40ab6c | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 467 | 0x40ab6c | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 468 | 0x40ab6c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1fd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1fd, 4) | inferred |
| 469 | 0x40ab6c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 470 | 0x40ab6c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x1fd, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x1fd, 4) | inferred |
| 471 | 0x40ab6c | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 472 | 0x40ab6c | (unique, 0x72200, 1) = cast((unique, 0x1000074f, 1)) | (unique, 0x72200, 1) | (unique, 0x1000074f, 1) | inferred |
| 473 | 0x40ab70 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |
| 474 | 0x40ab70 | if ((unique, 0x31300, 1)) goto (ram, 0x40ab60, 1) |  | (ram, 0x40ab60, 1), (unique, 0x31300, 1) | inferred |
| 475 | 0x40ab84 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b45fd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9b45fd, 1), (const, 0x0, 1) | inferred |
| 476 | 0x40ab84 | if ((unique, 0x31500, 1)) goto (ram, 0x40ab90, 1) |  | (ram, 0x40ab90, 1), (unique, 0x31500, 1) | inferred |
| 477 | 0x40ab8c | (ram, 0x329230, 8)((const, 0x5, 4)) |  | (ram, 0x329230, 8), (const, 0x5, 4) | inferred |
| 478 | 0x40ab8c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc5, 4) | inferred |
| 479 | 0x40ab8c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xc5, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xc5, 4) | inferred |
| 480 | 0x40ab90 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 481 | 0x40ab90 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 482 | 0x40ab90 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 483 | 0x40ab94 | (unique, 0x46200, 4) = *((const, 0x1b1, 4)) | (unique, 0x46200, 4) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 484 | 0x40ab94 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 485 | 0x40ab94 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 486 | 0x40ab98 | (unique, 0x31300, 1) = int_equal((unique, 0x46200, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x46200, 4), (const, 0x0, 4) | inferred |
| 487 | 0x40ab98 | if ((unique, 0x31300, 1)) goto (ram, 0x40aeb8, 1) |  | (ram, 0x40aeb8, 1), (unique, 0x31300, 1) | inferred |
| 488 | 0x40aba0 | (unique, 0x71f00, 1) = copy((const, 0x1, 1)) | (unique, 0x71f00, 1) | (const, 0x1, 1) | inferred |
| 489 | 0x40aba0 | (unique, 0x1000074a, 1) = (const, 0x3f, 4)((unique, 0x23700, 8), (const, 0x10, 1)) | (unique, 0x1000074a, 1) | (const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1) | inferred |
| 490 | 0x40aba0 | if ((unique, 0x72200, 1)) goto (const, 0x3, 1) |  | (const, 0x3, 1), (unique, 0x72200, 1) | inferred |
| 491 | 0x40aba0 | *((unique, 0x23700, 8)) = (const, 0xa003, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0xa003, 4) | exact |
| 492 | 0x40aba0 | (unique, 0x71f00, 1) = (const, 0x40, 4)() | (unique, 0x71f00, 1) | (const, 0x40, 4) | inferred |
| 493 | 0x40aba0 | (unique, 0x71f00, 1) = phi((unique, 0x71f00, 1), (unique, 0x71f00, 1)) | (unique, 0x71f00, 1) | (unique, 0x71f00, 1), (unique, 0x71f00, 1) | inferred |
| 494 | 0x40aba0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd6, 4) | inferred |
| 495 | 0x40aba0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 496 | 0x40aba0 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0xd6, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0xd6, 4) | inferred |
| 497 | 0x40aba0 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 498 | 0x40aba0 | (unique, 0x72200, 1) = cast((unique, 0x1000074a, 1)) | (unique, 0x72200, 1) | (unique, 0x1000074a, 1) | inferred |
| 499 | 0x40aba4 | (unique, 0x31300, 1) = int_equal((unique, 0x71f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x71f00, 1), (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 278 | **Edges:** 420

```mermaid
flowchart TD
    BB0["Block 0\n0x40a690\n0x40a6c8"]
    BB1["Block 1\n0x40a700\n0x40a724"]
    BB2["Block 2\n0x40a86c\n0x40a870"]
    BB3["Block 3\n0x40a874\n0x40a878"]
    BB4["Block 4\n0x40a87c\n0x40a88c"]
    BB5["Block 5\n0x40ae00\n0x40ae00"]
    BB6["Block 6\n0x40ae04\n0x40ae10"]
    BB7["Block 7\n0x40ae14\n0x40ae18"]
    BB8["Block 8\n0x40ae1c\n0x40ae1c"]
    BB9["Block 9\n0x40ae20\n0x40ae24"]
    BB10["Block 10\n0x40ae28\n0x40ae2c"]
    BB11["Block 11\n0x40ae2c\n0x40ae2c"]
    BB12["Block 12\n0x40ae2c\n0x40ae30"]
    BB13["Block 13\n0x40b090\n0x40b0ac"]
    BB14["Block 14\n0x40a890\n0x40a898"]
    BB15["Block 15\n0x40aa00\n0x40aa08"]
    BB16["Block 16\n0x40aadc\n0x40aae8"]
    BB17["Block 17\n0x40aaec\n0x40aaf0"]
    BB18["Block 18\n0x40aaf4\n0x40aaf4"]
    BB19["Block 19\n0x40aaf8\n0x40aafc"]
    BB20["Block 20\n0x40ab00\n0x40ab04"]
    BB21["Block 21\n0x40ab04\n0x40ab04"]
    BB22["Block 22\n0x40ab04\n0x40ab08"]
    BB23["Block 23\n0x40b090\n0x40b0ac"]
    BB24["Block 24\n0x40aa0c\n0x40aa14"]
    BB25["Block 25\n0x40a9e8\n0x40a9f0"]
    BB26["Block 26\n0x40aaa8\n0x40aab4"]
    BB27["Block 27\n0x40aab8\n0x40aabc"]
    BB28["Block 28\n0x40aac0\n0x40aac0"]
    BB29["Block 29\n0x40aac4\n0x40aac8"]
    BB30["Block 30\n0x40aacc\n0x40aad0"]
    BB31["Block 31\n0x40aad0\n0x40aad0"]
    BB32["Block 32\n0x40aad0\n0x40aad4"]
    BB33["Block 33\n0x40b090\n0x40b0ac"]
    BB34["Block 34\n0x40a9f4\n0x40a9fc"]
    BB35["Block 35\n0x40a9d0\n0x40a9d8"]
    BB36["Block 36\n0x40aa74\n0x40aa80"]
    BB37["Block 37\n0x40aa84\n0x40aa88"]
    BB38["Block 38\n0x40aa8c\n0x40aa8c"]
    BB39["Block 39\n0x40aa90\n0x40aa94"]
    BB40["Block 40\n0x40aa98\n0x40aa9c"]
    BB41["Block 41\n0x40aa9c\n0x40aa9c"]
    BB42["Block 42\n0x40aa9c\n0x40aaa0"]
    BB43["Block 43\n0x40b090\n0x40b0ac"]
    BB44["Block 44\n0x40a9dc\n0x40a9e4"]
    BB45["Block 45\n0x40a98c\n0x40a9b0"]
    BB46["Block 46\n0x40a9b4\n0x40a9b8"]
    BB47["Block 47\n0x40ae54\n0x40ae54"]
    BB48["Block 48\n0x40a9bc\n0x40a9c8"]
    BB49["Block 49\n0x40ae58\n0x40ae5c"]
    BB50["Block 50\n0x40afd8\n0x40afd8"]
    BB51["Block 51\n0x40ae60\n0x40ae68"]
    BB52["Block 52\n0x40ae6c\n0x40ae90"]
    BB53["Block 53\n0x40ae94\n0x40ae98"]
    BB54["Block 54\n0x40ae9c\n0x40ae9c"]
    BB55["Block 55\n0x40aea0\n0x40aea4"]
    BB56["Block 56\n0x40aea8\n0x40aeac"]
    BB57["Block 57\n0x40aeac\n0x40aeac"]
    BB58["Block 58\n0x40aeac\n0x40aeb0"]
    BB59["Block 59\n0x40b090\n0x40b0ac"]
    BB60["Block 60\n0x40afdc\n0x40afdc"]
    BB61["Block 61\n0x40afe0\n0x40afe4"]
    BB62["Block 62\n0x40afe8\n0x40aff0"]
    BB63["Block 63\n0x40aff0\n0x40aff0"]
    BB64["Block 64\n0x40aff0\n0x40aff4"]
    BB65["Block 65\n0x40aff8\n0x40b000"]
    BB66["Block 66\n0x40b004\n0x40b008"]
    BB67["Block 67\n0x40b008\n0x40b008"]
    BB68["Block 68\n0x40b008\n0x40b00c"]
    BB69["Block 69\n0x40b010\n0x40b010"]
    BB70["Block 70\n0x40b014\n0x40b018"]
    BB71["Block 71\n0x40b01c\n0x40b024"]
    BB72["Block 72\n0x40b024\n0x40b024"]
    BB73["Block 73\n0x40b024\n0x40b028"]
    BB74["Block 74\n0x40b02c\n0x40b02c"]
    BB75["Block 75\n0x40b048\n0x40b058"]
    BB76["Block 76\n0x40b030\n0x40b044"]
    BB77["Block 77\n0x40b05c\n0x40b070"]
    BB78["Block 78\n0x40a728\n0x40a72c"]
    BB79["Block 79\n0x40abac\n0x40abac"]
    BB80["Block 80\n0x40a730\n0x40a73c"]
    BB81["Block 81\n0x40ad98\n0x40ada4"]
    BB82["Block 82\n0x40ada8\n0x40adac"]
    BB83["Block 83\n0x40adb0\n0x40adb0"]
    BB84["Block 84\n0x40adb4\n0x40adb8"]
    BB85["Block 85\n0x40adbc\n0x40adc0"]
    BB86["Block 86\n0x40adc0\n0x40adc0"]
    BB87["Block 87\n0x40adc0\n0x40adc4"]
    BB88["Block 88\n0x40b090\n0x40b0ac"]
    BB89["Block 89\n0x40a740\n0x40a744"]
    BB90["Block 90\n0x40abb0\n0x40abc8"]
    BB91["Block 91\n0x40ad5c\n0x40ad64"]
    BB92["Block 92\n0x40abcc\n0x40abd8"]
    BB93["Block 93\n0x40ad68\n0x40ad80"]
    BB94["Block 94\n0x40a6cc\n0x40a6ec"]
    BB95["Block 95\n0x40a8d4\n0x40a8d8"]
    BB96["Block 96\n0x40a8dc\n0x40a8e4"]
    BB97["Block 97\n0x40ab78\n0x40ab84"]
    BB98["Block 98\n0x40ab88\n0x40ab8c"]
    BB99["Block 99\n0x40ab90\n0x40ab90"]
    BB100["Block 100\n0x40ab94\n0x40ab98"]
    BB101["Block 101\n0x40ab9c\n0x40aba0"]
    BB102["Block 102\n0x40aba0\n0x40aba0"]
    BB103["Block 103\n0x40aba0\n0x40aba4"]
    BB104["Block 104\n0x40b090\n0x40b0ac"]
    BB105["Block 105\n0x40a8e8\n0x40a8f0"]
    BB106["Block 106\n0x40aa50\n0x40aa58"]
    BB107["Block 107\n0x40ab44\n0x40ab50"]
    BB108["Block 108\n0x40ab54\n0x40ab58"]
    BB109["Block 109\n0x40ab5c\n0x40ab5c"]
    BB110["Block 110\n0x40ab60\n0x40ab64"]
    BB111["Block 111\n0x40ab68\n0x40ab6c"]
    BB112["Block 112\n0x40ab6c\n0x40ab6c"]
    BB113["Block 113\n0x40ab6c\n0x40ab70"]
    BB114["Block 114\n0x40b090\n0x40b0ac"]
    BB115["Block 115\n0x40aa5c\n0x40aa64"]
    BB116["Block 116\n0x40ad88\n0x40b0ac"]
    BB117["Block 117\n0x40a8a0\n0x40a8ac"]
    BB118["Block 118\n0x40a8b0\n0x40a8b4"]
    BB119["Block 119\n0x40a8b8\n0x40a8b8"]
    BB120["Block 120\n0x40a8bc\n0x40a8c0"]
    BB121["Block 121\n0x40a8c4\n0x40a8c8"]
    BB122["Block 122\n0x40a8c8\n0x40a8c8"]
    BB123["Block 123\n0x40a8c8\n0x40a8cc"]
    BB124["Block 124\n0x40a7b8\n0x40a7bc"]
    BB125["Block 125\n0x40a8f4\n0x40a900"]
    BB126["Block 126\n0x40a904\n0x40a908"]
    BB127["Block 127\n0x40a90c\n0x40a90c"]
    BB128["Block 128\n0x40a910\n0x40a914"]
    BB129["Block 129\n0x40a918\n0x40a91c"]
    BB130["Block 130\n0x40a91c\n0x40a91c"]
    BB131["Block 131\n0x40a91c\n0x40a920"]
    BB132["Block 132\n0x40b090\n0x40b0ac"]
    BB133["Block 133\n0x40a7c0\n0x40a7f4"]
    BB134["Block 134\n0x40a7f8\n0x40a804"]
    BB135["Block 135\n0x40a808\n0x40a80c"]
    BB136["Block 136\n0x40a810\n0x40a81c"]
    BB137["Block 137\n0x40a820\n0x40a844"]
    BB138["Block 138\n0x40a848\n0x40a84c"]
    BB139["Block 139\n0x40a850\n0x40a850"]
    BB140["Block 140\n0x40a854\n0x40a858"]
    BB141["Block 141\n0x40a85c\n0x40a860"]
    BB142["Block 142\n0x40a860\n0x40a860"]
    BB143["Block 143\n0x40a860\n0x40a864"]
    BB144["Block 144\n0x40b090\n0x40b0ac"]
    BB145["Block 145\n0x40a748\n0x40a754"]
    BB146["Block 146\n0x40a758\n0x40a75c"]
    BB147["Block 147\n0x40a760\n0x40a760"]
    BB148["Block 148\n0x40a764\n0x40a768"]
    BB149["Block 149\n0x40a76c\n0x40a770"]
    BB0 -->|"branch false"| BB94
    BB0 -->|"branch true"| BB1
    BB1 -->|"switch case"| BB78
    BB1 -->|"switch case"| BB45
    BB1 -->|"switch case"| BB35
    BB1 -->|"switch case"| BB25
    BB1 -->|"switch case"| BB15
    BB1 -->|"switch case"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB9
    BB14 -->|"branch true"| BB116
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB19
    BB24 -->|"fallthrough"| BB116
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB29
    BB34 -->|"fallthrough"| BB116
    BB35 -->|"branch false"| BB44
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB39
    BB44 -->|"fallthrough"| BB116
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB52
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB52
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB60
    BB51 -->|"branch false"| BB60
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB55
    BB60 -->|"branch false"| BB65
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB62
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB68
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB66
    BB69 -->|"branch false"| BB74
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB71
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB90
    BB80 -->|"branch false"| BB89
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB84
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB116
    BB94 -->|"switch case"| BB145
    BB94 -->|"switch case"| BB124
    BB94 -->|"switch case"| BB117
    BB94 -->|"switch case"| BB106
    BB94 -->|"switch case"| BB95
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB97
    BB96 -->|"branch true"| BB105
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB103
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB100
    BB105 -->|"fallthrough"| BB116
    BB106 -->|"branch false"| BB107
    BB106 -->|"branch true"| BB115
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB113
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB110
    BB115 -->|"fallthrough"| BB116
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB121
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB123
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"branch true"| BB120
    BB124 -->|"branch false"| BB133
    BB124 -->|"branch true"| BB125
    BB125 -->|"branch false"| BB127
    BB125 -->|"branch true"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB131
    BB129 -->|"branch true"| BB131
    BB130 -->|"fallthrough"| BB131
    BB131 -->|"branch false"| BB128
    BB133 -->|"branch false"| BB134
    BB133 -->|"branch true"| BB135
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB139
    BB137 -->|"branch true"| BB138
    BB138 -->|"fallthrough"| BB139
    BB139 -->|"fallthrough"| BB140
    BB140 -->|"branch true"| BB141
    BB141 -->|"branch false"| BB143
    BB141 -->|"branch true"| BB143
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB140
    BB145 -->|"branch false"| BB147
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"fallthrough"| BB148
    BB148 -->|"branch false"| BB149
    MORE["... 128 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a690 | 0x40a6c8 | 0 | 2 |
| 1 | 0x40a700 | 0x40a724 | 1 | 7 |
| 2 | 0x40a86c | 0x40a870 | 1 | 2 |
| 3 | 0x40a874 | 0x40a878 | 1 | 2 |
| 4 | 0x40a87c | 0x40a88c | 1 | 2 |
| 5 | 0x40ae00 | 0x40ae00 | 1 | 2 |
| 6 | 0x40ae04 | 0x40ae10 | 1 | 2 |
| 7 | 0x40ae14 | 0x40ae18 | 1 | 1 |
| 8 | 0x40ae1c | 0x40ae1c | 2 | 1 |
| 9 | 0x40ae20 | 0x40ae24 | 2 | 2 |
| 10 | 0x40ae28 | 0x40ae2c | 1 | 2 |
| 11 | 0x40ae2c | 0x40ae2c | 1 | 1 |
| 12 | 0x40ae2c | 0x40ae30 | 2 | 2 |
| 13 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 14 | 0x40a890 | 0x40a898 | 2 | 2 |
| 15 | 0x40aa00 | 0x40aa08 | 1 | 2 |
| 16 | 0x40aadc | 0x40aae8 | 1 | 2 |
| 17 | 0x40aaec | 0x40aaf0 | 1 | 1 |
| 18 | 0x40aaf4 | 0x40aaf4 | 2 | 1 |
| 19 | 0x40aaf8 | 0x40aafc | 2 | 2 |
| 20 | 0x40ab00 | 0x40ab04 | 1 | 2 |
| 21 | 0x40ab04 | 0x40ab04 | 1 | 1 |
| 22 | 0x40ab04 | 0x40ab08 | 2 | 2 |
| 23 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 24 | 0x40aa0c | 0x40aa14 | 1 | 1 |
| 25 | 0x40a9e8 | 0x40a9f0 | 1 | 2 |
| 26 | 0x40aaa8 | 0x40aab4 | 1 | 2 |
| 27 | 0x40aab8 | 0x40aabc | 1 | 1 |
| 28 | 0x40aac0 | 0x40aac0 | 2 | 1 |
| 29 | 0x40aac4 | 0x40aac8 | 2 | 2 |
| 30 | 0x40aacc | 0x40aad0 | 1 | 2 |
| 31 | 0x40aad0 | 0x40aad0 | 1 | 1 |
| 32 | 0x40aad0 | 0x40aad4 | 2 | 2 |
| 33 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 34 | 0x40a9f4 | 0x40a9fc | 1 | 1 |
| 35 | 0x40a9d0 | 0x40a9d8 | 1 | 2 |
| 36 | 0x40aa74 | 0x40aa80 | 1 | 2 |
| 37 | 0x40aa84 | 0x40aa88 | 1 | 1 |
| 38 | 0x40aa8c | 0x40aa8c | 2 | 1 |
| 39 | 0x40aa90 | 0x40aa94 | 2 | 2 |
| 40 | 0x40aa98 | 0x40aa9c | 1 | 2 |
| 41 | 0x40aa9c | 0x40aa9c | 1 | 1 |
| 42 | 0x40aa9c | 0x40aaa0 | 2 | 2 |
| 43 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 44 | 0x40a9dc | 0x40a9e4 | 1 | 1 |
| 45 | 0x40a98c | 0x40a9b0 | 1 | 2 |
| 46 | 0x40a9b4 | 0x40a9b8 | 1 | 2 |
| 47 | 0x40ae54 | 0x40ae54 | 1 | 1 |
| 48 | 0x40a9bc | 0x40a9c8 | 1 | 2 |
| 49 | 0x40ae58 | 0x40ae5c | 2 | 2 |
| 50 | 0x40afd8 | 0x40afd8 | 1 | 1 |
| 51 | 0x40ae60 | 0x40ae68 | 1 | 2 |
| 52 | 0x40ae6c | 0x40ae90 | 3 | 2 |
| 53 | 0x40ae94 | 0x40ae98 | 1 | 1 |
| 54 | 0x40ae9c | 0x40ae9c | 2 | 1 |
| 55 | 0x40aea0 | 0x40aea4 | 2 | 2 |
| 56 | 0x40aea8 | 0x40aeac | 1 | 2 |
| 57 | 0x40aeac | 0x40aeac | 1 | 1 |
| 58 | 0x40aeac | 0x40aeb0 | 2 | 2 |
| 59 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 60 | 0x40afdc | 0x40afdc | 2 | 2 |
| 61 | 0x40afe0 | 0x40afe4 | 1 | 1 |
| 62 | 0x40afe8 | 0x40aff0 | 2 | 2 |
| 63 | 0x40aff0 | 0x40aff0 | 1 | 1 |
| 64 | 0x40aff0 | 0x40aff4 | 2 | 2 |
| 65 | 0x40aff8 | 0x40b000 | 2 | 1 |
| 66 | 0x40b004 | 0x40b008 | 2 | 2 |
| 67 | 0x40b008 | 0x40b008 | 1 | 1 |
| 68 | 0x40b008 | 0x40b00c | 2 | 2 |
| 69 | 0x40b010 | 0x40b010 | 1 | 2 |
| 70 | 0x40b014 | 0x40b018 | 1 | 1 |
| 71 | 0x40b01c | 0x40b024 | 2 | 2 |
| 72 | 0x40b024 | 0x40b024 | 1 | 1 |
| 73 | 0x40b024 | 0x40b028 | 2 | 2 |
| 74 | 0x40b02c | 0x40b02c | 2 | 2 |
| 75 | 0x40b048 | 0x40b058 | 1 | 1 |
| 76 | 0x40b030 | 0x40b044 | 1 | 1 |
| 77 | 0x40b05c | 0x40b070 | 2 | 1 |
| 78 | 0x40a728 | 0x40a72c | 1 | 2 |
| 79 | 0x40abac | 0x40abac | 1 | 1 |
| 80 | 0x40a730 | 0x40a73c | 1 | 2 |
| 81 | 0x40ad98 | 0x40ada4 | 1 | 2 |
| 82 | 0x40ada8 | 0x40adac | 1 | 1 |
| 83 | 0x40adb0 | 0x40adb0 | 2 | 1 |
| 84 | 0x40adb4 | 0x40adb8 | 2 | 2 |
| 85 | 0x40adbc | 0x40adc0 | 1 | 2 |
| 86 | 0x40adc0 | 0x40adc0 | 1 | 1 |
| 87 | 0x40adc0 | 0x40adc4 | 2 | 2 |
| 88 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 89 | 0x40a740 | 0x40a744 | 1 | 1 |
| 90 | 0x40abb0 | 0x40abc8 | 2 | 2 |
| 91 | 0x40ad5c | 0x40ad64 | 1 | 1 |
| 92 | 0x40abcc | 0x40abd8 | 1 | 1 |
| 93 | 0x40ad68 | 0x40ad80 | 2 | 1 |
| 94 | 0x40a6cc | 0x40a6ec | 1 | 10 |
| 95 | 0x40a8d4 | 0x40a8d8 | 1 | 2 |
| 96 | 0x40a8dc | 0x40a8e4 | 1 | 2 |
| 97 | 0x40ab78 | 0x40ab84 | 1 | 2 |
| 98 | 0x40ab88 | 0x40ab8c | 1 | 1 |
| 99 | 0x40ab90 | 0x40ab90 | 2 | 1 |
| 100 | 0x40ab94 | 0x40ab98 | 2 | 2 |
| 101 | 0x40ab9c | 0x40aba0 | 1 | 2 |
| 102 | 0x40aba0 | 0x40aba0 | 1 | 1 |
| 103 | 0x40aba0 | 0x40aba4 | 2 | 2 |
| 104 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 105 | 0x40a8e8 | 0x40a8f0 | 1 | 1 |
| 106 | 0x40aa50 | 0x40aa58 | 1 | 2 |
| 107 | 0x40ab44 | 0x40ab50 | 1 | 2 |
| 108 | 0x40ab54 | 0x40ab58 | 1 | 1 |
| 109 | 0x40ab5c | 0x40ab5c | 2 | 1 |
| 110 | 0x40ab60 | 0x40ab64 | 2 | 2 |
| 111 | 0x40ab68 | 0x40ab6c | 1 | 2 |
| 112 | 0x40ab6c | 0x40ab6c | 1 | 1 |
| 113 | 0x40ab6c | 0x40ab70 | 2 | 2 |
| 114 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 115 | 0x40aa5c | 0x40aa64 | 1 | 1 |
| 116 | 0x40ad88 | 0x40b0ac | 7 | 0 |
| 117 | 0x40a8a0 | 0x40a8ac | 1 | 2 |
| 118 | 0x40a8b0 | 0x40a8b4 | 1 | 1 |
| 119 | 0x40a8b8 | 0x40a8b8 | 2 | 1 |
| 120 | 0x40a8bc | 0x40a8c0 | 2 | 2 |
| 121 | 0x40a8c4 | 0x40a8c8 | 1 | 2 |
| 122 | 0x40a8c8 | 0x40a8c8 | 1 | 1 |
| 123 | 0x40a8c8 | 0x40a8cc | 2 | 2 |
| 124 | 0x40a7b8 | 0x40a7bc | 1 | 2 |
| 125 | 0x40a8f4 | 0x40a900 | 1 | 2 |
| 126 | 0x40a904 | 0x40a908 | 1 | 1 |
| 127 | 0x40a90c | 0x40a90c | 2 | 1 |
| 128 | 0x40a910 | 0x40a914 | 2 | 2 |
| 129 | 0x40a918 | 0x40a91c | 1 | 2 |
| 130 | 0x40a91c | 0x40a91c | 1 | 1 |
| 131 | 0x40a91c | 0x40a920 | 2 | 2 |
| 132 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 133 | 0x40a7c0 | 0x40a7f4 | 1 | 2 |
| 134 | 0x40a7f8 | 0x40a804 | 1 | 2 |
| 135 | 0x40a808 | 0x40a80c | 2 | 2 |
| 136 | 0x40a810 | 0x40a81c | 1 | 2 |
| 137 | 0x40a820 | 0x40a844 | 1 | 2 |
| 138 | 0x40a848 | 0x40a84c | 1 | 1 |
| 139 | 0x40a850 | 0x40a850 | 2 | 1 |
| 140 | 0x40a854 | 0x40a858 | 2 | 2 |
| 141 | 0x40a85c | 0x40a860 | 1 | 2 |
| 142 | 0x40a860 | 0x40a860 | 1 | 1 |
| 143 | 0x40a860 | 0x40a864 | 2 | 2 |
| 144 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 145 | 0x40a748 | 0x40a754 | 1 | 2 |
| 146 | 0x40a758 | 0x40a75c | 1 | 1 |
| 147 | 0x40a760 | 0x40a760 | 2 | 1 |
| 148 | 0x40a764 | 0x40a768 | 2 | 2 |
| 149 | 0x40a76c | 0x40a770 | 1 | 2 |
| 150 | 0x40a770 | 0x40a770 | 1 | 1 |
| 151 | 0x40a770 | 0x40a774 | 2 | 2 |
| 152 | 0x40aa30 | 0x40aa34 | 1 | 2 |
| 153 | 0x40abdc | 0x40abdc | 1 | 1 |
| 154 | 0x40aa38 | 0x40aa44 | 1 | 2 |
| 155 | 0x40adcc | 0x40add8 | 1 | 2 |
| 156 | 0x40addc | 0x40ade0 | 1 | 1 |
| 157 | 0x40ade4 | 0x40ade4 | 2 | 1 |
| 158 | 0x40ade8 | 0x40adec | 2 | 2 |
| 159 | 0x40adf0 | 0x40adf4 | 1 | 2 |
| 160 | 0x40adf4 | 0x40adf4 | 1 | 1 |
| 161 | 0x40adf4 | 0x40adf8 | 2 | 2 |
| 162 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 163 | 0x40aa48 | 0x40aa4c | 1 | 1 |
| 164 | 0x40abe0 | 0x40ac04 | 2 | 2 |
| 165 | 0x40ac08 | 0x40ac14 | 1 | 2 |
| 166 | 0x40aec4 | 0x40aee8 | 1 | 2 |
| 167 | 0x40aeec | 0x40aef0 | 1 | 1 |
| 168 | 0x40aef4 | 0x40aef4 | 2 | 1 |
| 169 | 0x40aef8 | 0x40aefc | 2 | 2 |
| 170 | 0x40af10 | 0x40b0ac | 3 | 0 |
| 171 | 0x40af00 | 0x40af04 | 1 | 2 |
| 172 | 0x40af04 | 0x40af04 | 1 | 1 |
| 173 | 0x40af04 | 0x40af08 | 2 | 2 |
| 174 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 175 | 0x40ac18 | 0x40ac1c | 2 | 2 |
| 176 | 0x40ae38 | 0x40ae40 | 1 | 1 |
| 177 | 0x40ae44 | 0x40ae48 | 2 | 2 |
| 178 | 0x40ae48 | 0x40ae48 | 1 | 1 |
| 179 | 0x40ae48 | 0x40ae4c | 2 | 2 |
| 180 | 0x40ac20 | 0x40ac38 | 1 | 1 |
| 181 | 0x40ac3c | 0x40ac44 | 2 | 2 |
| 182 | 0x40ac44 | 0x40ac44 | 1 | 1 |
| 183 | 0x40ac44 | 0x40ac48 | 2 | 2 |
| 184 | 0x40ac4c | 0x40ac4c | 1 | 1 |
| 185 | 0x40ac50 | 0x40ac54 | 2 | 2 |
| 186 | 0x40ac54 | 0x40ac54 | 1 | 1 |
| 187 | 0x40ac54 | 0x40ac58 | 2 | 2 |
| 188 | 0x40ac5c | 0x40ac64 | 1 | 1 |
| 189 | 0x40ac68 | 0x40ac6c | 2 | 2 |
| 190 | 0x40ac6c | 0x40ac6c | 1 | 1 |
| 191 | 0x40ac6c | 0x40ac70 | 2 | 2 |
| 192 | 0x40ac78 | 0x40ac78 | 2 | 2 |
| 193 | 0x40ac80 | 0x40ac80 | 1 | 1 |
| 194 | 0x40ac84 | 0x40ac88 | 2 | 2 |
| 195 | 0x40ac88 | 0x40ac88 | 1 | 1 |
| 196 | 0x40ac88 | 0x40ac8c | 2 | 2 |
| 197 | 0x40ac98 | 0x40ac9c | 1 | 1 |
| 198 | 0x40aca0 | 0x40aca4 | 2 | 2 |
| 199 | 0x40aca4 | 0x40aca4 | 1 | 1 |
| 200 | 0x40aca4 | 0x40aca8 | 2 | 2 |
| 201 | 0x40acb0 | 0x40acb0 | 2 | 2 |
| 202 | 0x40acb8 | 0x40acb8 | 1 | 1 |
| 203 | 0x40acbc | 0x40acc0 | 2 | 2 |
| 204 | 0x40acc0 | 0x40acc0 | 1 | 1 |
| 205 | 0x40acc0 | 0x40acc4 | 2 | 2 |
| 206 | 0x40acd0 | 0x40acd0 | 1 | 1 |
| 207 | 0x40acd4 | 0x40acdc | 2 | 2 |
| 208 | 0x40acdc | 0x40acdc | 1 | 1 |
| 209 | 0x40acdc | 0x40ace0 | 2 | 2 |
| 210 | 0x40ace4 | 0x40ace4 | 1 | 2 |
| 211 | 0x40ace8 | 0x40acec | 1 | 1 |
| 212 | 0x40acf0 | 0x40acf4 | 2 | 2 |
| 213 | 0x40acf4 | 0x40acf4 | 1 | 1 |
| 214 | 0x40acf4 | 0x40acf8 | 2 | 2 |
| 215 | 0x40ad00 | 0x40ad00 | 2 | 2 |
| 216 | 0x40ad08 | 0x40ad08 | 1 | 1 |
| 217 | 0x40ad0c | 0x40ad10 | 2 | 2 |
| 218 | 0x40ad10 | 0x40ad10 | 1 | 1 |
| 219 | 0x40ad10 | 0x40ad14 | 2 | 2 |
| 220 | 0x40ad20 | 0x40ad24 | 3 | 2 |
| 221 | 0x40ad24 | 0x40ad24 | 1 | 1 |
| 222 | 0x40ad24 | 0x40ad28 | 2 | 2 |
| 223 | 0x40ad2c | 0x40ad30 | 2 | 2 |
| 224 | 0x40ad30 | 0x40ad30 | 1 | 1 |
| 225 | 0x40ad30 | 0x40ad34 | 2 | 2 |
| 226 | 0x40ad38 | 0x40ad48 | 1 | 2 |
| 227 | 0x40af1c | 0x40af1c | 1 | 1 |
| 228 | 0x40ad4c | 0x40ad58 | 1 | 1 |
| 229 | 0x40af20 | 0x40af34 | 2 | 2 |
| 230 | 0x40af48 | 0x40af48 | 1 | 1 |
| 231 | 0x40af38 | 0x40af44 | 1 | 1 |
| 232 | 0x40af4c | 0x40af4c | 2 | 1 |
| 233 | 0x40af50 | 0x40af58 | 2 | 2 |
| 234 | 0x40af58 | 0x40af58 | 1 | 1 |
| 235 | 0x40af58 | 0x40af5c | 2 | 2 |
| 236 | 0x40af60 | 0x40af60 | 1 | 2 |
| 237 | 0x40af64 | 0x40af64 | 1 | 1 |
| 238 | 0x40af68 | 0x40af6c | 2 | 2 |
| 239 | 0x40af6c | 0x40af6c | 1 | 1 |
| 240 | 0x40af6c | 0x40af70 | 2 | 2 |
| 241 | 0x40af74 | 0x40af98 | 2 | 2 |
| 242 | 0x40af98 | 0x40af98 | 1 | 1 |
| 243 | 0x40af98 | 0x40afa0 | 2 | 1 |
| 244 | 0x40afa4 | 0x40afa4 | 3 | 2 |
| 245 | 0x40afac | 0x40afb0 | 1 | 2 |
| 246 | 0x40afb4 | 0x40afb4 | 1 | 1 |
| 247 | 0x40afb8 | 0x40afc0 | 2 | 2 |
| 248 | 0x40afc0 | 0x40afc0 | 1 | 1 |
| 249 | 0x40afc0 | 0x40afc4 | 2 | 2 |
| 250 | 0x40afc8 | 0x40afd0 | 2 | 1 |
| 251 | 0x40b074 | 0x40b088 | 5 | 1 |
| 252 | 0x40b08c | 0x40b08c | 2 | 1 |
| 253 | 0x40aa18 | 0x40aa20 | 1 | 2 |
| 254 | 0x40ab10 | 0x40ab1c | 1 | 2 |
| 255 | 0x40ab20 | 0x40ab24 | 1 | 1 |
| 256 | 0x40ab28 | 0x40ab28 | 2 | 1 |
| 257 | 0x40ab2c | 0x40ab30 | 2 | 2 |
| 258 | 0x40aeb8 | 0x40b0ac | 12 | 0 |
| 259 | 0x40ab34 | 0x40ab38 | 1 | 2 |
| 260 | 0x40ab38 | 0x40ab38 | 1 | 1 |
| 261 | 0x40ab38 | 0x40ab3c | 2 | 2 |
| 262 | 0x40aa24 | 0x40aa2c | 1 | 1 |
| 263 | 0x40a77c | 0x40a79c | 1 | 1 |
| 264 | 0x40a928 | 0x40a934 | 4 | 2 |
| 265 | 0x40a938 | 0x40a954 | 1 | 1 |
| 266 | 0x40a958 | 0x40a964 | 2 | 2 |
| 267 | 0x40a968 | 0x40a96c | 1 | 1 |
| 268 | 0x40a970 | 0x40a970 | 2 | 1 |
| 269 | 0x40a974 | 0x40a978 | 2 | 2 |
| 270 | 0x40aa68 | 0x40b0ac | 1 | 0 |
| 271 | 0x40a97c | 0x40a980 | 1 | 2 |
| 272 | 0x40a980 | 0x40a980 | 1 | 1 |
| 273 | 0x40a980 | 0x40a984 | 2 | 2 |
| 274 | 0x40b090 | 0x40b0ac | 1 | 0 |
| 275 | 0x40a6f0 | 0x40a6fc | 2 | 1 |
| 276 | 0x40a7a0 | 0x40a7b4 | 2 | 1 |
| 277 | 0x40b090 | 0x40b0ac | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 227 | **Edges:** 355

```mermaid
flowchart TD
    BB0["Block 0\n0x40a690\n0x40a6cb"]
    BB1["Block 1\n0x40a6cc\n0x40a6db"]
    BB2["Block 2\n0x40a6dc\n0x40a6eb"]
    BB3["Block 3\n0x40a6ec\n0x40a6ef"]
    BB4["Block 4\n0x40a6f0\n0x40a6ff"]
    BB5["Block 5\n0x40a700\n0x40a713"]
    BB6["Block 6\n0x40a714\n0x40a723"]
    BB7["Block 7\n0x40a724\n0x40a727"]
    BB8["Block 8\n0x40a728\n0x40a72f"]
    BB9["Block 9\n0x40a730\n0x40a73f"]
    BB10["Block 10\n0x40a740\n0x40a747"]
    BB11["Block 11\n0x40a748\n0x40a757"]
    BB12["Block 12\n0x40a758\n0x40a75f"]
    BB13["Block 13\n0x40a760\n0x40a763"]
    BB14["Block 14\n0x40a764\n0x40a76b"]
    BB15["Block 15\n0x40a76c\n0x40a777"]
    BB16["Block 16\n0x40a778\n0x40a77b"]
    BB17["Block 17\n0x40a77c\n0x40a79f"]
    BB18["Block 18\n0x40a7a0\n0x40a7b7"]
    BB19["Block 19\n0x40a7b8\n0x40a7bf"]
    BB20["Block 20\n0x40a7c0\n0x40a7f7"]
    BB21["Block 21\n0x40a7f8\n0x40a807"]
    BB22["Block 22\n0x40a808\n0x40a80f"]
    BB23["Block 23\n0x40a810\n0x40a81f"]
    BB24["Block 24\n0x40a820\n0x40a847"]
    BB25["Block 25\n0x40a848\n0x40a84f"]
    BB26["Block 26\n0x40a850\n0x40a853"]
    BB27["Block 27\n0x40a854\n0x40a85b"]
    BB28["Block 28\n0x40a85c\n0x40a867"]
    BB29["Block 29\n0x40a868\n0x40a86b"]
    BB30["Block 30\n0x40a86c\n0x40a873"]
    BB31["Block 31\n0x40a874\n0x40a87b"]
    BB32["Block 32\n0x40a87c\n0x40a88f"]
    BB33["Block 33\n0x40a890\n0x40a89b"]
    BB34["Block 34\n0x40a89c\n0x40a89f"]
    BB35["Block 35\n0x40a8a0\n0x40a8af"]
    BB36["Block 36\n0x40a8b0\n0x40a8b7"]
    BB37["Block 37\n0x40a8b8\n0x40a8bb"]
    BB38["Block 38\n0x40a8bc\n0x40a8c3"]
    BB39["Block 39\n0x40a8c4\n0x40a8cf"]
    BB40["Block 40\n0x40a8d0\n0x40a8d3"]
    BB41["Block 41\n0x40a8d4\n0x40a8db"]
    BB42["Block 42\n0x40a8dc\n0x40a8e7"]
    BB43["Block 43\n0x40a8e8\n0x40a8f3"]
    BB44["Block 44\n0x40a8f4\n0x40a903"]
    BB45["Block 45\n0x40a904\n0x40a90b"]
    BB46["Block 46\n0x40a90c\n0x40a90f"]
    BB47["Block 47\n0x40a910\n0x40a917"]
    BB48["Block 48\n0x40a918\n0x40a923"]
    BB49["Block 49\n0x40a924\n0x40a927"]
    BB50["Block 50\n0x40a928\n0x40a937"]
    BB51["Block 51\n0x40a938\n0x40a957"]
    BB52["Block 52\n0x40a958\n0x40a967"]
    BB53["Block 53\n0x40a968\n0x40a96f"]
    BB54["Block 54\n0x40a970\n0x40a973"]
    BB55["Block 55\n0x40a974\n0x40a97b"]
    BB56["Block 56\n0x40a97c\n0x40a987"]
    BB57["Block 57\n0x40a988\n0x40a98b"]
    BB58["Block 58\n0x40a98c\n0x40a9b3"]
    BB59["Block 59\n0x40a9b4\n0x40a9bb"]
    BB60["Block 60\n0x40a9bc\n0x40a9cb"]
    BB61["Block 61\n0x40a9cc\n0x40a9cf"]
    BB62["Block 62\n0x40a9d0\n0x40a9db"]
    BB63["Block 63\n0x40a9dc\n0x40a9e7"]
    BB64["Block 64\n0x40a9e8\n0x40a9f3"]
    BB65["Block 65\n0x40a9f4\n0x40a9ff"]
    BB66["Block 66\n0x40aa00\n0x40aa0b"]
    BB67["Block 67\n0x40aa0c\n0x40aa17"]
    BB68["Block 68\n0x40aa18\n0x40aa23"]
    BB69["Block 69\n0x40aa24\n0x40aa2f"]
    BB70["Block 70\n0x40aa30\n0x40aa37"]
    BB71["Block 71\n0x40aa38\n0x40aa47"]
    BB72["Block 72\n0x40aa48\n0x40aa4f"]
    BB73["Block 73\n0x40aa50\n0x40aa5b"]
    BB74["Block 74\n0x40aa5c\n0x40aa67"]
    BB75["Block 75\n0x40aa68\n0x40aa73"]
    BB76["Block 76\n0x40aa74\n0x40aa83"]
    BB77["Block 77\n0x40aa84\n0x40aa8b"]
    BB78["Block 78\n0x40aa8c\n0x40aa8f"]
    BB79["Block 79\n0x40aa90\n0x40aa97"]
    BB80["Block 80\n0x40aa98\n0x40aaa3"]
    BB81["Block 81\n0x40aaa4\n0x40aaa7"]
    BB82["Block 82\n0x40aaa8\n0x40aab7"]
    BB83["Block 83\n0x40aab8\n0x40aabf"]
    BB84["Block 84\n0x40aac0\n0x40aac3"]
    BB85["Block 85\n0x40aac4\n0x40aacb"]
    BB86["Block 86\n0x40aacc\n0x40aad7"]
    BB87["Block 87\n0x40aad8\n0x40aadb"]
    BB88["Block 88\n0x40aadc\n0x40aaeb"]
    BB89["Block 89\n0x40aaec\n0x40aaf3"]
    BB90["Block 90\n0x40aaf4\n0x40aaf7"]
    BB91["Block 91\n0x40aaf8\n0x40aaff"]
    BB92["Block 92\n0x40ab00\n0x40ab0b"]
    BB93["Block 93\n0x40ab0c\n0x40ab0f"]
    BB94["Block 94\n0x40ab10\n0x40ab1f"]
    BB95["Block 95\n0x40ab20\n0x40ab27"]
    BB96["Block 96\n0x40ab28\n0x40ab2b"]
    BB97["Block 97\n0x40ab2c\n0x40ab33"]
    BB98["Block 98\n0x40ab34\n0x40ab3f"]
    BB99["Block 99\n0x40ab40\n0x40ab43"]
    BB100["Block 100\n0x40ab44\n0x40ab53"]
    BB101["Block 101\n0x40ab54\n0x40ab5b"]
    BB102["Block 102\n0x40ab5c\n0x40ab5f"]
    BB103["Block 103\n0x40ab60\n0x40ab67"]
    BB104["Block 104\n0x40ab68\n0x40ab73"]
    BB105["Block 105\n0x40ab74\n0x40ab77"]
    BB106["Block 106\n0x40ab78\n0x40ab87"]
    BB107["Block 107\n0x40ab88\n0x40ab8f"]
    BB108["Block 108\n0x40ab90\n0x40ab93"]
    BB109["Block 109\n0x40ab94\n0x40ab9b"]
    BB110["Block 110\n0x40ab9c\n0x40aba7"]
    BB111["Block 111\n0x40aba8\n0x40abab"]
    BB112["Block 112\n0x40abac\n0x40abaf"]
    BB113["Block 113\n0x40abb0\n0x40abcb"]
    BB114["Block 114\n0x40abcc\n0x40abdb"]
    BB115["Block 115\n0x40abdc\n0x40abdf"]
    BB116["Block 116\n0x40abe0\n0x40ac07"]
    BB117["Block 117\n0x40ac08\n0x40ac17"]
    BB118["Block 118\n0x40ac18\n0x40ac1f"]
    BB119["Block 119\n0x40ac20\n0x40ac3b"]
    BB120["Block 120\n0x40ac3c\n0x40ac4b"]
    BB121["Block 121\n0x40ac4c\n0x40ac4f"]
    BB122["Block 122\n0x40ac50\n0x40ac5b"]
    BB123["Block 123\n0x40ac5c\n0x40ac67"]
    BB124["Block 124\n0x40ac68\n0x40ac73"]
    BB125["Block 125\n0x40ac74\n0x40ac7b"]
    BB126["Block 126\n0x40ac7c\n0x40ac7f"]
    BB127["Block 127\n0x40ac80\n0x40ac83"]
    BB128["Block 128\n0x40ac84\n0x40ac8f"]
    BB129["Block 129\n0x40ac90\n0x40ac97"]
    BB130["Block 130\n0x40ac98\n0x40ac9f"]
    BB131["Block 131\n0x40aca0\n0x40acab"]
    BB132["Block 132\n0x40acac\n0x40acb3"]
    BB133["Block 133\n0x40acb4\n0x40acb7"]
    BB134["Block 134\n0x40acb8\n0x40acbb"]
    BB135["Block 135\n0x40acbc\n0x40acc7"]
    BB136["Block 136\n0x40acc8\n0x40accf"]
    BB137["Block 137\n0x40acd0\n0x40acd3"]
    BB138["Block 138\n0x40acd4\n0x40ace3"]
    BB139["Block 139\n0x40ace4\n0x40ace7"]
    BB140["Block 140\n0x40ace8\n0x40acef"]
    BB141["Block 141\n0x40acf0\n0x40acfb"]
    BB142["Block 142\n0x40acfc\n0x40ad03"]
    BB143["Block 143\n0x40ad04\n0x40ad07"]
    BB144["Block 144\n0x40ad08\n0x40ad0b"]
    BB145["Block 145\n0x40ad0c\n0x40ad17"]
    BB146["Block 146\n0x40ad18\n0x40ad1f"]
    BB147["Block 147\n0x40ad20\n0x40ad2b"]
    BB148["Block 148\n0x40ad2c\n0x40ad37"]
    BB149["Block 149\n0x40ad38\n0x40ad4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB41
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"COMPUTED JUMP"| BB4
    BB3 -->|"COMPUTED JUMP"| BB50
    BB3 -->|"COMPUTED JUMP"| BB17
    BB3 -->|"COMPUTED JUMP"| BB68
    BB3 -->|"COMPUTED JUMP"| BB70
    BB3 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"COMPUTED JUMP"| BB19
    BB3 -->|"COMPUTED JUMP"| BB35
    BB3 -->|"COMPUTED JUMP"| BB73
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB30
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"COMPUTED JUMP"| BB8
    BB7 -->|"COMPUTED JUMP"| BB58
    BB7 -->|"COMPUTED JUMP"| BB50
    BB7 -->|"COMPUTED JUMP"| BB62
    BB7 -->|"COMPUTED JUMP"| BB64
    BB7 -->|"COMPUTED JUMP"| BB66
    BB8 -->|"CONDITIONAL JUMP"| BB112
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB113
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB44
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB30 -->|"CONDITIONAL JUMP"| BB4
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB50
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB106
    BB42 -->|"FALL THROUGH"| BB43
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB47
    BB48 -->|"FALL THROUGH"| BB49
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB75
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB55
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB62 -->|"CONDITIONAL JUMP"| BB76
    BB62 -->|"FALL THROUGH"| BB63
    BB64 -->|"CONDITIONAL JUMP"| BB82
    BB64 -->|"FALL THROUGH"| BB65
    BB66 -->|"CONDITIONAL JUMP"| BB88
    BB66 -->|"FALL THROUGH"| BB67
    BB68 -->|"CONDITIONAL JUMP"| BB94
    BB68 -->|"FALL THROUGH"| BB69
    BB70 -->|"CONDITIONAL JUMP"| BB115
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB116
    BB73 -->|"CONDITIONAL JUMP"| BB100
    BB73 -->|"FALL THROUGH"| BB74
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB85
    BB86 -->|"FALL THROUGH"| BB87
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB91
    BB92 -->|"FALL THROUGH"| BB93
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB97
    BB98 -->|"FALL THROUGH"| BB99
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB103
    BB104 -->|"FALL THROUGH"| BB105
    BB106 -->|"CONDITIONAL JUMP"| BB108
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB109
    BB110 -->|"FALL THROUGH"| BB111
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB130
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB128
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"CONDITIONAL JUMP"| BB127
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB131
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB137
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"CONDITIONAL JUMP"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB134
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"CONDITIONAL JUMP"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"CONDITIONAL JUMP"| BB147
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB141
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"CONDITIONAL JUMP"| BB147
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"CONDITIONAL JUMP"| BB144
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB147
    BB147 -->|"FALL THROUGH"| BB148
    BB148 -->|"CONDITIONAL JUMP"| BB148
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 77 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40a690 | 0x40a6cb | 15 |
| 1 | 0x40a6cc | 0x40a6db | 4 |
| 2 | 0x40a6dc | 0x40a6eb | 4 |
| 3 | 0x40a6ec | 0x40a6ef | 1 |
| 4 | 0x40a6f0 | 0x40a6ff | 4 |
| 5 | 0x40a700 | 0x40a713 | 5 |
| 6 | 0x40a714 | 0x40a723 | 4 |
| 7 | 0x40a724 | 0x40a727 | 1 |
| 8 | 0x40a728 | 0x40a72f | 2 |
| 9 | 0x40a730 | 0x40a73f | 4 |
| 10 | 0x40a740 | 0x40a747 | 2 |
| 11 | 0x40a748 | 0x40a757 | 4 |
| 12 | 0x40a758 | 0x40a75f | 2 |
| 13 | 0x40a760 | 0x40a763 | 1 |
| 14 | 0x40a764 | 0x40a76b | 2 |
| 15 | 0x40a76c | 0x40a777 | 3 |
| 16 | 0x40a778 | 0x40a77b | 1 |
| 17 | 0x40a77c | 0x40a79f | 9 |
| 18 | 0x40a7a0 | 0x40a7b7 | 6 |
| 19 | 0x40a7b8 | 0x40a7bf | 2 |
| 20 | 0x40a7c0 | 0x40a7f7 | 14 |
| 21 | 0x40a7f8 | 0x40a807 | 4 |
| 22 | 0x40a808 | 0x40a80f | 2 |
| 23 | 0x40a810 | 0x40a81f | 4 |
| 24 | 0x40a820 | 0x40a847 | 10 |
| 25 | 0x40a848 | 0x40a84f | 2 |
| 26 | 0x40a850 | 0x40a853 | 1 |
| 27 | 0x40a854 | 0x40a85b | 2 |
| 28 | 0x40a85c | 0x40a867 | 3 |
| 29 | 0x40a868 | 0x40a86b | 1 |
| 30 | 0x40a86c | 0x40a873 | 2 |
| 31 | 0x40a874 | 0x40a87b | 2 |
| 32 | 0x40a87c | 0x40a88f | 5 |
| 33 | 0x40a890 | 0x40a89b | 3 |
| 34 | 0x40a89c | 0x40a89f | 1 |
| 35 | 0x40a8a0 | 0x40a8af | 4 |
| 36 | 0x40a8b0 | 0x40a8b7 | 2 |
| 37 | 0x40a8b8 | 0x40a8bb | 1 |
| 38 | 0x40a8bc | 0x40a8c3 | 2 |
| 39 | 0x40a8c4 | 0x40a8cf | 3 |
| 40 | 0x40a8d0 | 0x40a8d3 | 1 |
| 41 | 0x40a8d4 | 0x40a8db | 2 |
| 42 | 0x40a8dc | 0x40a8e7 | 3 |
| 43 | 0x40a8e8 | 0x40a8f3 | 3 |
| 44 | 0x40a8f4 | 0x40a903 | 4 |
| 45 | 0x40a904 | 0x40a90b | 2 |
| 46 | 0x40a90c | 0x40a90f | 1 |
| 47 | 0x40a910 | 0x40a917 | 2 |
| 48 | 0x40a918 | 0x40a923 | 3 |
| 49 | 0x40a924 | 0x40a927 | 1 |
| 50 | 0x40a928 | 0x40a937 | 4 |
| 51 | 0x40a938 | 0x40a957 | 8 |
| 52 | 0x40a958 | 0x40a967 | 4 |
| 53 | 0x40a968 | 0x40a96f | 2 |
| 54 | 0x40a970 | 0x40a973 | 1 |
| 55 | 0x40a974 | 0x40a97b | 2 |
| 56 | 0x40a97c | 0x40a987 | 3 |
| 57 | 0x40a988 | 0x40a98b | 1 |
| 58 | 0x40a98c | 0x40a9b3 | 10 |
| 59 | 0x40a9b4 | 0x40a9bb | 2 |
| 60 | 0x40a9bc | 0x40a9cb | 4 |
| 61 | 0x40a9cc | 0x40a9cf | 1 |
| 62 | 0x40a9d0 | 0x40a9db | 3 |
| 63 | 0x40a9dc | 0x40a9e7 | 3 |
| 64 | 0x40a9e8 | 0x40a9f3 | 3 |
| 65 | 0x40a9f4 | 0x40a9ff | 3 |
| 66 | 0x40aa00 | 0x40aa0b | 3 |
| 67 | 0x40aa0c | 0x40aa17 | 3 |
| 68 | 0x40aa18 | 0x40aa23 | 3 |
| 69 | 0x40aa24 | 0x40aa2f | 3 |
| 70 | 0x40aa30 | 0x40aa37 | 2 |
| 71 | 0x40aa38 | 0x40aa47 | 4 |
| 72 | 0x40aa48 | 0x40aa4f | 2 |
| 73 | 0x40aa50 | 0x40aa5b | 3 |
| 74 | 0x40aa5c | 0x40aa67 | 3 |
| 75 | 0x40aa68 | 0x40aa73 | 3 |
| 76 | 0x40aa74 | 0x40aa83 | 4 |
| 77 | 0x40aa84 | 0x40aa8b | 2 |
| 78 | 0x40aa8c | 0x40aa8f | 1 |
| 79 | 0x40aa90 | 0x40aa97 | 2 |
| 80 | 0x40aa98 | 0x40aaa3 | 3 |
| 81 | 0x40aaa4 | 0x40aaa7 | 1 |
| 82 | 0x40aaa8 | 0x40aab7 | 4 |
| 83 | 0x40aab8 | 0x40aabf | 2 |
| 84 | 0x40aac0 | 0x40aac3 | 1 |
| 85 | 0x40aac4 | 0x40aacb | 2 |
| 86 | 0x40aacc | 0x40aad7 | 3 |
| 87 | 0x40aad8 | 0x40aadb | 1 |
| 88 | 0x40aadc | 0x40aaeb | 4 |
| 89 | 0x40aaec | 0x40aaf3 | 2 |
| 90 | 0x40aaf4 | 0x40aaf7 | 1 |
| 91 | 0x40aaf8 | 0x40aaff | 2 |
| 92 | 0x40ab00 | 0x40ab0b | 3 |
| 93 | 0x40ab0c | 0x40ab0f | 1 |
| 94 | 0x40ab10 | 0x40ab1f | 4 |
| 95 | 0x40ab20 | 0x40ab27 | 2 |
| 96 | 0x40ab28 | 0x40ab2b | 1 |
| 97 | 0x40ab2c | 0x40ab33 | 2 |
| 98 | 0x40ab34 | 0x40ab3f | 3 |
| 99 | 0x40ab40 | 0x40ab43 | 1 |
| 100 | 0x40ab44 | 0x40ab53 | 4 |
| 101 | 0x40ab54 | 0x40ab5b | 2 |
| 102 | 0x40ab5c | 0x40ab5f | 1 |
| 103 | 0x40ab60 | 0x40ab67 | 2 |
| 104 | 0x40ab68 | 0x40ab73 | 3 |
| 105 | 0x40ab74 | 0x40ab77 | 1 |
| 106 | 0x40ab78 | 0x40ab87 | 4 |
| 107 | 0x40ab88 | 0x40ab8f | 2 |
| 108 | 0x40ab90 | 0x40ab93 | 1 |
| 109 | 0x40ab94 | 0x40ab9b | 2 |
| 110 | 0x40ab9c | 0x40aba7 | 3 |
| 111 | 0x40aba8 | 0x40abab | 1 |
| 112 | 0x40abac | 0x40abaf | 1 |
| 113 | 0x40abb0 | 0x40abcb | 7 |
| 114 | 0x40abcc | 0x40abdb | 4 |
| 115 | 0x40abdc | 0x40abdf | 1 |
| 116 | 0x40abe0 | 0x40ac07 | 10 |
| 117 | 0x40ac08 | 0x40ac17 | 4 |
| 118 | 0x40ac18 | 0x40ac1f | 2 |
| 119 | 0x40ac20 | 0x40ac3b | 7 |
| 120 | 0x40ac3c | 0x40ac4b | 4 |
| 121 | 0x40ac4c | 0x40ac4f | 1 |
| 122 | 0x40ac50 | 0x40ac5b | 3 |
| 123 | 0x40ac5c | 0x40ac67 | 3 |
| 124 | 0x40ac68 | 0x40ac73 | 3 |
| 125 | 0x40ac74 | 0x40ac7b | 2 |
| 126 | 0x40ac7c | 0x40ac7f | 1 |
| 127 | 0x40ac80 | 0x40ac83 | 1 |
| 128 | 0x40ac84 | 0x40ac8f | 3 |
| 129 | 0x40ac90 | 0x40ac97 | 2 |
| 130 | 0x40ac98 | 0x40ac9f | 2 |
| 131 | 0x40aca0 | 0x40acab | 3 |
| 132 | 0x40acac | 0x40acb3 | 2 |
| 133 | 0x40acb4 | 0x40acb7 | 1 |
| 134 | 0x40acb8 | 0x40acbb | 1 |
| 135 | 0x40acbc | 0x40acc7 | 3 |
| 136 | 0x40acc8 | 0x40accf | 2 |
| 137 | 0x40acd0 | 0x40acd3 | 1 |
| 138 | 0x40acd4 | 0x40ace3 | 4 |
| 139 | 0x40ace4 | 0x40ace7 | 1 |
| 140 | 0x40ace8 | 0x40acef | 2 |
| 141 | 0x40acf0 | 0x40acfb | 3 |
| 142 | 0x40acfc | 0x40ad03 | 2 |
| 143 | 0x40ad04 | 0x40ad07 | 1 |
| 144 | 0x40ad08 | 0x40ad0b | 1 |
| 145 | 0x40ad0c | 0x40ad17 | 3 |
| 146 | 0x40ad18 | 0x40ad1f | 2 |
| 147 | 0x40ad20 | 0x40ad2b | 3 |
| 148 | 0x40ad2c | 0x40ad37 | 3 |
| 149 | 0x40ad38 | 0x40ad4b | 5 |
| 150 | 0x40ad4c | 0x40ad5b | 4 |
| 151 | 0x40ad5c | 0x40ad67 | 3 |
| 152 | 0x40ad68 | 0x40ad83 | 7 |
| 153 | 0x40ad84 | 0x40ad87 | 1 |
| 154 | 0x40ad88 | 0x40ad97 | 4 |
| 155 | 0x40ad98 | 0x40ada7 | 4 |
| 156 | 0x40ada8 | 0x40adaf | 2 |
| 157 | 0x40adb0 | 0x40adb3 | 1 |
| 158 | 0x40adb4 | 0x40adbb | 2 |
| 159 | 0x40adbc | 0x40adc7 | 3 |
| 160 | 0x40adc8 | 0x40adcb | 1 |
| 161 | 0x40adcc | 0x40addb | 4 |
| 162 | 0x40addc | 0x40ade3 | 2 |
| 163 | 0x40ade4 | 0x40ade7 | 1 |
| 164 | 0x40ade8 | 0x40adef | 2 |
| 165 | 0x40adf0 | 0x40adfb | 3 |
| 166 | 0x40adfc | 0x40adff | 1 |
| 167 | 0x40ae00 | 0x40ae03 | 1 |
| 168 | 0x40ae04 | 0x40ae13 | 4 |
| 169 | 0x40ae14 | 0x40ae1b | 2 |
| 170 | 0x40ae1c | 0x40ae1f | 1 |
| 171 | 0x40ae20 | 0x40ae27 | 2 |
| 172 | 0x40ae28 | 0x40ae33 | 3 |
| 173 | 0x40ae34 | 0x40ae37 | 1 |
| 174 | 0x40ae38 | 0x40ae43 | 3 |
| 175 | 0x40ae44 | 0x40ae4f | 3 |
| 176 | 0x40ae50 | 0x40ae53 | 1 |
| 177 | 0x40ae54 | 0x40ae57 | 1 |
| 178 | 0x40ae58 | 0x40ae5f | 2 |
| 179 | 0x40ae60 | 0x40ae6b | 3 |
| 180 | 0x40ae6c | 0x40ae93 | 10 |
| 181 | 0x40ae94 | 0x40ae9b | 2 |
| 182 | 0x40ae9c | 0x40ae9f | 1 |
| 183 | 0x40aea0 | 0x40aea7 | 2 |
| 184 | 0x40aea8 | 0x40aeb3 | 3 |
| 185 | 0x40aeb4 | 0x40aeb7 | 1 |
| 186 | 0x40aeb8 | 0x40aec3 | 3 |
| 187 | 0x40aec4 | 0x40aeeb | 10 |
| 188 | 0x40aeec | 0x40aef3 | 2 |
| 189 | 0x40aef4 | 0x40aef7 | 1 |
| 190 | 0x40aef8 | 0x40aeff | 2 |
| 191 | 0x40af00 | 0x40af0b | 3 |
| 192 | 0x40af0c | 0x40af0f | 1 |
| 193 | 0x40af10 | 0x40af1b | 3 |
| 194 | 0x40af1c | 0x40af1f | 1 |
| 195 | 0x40af20 | 0x40af37 | 6 |
| 196 | 0x40af38 | 0x40af47 | 4 |
| 197 | 0x40af48 | 0x40af4b | 1 |
| 198 | 0x40af4c | 0x40af4f | 1 |
| 199 | 0x40af50 | 0x40af5f | 4 |
| 200 | 0x40af60 | 0x40af63 | 1 |
| 201 | 0x40af64 | 0x40af67 | 1 |
| 202 | 0x40af68 | 0x40af73 | 3 |
| 203 | 0x40af74 | 0x40afa3 | 12 |
| 204 | 0x40afa4 | 0x40afa7 | 1 |
| 205 | 0x40afa8 | 0x40afab | 1 |
| 206 | 0x40afac | 0x40afb3 | 2 |
| 207 | 0x40afb4 | 0x40afb7 | 1 |
| 208 | 0x40afb8 | 0x40afc7 | 4 |
| 209 | 0x40afc8 | 0x40afd3 | 3 |
| 210 | 0x40afd4 | 0x40afd7 | 1 |
| 211 | 0x40afd8 | 0x40afdb | 1 |
| 212 | 0x40afdc | 0x40afdf | 1 |
| 213 | 0x40afe0 | 0x40afe7 | 2 |
| 214 | 0x40afe8 | 0x40aff7 | 4 |
| 215 | 0x40aff8 | 0x40b003 | 3 |
| 216 | 0x40b004 | 0x40b00f | 3 |
| 217 | 0x40b010 | 0x40b013 | 1 |
| 218 | 0x40b014 | 0x40b01b | 2 |
| 219 | 0x40b01c | 0x40b02b | 4 |
| 220 | 0x40b02c | 0x40b02f | 1 |
| 221 | 0x40b030 | 0x40b047 | 6 |
| 222 | 0x40b048 | 0x40b05b | 5 |
| 223 | 0x40b05c | 0x40b073 | 6 |
| 224 | 0x40b074 | 0x40b08b | 6 |
| 225 | 0x40b08c | 0x40b08f | 1 |
| 226 | 0x40b090 | 0x40b0af | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 9 | 10 |
| 4 | 14 |
| 1 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 19 | 20 |
| 15 | 24 |
| 1 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 29 | 30 |
| 25 | 34 |
| 1 | 35 |
| 35 | 36 |
| 36 | 37 |
| 36 | 38 |
| 39 | 40 |
| 35 | 44 |
| 1 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 46 | 49 |
| 49 | 50 |
| 49 | 51 |
| 45 | 52 |
| 52 | 53 |
| 52 | 54 |
| 55 | 56 |
| 49 | 60 |
| 60 | 61 |
| 68 | 69 |
| 69 | 70 |
| 74 | 75 |
| 74 | 76 |
| 74 | 77 |
| 1 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 84 | 85 |
| 80 | 89 |
| 78 | 90 |
| 90 | 91 |
| 90 | 92 |
| 90 | 93 |
| 0 | 94 |
| 94 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 99 |
| 100 | 101 |
| 96 | 105 |
| 94 | 106 |
| 106 | 107 |
| 107 | 108 |
| 107 | 109 |
| 110 | 111 |
| 106 | 115 |
| 0 | 116 |
| 94 | 117 |
| 117 | 118 |
| 117 | 119 |
| 120 | 121 |
| 94 | 124 |
| 124 | 125 |
| 125 | 126 |
| 125 | 127 |
| 128 | 129 |
| 124 | 133 |
| 133 | 134 |
| 133 | 135 |
| 135 | 136 |
| 136 | 137 |
| 137 | 138 |
| 137 | 139 |
| 140 | 141 |
| 94 | 145 |
| 145 | 146 |
| 145 | 147 |
| 148 | 149 |
| 94 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 155 | 156 |
| 155 | 157 |
| 158 | 159 |
| 154 | 163 |
| 152 | 164 |
| 164 | 165 |
| 165 | 166 |
| 166 | 167 |
| 166 | 168 |
| 169 | 171 |
| 164 | 175 |
| 175 | 176 |
| 175 | 180 |
| 183 | 184 |
| 187 | 188 |
| 192 | 193 |
| 192 | 197 |
| 201 | 202 |
| 201 | 206 |
| 209 | 210 |
| 210 | 211 |
| 215 | 216 |
| 225 | 226 |
| 226 | 227 |
| 226 | 228 |
| 226 | 229 |
| 229 | 230 |
| 229 | 231 |
| 229 | 232 |
| 235 | 236 |
| 236 | 237 |
| 244 | 245 |
| 245 | 246 |
| 94 | 253 |
| 253 | 254 |
| 254 | 255 |
| 254 | 256 |
| 257 | 259 |
| 253 | 262 |
| 94 | 263 |
| 0 | 264 |
| 264 | 265 |
| 264 | 266 |
| 266 | 267 |
| 266 | 268 |
| 269 | 270 |
| 269 | 271 |
| 0 | 275 |
| 0 | 276 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 1 | — | 7 | 0..6 | 78, 45, 264, 35, 25, 15, 2 | out_edges=7 |
| cfg_multiway | 94 | — | 10 | 0..9 | 275, 264, 263, 253, 152, 145, 124, 117, 106, 95 | out_edges=10 |
| jump_table_candidate | 94 | 0x40a6ec | None | unknown |  | LOAD |
| jump_table_candidate | 1 | 0x40a724 | None | unknown |  | LOAD |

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
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x4094e4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x410180, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x329230, 8) |
| call_arg | callee: (const, 0x3f, 4) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (const, 0x40, 4) |

## Call Graph

```mermaid
flowchart LR
    SetSourceiv["SetSourceiv"]
    SetSourcefv_caller["SetSourcefv"]
    SetSourcefv_caller --> SetSourceiv
    alSource3i_caller["alSource3i"]
    alSource3i_caller --> SetSourceiv
    SetSourcei64v_caller["SetSourcei64v"]
    SetSourcei64v_caller --> SetSourceiv
    alSourceiv_caller["alSourceiv"]
    alSourceiv_caller --> SetSourceiv
    alSourcei_caller["alSourcei"]
    alSourcei_caller --> SetSourceiv
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    SetSourceiv -->|"call"| LookupUIntMapKey_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    SetSourcefv_callee["SetSourcefv"]
    SetSourceiv -->|"call"| SetSourcefv_callee
    None_callee[""]
    SetSourceiv --->|"indirect"| None_callee
    ApplyOffset_callee["ApplyOffset"]
    SetSourceiv -->|"call"| ApplyOffset_callee
    None_callee[""]
    SetSourceiv --->|"indirect"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    al_print_callee["al_print"]
    SetSourceiv -->|"call"| al_print_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv --->|"indirect"| None_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    SetSourceiv -->|"call"| LookupUIntMapKey_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    SetSourceiv -->|"call"| LookupUIntMapKey_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    raise_callee["raise"]
    SetSourceiv -->|"call"| raise_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv --->|"indirect"| None_callee
    None_callee[""]
    SetSourceiv --->|"indirect"| None_callee
    malloc_callee["malloc"]
    SetSourceiv -->|"call"| malloc_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    SetSourceiv -->|"call"| sched_yield_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    SetSourceiv -->|"call"| sched_yield_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    sched_yield_callee["sched_yield"]
    SetSourceiv -->|"call"| sched_yield_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
    None_callee[""]
    SetSourceiv -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetSourcefv` | `—` | `0x4094e4` |
| `alSource3i` | `—` | `0x40b0b0` |
| `SetSourcei64v` | `—` | `0x40b4a8` |
| `alSourceiv` | `—` | `0x40b1c0` |
| `alSourcei` | `—` | `0x40a544` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40a734` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a75c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a770` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a770` | No | No |  |
| `SetSourcefv` | `—` | `0x4094e4` | `0x40a7b0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40a7d4` | Yes | No |  |
| `ApplyOffset` | `—` | `0x410180` | `0x40a814` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40a834` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a84c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a860` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a860` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a8b4` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a8c8` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a8c8` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a908` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a91c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a91c` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x40a954` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40a96c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40a980` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40a980` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40a9a0` | Yes | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40a9c0` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40aa3c` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40aa68` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40aa88` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40aa9c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40aa9c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40aabc` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40aad0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40aad0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40aaf0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ab04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ab04` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40ab24` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ab38` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ab38` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40ab58` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ab6c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ab6c` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40ab8c` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40aba0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40aba0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40abc4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40abf4` | Yes | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x40ac2c` | No | Yes | malloc |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ac44` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ac44` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ac54` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ac54` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ac6c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ac6c` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40ac80` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ac88` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ac88` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40aca4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40aca4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40acb8` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40acc0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40acc0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40acdc` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40acdc` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40acf4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40acf4` | No | No |  |
| `sched_yield` | `<EXTERNAL>` | `0x321130` | `0x40ad08` | No | Yes | sched_yield |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ad10` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ad10` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ad24` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ad24` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ad30` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ad30` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40ad80` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40adac` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40adc0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40adc0` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40ade0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40adf4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40adf4` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40ae18` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ae2c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ae2c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40ae48` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40ae48` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x40ae64` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40ae80` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40ae98` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40aeac` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40aeac` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40aeb8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40aed8` | Yes | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x40aef0` | No | Yes | raise |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40af04` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40af04` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x40af10` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40af58` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40af58` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40af6c` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40af6c` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40afc0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40afc0` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x40afc8` | No | Yes | free |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40aff0` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40aff0` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b008` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b008` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x40b024` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x40b024` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x40b088` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c7a8` | — | — | INDIRECTION | No | Yes |
| `0x89ed80` | — | — | DATA | No | Yes |
| `0x4095d8` | SetSourcefv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40a628` | alSourcei | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b12c` | alSource3i | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b2ec` | alSourceiv | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b5a0` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b680` | SetSourcei64v | — | UNCONDITIONAL_CALL | Yes | Yes |
