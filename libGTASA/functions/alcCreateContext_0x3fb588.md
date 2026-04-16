_Part 1 of 2_ | [Next part](alcCreateContext_0x3fb588_2.md)

---

# Function: `alcCreateContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fb588` |
| **Signature** | `ALCcontext * alcCreateContext(ALCdevice * device, ALCint * attrList)` |
| **Return Type** | `ALCcontext *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1377 |
| **Body Range** | `0x3fb588` .. `0x3fcb0b` |

## Function Metadata

**Comment:**

ALc.c:2506
DWARF DIE: 21333f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fb588
 * Signature: ALCcontext * alcCreateContext(ALCdevice * device, ALCint * attrList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: ALCdevice_DecRef @ 0x3f9e74 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: aluInitPanning @ 0x413af0 | (global)
 * CALLEE: GetHrtf @ 0x401a00 | (global)
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: exp @ 0x329790 | <EXTERNAL>
 * CALLEE: fegetround @ 0x32dd90 | <EXTERNAL>
 * CALLEE: fesetround @ 0x31e5f0 | <EXTERNAL>
 * CALLEE: sched_yield @ 0x321130 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: double | double
 * TYPE: bs2b * | bs2b
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffectslot * | ALeffectslot
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: ALsource * * | ALsource
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: DevFmtType | DevFmtType
 * TYPE: typedef ALCuint uint | typedef ALCuint uint
 * TYPE: DevFmtChannels | DevFmtChannels
 * TYPE: ALCint * | ALCint
 * TYPE: ulong | ulong
 * TYPE: int * | int
 * TYPE: BackendFuncs * * | BackendFuncs
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALCcontext * * | ALCcontext
 * TYPE: ALenum * | ALenum
 * TYPE: RWLock * | RWLock
 * TYPE: /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValu | /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValue *   8   keyValues   ""
}
Length: 8 Alignment: 8
 * TYPE: char * | char
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: typedef ALCboolean uchar | typedef ALCboolean uchar
 * TYPE: bool | bool
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2506
   DWARF DIE: 21333f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCcontext * alcCreateContext(ALCdevice *device,ALCint *attrList)

{
  ulong uVar1;
  ALenum *pAVar2;
  ALenum *pAVar3;
  RWLock *pRVar4;
  ALenum *pAVar5;
  BackendFuncs **ppBVar6;
  int *piVar7;
  ALCcontext **ppAVar8;
  ALuint AVar9;
  char *pcVar10;
  char *pcVar11;
  RefCount RVar12;
  uint uVar13;
  DevFmtChannels DVar14;
  ALuint AVar15;
  bool bVar16;
  ALCboolean AVar17;
  char cVar18;
  ALboolean AVar19;
  int iVar20;
  int iVar21;
  Hrtf *pHVar22;
  ALvoid *pAVar23;
  char *pcVar24;
  char *pcVar25;
  char *pcVar26;
  char *pcVar27;
  ALCenum AVar28;
  ALCcontext *pAVar29;
  BackendFuncs *pBVar30;
  ALCdevice **ppAVar31;
  MOB_ConfigGlobals MVar32;
  ALCdevice *pAVar33;
  ALCcontext *pAVar34;
  uint uVar35;
  MOB_ConfigKey MVar36;
  uint uVar37;
  uint uVar38;
  ulong uVar39;
  ulong uVar40;
  long *plVar41;
  ALsource **ppAVar42;
  long lVar43;
  uint uVar44;
  MOB_ConfigKey MVar45;
  ALCdevice *Device;
  bs2b *pbVar46;
  uint uVar47;
  ALeffectslot *pAVar48;
  ALCuint AVar49;
  long lVar50;
  DevFmtChannels DVar51;
  long lVar52;
  DevFmtType DVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  
                    /* Unresolved local var: ALCenum err@[???]
                       Unresolved local var: ALCcontext * ALContext@[???] */
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar20 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
  if (iVar20 != 0) {
LAB_003fcacc:
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
                    /* Begin: inline ALCdevice * VerifyDevice(ALCdevice * device)
                       Unresolved local var: ALCdevice * tmpDevice@[???] */
  if (device == (ALCdevice *)0x0) {
LAB_003fb6c8:
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar20 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar20 == 0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
      if (TrapALCError != '\0') {
        raise(5);
      }
      LastNullDeviceError = 0xa001;
      return (ALCcontext *)0x0;
    }
    goto LAB_003fcaec;
  }
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar20 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
  if (iVar20 != 0) goto LAB_003fcacc;
  ppAVar31 = &DeviceList;
  do {
    Device = *ppAVar31;
    if (Device == (ALCdevice *)0x0) break;
    ppAVar31 = &Device->next;
  } while (Device != device);
  if (Device != (ALCdevice *)0x0) {
    do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
      RVar12 = Device->ref;
      cVar18 = '\x01';
      bVar16 = (bool)ExclusiveMonitorPass(Device,0x10);
      if (bVar16) {
        Device->ref = RVar12 + 1;
        cVar18 = ExclusiveMonitorsStatus();
      }
    } while (cVar18 != '\0');
    if (LogTrace < LogLevel) {
      al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",Device,(ulong)(RVar12 + 1)
              );
    }
  }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar20 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
  if (iVar20 != 0) goto LAB_003fcaec;
  if (Device == (ALCdevice *)0x0) goto LAB_003fb6c8;
  if ((Device->Type == Capture) || (Device->Connected == '\0')) {
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar20 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar20 != 0) goto LAB_003fcaec;
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    AVar28 = 0xa001;
    goto LAB_003fb728;
  }
                    /* Begin: inline ALCenum UpdateDeviceParams(ALCdevice * device, ALCint *
                       attrList)
                       Unresolved local var: ALCuint oldFreq@[???]
                       Unresolved local var: DevFmtChannels oldChans@[???]
                       Unresolved local var: DevFmtType oldType@[???]
                       Unresolved local var: ALCcontext * context@[???] */
  Device->LastError = 0;
  if (Device->Type != Loopback) {
    if ((attrList != (ALCint *)0x0) && (*attrList != 0)) {
                    /* Begin: lexical_block_6_1 - Disjoint
                       Unresolved local var: ALCuint attrIdx@[???]
                       Unresolved local var: ALCuint numMono@[???]
                       Unresolved local var: ALCuint numStereo@[???]
                       Unresolved local var: ALCuint numSends@[???]
                       Unresolved local var: ALCuint freq@[???] */
      uVar35 = Device->Flags;
      if ((int)uVar35 < 0) {
        (*Device->Funcs->StopPlayback)(Device);
        uVar35 = Device->Flags;
      }
      uVar39 = (ulong)Device->Frequency;
      uVar35 = uVar35 & 0x7fffffff;
      AVar49 = Device->NumMonoSources;
      uVar38 = Device->NumStereoSources;
      uVar37 = Device->NumAuxSends;
      uVar47 = 1;
      Device->Flags = uVar35;
      uVar40 = uVar39;
LAB_003fb8c4:
      do {
        uVar44 = (uint)uVar40;
        iVar20 = attrList[uVar47 - 1];
        if (iVar20 == 0x1007) {
          uVar35 = uVar35 | 2;
          uVar40 = (ulong)(uint)attrList[uVar47];
          Device->Flags = uVar35;
          iVar20 = attrList[uVar47 - 1];
          if (iVar20 != 0x20003) goto LAB_003fb8e0;
LAB_003fb91c:
          uVar37 = attrList[uVar47];
        }
        else {
          if (iVar20 == 0) goto LAB_003fb924;
          if (iVar20 == 0x20003) goto LAB_003fb91c;
LAB_003fb8e0:
          if (iVar20 == 0x1011) {
            uVar1 = (ulong)uVar47;
            uVar44 = Device->MaxNoOfSources;
            uVar47 = uVar47 + 2;
            uVar38 = uVar44;
            if ((uint)attrList[uVar1] <= uVar44) {
              uVar38 = attrList[uVar1];
            }
            AVar49 = uVar44 - uVar38;
            goto LAB_003fb8c4;
          }
        }
        uVar47 = uVar47 + 2;
      } while( true );
    }
    goto LAB_003fba44;
  }
                    /* Begin: lexical_block_6_0 - Disjoint
                       Unresolved local var: ALCuint attrIdx@[???]
                       Unresolved local var: ALCint gotFmt@[???]
                       Unresolved local var: ALCuint numMono@[???]
                       Unresolved local var: ALCuint numStereo@[???]
                       Unresolved local var: ALCuint numSends@[???]
                       Unresolved local var: DevFmtChannels schans@[???]
                       Unresolved local var: DevFmtType stype@[???]
                       Unresolved local var: ALCuint freq@[???] */
  if (attrList == (ALCint *)0x0) {
    if (LogError < LogLevel) {
      pcVar24 = "Missing attributes for loopback device\n";
LAB_003fb9c4:
      al_print("(WW)","UpdateDeviceParams",pcVar24);
    }
  }
  else {
    AVar49 = Device->NumMonoSources;
    uVar47 = Device->NumStereoSources;
    uVar38 = Device->NumAuxSends;
    DVar51 = Device->FmtChans;
    DVar53 = Device->FmtType;
    uVar37 = Device->Frequency;
    uVar44 = 0;
    uVar35 = 1;
    iVar20 = 0xa004;
    while( true ) {
      while( true ) {
        while( true ) {
          while (iVar21 = attrList[uVar35 - 1], 0x198f < iVar21) {
            if (iVar21 == 0x20003) {
              uVar38 = attrList[uVar35];
              goto LAB_003fb764;
            }
            if (iVar21 == 0x1991) {
                    /* Begin: lexical_block_6_0_1
                       Unresolved local var: ALCint val@[???] */
              DVar53 = attrList[uVar35];
              if (6 < DVar53 - DevFmtByte) goto LAB_003fb9c8;
              uVar44 = uVar44 | 4;
              uVar35 = uVar35 + 2;
            }
            else {
              if (iVar21 != 0x1990) goto LAB_003fb764;
                    /* Begin: lexical_block_6_0_0
                       Unresolved local var: ALCint val@[???] */
              DVar51 = attrList[uVar35];
                    /* Begin: inline ALCboolean IsValidALCChannels(ALCenum channels) */
              if ((6 < (uint)(DVar51 + 0xffffeb00)) || (DVar51 + 0xffffeb00 == 2))
              goto LAB_003fc910;
              uVar44 = uVar44 | 2;
              uVar35 = uVar35 + 2;
            }
          }
          if (iVar21 != 0x1007) break;
          uVar37 = attrList[uVar35];
          if (uVar37 >> 6 < 0x7d) goto LAB_003fb9c8;
          uVar44 = uVar44 | 1;
          uVar35 = uVar35 + 2;
        }
        if (iVar21 != 0x1011) break;
        uVar40 = (ulong)uVar35;
        uVar13 = Device->MaxNoOfSources;
        uVar35 = uVar35 + 2;
        uVar47 = uVar13;
        if ((uint)attrList[uVar40] <= uVar13) {
          uVar47 = attrList[uVar40];
        }
        AVar49 = uVar13 - uVar47;
      }
      if (iVar21 == 0) break;
LAB_003fb764:
      uVar35 = uVar35 + 2;
    }
    if (uVar44 == 7) {
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
      if ((g_mob_configGlobals.keyValues == (MOB_ConfigKeyValue *)0x0) ||
         (MVar36 = (g_mob_configGlobals.keyValues)->key, MVar32 = g_mob_configGlobals,
         MVar36 == MOB_ConfigKey_NULL)) goto LAB_003fbbe8;
      goto LAB_003fb84c;
    }
    if (LogError < LogLevel) {
      pcVar24 = "Missing format for loopback device\n";
      goto LAB_003fb9c4;
    }
  }
LAB_003fb9c8:
  iVar20 = 0xa004;
  goto LAB_003fc910;
LAB_003fb924:
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  if ((g_mob_configGlobals.keyValues == (MOB_ConfigKeyValue *)0x0) ||
     (MVar36 = (g_mob_configGlobals.keyValues)->key, MVar45 = MVar36,
     MVar32.keyValues = g_mob_configGlobals.keyValues, MVar36 == MOB_ConfigKey_NULL)) {
                    /* Begin: inline ALuint maxu(ALuint a, ALuint b) */
    if (uVar44 < 0x1f41) {
      uVar44 = 8000;
    }
  }
  else {
    do {
      if (MVar45 == MOB_ConfigKey_root_frequency) {
        uVar44 = ((MVar32.keyValues)->value).uintVal;
        break;
      }
      MVar45 = MVar32.keyValues[1].key;
      MVar32.keyValues = MVar32.keyValues + 1;
    } while (MVar45 != MOB_ConfigKey_NULL);
    MVar32.keyValues = g_mob_configGlobals.keyValues;
    if (uVar44 < 0x1f41) {
      uVar44 = 8000;
    }
    do {
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
      if (MVar36 == MOB_ConfigKey_root_sends) {
        uVar37 = ((MVar32.keyValues)->value).uintVal;
        break;
      }
      MVar36 = MVar32.keyValues[1].key;
      MVar32.keyValues = MVar32.keyValues + 1;
    } while (MVar36 != MOB_ConfigKey_NULL);
  }
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
  AVar15 = 0;
  if (uVar39 != 0) {
    AVar15 = (ALuint)(((ulong)Device->UpdateSize * (ulong)uVar44) / uVar39);
  }
  Device->UpdateSize = AVar15;
  if (3 < uVar37) {
    uVar37 = 4;
  }
  if ((CPUCapFlags & 1) != 0) {
    Device->UpdateSize = AVar15 + 3 & 0xfffffffc;
  }
  Device->Frequency = uVar44;
  Device->NumMonoSources = AVar49;
  Device->NumStereoSources = uVar38;
  Device->NumAuxSends = uVar37;
LAB_003fba44:
  uVar35 = Device->Flags;
  goto joined_r0x003fba48;
LAB_003fc8cc:
  do {
                    /* Begin: inline void UnlockUIntMapRead(UIntMap * map)
                       Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
    RVar12 = pRVar4->read_count - 1;
    cVar18 = '\x01';
    bVar16 = (bool)ExclusiveMonitorPass(pRVar4,0x10);
    if (bVar16) {
      pRVar4->read_count = RVar12;
      cVar18 = ExclusiveMonitorsStatus();
    }
  } while (cVar18 != '\0');
  if (RVar12 == 0) {
    pAVar2 = &(pAVar29->EffectSlotMap).lock.write_lock;
    do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
      cVar18 = '\x01';
      bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
      if (bVar16) {
        *pAVar2 = 0;
        cVar18 = ExclusiveMonitorsStatus();
      }
    } while (cVar18 != '\0');
  }
  pBVar30 = *ppBVar6;
  goto LAB_003fc8f8;
  while (MVar36 = MVar32.keyValues[1].key, MVar32.keyValues = MVar32.keyValues + 1,
        MVar36 != MOB_ConfigKey_NULL) {
LAB_003fb84c:
    if (MVar36 == MOB_ConfigKey_root_sends) {
      uVar38 = ((MVar32.keyValues)->value).uintVal;
      break;
    }
  }
LAB_003fbbe8:
  uVar35 = Device->Flags;
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
  if (3 < uVar38) {
    uVar38 = 4;
  }
  if ((int)uVar35 < 0) {
    (*Device->Funcs->StopPlayback)(Device);
    uVar35 = Device->Flags;
  }
  Device->Frequency = uVar37;
  Device->FmtChans = DVar51;
  Device->FmtType = DVar53;
  Device->NumMonoSources = AVar49;
  Device->NumStereoSources = uVar47;
  Device->Flags = uVar35 & 0x7fffffff;
  Device->NumAuxSends = uVar38;
  uVar35 = Device->Flags;
joined_r0x003fba48:
  if ((int)uVar35 < 0) {
LAB_003fc6a0:
    pAVar29 = calloc(1,0x14b);
    if (pAVar29 != (ALCcontext *)0x0) {
      pAVar29->ref = 1;
      pAVar29->Listener =
           (ALlistener *)((ulong)((long)&pAVar29[1].Listener + 7U) & 0xfffffffffffffff0);
      pAVar29->MaxActiveSources = 0x100;
      ppAVar42 = malloc(0x800);
      pAVar29->ActiveSources = ppAVar42;
      if (ppAVar42 != (ALsource **)0x0) {
        pAVar29->Device = Device;
        do {
                    /* Begin: inline void ALCdevice_IncRef(ALCdevice * device)
                       Begin: inline RefCount IncrementRef(RefCount * ptr) */
          RVar12 = Device->ref;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(Device,0x10);
          if (bVar16) {
            Device->ref = RVar12 + 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        if (LogTrace < LogLevel) {
          al_print("(--)","ALCdevice_IncRef","%p increasing refcount to %u\n",Device,
                   (ulong)(RVar12 + 1));
        }
                    /* Begin: inline ALvoid InitContext(ALCcontext * Context) */
        pAVar29->Listener->Gain = 1.0;
        pAVar29->Listener->MetersPerUnit = 1.0;
        pAVar29->Listener->Position[0] = 0.0;
        pAVar29->Listener->Position[1] = 0.0;
        pAVar29->Listener->Position[2] = 0.0;
        pAVar29->Listener->Velocity[0] = 0.0;
        pAVar29->Listener->Velocity[1] = 0.0;
        pAVar29->Listener->Velocity[2] = 0.0;
        pAVar29->Listener->Forward[0] = 0.0;
        pAVar29->Listener->Forward[1] = 0.0;
        pAVar29->Listener->Forward[2] = -1.0;
        pAVar29->Listener->Up[0] = 0.0;
        pAVar29->Listener->Up[1] = 1.0;
        pAVar29->Listener->Up[2] = 0.0;
        (pAVar29->Listener->Params).Matrix[0][0] = 1.0;
        (pAVar29->Listener->Params).Matrix[0][1] = 0.0;
        (pAVar29->Listener->Params).Matrix[0][2] = 0.0;
        (pAVar29->Listener->Params).Matrix[0][3] = 0.0;
        (pAVar29->Listener->Params).Matrix[1][0] = 0.0;
        (pAVar29->Listener->Params).Matrix[1][1] = 1.0;
        (pAVar29->Listener->Params).Matrix[1][2] = 0.0;
        (pAVar29->Listener->Params).Matrix[1][3] = 0.0;
        (pAVar29->Listener->Params).Matrix[2][0] = 0.0;
        (pAVar29->Listener->Params).Matrix[2][1] = 0.0;
        (pAVar29->Listener->Params).Matrix[2][2] = 1.0;
        (pAVar29->Listener->Params).Matrix[2][3] = 0.0;
        (pAVar29->Listener->Params).Matrix[3][0] = 0.0;
        (pAVar29->Listener->Params).Matrix[3][1] = 0.0;
        (pAVar29->Listener->Params).Matrix[3][2] = 0.0;
        (pAVar29->Listener->Params).Matrix[3][3] = 1.0;
        (pAVar29->Listener->Params).Velocity[0] = 0.0;
        (pAVar29->Listener->Params).Velocity[1] = 0.0;
        (pAVar29->Listener->Params).Velocity[2] = 0.0;
        pAVar29->LastError = 0;
        pAVar29->UpdateSources = 0;
        pAVar33 = pAVar29->Device;
        pAVar29->ActiveSourceCount = 0;
        AVar15 = pAVar33->MaxNoOfSources;
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
        (pAVar29->SourceMap).array = (anon_struct_16_2_d986389b *)0x0;
        (pAVar29->SourceMap).size = 0;
        (pAVar29->SourceMap).maxsize = 0;
        (pAVar29->SourceMap).limit = AVar15;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
        (pAVar29->SourceMap).lock.read_count = 0;
        (pAVar29->SourceMap).lock.write_count = 0;
        (pAVar29->SourceMap).lock.read_lock = 0;
        (pAVar29->SourceMap).lock.read_entry_lock = 0;
        (pAVar29->SourceMap).lock.write_lock = 0;
        AVar15 = pAVar33->AuxiliaryEffectSlotMax;
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
        (pAVar29->EffectSlotMap).array = (anon_struct_16_2_d986389b *)0x0;
        (pAVar29->EffectSlotMap).size = 0;
        (pAVar29->EffectSlotMap).maxsize = 0;
        (pAVar29->EffectSlotMap).limit = AVar15;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
        (pAVar29->EffectSlotMap).lock.read_count = 0;
        (pAVar29->EffectSlotMap).lock.write_count = 0;
        (pAVar29->EffectSlotMap).lock.read_lock = 0;
        (pAVar29->EffectSlotMap).lock.read_entry_lock = 0;
        (pAVar29->EffectSlotMap).lock.write_lock = 0;
        pAVar29->DistanceModel = DefaultDistanceModel;
        pAVar29->SourceDistanceModel = '\0';
        pAVar29->DopplerFactor = 1.0;
        pAVar29->DopplerVelocity = 1.0;
        ppAVar8 = &Device->ContextList;
        pAVar29->SpeedOfSound = 343.3;
        pAVar29->DeferUpdates = 0;
        pAVar29->ExtensionList =
             "AL_EXT_ALAW AL_EXT_DOUBLE AL_EXT_EXPONENT_DISTANCE AL_EXT_FLOAT32 AL_EXT_IMA4 AL_EXT_LINEAR_DISTANCE AL_EXT_MCFORMATS AL_EXT_MULAW AL_EXT_MULAW_MCFORMATS AL_EXT_OFFSET AL_EXT_source_distance_model AL_LOKI_quadriphonic AL_SOFT_buffer_samples AL_SOFT_buffer_sub_data AL_SOFTX_deferred_updates AL_SOFT_direct_channels AL_SOFT_loop_points AL_SOFT_source_latency"
        ;
        do {
          pAVar29->next = *ppAVar8;
          pAVar34 = pAVar29->next;
          while (*ppAVar8 == pAVar34) {
                    /* Begin: inline ALboolean CompExchangePtr(XchgPtr * ptr, void * oldval, void *
                       newval) */
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(ppAVar8,0x10);
            if (bVar16) {
              *ppAVar8 = pAVar29;
              cVar18 = ExclusiveMonitorsStatus();
            }
            if (cVar18 == '\0') {
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
              iVar20 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
              if (iVar20 == 0) {
                ALCdevice_DecRef(Device);
                if (LogLevel < LogTrace) {
                  return pAVar29;
                }
                al_print("(II)","alcCreateContext","Created context %p\n",pAVar29);
                return pAVar29;
              }
              goto LAB_003fcaec;
            }
          }
          ClearExclusiveLocal();
        } while( true );
      }
    }
    if (Device->ContextList == (ALCcontext *)0x0) {
      (*Device->Funcs->StopPlayback)(Device);
      Device->Flags = Device->Flags & 0x7fffffff;
    }
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar20 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar20 != 0) goto LAB_003fcaec;
    free(pAVar29);
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    AVar28 = 0xa005;
LAB_003fb728:
    Device->LastError = AVar28;
  }
  else {
    uVar47 = Device->Frequency;
    DVar51 = Device->FmtChans;
    DVar53 = Device->FmtType;
    if (LogWarning < LogLevel) {
                    /* Begin: inline ALCchar * DevFmtChannelsString(DevFmtChannels chans) */
      pcVar24 = "";
      pcVar26 = "*";
      pcVar10 = pcVar26;
      if ((uVar35 & 4) == 0) {
        pcVar10 = pcVar24;
      }
      pcVar25 = "Mono";
      switch(DVar51) {
      case DevFmtMono:
        break;
      case DevFmtChannelsDefault:
        pcVar25 = "Stereo";
        break;
      case 0x1502:
switchD_003fbaa8_caseD_1502:
        pcVar25 = "(unknown channels)";
        break;
      case DevFmtQuad:
        pcVar25 = "Quadraphonic";
        break;
      case DevFmtX51:
        pcVar25 = "5.1 Surround";
        break;
      case DevFmtX61:
        pcVar25 = "6.1 Surround";
        break;
      case DevFmtX71:
        pcVar25 = "7.1 Surround";
        break;
      default:
        if (DVar51 != DevFmtX51Side) goto switchD_003fbaa8_caseD_1502;
        pcVar25 = "5.1 Side";
      }
                    /* Begin: inline ALCchar * DevFmtTypeString(DevFmtType type) */
      pcVar11 = pcVar26;
      if ((uVar35 & 8) == 0) {
        pcVar11 = pcVar24;
      }
      if (DVar53 - DevFmtByte < 7) {
        pcVar27 = (&PTR_s_Signed_Byte_00924b10)[(int)(DVar53 - DevFmtByte)];
      }
      else {
        pcVar27 = "(unknown type)";
      }
      if ((uVar35 & 2) == 0) {
        pcVar26 = pcVar24;
      }
      al_print("(II)","UpdateDeviceParams","Pre-reset: %s%s, %s%s, %s%uhz, %u update size x%d\n",
               pcVar10,pcVar25,pcVar11,pcVar27,pcVar26,uVar47,Device->UpdateSize,Device->NumUpdates)
      ;
    }
    ppBVar6 = &Device->Funcs;
    AVar17 = (*(*ppBVar6)->ResetPlayback)(Device);
    if (AVar17 != '\0') {
      DVar14 = Device->FmtChans;
      if ((DVar14 != DVar51) && (uVar35 = Device->Flags, (uVar35 >> 2 & 1) != 0)) {
        if (LogLevel != NoLog) {
                    /* Begin: inline ALCchar * DevFmtChannelsString(DevFmtChannels chans) */
          pcVar24 = "Mono";
          switch(DVar51) {
          case DevFmtMono:
            break;
          case DevFmtChannelsDefault:
            pcVar24 = "Stereo";
            break;
          case 0x1502:
switchD_003fbbd4_caseD_1502:
            pcVar24 = "(unknown channels)";
            break;
          case DevFmtQuad:
            pcVar24 = "Quadraphonic";
            break;
          case DevFmtX51:
            pcVar24 = "5.1 Surround";
            break;
          case DevFmtX61:
            pcVar24 = "6.1 Surround";
            break;
          case DevFmtX71:
            pcVar24 = "7.1 Surround";
            break;
          default:
            if (DVar51 != DevFmtX51Side) goto switchD_003fbbd4_caseD_1502;
            pcVar24 = "5.1 Side";
          }
                    /* Begin: inline ALCchar * DevFmtChannelsString(DevFmtChannels chans) */
          pcVar26 = "Mono";
          switch(DVar14) {
          case DevFmtMono:
            break;
          case DevFmtChannelsDefault:
            pcVar26 = "Stereo";
            break;
          case 0x1502:
switchD_003fbcb4_caseD_1502:
            pcVar26 = "(unknown channels)";
            break;
          case DevFmtQuad:
            pcVar26 = "Quadraphonic";
            break;
          case DevFmtX51:
            pcVar26 = "5.1 Surround";
            break;
          case DevFmtX61:
            pcVar26 = "6.1 Surround";
            break;
          case DevFmtX71:
            pcVar26 = "7.1 Surround";
            break;
          default:
            if (DVar14 != DevFmtX51Side) goto switchD_003fbcb4_caseD_1502;
            pcVar26 = "5.1 Side";
          }
          al_print("(EE)","UpdateDeviceParams","Failed to set %s, got %s instead\n",pcVar24,pcVar26)
          ;
          uVar35 = Device->Flags;
        }
        Device->Flags = uVar35 & 0xfffffffb;
      }
      if ((Device->FmtType != DVar53) && (uVar35 = Device->Flags, (uVar35 >> 3 & 1) != 0)) {
        if (LogLevel != NoLog) {
                    /* Begin: inline ALCchar * DevFmtTypeString(DevFmtType type) */
          if (DVar53 - DevFmtByte < 7) {
            pcVar24 = (&PTR_s_Signed_Byte_00924b10)[(int)(DVar53 - DevFmtByte)];
          }
          else {
            pcVar24 = "(unknown type)";
          }
                    /* Begin: inline ALCchar * DevFmtTypeString(DevFmtType type) */
          uVar35 = Device->FmtType - DevFmtByte;
          if (uVar35 < 7) {
            pcVar26 = (&PTR_s_Signed_Byte_00924b10)[(int)uVar35];
          }
          else {
            pcVar26 = "(unknown type)";
          }
          al_print("(EE)","UpdateDeviceParams","Failed to set %s, got %s instead\n",pcVar24,pcVar26)
          ;
          uVar35 = Device->Flags;
        }
        Device->Flags = uVar35 & 0xfffffff7;
      }
      if ((Device->Frequency != uVar47) && (uVar35 = Device->Flags, (uVar35 >> 1 & 1) != 0)) {
        if (LogLevel != NoLog) {
          al_print("(EE)","UpdateDeviceParams","Failed to set %uhz, got %uhz instead\n",
                   (ulong)uVar47);
          uVar35 = Device->Flags;
        }
        Device->Flags = uVar35 & 0xfffffffd;
      }
      if (LogWarning < LogLevel) {
                    /* Begin: inline ALCchar * DevFmtChannelsString(DevFmtChannels chans) */
        pcVar24 = "Mono";
        switch(Device->FmtChans) {
        case DevFmtMono:
          break;
        case DevFmtChannelsDefault:
          pcVar24 = "Stereo";
          break;
        case 0x1502:
switchD_003fbe4c_caseD_1502:
          pcVar24 = "(unknown channels)";
          break;
        case DevFmtQuad:
          pcVar24 = "Quadraphonic";
          break;
        case DevFmtX51:
          pcVar24 = "5.1 Surround";
          break;
        case DevFmtX61:
          pcVar24 = "6.1 Surround";
          break;
        case DevFmtX71:
          pcVar24 = "7.1 Surround";
          break;
        default:
          if (Device->FmtChans != DevFmtX51Side) goto switchD_003fbe4c_caseD_1502;
          pcVar24 = "5.1 Side";
        }
                    /* Begin: inline ALCchar * DevFmtTypeString(DevFmtType type) */
        uVar35 = Device->FmtType - DevFmtByte;
        if (uVar35 < 7) {
          pcVar26 = (&PTR_s_Signed_Byte_00924b10)[(int)uVar35];
        }
        else {
          pcVar26 = "(unknown type)";
        }
        al_print("(II)","UpdateDeviceParams","Post-reset: %s, %s, %uhz, %u update size x%d\n",
                 pcVar24,pcVar26,(ulong)Device->Frequency,(ulong)Device->UpdateSize,
                 (ulong)Device->NumUpdates);
      }
      aluInitPanning(Device);
      Device->ClickRemoval[6] = 0.0;
      Device->ClickRemoval[7] = 0.0;
      Device->ClickRemoval[4] = 0.0;
      Device->ClickRemoval[5] = 0.0;
      Device->ClickRemoval[8] = 0.0;
      Device->ClickRemoval[2] = 0.0;
      Device->ClickRemoval[3] = 0.0;
      Device->ClickRemoval[0] = 0.0;
      Device->ClickRemoval[1] = 0.0;
      Device->PendingClicks[6] = 0.0;
      Device->PendingClicks[7] = 0.0;
      Device->PendingClicks[4] = 0.0;
      Device->PendingClicks[5] = 0.0;
      Device->PendingClicks[2] = 0.0;
      Device->PendingClicks[3] = 0.0;
      Device->PendingClicks[0] = 0.0;
      Device->PendingClicks[1] = 0.0;
      Device->PendingClicks[8] = 0.0;
      (Device->ex).HrtfEnabled = '\0';
      pHVar22 = (Hrtf *)0x0;
      Device->Hrtf = (Hrtf *)0x0;
      if (Device->Type != Loopback) {
                    /* Begin: inline int MOB_Local_GetConfigValueBool(MOB_ConfigKey key, int def)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
        if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
          MVar36 = (g_mob_configGlobals.keyValues)->key;
          MVar32 = g_mob_configGlobals;
          while (MVar36 != MOB_ConfigKey_NULL) {
            if (MVar36 == MOB_ConfigKey_root_hrtf) {
              if (((MVar32.keyValues)->value).intVal != 0) {
                pHVar22 = GetHrtf(Device);
                Device->Hrtf = pHVar22;
                if (pHVar22 != (Hrtf *)0x0) {
                  (Device->ex).HrtfEnabled = '\x01';
                }
                goto LAB_003fbfcc;
              }
              break;
            }
            MVar36 = MVar32.keyValues[1].key;
            MVar32.keyValues = MVar32.keyValues + 1;
          }
        }
        pHVar22 = (Hrtf *)0x0;
      }
LAB_003fbfcc:
      if (LogWarning < LogLevel) {
        pcVar24 = "enabled";
        if (pHVar22 == (Hrtf *)0x0) {
          pcVar24 = "disabled";
        }
        al_print("(II)","UpdateDeviceParams","HRTF %s\n",pcVar24);
        pHVar22 = Device->Hrtf;
      }
      if ((pHVar22 == (Hrtf *)0x0) && (iVar20 = Device->Bs2bLevel, iVar20 - 1U < 6)) {
        pbVar46 = Device->Bs2b;
        if (pbVar46 == (bs2b *)0x0) {
          pbVar46 = calloc(1,0x68);
                    /* Begin: inline void bs2b_clear(bs2b * bs2b) */
          Device->Bs2b = pbVar46;
          (pbVar46->last_sample).asis[1] = 0.0;
          (pbVar46->last_sample).asis[0] = 0.0;
          (pbVar46->last_sample).hi[1] = 0.0;
          (pbVar46->last_sample).hi[0] = 0.0;
          (pbVar46->last_sample).lo[1] = 0.0;
          (pbVar46->last_sample).lo[0] = 0.0;
        }
        AVar15 = Device->Frequency;
                    /* Begin: inline void bs2b_set_srate(bs2b * bs2b, int srate) */
        if (pbVar46->srate != AVar15) {
                    /* Begin: inline void init(bs2b * bs2b)
                       Unresolved local var: double G_hi@[???]
                       Unresolved local var: double G_lo@[???]
                       Unresolved local var: double Fc_hi@[???]
                       Unresolved local var: double Fc_lo@[???]
                       Unresolved local var: double x@[???] */
          uVar35 = pbVar46->level - 1;
          AVar9 = 0xac44;
          if (AVar15 - 2000 < 0x2e631) {
            AVar9 = AVar15;
          }
          pbVar46->srate = AVar9;
          if (uVar35 < 5) {
            uVar40 = -(ulong)(uVar35 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar35 << 3;
            dVar57 = *(double *)(&DAT_00833650 + uVar40);
            dVar55 = *(double *)(&DAT_00833680 + uVar40);
            dVar56 = *(double *)(&DAT_008336b0 + uVar40);
            dVar54 = *(double *)(&DAT_008336e0 + uVar40);
          }
          else {
            dVar54 = -4398.22971502571;
            dVar56 = 0.205671765275719;
            dVar55 = 0.398107170553497;
            dVar57 = -6126.105674500097;
            pbVar46->level = 6;
          }
          dVar58 = 44100.0;
          if (AVar15 - 2000 < 0x2e631) {
            dVar58 = (double)(int)AVar15;
          }
          dVar54 = exp(dVar54 / dVar58);
          pbVar46->a0_lo = dVar55 - dVar55 * dVar54;
          pbVar46->b1_lo = dVar54;
          dVar54 = exp(dVar57 / dVar58);
          pbVar46->b1_hi = dVar54;
          pbVar46->a0_hi = 1.0 - (1.0 - dVar54) * dVar56;
          pbVar46->a1_hi = -dVar54;
          pbVar46->gain = 1.0 / (float)(dVar55 + (1.0 - dVar56));
          pbVar46 = Device->Bs2b;
          iVar20 = Device->Bs2bLevel;
        }
                    /* Begin: inline void bs2b_set_level(bs2b * bs2b, int level) */
        if (pbVar46->level != iVar20) {
                    /* Begin: inline void init(bs2b * bs2b)
                       Unresolved local var: double G_hi@[???]
                       Unresolved local var: double G_lo@[???]
                       Unresolved local var: double Fc_hi@[???]
                       Unresolved local var: double Fc_lo@[???]
                       Unresolved local var: double x@[???] */
          iVar21 = pbVar46->srate;
          pbVar46->level = iVar20;
          if (190000 < iVar21 - 2000U) {
            iVar21 = 0xac44;
            pbVar46->srate = 0xac44;
          }
          uVar35 = iVar20 - 1;
          if (uVar35 < 5) {
            uVar40 = -(ulong)(uVar35 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar35 << 3;
            dVar57 = *(double *)(&DAT_00833650 + uVar40);
            dVar55 = *(double *)(&DAT_00833680 + uVar40);
            dVar56 = *(double *)(&DAT_008336b0 + uVar40);
            dVar54 = *(double *)(&DAT_008336e0 + uVar40);
          }
          else {
            dVar54 = -4398.22971502571;
            dVar56 = 0.205671765275719;
            dVar55 = 0.398107170553497;
            dVar57 = -6126.105674500097;
            pbVar46->level = 6;
          }
          dVar54 = exp(dVar54 / (double)iVar21);
          pbVar46->a0_lo = dVar55 - dVar55 * dVar54;
          pbVar46->b1_lo = dVar54;
          dVar54 = exp(dVar57 / (double)iVar21);
          pbVar46->b1_hi = dVar54;
          pbVar46->a0_hi = 1.0 - (1.0 - dVar54) * dVar56;
          pbVar46->a1_hi = -dVar54;
          pbVar46->gain = 1.0 / (float)(dVar55 + (1.0 - dVar56));
        }
        if (LogWarning < LogLevel) {
          al_print("(II)","UpdateDeviceParams","BS2B level %d\n",(ulong)(uint)Device->Bs2bLevel);
        }
      }
      else {
        free(Device->Bs2b);
        Device->Bs2b = (bs2b *)0x0;
        if (LogWarning < LogLevel) {
          al_print("(II)","UpdateDeviceParams","BS2B disabled\n");
        }
      }
      uVar35 = Device->Flags;
      Device->Flags = uVar35 & 0xfffeffff;
      if (Device->Type == Loopback) {
        if (Device->Hrtf == (Hrtf *)0x0) {
LAB_003fc2fc:
          if ((((Device->UpdateSize & 3) != 0) && ((CPUCapFlags & 1) != 0)) && (LogError < LogLevel)
             ) {
            al_print("(WW)","UpdateDeviceParams",
                     "SSE performs best with multiple of 4 update sizes (%u)\n");
          }
        }
      }
      else if (Device->Hrtf == (Hrtf *)0x0) {
                    /* Begin: inline int MOB_Local_GetConfigValueBool(MOB_ConfigKey key, int def)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
        if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
          MVar36 = (g_mob_configGlobals.keyValues)->key;
          MVar32 = g_mob_configGlobals;
          while (MVar36 != MOB_ConfigKey_NULL) {
            if (MVar36 == MOB_ConfigKey_root_wide_stereo) {
              if (((MVar32.keyValues)->value).intVal != 0) {
                Device->Flags = uVar35 | 0x10000;
              }
              break;
            }
            MVar36 = MVar32.keyValues[1].key;
            MVar32.keyValues = MVar32.keyValues + 1;
          }
        }
        goto LAB_003fc2fc;
      }
                    /* Begin: inline void SetMixerFPUMode(FPUCtl * ctl) */
      iVar20 = fegetround();
      fesetround(3);
      (*(*ppBVar6)->Lock)(Device);
      for (pAVar29 = Device->ContextList; pAVar29 != (ALCcontext *)0x0; pAVar29 = pAVar29->next) {
                    /* Begin: lexical_block_6_16 - Disjoint
                       Unresolved local var: ALsizei pos@[???]
                       Begin: inline void LockUIntMapRead(UIntMap * map)
                       Begin: inline void ReadLock(RWLock * lock) */
        pAVar2 = &(pAVar29->EffectSlotMap).lock.read_entry_lock;
        pAVar29->UpdateSources = 0;
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar21 = *pAVar2;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
          if (bVar16) {
            *pAVar2 = 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        while (iVar21 == 1) {
          sched_yield();
          do {
            iVar21 = *pAVar2;
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
            if (bVar16) {
              *pAVar2 = 1;
              cVar18 = ExclusiveMonitorsStatus();
            }
          } while (cVar18 != '\0');
        }
        pAVar3 = &(pAVar29->EffectSlotMap).lock.read_lock;
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar21 = *pAVar3;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
          if (bVar16) {
            *pAVar3 = 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        while (iVar21 == 1) {
          sched_yield();
          do {
            iVar21 = *pAVar3;
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
            if (bVar16) {
              *pAVar3 = 1;
              cVar18 = ExclusiveMonitorsStatus();
            }
          } while (cVar18 != '\0');
        }
        pRVar4 = &(pAVar29->EffectSlotMap).lock;
        do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
          RVar12 = pRVar4->read_count;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pRVar4,0x10);
          if (bVar16) {
            pRVar4->read_count = RVar12 + 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        if (RVar12 == 0) {
          pAVar5 = &(pAVar29->EffectSlotMap).lock.write_lock;
          do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            iVar21 = *pAVar5;
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
            if (bVar16) {
              *pAVar5 = 1;
              cVar18 = ExclusiveMonitorsStatus();
            }
          } while (cVar18 != '\0');
          while (iVar21 == 1) {
            sched_yield();
            do {
              iVar21 = *pAVar5;
              cVar18 = '\x01';
              bVar16 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
              if (bVar16) {
                *pAVar5 = 1;
                cVar18 = ExclusiveMonitorsStatus();
              }
            } while (cVar18 != '\0');
          }
        }
        do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
          if (bVar16) {
            *pAVar3 = 0;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
          if (bVar16) {
            *pAVar2 = 0;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        if (0 < (pAVar29->EffectSlotMap).size) {
          lVar43 = 0;
          lVar52 = 8;
          do {
                    /* Begin: lexical_block_6_16_1 - Disjoint
                       Unresolved local var: ALeffectslot * slot@[???] */
            lVar50 = *(long *)((long)&((pAVar29->EffectSlotMap).array)->key + lVar52);
            cVar18 = (**(code **)(*(long *)(lVar50 + 0xf0) + 8))(*(long *)(lVar50 + 0xf0),Device);
            if (cVar18 == '\0') goto LAB_003fc8cc;
            *(undefined4 *)(lVar50 + 0xe8) = 0;
            (**(code **)(*(long *)(lVar50 + 0xf0) + 0x10))(*(long *)(lVar50 + 0xf0),Device,lVar50);
            lVar43 = lVar43 + 1;
            lVar52 = lVar52 + 0x10;
          } while (lVar43 < (pAVar29->EffectSlotMap).size);
        }
        do {
                    /* Begin: inline void UnlockUIntMapRead(UIntMap * map)
                       Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
          RVar12 = pRVar4->read_count - 1;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pRVar4,0x10);
          if (bVar16) {
            pRVar4->read_count = RVar12;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        if (RVar12 == 0) {
          pAVar2 = &(pAVar29->EffectSlotMap).lock.write_lock;
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
            if (bVar16) {
              *pAVar2 = 0;
              cVar18 = ExclusiveMonitorsStatus();
            }
          } while (cVar18 != '\0');
        }
                    /* Begin: inline void LockUIntMapRead(UIntMap * map)
                       Begin: inline void ReadLock(RWLock * lock) */
        pAVar2 = &(pAVar29->SourceMap).lock.read_entry_lock;
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar21 = *pAVar2;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
          if (bVar16) {
            *pAVar2 = 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        while (iVar21 == 1) {
          sched_yield();
          do {
            iVar21 = *pAVar2;
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
            if (bVar16) {
              *pAVar2 = 1;
              cVar18 = ExclusiveMonitorsStatus();
            }
          } while (cVar18 != '\0');
        }
        pAVar3 = &(pAVar29->SourceMap).lock.read_lock;
        do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          iVar21 = *pAVar3;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
          if (bVar16) {
            *pAVar3 = 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        while (iVar21 == 1) {
          sched_yield();
          do {
            iVar21 = *pAVar3;
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
            if (bVar16) {
              *pAVar3 = 1;
              cVar18 = ExclusiveMonitorsStatus();
            }
          } while (cVar18 != '\0');
        }
        pRVar4 = &(pAVar29->SourceMap).lock;
        do {
                    /* Begin: inline RefCount IncrementRef(RefCount * ptr) */
          RVar12 = pRVar4->read_count;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pRVar4,0x10);
          if (bVar16) {
            pRVar4->read_count = RVar12 + 1;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        if (RVar12 == 0) {
          pAVar5 = &(pAVar29->SourceMap).lock.write_lock;
          do {
                    /* Begin: inline void Lock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            iVar21 = *pAVar5;
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
            if (bVar16) {
              *pAVar5 = 1;
              cVar18 = ExclusiveMonitorsStatus();
            }
          } while (cVar18 != '\0');
          while (iVar21 == 1) {
            sched_yield();
            do {
              iVar21 = *pAVar5;
              cVar18 = '\x01';
              bVar16 = (bool)ExclusiveMonitorPass(pAVar5,0x10);
              if (bVar16) {
                *pAVar5 = 1;
                cVar18 = ExclusiveMonitorsStatus();
              }
            } while (cVar18 != '\0');
          }
        }
        do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pAVar3,0x10);
          if (bVar16) {
            *pAVar3 = 0;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
          if (bVar16) {
            *pAVar2 = 0;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        if (0 < (pAVar29->SourceMap).size) {
          lVar43 = 0;
          do {
                    /* Begin: lexical_block_6_16_4
                       Unresolved local var: ALuint s@[???]
                       Unresolved local var: ALsource * source@[???] */
            pAVar23 = (pAVar29->SourceMap).array[lVar43].value;
            uVar40 = (ulong)Device->NumAuxSends;
            if (Device->NumAuxSends < 4) {
              do {
                plVar41 = (long *)((long)pAVar23 + uVar40 * 0x10 + 0xb0);
                lVar52 = *plVar41;
                if (lVar52 != 0) {
                  piVar7 = (int *)(lVar52 + 0x2108);
                  do {
                    /* Begin: inline RefCount DecrementRef(RefCount * ptr) */
                    cVar18 = '\x01';
                    bVar16 = (bool)ExclusiveMonitorPass(piVar7,0x10);
                    if (bVar16) {
                      *piVar7 = *piVar7 + -1;
                      cVar18 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar18 != '\0');
                }
                uVar39 = uVar40 + 1;
                *plVar41 = 0;
                *(undefined8 *)((long)pAVar23 + uVar40 * 0x10 + 0xb8) = 0x3f8000003f800000;
                uVar40 = uVar39;
              } while (uVar39 != 4);
            }
            *(undefined4 *)((long)pAVar23 + 0x59c0) = 0;
            (**(code **)((long)pAVar23 + 0x59c8))(pAVar23,pAVar29);
            lVar43 = lVar43 + 1;
          } while (lVar43 < (pAVar29->SourceMap).size);
        }
        do {
                    /* Begin: inline void UnlockUIntMapRead(UIntMap * map)
                       Begin: inline void ReadUnlock(RWLock * lock)
                       Begin: inline RefCount DecrementRef(RefCount * ptr) */
          RVar12 = pRVar4->read_count - 1;
          cVar18 = '\x01';
          bVar16 = (bool)ExclusiveMonitorPass(pRVar4,0x10);
          if (bVar16) {
            pRVar4->read_count = RVar12;
            cVar18 = ExclusiveMonitorsStatus();
          }
        } while (cVar18 != '\0');
        if (RVar12 == 0) {
          pAVar2 = &(pAVar29->SourceMap).lock.write_lock;
          do {
                    /* Begin: inline void Unlock(ALenum * l)
                       Begin: inline int ExchangeInt(int * ptr, int newval) */
            cVar18 = '\x01';
            bVar16 = (bool)ExclusiveMonitorPass(pAVar2,0x10);
            if (bVar16) {
              *pAVar2 = 0;
              cVar18 = ExclusiveMonitorsStatus();
            }
          } while (cVar18 != '\0');
        }
      }
      pAVar48 = Device->DefaultSlot;
      if (pAVar48 != (ALeffectslot *)0x0) {
                    /* Begin: lexical_block_6_17 - Disjoint
                       Unresolved local var: ALeffectslot * slot@[???] */
        AVar19 = (*pAVar48->EffectState->DeviceUpdate)(pAVar48->EffectState,Device);
        if (AVar19 == '\0') {
          pBVar30 = *ppBVar6;
LAB_003fc8f8:
          (*pBVar30->Unlock)(Device);
                    /* Begin: inline void RestoreFPUMode(FPUCtl * ctl) */
          fesetround(iVar20);
          goto LAB_003fc90c;
        }
        pAVar48->NeedsUpdate = 0;
        (*pAVar48->EffectState->Update)(pAVar48->EffectState,Device,pAVar48);
      }
      (*(*ppBVar6)->Unlock)(Device);
                    /* Begin: inline void RestoreFPUMode(FPUCtl * ctl) */
      fesetround(iVar20);
      AVar17 = (*(*ppBVar6)->StartPlayback)(Device);
      if (AVar17 != '\0') {
        Device->Flags = Device->Flags | 0x80000000;
        goto LAB_003fc6a0;
      }
    }
LAB_003fc90c:
    iVar20 = 0xa001;
LAB_003fc910:
                    /* Begin: inline void UnlockLists(void)
                       Begin: inline void LeaveCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar21 = pthread_mutex_unlock((pthread_mutex_t *)&ListLock);
    if (iVar21 != 0) {
LAB_003fcaec:
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x171,
                "void LeaveCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    Device->LastError = iVar20;
    if (iVar20 == 0xa001) {
      (*Device->Funcs->Lock)(Device);
                    /* Begin: inline ALvoid aluHandleDisconnect(ALCdevice * device)
                       Unresolved local var: ALCcontext * Context@[???] */
      Device->Connected = '\0';
      for (pAVar29 = Device->ContextList; pAVar29 != (ALCcontext *)0x0; pAVar29 = pAVar29->next) {
                    /* Begin: lexical_block_9_0
                       Unresolved local var: ALsource * * src@[???] */
        if (pAVar29->ActiveSourceCount != 0) {
          ppAVar42 = pAVar29->ActiveSources;
          lVar43 = (long)pAVar29->ActiveSourceCount << 3;
          do {
            if ((*ppAVar42)->state == 0x1012) {
              (*ppAVar42)->state = 0x1014;
              (*ppAVar42)->BuffersPlayed = (*ppAVar42)->BuffersInQueue;
              (*ppAVar42)->position = 0;
              (*ppAVar42)->position_fraction = 0;
            }
            lVar43 = lVar43 + -8;
            ppAVar42 = ppAVar42 + 1;
          } while (lVar43 != 0);
        }
        pAVar29->ActiveSourceCount = 0;
      }
      (*Device->Funcs->Unlock)(Device);
    }
  }
  ALCdevice_DecRef(Device);
  return (ALCcontext *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fb5c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10001c45, 8)` | Direct function call |
| 1 | `0x3fb5c0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fb5c0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fb5c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fb5c0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fb5c0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3fb5c0` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3fb5c0` | **CAST** | `(unique, 0x10001c45, 8)` | `(unique, 0x100006a9, 8)` | Type cast without changing bit representation |
| 8 | `0x3fb5c4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3fb5c4` | **CBRANCH** | `` | `(ram, 0x3fcacc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3fb5c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x3fb5c8` | **CBRANCH** | `` | `(ram, 0x3fb6c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3fb5d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10001c4d, 8)` | Direct function call |
| 13 | `0x3fb5d4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3fb5d4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3fb5d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3fb5d4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3fb5d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3fb5d4` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3fb5d4` | **CAST** | `(unique, 0x10001c4d, 8)` | `(unique, 0x100006b1, 8)` | Type cast without changing bit representation |
| 20 | `0x3fb5d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x3fb5d8` | **CBRANCH** | `` | `(ram, 0x3fcacc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3fb5e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9b41e8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3fb5ec` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 24 | `0x3fb5ec` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3fb5f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x3fb5f0` | **CBRANCH** | `` | `(ram, 0x3fb600, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3fb5f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 28 | `0x3fb5f8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3fb5fc` | **CBRANCH** | `` | `(ram, 0x3fb5ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x3fb600` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x3fb600` | **CBRANCH** | `` | `(ram, 0x3fb64c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3fb604` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f1, 8)` | Load value from memory address |
| 33 | `0x3fb604` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x3fb604` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x3fb604` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3fb604` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x3fb604` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3fb604` | **PTRSUB** | `(unique, 0x100006f1, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3fb608` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x3fb60c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 41 | `0x3fb60c` | **CALLOTHER** | `(unique, 0x10001c55, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 42 | `0x3fb60c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 43 | `0x3fb60c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 44 | `0x3fb60c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 45 | `0x3fb60c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x3fb60c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3fb60c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3fb60c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3fb60c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3fb60c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3fb60c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3fb60c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3fb60c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3fb60c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3fb60c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3fb60c` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3fb60c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001c55, 1)` | Type cast without changing bit representation |
| 58 | `0x3fb610` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x3fb610` | **CBRANCH** | `` | `(ram, 0x3fb604, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 60 | `0x3fb620` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 61 | `0x3fb624` | **CBRANCH** | `` | `(ram, 0x3fb64c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3fb634` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 63 | `0x3fb634` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x3fb648` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000559, 8), (unique, 0x10000569, 8),...` | Direct function call |
| 65 | `0x3fb648` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3fb648` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3fb648` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3fb648` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3fb648` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3fb648` | **COPY** | `(unique, 0x10000559, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 71 | `0x3fb648` | **COPY** | `(unique, 0x10000569, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 72 | `0x3fb648` | **COPY** | `(unique, 0x10000579, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 73 | `0x3fb64c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x3fb64c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3fb64c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3fb64c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3fb64c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3fb654` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10001c56, 8)` | Direct function call |
| 79 | `0x3fb654` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3fb654` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3fb654` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3fb654` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3fb654` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3fb654` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x3fb654` | **CAST** | `(unique, 0x10001c56, 8)` | `(unique, 0x100006b9, 8)` | Type cast without changing bit representation |
| 86 | `0x3fb658` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x3fb658` | **CBRANCH** | `` | `(ram, 0x3fcaec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3fb65c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 89 | `0x3fb65c` | **CBRANCH** | `` | `(ram, 0x3fb6c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x3fb660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x3fb660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x3fb664` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 93 | `0x3fb668` | **CBRANCH** | `` | `(ram, 0x3fb700, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x3fb66c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x3fb66c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3fb670` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 97 | `0x3fb670` | **CBRANCH** | `` | `(ram, 0x3fb700, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x3fb674` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 99 | `0x3fb678` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x3fb678` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3fb678` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3fb678` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3fb678` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3fb678` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3fb678` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x3fb67c` | **CBRANCH** | `` | `(ram, 0x3fb860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x3fb680` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x3fb680` | **CBRANCH** | `` | `(ram, 0x3fb958, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 109 | `0x3fb684` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x3fb684` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 111 | `0x3fb684` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x3fb684` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x3fb688` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x3fb688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x3fb68c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 116 | `0x3fb68c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 117 | `0x3fb68c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x3fb68c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x3fb690` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x3fb690` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3fb698` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 122 | `0x3fb69c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 123 | `0x3fb6c0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 124 | `0x3fb6c4` | **BRANCH** | `` | `(ram, 0x3fb774, 1)` | Unconditional jump to target address |
| 125 | `0x3fb6c8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3fb6c8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3fb6c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3fb6c8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x3fb6c8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x3fb6d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10001c5e, 8)` | Direct function call |
| 131 | `0x3fb6d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3fb6d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3fb6d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3fb6d0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3fb6d0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3fb6d0` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x3fb6d0` | **CAST** | `(unique, 0x10001c5e, 8)` | `(unique, 0x100006c1, 8)` | Type cast without changing bit representation |
| 138 | `0x3fb6d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 139 | `0x3fb6d4` | **CBRANCH** | `` | `(ram, 0x3fcaec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 140 | `0x3fb6e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 141 | `0x3fb6e0` | **CBRANCH** | `` | `(ram, 0x3fb6ec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x3fb6e8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 143 | `0x3fb6e8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3fb6e8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x3fb6e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x3fb6e8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3fb6e8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x11c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3fb6ec` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x3fb6ec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x3fb6ec` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x3fb6ec` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x3fb708` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10001c66, 8)` | Direct function call |
| 153 | `0x3fb708` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3fb708` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3fb708` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3fb708` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x11a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3fb708` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x11a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3fb708` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x3fb708` | **CAST** | `(unique, 0x10001c66, 8)` | `(unique, 0x100006c9, 8)` | Type cast without changing bit representation |
| 160 | `0x3fb70c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 161 | `0x3fb70c` | **CBRANCH** | `` | `(ram, 0x3fcaec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 162 | `0x3fb718` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 163 | `0x3fb718` | **CBRANCH** | `` | `(ram, 0x3fb724, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x3fb720` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 165 | `0x3fb720` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3fb720` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3fb720` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3fb720` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3fb720` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x11b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3fb724` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 171 | `0x3fb724` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x3fb724` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x3fb724` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x3fb724` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x3fb724` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x3fb728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 177 | `0x3fb728` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x3fb728` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3fb728` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x3fb728` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3fb728` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x3fb728` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3fb728` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x3fb728` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x3fb728` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x3fb728` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3fb728` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x3fb728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x3fb72c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x3fb72c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x3fb72c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x3fb72c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x3fb72c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x3fb730` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 195 | `0x3fb730` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3fb730` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3fb730` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3fb730` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3fb730` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3fb738` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x3fb738` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 202 | `0x3fb738` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 203 | `0x3fb738` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 204 | `0x3fb738` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 205 | `0x3fb738` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 206 | `0x3fb738` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 207 | `0x3fb738` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 208 | `0x3fb738` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 209 | `0x3fb760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 210 | `0x3fb760` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 211 | `0x3fb760` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 212 | `0x3fb760` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 213 | `0x3fb760` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 214 | `0x3fb760` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 215 | `0x3fb760` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 216 | `0x3fb760` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 217 | `0x3fb760` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 218 | `0x3fb760` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 219 | `0x3fb760` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 220 | `0x3fb760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 221 | `0x3fb760` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 222 | `0x3fb760` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 223 | `0x3fb760` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 224 | `0x3fb760` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 225 | `0x3fb760` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 226 | `0x3fb760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 227 | `0x3fb760` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 228 | `0x3fb760` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 229 | `0x3fb760` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 230 | `0x3fb760` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 231 | `0x3fb760` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 232 | `0x3fb760` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 233 | `0x3fb764` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 234 | `0x3fb764` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x49a00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3fb768` | **BRANCH** | `` | `(ram, 0x3fb774, 1)` | Unconditional jump to target address |
| 236 | `0x3fb76c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 237 | `0x3fb76c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 238 | `0x3fb76c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x3fb770` | **BRANCH** | `` | `(ram, 0x3fb764, 1)` | Unconditional jump to target address |
| 240 | `0x3fb774` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer subtraction |
| 241 | `0x3fb774` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x47c00, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3fb774` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48000, 4), (register, 0x40a8, 4), (register, 0x40a8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3fb774` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3fb774` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(unique, 0x47c00, 4), (unique, 0x49a00, 4), (register, 0x40b8, 4), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3fb774` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48000, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3fb774` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x48f00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3fb774` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x59b00, 4), (register, 0x4048, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3fb774` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3fb778` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x3fb778` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 251 | `0x3fb778` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x3fb780` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x198f, 4), (unique, 0x49a00, 4)` | Signed integer less-than (<) |
| 253 | `0x3fb780` | **CBRANCH** | `` | `(ram, 0x3fb7c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3fb784` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x20003, 4)` | Integer equality comparison (==) |
| 255 | `0x3fb788` | **CBRANCH** | `` | `(ram, 0x3fb76c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x3fb78c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1991, 4)` | Integer equality comparison (==) |
| 257 | `0x3fb790` | **CBRANCH** | `` | `(ram, 0x3fb7ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 258 | `0x3fb794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1990, 4)` | Integer inequality comparison (!=) |
| 259 | `0x3fb798` | **CBRANCH** | `` | `(ram, 0x3fb764, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 260 | `0x3fb79c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 261 | `0x3fb79c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 262 | `0x3fb79c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x3fb7a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (const, 0xffffeb00, 4)` | Integer addition |
| 264 | `0x3fb7a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x10001c8a, 4)` | Unsigned integer less-than (<) |
| 265 | `0x3fb7a8` | **CBRANCH** | `` | `(ram, 0x3fc910, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x3fb7a8` | **CAST** | `(unique, 0x10001c8a, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 267 | `0x3fb7ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23d00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 268 | `0x3fb7b0` | **CBRANCH** | `` | `(ram, 0x3fc910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x3fb7b4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x2, 4)` | Bitwise OR |
| 270 | `0x3fb7b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 271 | `0x3fb7bc` | **BRANCH** | `` | `(ram, 0x3fb774, 1)` | Unconditional jump to target address |
| 272 | `0x3fb7c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1007, 4)` | Integer inequality comparison (!=) |
| 273 | `0x3fb7c4` | **CBRANCH** | `` | `(ram, 0x3fb808, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x3fb7c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1011, 4)` | Integer inequality comparison (!=) |
| 275 | `0x3fb7cc` | **CBRANCH** | `` | `(ram, 0x3fb824, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 276 | `0x3fb7d0` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 277 | `0x3fb7d0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 278 | `0x3fb7d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x3fb7d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x3fb7d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x3fb7d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 282 | `0x3fb7e0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x10001dc9, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 283 | `0x3fb7e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x3fb7e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001b75, 4), (unique, 0x10001b79, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x3fb7e0` | **COPY** | `(unique, 0x10001b75, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 286 | `0x3fb7e0` | **COPY** | `(unique, 0x10001b79, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 287 | `0x3fb7e0` | **CAST** | `(unique, 0x10001dc9, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 288 | `0x3fb7e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 289 | `0x3fb7e8` | **BRANCH** | `` | `(ram, 0x3fb774, 1)` | Unconditional jump to target address |
| 290 | `0x3fb7ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 291 | `0x3fb7ec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 292 | `0x3fb7ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x3fb7f0` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x49a00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 294 | `0x3fb7f8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x6, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 295 | `0x3fb7f8` | **CBRANCH** | `` | `(ram, 0x3fb9c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x3fb7fc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x4, 4)` | Bitwise OR |
| 297 | `0x3fb800` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 298 | `0x3fb804` | **BRANCH** | `` | `(ram, 0x3fb774, 1)` | Unconditional jump to target address |
| 299 | `0x3fb808` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 300 | `0x3fb808` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 301 | `0x3fb808` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x3fb80c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 303 | `0x3fb810` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x7d, 4)` | Unsigned integer less-than (<) |
| 304 | `0x3fb814` | **CBRANCH** | `` | `(ram, 0x3fb9c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 305 | `0x3fb818` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Bitwise OR |
| 306 | `0x3fb81c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x2, 4)` | Integer addition |
| 307 | `0x3fb820` | **BRANCH** | `` | `(ram, 0x3fb774, 1)` | Unconditional jump to target address |
| 308 | `0x3fb824` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 309 | `0x3fb824` | **CBRANCH** | `` | `(ram, 0x3fb764, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 310 | `0x3fb828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 311 | `0x3fb82c` | **CBRANCH** | `` | `(ram, 0x3fb998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 312 | `0x3fb83c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 313 | `0x3fb83c` | **CBRANCH** | `` | `(ram, 0x3fbbe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 314 | `0x3fb840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000789, 8)` | Load value from memory address |
| 315 | `0x3fb840` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x3fb844` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 317 | `0x3fb844` | **CBRANCH** | `` | `(ram, 0x3fbbe8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 318 | `0x3fb844` | **COPY** | `(unique, 0x10001bed, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 319 | `0x3fb848` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x3fb84c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 321 | `0x3fb84c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x3fb84c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10001be5, 8), (unique, 0x10001bed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x3fb850` | **CBRANCH** | `` | `(ram, 0x3fbbe4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x3fb854` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000799, 8)` | Load value from memory address |
| 325 | `0x3fb854` | **PTRSUB** | `(unique, 0x10000799, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x3fb858` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 327 | `0x3fb858` | **CBRANCH** | `` | `(ram, 0x3fb84c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 328 | `0x3fb858` | **COPY** | `(unique, 0x10001be5, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 329 | `0x3fb860` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 330 | `0x3fb860` | **CBRANCH** | `` | `(ram, 0x3fba44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 331 | `0x3fb864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 332 | `0x3fb868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 333 | `0x3fb868` | **CBRANCH** | `` | `(ram, 0x3fba44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 334 | `0x3fb86c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x3fb86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x3fb870` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001c6e, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 337 | `0x3fb870` | **CBRANCH** | `` | `(ram, 0x3fb890, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x3fb870` | **CAST** | `(unique, 0x10001c6e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 339 | `0x3fb87c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 340 | `0x3fb87c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x3fb884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 342 | `0x3fb884` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3fb888` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 344 | `0x3fb888` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x3fb888` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x3fb888` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3fb888` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3fb888` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1062, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3fb88c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x3fb88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x3fb890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x3fb890` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 353 | `0x3fb890` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3fb890` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3fb890` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3fb890` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3fb890` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3fb890` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3fb890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x3fb894` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 361 | `0x3fb898` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 362 | `0x3fb898` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 363 | `0x3fb898` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3fb898` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3fb89c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x3fb89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3fb8a4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 368 | `0x3fb8b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 369 | `0x3fb8b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x3fb8b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x107f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3fb8b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3fb8b8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x107f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3fb8b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x107f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3fb8b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3fb8bc` | **BRANCH** | `` | `(ram, 0x3fb8c4, 1)` | Unconditional jump to target address |
| 376 | `0x3fb8bc` | **COPY** | `(unique, 0x10001bcd, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 377 | `0x3fb8c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Integer addition |
| 378 | `0x3fb8c0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x3fb8c0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x3fb8c0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x3fb8c0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x3fb8c0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x3fb8c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x3fb8c0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x3fb8c0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x3fb8c4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer subtraction |
| 387 | `0x3fb8c4` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10001bcd, 8), (register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x3fb8c4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x24300, 4), (register, 0x4068, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x3fb8c4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x47c00, 4), (unique, 0x79a00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x3fb8c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48000, 4), (unique, 0x3b200, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x3fb8c4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x48f00, 4), (register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x3fb8c4` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(register, 0x4070, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x3fb8c4` | **SUBPIECE** | `(register, 0x4060, 4)` | `(register, 0x4060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 394 | `0x3fb8c4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x3fb8c4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x3fb8c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x3fb8c4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x3fb8c4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x3fb8c4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 400 | `0x3fb8c4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 401 | `0x3fb8c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 402 | `0x3fb8c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x3fb8cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x1007, 4)` | Integer equality comparison (==) |
| 404 | `0x3fb8d0` | **CBRANCH** | `` | `(ram, 0x3fb904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 405 | `0x3fb8d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 406 | `0x3fb8d4` | **CBRANCH** | `` | `(ram, 0x3fb924, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 407 | `0x3fb8d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x20003, 4)` | Integer equality comparison (==) |
| 408 | `0x3fb8dc` | **CBRANCH** | `` | `(ram, 0x3fb91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x3fb8e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 4), (const, 0x1011, 4)` | Integer equality comparison (==) |
| 410 | `0x3fb8e0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x3fb8e0` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x3fb8e0` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x3fb8e0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x3fb8e0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x3fb8e0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x3fb8e0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x3fb8e0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x3fb8e4` | **CBRANCH** | `` | `(ram, 0x3fb8c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x3fb8e8` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 420 | `0x3fb8e8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 421 | `0x3fb8e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x3fb8ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 423 | `0x3fb8ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x3fb8f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x2, 4)` | Integer addition |
| 425 | `0x3fb8f8` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x10001c86, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 426 | `0x3fb8f8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 427 | `0x3fb8f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001b6d, 4), (unique, 0x10001b71, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3fb8f8` | **COPY** | `(unique, 0x10001b6d, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 429 | `0x3fb8f8` | **COPY** | `(unique, 0x10001b71, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 430 | `0x3fb8f8` | **CAST** | `(unique, 0x10001c86, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 431 | `0x3fb8fc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | Integer subtraction |
| 432 | `0x3fb900` | **BRANCH** | `` | `(ram, 0x3fb8c4, 1)` | Unconditional jump to target address |
| 433 | `0x3fb904` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4068, 4), (const, 0x2, 4)` | Bitwise OR |
| 434 | `0x3fb908` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 435 | `0x3fb908` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 436 | `0x3fb908` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x10001c82, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x3fb908` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x3fb908` | **CAST** | `(unique, 0x10001c82, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 439 | `0x3fb90c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 440 | `0x3fb90c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x118d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x3fb90c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x118d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x3fb90c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x118d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3fb90c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x118d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3fb90c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x118d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x3fb90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x3fb910` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 447 | `0x3fb910` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4000, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x3fb914` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (const, 0x20003, 4)` | Integer inequality comparison (!=) |
| 449 | `0x3fb918` | **CBRANCH** | `` | `(ram, 0x3fb8e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 450 | `0x3fb91c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4070, 4)` | Zero-extend integer to a larger bit-width |
| 451 | `0x3fb91c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 452 | `0x3fb91c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x3fb91c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4068, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x3fb91c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x3fb91c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x3fb91c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x3fb91c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x3fb91c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x3fb91c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 460 | `0x3fb920` | **BRANCH** | `` | `(ram, 0x3fb8c0, 1)` | Unconditional jump to target address |
| 461 | `0x3fb930` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 462 | `0x3fb930` | **CBRANCH** | `` | `(ram, 0x3fb988, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 463 | `0x3fb934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000821, 8)` | Load value from memory address |
| 464 | `0x3fb934` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x3fb938` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 466 | `0x3fb938` | **CBRANCH** | `` | `(ram, 0x3fb988, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 467 | `0x3fb938` | **COPY** | `(unique, 0x10001bf9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 468 | `0x3fb938` | **COPY** | `(unique, 0x10001c05, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 469 | `0x3fb93c` | **PTRADD** | `(register, 0x4078, 8)` | `(unique, 0x10000425, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x3fb944` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4080, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 471 | `0x3fb944` | **MULTIEQUAL** | `(register, 0x4080, 4)` | `(unique, 0x10001bf5, 4), (unique, 0x10001bf9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x3fb944` | **MULTIEQUAL** | `(unique, 0x10000425, 8)` | `(unique, 0x10001bfd, 8), (unique, 0x10001c05, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x3fb948` | **CBRANCH** | `` | `(ram, 0x3fb9d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x3fb94c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000831, 8)` | Load value from memory address |
| 475 | `0x3fb94c` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3fb950` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 477 | `0x3fb950` | **CBRANCH** | `` | `(ram, 0x3fb944, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 478 | `0x3fb950` | **COPY** | `(unique, 0x10001bf5, 4)` | `(unique, 0x49300, 4)` | Direct copy/assignment of a value |
| 479 | `0x3fb950` | **COPY** | `(unique, 0x10001bfd, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 480 | `0x3fb964` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 481 | `0x3fb968` | **CBRANCH** | `` | `(ram, 0x3fb9c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 482 | `0x3fb980` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8360df, 8)` | Direct copy/assignment of a value |
| 483 | `0x3fb984` | **BRANCH** | `` | `(ram, 0x3fb9c4, 1)` | Unconditional jump to target address |
| 484 | `0x3fb990` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4060, 4), (const, 0x1f41, 4)` | Unsigned integer less-than (<) |
| 485 | `0x3fb990` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 486 | `0x3fb990` | **COPY** | `(register, 0x4068, 4)` | `(const, 0x1f40, 4)` | Direct copy/assignment of a value |
| 487 | `0x3fb9a4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 488 | `0x3fb9a8` | **CBRANCH** | `` | `(ram, 0x3fb9c8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 489 | `0x3fb9c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836107, 8)` | Direct copy/assignment of a value |
| 490 | `0x3fb9c4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005b9, 8), (unique, 0x10000639, 8),...` | Direct function call |
| 491 | `0x3fb9c4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3fb9c4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3fb9c4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3fb9c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3fb9c4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3fb9c4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3fb9c4` | **COPY** | `(unique, 0x100005b9, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 498 | `0x3fb9c4` | **COPY** | `(unique, 0x10000639, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 499 | `0x3fb9c8` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 500 | `0x3fb9c8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3fb9c8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3fb9c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3fb9c8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3fb9c8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3fb9cc` | **BRANCH** | `` | `(ram, 0x3fc910, 1)` | Unconditional jump to target address |
| 506 | `0x3fb9d0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c72, 8)` | Load value from memory address |
| 507 | `0x3fb9d0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000425, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x3fb9d0` | **PTRSUB** | `(unique, 0x10001c72, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 509 | `0x3fb9d4` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x49100, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3fb9dc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4060, 4), (const, 0x1f41, 4)` | Unsigned integer less-than (<) |
| 511 | `0x3fb9dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 512 | `0x3fb9dc` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x1f40, 4)` | Direct copy/assignment of a value |
| 513 | `0x3fb9dc` | **COPY** | `(unique, 0x10001c15, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 514 | `0x3fb9e0` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x3fb9e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4068, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 516 | `0x3fb9e4` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3fb9e4` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x10001c0d, 8), (unique, 0x10001c15, 8), (unique, 0x10001c15...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3fb9e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (register, 0x4060, 4), (register, 0x4078, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3fb9e8` | **CBRANCH** | `` | `(ram, 0x3fb9f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 520 | `0x3fb9ec` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000849, 8)` | Load value from memory address |
| 521 | `0x3fb9ec` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x3fb9f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 523 | `0x3fb9f0` | **CBRANCH** | `` | `(ram, 0x3fb9e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 524 | `0x3fb9f0` | **COPY** | `(unique, 0x10001c0d, 8)` | `(register, 0x4070, 8)` | Direct copy/assignment of a value |
| 525 | `0x3fb9f8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c7a, 8)` | Load value from memory address |
| 526 | `0x3fb9f8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3fb9f8` | **PTRSUB** | `(unique, 0x10001c7a, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 528 | `0x3fb9fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x3fb9fc` | **INT_ZEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 530 | `0x3fb9fc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49100, 4), (register, 0x4058, 4), (register, 0x4058, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3fb9fc` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x3b200, 4), (register, 0x4060, 4), (register, 0x4068, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x3fb9fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x3fba00` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(register, 0x4060, 4)` | Zero-extend integer to a larger bit-width |
| 534 | `0x3fba04` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 535 | `0x3fba08` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (register, 0x4070, 8)` | Integer multiplication |
| 536 | `0x3fba0c` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 537 | `0x3fba0c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 538 | `0x3fba0c` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(register, 0x4068, 8), (register, 0x4050, 8)` | Unsigned integer division |
| 539 | `0x3fba0c` | **COPY** | `(unique, 0x82f00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 540 | `0x3fba0c` | **SUBPIECE** | `(unique, 0x82f00, 4)` | `(unique, 0x82f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 541 | `0x3fba0c` | **MULTIEQUAL** | `(unique, 0x82f00, 4)` | `(unique, 0x82f00, 4), (unique, 0x82f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x3fba10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x82f00, 4)` | Store value to memory address |
| 543 | `0x3fba10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3fba10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x113e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3fba10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3fba10` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x113e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3fba10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x113e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3fba10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x3fba24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 550 | `0x3fba24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x3fba24` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 552 | `0x3fba28` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100004dd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 553 | `0x3fba28` | **CBRANCH** | `` | `(ram, 0x3fba38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 554 | `0x3fba28` | **INT_AND** | `(unique, 0x100004dd, 4)` | `(ram, 0x9b4104, 4), (const, 0x1, 4)` | Bitwise AND |
| 555 | `0x3fba2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x82f00, 4), (const, 0x3, 4)` | Integer addition |
| 556 | `0x3fba30` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xfffffffc, 4)` | Bitwise AND |
| 557 | `0x3fba34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 558 | `0x3fba34` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x115a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3fba34` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x115a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3fba34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x115a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3fba34` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x115a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3fba34` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x115a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3fba34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x3fba38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 565 | `0x3fba38` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x115c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3fba38` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x3fba38` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x115c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3fba38` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x3fba38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x115c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3fba38` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x3fba38` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x115c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3fba38` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x3fba38` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x115c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3fba38` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x3fba38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x3fba3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4048, 4)` | Store value to memory address |
| 577 | `0x3fba3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4040, 4)` | Store value to memory address |
| 578 | `0x3fba3c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x3fba3c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x3fba3c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x3fba3c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x3fba3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x3fba3c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x3fba3c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x3fba3c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x3fba3c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x3fba3c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x3fba3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x3fba3c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x3fba40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 591 | `0x3fba40` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3fba40` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3fba40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3fba40` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3fba40` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3fba40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x3fba44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x3fba44` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3fba44` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3fba44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3fba44` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3fba44` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3fba44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x3fba48` | **INT_SLESS** | `(unique, 0x100013dd, 1)` | `(unique, 0x10001c9a, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 605 | `0x3fba48` | **CBRANCH** | `` | `(ram, 0x3fc6a0, 1), (unique, 0x100013dd, 1)` | Conditional branch based on boolean condition |
| 606 | `0x3fba48` | **MULTIEQUAL** | `(unique, 0x100013d9, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3fba48` | **MULTIEQUAL** | `(unique, 0x100013de, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3fba48` | **MULTIEQUAL** | `(unique, 0x100013e2, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3fba48` | **MULTIEQUAL** | `(unique, 0x100013e3, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3fba48` | **MULTIEQUAL** | `(unique, 0x100013e7, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x3fba48` | **MULTIEQUAL** | `(unique, 0x100013eb, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x3fba48` | **CAST** | `(unique, 0x10001c9a, 4)` | `(unique, 0x100013d9, 4)` | Type cast without changing bit representation |
| 613 | `0x3fba50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 614 | `0x3fba50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x3fba58` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 616 | `0x3fba58` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 617 | `0x3fba58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x3fba58` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x3fba60` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (unique, 0x100013e3, 4)` | Unsigned integer less-than (<) |
| 620 | `0x3fba64` | **CBRANCH** | `` | `(ram, 0x3fbb6c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 621 | `0x3fba74` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 622 | `0x3fba78` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83615e, 8)` | Direct copy/assignment of a value |
| 623 | `0x3fba7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000432, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 624 | `0x3fba7c` | **INT_AND** | `(unique, 0x10000432, 4)` | `(unique, 0x100013d9, 4), (const, 0x4, 4)` | Bitwise AND |
| 625 | `0x3fba84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 626 | `0x3fba84` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001bad, 8), (unique, 0x10001bb5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x3fba84` | **COPY** | `(unique, 0x10001bad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 628 | `0x3fba84` | **COPY** | `(unique, 0x10001bb5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 629 | `0x3fbaa0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b62, 8)` | Direct copy/assignment of a value |
| 630 | `0x3fbaa8` | **BRANCHIND** | `` | `(unique, 0x47c00, 4)` | Indirect (computed) branch; target from register/memory |
| 631 | `0x3fbab0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b67, 8)` | Direct copy/assignment of a value |
| 632 | `0x3fbab4` | **BRANCH** | `` | `(ram, 0x3fbb08, 1)` | Unconditional jump to target address |
| 633 | `0x3fbabc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| 634 | `0x3fbac0` | **CBRANCH** | `` | `(ram, 0x3fbad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 635 | `0x3fbac8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b88, 8)` | Direct copy/assignment of a value |
| 636 | `0x3fbacc` | **BRANCH** | `` | `(ram, 0x3fbb08, 1)` | Unconditional jump to target address |
| 637 | `0x3fbad4` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833bab, 8)` | Direct copy/assignment of a value |
| 638 | `0x3fbad8` | **BRANCH** | `` | `(ram, 0x3fbb08, 1)` | Unconditional jump to target address |
| 639 | `0x3fbae0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b6e, 8)` | Direct copy/assignment of a value |
| 640 | `0x3fbae4` | **BRANCH** | `` | `(ram, 0x3fbb08, 1)` | Unconditional jump to target address |
| 641 | `0x3fbaec` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b7b, 8)` | Direct copy/assignment of a value |
| 642 | `0x3fbaf0` | **BRANCH** | `` | `(ram, 0x3fbb08, 1)` | Unconditional jump to target address |
| 643 | `0x3fbaf8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b91, 8)` | Direct copy/assignment of a value |
| 644 | `0x3fbafc` | **BRANCH** | `` | `(ram, 0x3fbb08, 1)` | Unconditional jump to target address |
| 645 | `0x3fbb04` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b9e, 8)` | Direct copy/assignment of a value |
| 646 | `0x3fbb08` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x3fbb0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000436, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 648 | `0x3fbb0c` | **INT_AND** | `(unique, 0x10000436, 4)` | `(unique, 0x100013d9, 4), (const, 0x8, 4)` | Bitwise AND |
| 649 | `0x3fbb10` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 650 | `0x3fbb14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 651 | `0x3fbb14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001b9d, 8), (unique, 0x10001ba5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3fbb14` | **COPY** | `(unique, 0x10001b9d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 653 | `0x3fbb14` | **COPY** | `(unique, 0x10001ba5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 654 | `0x3fbb1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 655 | `0x3fbb1c` | **CBRANCH** | `` | `(ram, 0x3fbb30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 656 | `0x3fbb28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001c9e, 4)` | Sign-extend integer to a larger bit-width |
| 657 | `0x3fbb28` | **LOAD** | `(register, 0x4030, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 658 | `0x3fbb28` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(const, 0x0, 8), (const, 0x924b10, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x3fbb28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000689, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x3fbb28` | **CAST** | `(unique, 0x10001c9e, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 661 | `0x3fbb2c` | **BRANCH** | `` | `(ram, 0x3fbb38, 1)` | Unconditional jump to target address |
| 662 | `0x3fbb34` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b53, 8)` | Direct copy/assignment of a value |
| 663 | `0x3fbb38` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 664 | `0x3fbb38` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 665 | `0x3fbb38` | **MULTIEQUAL** | `(register, 0x4030, 8)` | `(register, 0x4030, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x3fbb38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x3fbb38` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x3fbb3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000043a, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 669 | `0x3fbb3c` | **INT_AND** | `(unique, 0x1000043a, 4)` | `(unique, 0x100013d9, 4), (const, 0x2, 4)` | Bitwise AND |
| 670 | `0x3fbb4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 671 | `0x3fbb4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001b8d, 8), (unique, 0x10001b95, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3fbb4c` | **COPY** | `(unique, 0x10001b8d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 673 | `0x3fbb4c` | **COPY** | `(unique, 0x10001b95, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 674 | `0x3fbb68` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000529, 8), (unique, 0x100005f1, 8),...` | Direct function call |
| 675 | `0x3fbb68` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100013de, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x3fbb68` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x100013e2, 1), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x3fbb68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x100013e3, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x3fbb68` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(unique, 0x100013e7, 4), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x3fbb68` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x100013eb, 8), (const, 0x635, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x3fbb68` | **COPY** | `(unique, 0x10000529, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 681 | `0x3fbb68` | **COPY** | `(unique, 0x100005f1, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 682 | `0x3fbb68` | **COPY** | `(unique, 0x10000641, 8)` | `(const, 0x83612b, 8)` | Direct copy/assignment of a value |
| 683 | `0x3fbb6c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100013de, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x3fbb6c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x100013e2, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x3fbb6c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x100013e3, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x3fbb6c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(unique, 0x100013e7, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x3fbb6c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x100013eb, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x3fbb74` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x3fbb78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 690 | `0x3fbb80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 691 | `0x3fbb80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x3fbb84` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 693 | `0x3fbb84` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3fbb84` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3fbb84` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x3fbb84` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3fbb84` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3fbb8c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 699 | `0x3fbb8c` | **CBRANCH** | `` | `(ram, 0x3fc90c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 700 | `0x3fbb90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 701 | `0x3fbb90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x3fbb94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x47c00, 4)` | Integer inequality comparison (!=) |
| 703 | `0x3fbb98` | **CBRANCH** | `` | `(ram, 0x3fbd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 704 | `0x3fbb9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 705 | `0x3fbb9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x3fbba0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 707 | `0x3fbba0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 708 | `0x3fbba0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 709 | `0x3fbba0` | **CBRANCH** | `` | `(ram, 0x3fbd3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x3fbba8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 711 | `0x3fbba8` | **CBRANCH** | `` | `(ram, 0x3fbd34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 712 | `0x3fbbcc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b62, 8)` | Direct copy/assignment of a value |
| 713 | `0x3fbbd4` | **BRANCHIND** | `` | `(unique, 0x47c00, 4)` | Indirect (computed) branch; target from register/memory |
| 714 | `0x3fbbdc` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b67, 8)` | Direct copy/assignment of a value |
| 715 | `0x3fbbe0` | **BRANCH** | `` | `(ram, 0x3fbc8c, 1)` | Unconditional jump to target address |
| 716 | `0x3fbbe4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c8e, 8)` | Load value from memory address |
| 717 | `0x3fbbe4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x3fbbe4` | **PTRSUB** | `(unique, 0x10001c8e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 719 | `0x3fbbe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 720 | `0x3fbbe8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x49100, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x3fbbe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x3fbbec` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 723 | `0x3fbbf4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 724 | `0x3fbbf4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x3fbbf4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 726 | `0x3fbbf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001c96, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 727 | `0x3fbbf8` | **CBRANCH** | `` | `(ram, 0x3fbc18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 728 | `0x3fbbf8` | **CAST** | `(unique, 0x10001c96, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 729 | `0x3fbc04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 730 | `0x3fbc04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x3fbc0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 732 | `0x3fbc0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x3fbc10` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 734 | `0x3fbc10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3fbc10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3fbc10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x3fbc10` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x3fbc10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x328, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x3fbc14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 740 | `0x3fbc14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x3fbc18` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 742 | `0x3fbc18` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x3fbc18` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x3fbc18` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x3fbc18` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x3fbc18` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x3fbc18` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x3fbc1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c8, 4)` | Store value to memory address |
| 749 | `0x3fbc1c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3fbc1c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3fbc1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3fbc1c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3fbc1c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x3fbc1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x3fbc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 756 | `0x3fbc20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 757 | `0x3fbc20` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x3fbc20` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x3fbc20` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x3fbc20` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x3fbc20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x3fbc20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x3fbc20` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x3fbc20` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x3fbc20` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x333, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x3fbc20` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x3fbc20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x3fbc20` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x3fbc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 770 | `0x3fbc24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 771 | `0x3fbc24` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3fbc24` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x3fbc24` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x3fbc24` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3fbc24` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3fbc24` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x3fbc24` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3fbc24` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x3fbc24` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x3fbc24` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x3fbc24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x3fbc24` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4098, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x3fbc28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 784 | `0x3fbc28` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x3fbc28` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x3fbc28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x3fbc28` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x3fbc28` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x3fbc28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x3fbc2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 791 | `0x3fbc2c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x3fbc2c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x3fbc2c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x3fbc2c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3fbc2c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x3fbc2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x3fbc30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 798 | `0x3fbc30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x3fbc40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x47c00, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| 800 | `0x3fbc44` | **CBRANCH** | `` | `(ram, 0x3fbc54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 801 | `0x3fbc4c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b88, 8)` | Direct copy/assignment of a value |
| 802 | `0x3fbc50` | **BRANCH** | `` | `(ram, 0x3fbc8c, 1)` | Unconditional jump to target address |
| 803 | `0x3fbc58` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833bab, 8)` | Direct copy/assignment of a value |
| 804 | `0x3fbc5c` | **BRANCH** | `` | `(ram, 0x3fbc8c, 1)` | Unconditional jump to target address |
| 805 | `0x3fbc64` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b6e, 8)` | Direct copy/assignment of a value |
| 806 | `0x3fbc68` | **BRANCH** | `` | `(ram, 0x3fbc8c, 1)` | Unconditional jump to target address |
| 807 | `0x3fbc70` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b7b, 8)` | Direct copy/assignment of a value |
| 808 | `0x3fbc74` | **BRANCH** | `` | `(ram, 0x3fbc8c, 1)` | Unconditional jump to target address |
| 809 | `0x3fbc7c` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b91, 8)` | Direct copy/assignment of a value |
| 810 | `0x3fbc80` | **BRANCH** | `` | `(ram, 0x3fbc8c, 1)` | Unconditional jump to target address |
| 811 | `0x3fbc88` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b9e, 8)` | Direct copy/assignment of a value |
| 812 | `0x3fbc8c` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x3fbcac` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b62, 8)` | Direct copy/assignment of a value |
| 814 | `0x3fbcb4` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 815 | `0x3fbcbc` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b67, 8)` | Direct copy/assignment of a value |
| 816 | `0x3fbcc0` | **BRANCH** | `` | `(ram, 0x3fbd14, 1)` | Unconditional jump to target address |
| 817 | `0x3fbcc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| 818 | `0x3fbccc` | **CBRANCH** | `` | `(ram, 0x3fbcdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 819 | `0x3fbcd4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b88, 8)` | Direct copy/assignment of a value |
| 820 | `0x3fbcd8` | **BRANCH** | `` | `(ram, 0x3fbd14, 1)` | Unconditional jump to target address |
| 821 | `0x3fbce0` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833bab, 8)` | Direct copy/assignment of a value |
| 822 | `0x3fbce4` | **BRANCH** | `` | `(ram, 0x3fbd14, 1)` | Unconditional jump to target address |
| 823 | `0x3fbcec` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b6e, 8)` | Direct copy/assignment of a value |
| 824 | `0x3fbcf0` | **BRANCH** | `` | `(ram, 0x3fbd14, 1)` | Unconditional jump to target address |
| 825 | `0x3fbcf8` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b7b, 8)` | Direct copy/assignment of a value |
| 826 | `0x3fbcfc` | **BRANCH** | `` | `(ram, 0x3fbd14, 1)` | Unconditional jump to target address |
| 827 | `0x3fbd04` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b91, 8)` | Direct copy/assignment of a value |
| 828 | `0x3fbd08` | **BRANCH** | `` | `(ram, 0x3fbd14, 1)` | Unconditional jump to target address |
| 829 | `0x3fbd10` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x833b9e, 8)` | Direct copy/assignment of a value |
| 830 | `0x3fbd14` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4020, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x3fbd2c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000599, 8), (unique, 0x100005f9, 8),...` | Direct function call |
| 832 | `0x3fbd2c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3fbd2c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3fbd2c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3fbd2c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x3fbd2c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3fbd2c` | **COPY** | `(unique, 0x10000599, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 838 | `0x3fbd2c` | **COPY** | `(unique, 0x100005f9, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 839 | `0x3fbd2c` | **COPY** | `(unique, 0x10000649, 8)` | `(const, 0x836160, 8)` | Direct copy/assignment of a value |
| 840 | `0x3fbd30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 841 | `0x3fbd30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x3fbd34` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 843 | `0x3fbd34` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x3fbd34` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x3fbd34` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x3fbd34` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x3fbd34` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x3fbd34` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x3fbd38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 850 | `0x3fbd38` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3fbd38` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3fbd38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3fbd38` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3fbd38` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x719, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3fbd38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x3fbd3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 857 | `0x3fbd3c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x3fbd3c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x3fbd3c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x3fbd3c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x3fbd3c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x3fbd3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x3fbd40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | Integer inequality comparison (!=) |
| 864 | `0x3fbd44` | **CBRANCH** | `` | `(ram, 0x3fbdcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 865 | `0x3fbd48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 866 | `0x3fbd48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x3fbd4c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 868 | `0x3fbd4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 869 | `0x3fbd4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 870 | `0x3fbd4c` | **CBRANCH** | `` | `(ram, 0x3fbdcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 871 | `0x3fbd54` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 872 | `0x3fbd54` | **CBRANCH** | `` | `(ram, 0x3fbdc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 873 | `0x3fbd5c` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 874 | `0x3fbd64` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 875 | `0x3fbd64` | **CBRANCH** | `` | `(ram, 0x3fbd78, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 876 | `0x3fbd70` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001ca2, 4)` | Sign-extend integer to a larger bit-width |
| 877 | `0x3fbd70` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 878 | `0x3fbd70` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(const, 0x0, 8), (const, 0x924b10, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x3fbd70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000691, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 880 | `0x3fbd70` | **CAST** | `(unique, 0x10001ca2, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 881 | `0x3fbd74` | **BRANCH** | `` | `(ram, 0x3fbd80, 1)` | Unconditional jump to target address |
| 882 | `0x3fbd7c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b53, 8)` | Direct copy/assignment of a value |
| 883 | `0x3fbd80` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 884 | `0x3fbd80` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x3fbd88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 886 | `0x3fbd88` | **CBRANCH** | `` | `(ram, 0x3fbd9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 887 | `0x3fbd94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001ca6, 4)` | Sign-extend integer to a larger bit-width |
| 888 | `0x3fbd94` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 889 | `0x3fbd94` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(const, 0x0, 8), (const, 0x924b10, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x3fbd94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000699, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 891 | `0x3fbd94` | **CAST** | `(unique, 0x10001ca6, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 892 | `0x3fbd98` | **BRANCH** | `` | `(ram, 0x3fbda4, 1)` | Unconditional jump to target address |
| 893 | `0x3fbda0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b53, 8)` | Direct copy/assignment of a value |
| 894 | `0x3fbda4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x3fbdbc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005a1, 8), (unique, 0x10000601, 8),...` | Direct function call |
| 896 | `0x3fbdbc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3fbdbc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3fbdbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3fbdbc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3fbdbc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x792, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3fbdbc` | **COPY** | `(unique, 0x100005a1, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 902 | `0x3fbdbc` | **COPY** | `(unique, 0x10000601, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 903 | `0x3fbdbc` | **COPY** | `(unique, 0x10000651, 8)` | `(const, 0x836160, 8)` | Direct copy/assignment of a value |
| 904 | `0x3fbdc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 905 | `0x3fbdc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x3fbdc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xfffffff7, 4)` | Bitwise AND |
| 907 | `0x3fbdc4` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x3fbdc4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x3fbdc4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x3fbdc4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x3fbdc4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x3fbdc4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x3fbdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 914 | `0x3fbdc8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3fbdc8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3fbdc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x3fbdc8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x3fbdc8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x3fbdc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x3fbdcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 921 | `0x3fbdcc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x3fbdcc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x3fbdcc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x3fbdcc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x3fbdcc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x3fbdcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x3fbdd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 928 | `0x3fbdd4` | **CBRANCH** | `` | `(ram, 0x3fbe14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 929 | `0x3fbdd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 930 | `0x3fbdd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x3fbddc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 932 | `0x3fbddc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 933 | `0x3fbddc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 934 | `0x3fbddc` | **CBRANCH** | `` | `(ram, 0x3fbe14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 935 | `0x3fbde4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 936 | `0x3fbde4` | **CBRANCH** | `` | `(ram, 0x3fbe0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 937 | `0x3fbe00` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 938 | `0x3fbe04` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005a9, 8), (unique, 0x10000609, 8),...` | Direct function call |
| 939 | `0x3fbe04` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x3fbe04` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x3fbe04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x3fbe04` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x3fbe04` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x3fbe04` | **COPY** | `(unique, 0x100005a9, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 945 | `0x3fbe04` | **COPY** | `(unique, 0x10000609, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 946 | `0x3fbe04` | **COPY** | `(unique, 0x10000659, 8)` | `(const, 0x836182, 8)` | Direct copy/assignment of a value |
| 947 | `0x3fbe08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 948 | `0x3fbe08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x3fbe0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xfffffffd, 4)` | Bitwise AND |
| 950 | `0x3fbe0c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3fbe0c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3fbe0c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3fbe0c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3fbe0c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x3fbe0c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x3fbe10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 957 | `0x3fbe10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x3fbe10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x3fbe10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x3fbe10` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x3fbe10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3fbe10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x3fbe14` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x3fbe14` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3fbe14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3fbe14` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x3fbe14` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3fbe18` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 969 | `0x3fbe1c` | **CBRANCH** | `` | `(ram, 0x3fbefc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 970 | `0x3fbe20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 971 | `0x3fbe20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x3fbe44` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b62, 8)` | Direct copy/assignment of a value |
| 973 | `0x3fbe4c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 974 | `0x3fbe54` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b67, 8)` | Direct copy/assignment of a value |
| 975 | `0x3fbe58` | **BRANCH** | `` | `(ram, 0x3fbeac, 1)` | Unconditional jump to target address |
| 976 | `0x3fbe60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| 977 | `0x3fbe64` | **CBRANCH** | `` | `(ram, 0x3fbe74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 978 | `0x3fbe6c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b88, 8)` | Direct copy/assignment of a value |
| 979 | `0x3fbe70` | **BRANCH** | `` | `(ram, 0x3fbeac, 1)` | Unconditional jump to target address |
| 980 | `0x3fbe78` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833bab, 8)` | Direct copy/assignment of a value |
| 981 | `0x3fbe7c` | **BRANCH** | `` | `(ram, 0x3fbeac, 1)` | Unconditional jump to target address |
| 982 | `0x3fbe84` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b6e, 8)` | Direct copy/assignment of a value |
| 983 | `0x3fbe88` | **BRANCH** | `` | `(ram, 0x3fbeac, 1)` | Unconditional jump to target address |
| 984 | `0x3fbe90` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b7b, 8)` | Direct copy/assignment of a value |
| 985 | `0x3fbe94` | **BRANCH** | `` | `(ram, 0x3fbeac, 1)` | Unconditional jump to target address |
| 986 | `0x3fbe9c` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b91, 8)` | Direct copy/assignment of a value |
| 987 | `0x3fbea0` | **BRANCH** | `` | `(ram, 0x3fbeac, 1)` | Unconditional jump to target address |
| 988 | `0x3fbea8` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b9e, 8)` | Direct copy/assignment of a value |
| 989 | `0x3fbeac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 990 | `0x3fbeac` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x3fbeac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x3fbeb4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (const, 0x1400, 4)` | Integer subtraction |
| 993 | `0x3fbebc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 994 | `0x3fbebc` | **CBRANCH** | `` | `(ram, 0x3fbed0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 995 | `0x3fbec8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001caa, 4)` | Sign-extend integer to a larger bit-width |
| 996 | `0x3fbec8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 997 | `0x3fbec8` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(const, 0x0, 8), (const, 0x924b10, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x3fbec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006a1, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 999 | `0x3fbec8` | **CAST** | `(unique, 0x10001caa, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 1000 | `0x3fbecc` | **BRANCH** | `` | `(ram, 0x3fbed8, 1)` | Unconditional jump to target address |
| 1001 | `0x3fbed4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b53, 8)` | Direct copy/assignment of a value |
| 1002 | `0x3fbed8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1003 | `0x3fbed8` | **INT_ZEXT** | `(unique, 0x47e00, 8)` | `(unique, 0x47c00, 4)` | Zero-extend integer to a larger bit-width |
| 1004 | `0x3fbed8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1005 | `0x3fbed8` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x48000, 4)` | Zero-extend integer to a larger bit-width |
| 1006 | `0x3fbed8` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x3fbed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x3fbed8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x3fbedc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1010 | `0x3fbedc` | **INT_ZEXT** | `(register, 0x4038, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1011 | `0x3fbedc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x3fbef8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000531, 8), (unique, 0x10000611, 8),...` | Direct function call |
| 1013 | `0x3fbef8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x3fbef8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x3fbef8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x3fbef8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x3fbef8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x3fbef8` | **COPY** | `(unique, 0x10000531, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 1019 | `0x3fbef8` | **COPY** | `(unique, 0x10000611, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 1020 | `0x3fbef8` | **COPY** | `(unique, 0x10000661, 8)` | `(const, 0x8361a8, 8)` | Direct copy/assignment of a value |
| 1021 | `0x3fbefc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x3fbefc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x3fbefc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x3fbefc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3fbefc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3fbf00` | **CALL** | `` | `(ram, 0x413af0, 8), (register, 0x4098, 8)` | Direct function call |
| 1027 | `0x3fbf00` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x3fbf00` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x3fbf00` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x3fbf00` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x3fbf00` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x87e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x3fbf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a2d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1033 | `0x3fbf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a4d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1034 | `0x3fbf10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x3fbf10` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x3fbf10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x3fbf10` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x3fbf10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x3fbf10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x3fbf10` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x3fbf10` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x3fbf10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1335, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x3fbf10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x3fbf10` | **PTRSUB** | `(unique, 0x10001a25, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x3fbf10` | **PTRADD** | `(unique, 0x10001a2d, 8)` | `(unique, 0x10001a25, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x3fbf10` | **PTRSUB** | `(unique, 0x10001a35, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x3fbf10` | **PTRADD** | `(unique, 0x10001a3d, 8)` | `(unique, 0x10001a35, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1048 | `0x3fbf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a3d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1049 | `0x3fbf10` | **PTRSUB** | `(unique, 0x10001a45, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x3fbf10` | **PTRADD** | `(unique, 0x10001a4d, 8)` | `(unique, 0x10001a45, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x3fbf10` | **PTRSUB** | `(unique, 0x10001a55, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x3fbf10` | **PTRADD** | `(unique, 0x10001a5d, 8)` | `(unique, 0x10001a55, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1053 | `0x3fbf10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a5d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1054 | `0x3fbf1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 1055 | `0x3fbf1c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x3fbf1c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x3fbf1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x3fbf1c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x3fbf1c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x895, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x3fbf1c` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x3fbf1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a01, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1062 | `0x3fbf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a6d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1063 | `0x3fbf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a8d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1064 | `0x3fbf28` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x3fbf28` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3fbf28` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3fbf28` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3fbf28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x3fbf28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x3fbf28` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x3fbf28` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x3fbf28` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x3fbf28` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x3fbf28` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x3fbf28` | **PTRADD** | `(unique, 0x10001a6d, 8)` | `(unique, 0x10001a65, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x3fbf28` | **PTRSUB** | `(unique, 0x10001a75, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x3fbf28` | **PTRADD** | `(unique, 0x10001a7d, 8)` | `(unique, 0x10001a75, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x3fbf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a7d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1079 | `0x3fbf28` | **PTRSUB** | `(unique, 0x10001a85, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x3fbf28` | **PTRADD** | `(unique, 0x10001a8d, 8)` | `(unique, 0x10001a85, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1081 | `0x3fbf28` | **PTRSUB** | `(unique, 0x10001a95, 8)` | `(register, 0x4098, 8), (const, 0x16190, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x3fbf28` | **PTRADD** | `(unique, 0x10001a9d, 8)` | `(unique, 0x10001a95, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x3fbf28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a9d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1084 | `0x3fbf34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aad, 8), (const, 0x0, 4)` | Store value to memory address |
| 1085 | `0x3fbf34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001acd, 8), (const, 0x0, 4)` | Store value to memory address |
| 1086 | `0x3fbf34` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x3fbf34` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x3fbf34` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x3fbf34` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x133c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3fbf34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3fbf34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x3fbf34` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x3fbf34` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x3fbf34` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x133b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x3fbf34` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x133c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x3fbf34` | **PTRSUB** | `(unique, 0x10001aa5, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x3fbf34` | **PTRADD** | `(unique, 0x10001aad, 8)` | `(unique, 0x10001aa5, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x3fbf34` | **PTRSUB** | `(unique, 0x10001ab5, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x3fbf34` | **PTRADD** | `(unique, 0x10001abd, 8)` | `(unique, 0x10001ab5, 8), (const, 0x7, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x3fbf34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001abd, 8), (const, 0x0, 4)` | Store value to memory address |
| 1101 | `0x3fbf34` | **PTRSUB** | `(unique, 0x10001ac5, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x3fbf34` | **PTRADD** | `(unique, 0x10001acd, 8)` | `(unique, 0x10001ac5, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x3fbf34` | **PTRSUB** | `(unique, 0x10001ad5, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x3fbf34` | **PTRADD** | `(unique, 0x10001add, 8)` | `(unique, 0x10001ad5, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x3fbf34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001add, 8), (const, 0x0, 4)` | Store value to memory address |
| 1106 | `0x3fbf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aed, 8), (const, 0x0, 4)` | Store value to memory address |
| 1107 | `0x3fbf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b0d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1108 | `0x3fbf48` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x133e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x3fbf48` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x133f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x3fbf48` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x133e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x3fbf48` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x133f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x3fbf48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x133e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x3fbf48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x133f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x3fbf48` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x133e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3fbf48` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x133f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x3fbf48` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x133e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x3fbf48` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x133f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x3fbf48` | **PTRSUB** | `(unique, 0x10001ae5, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x3fbf48` | **PTRADD** | `(unique, 0x10001aed, 8)` | `(unique, 0x10001ae5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1120 | `0x3fbf48` | **PTRSUB** | `(unique, 0x10001af5, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x3fbf48` | **PTRADD** | `(unique, 0x10001afd, 8)` | `(unique, 0x10001af5, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x3fbf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001afd, 8), (const, 0x0, 4)` | Store value to memory address |
| 1123 | `0x3fbf48` | **PTRSUB** | `(unique, 0x10001b05, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x3fbf48` | **PTRADD** | `(unique, 0x10001b0d, 8)` | `(unique, 0x10001b05, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1125 | `0x3fbf48` | **PTRSUB** | `(unique, 0x10001b15, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x3fbf48` | **PTRADD** | `(unique, 0x10001b1d, 8)` | `(unique, 0x10001b15, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1127 | `0x3fbf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b1d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1128 | `0x3fbf54` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x16208, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x3fbf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 1130 | `0x3fbf58` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3fbf58` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3fbf58` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3fbf58` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x3fbf58` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x3fbf58` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(register, 0x4098, 8), (const, 0x161c0, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x3fbf58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a69, 8), (const, 0x8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1137 | `0x3fbf5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a79, 8), (const, 0x0, 1)` | Store value to memory address |
| 1138 | `0x3fbf5c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3fbf5c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3fbf5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3fbf5c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3fbf5c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3fbf5c` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x3fbf60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1145 | `0x3fbf60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x3fbf64` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1147 | `0x3fbf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1148 | `0x3fbf68` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3fbf68` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3fbf68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3fbf68` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3fbf68` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3fbf68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x3fbf6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1155 | `0x3fbf70` | **CBRANCH** | `` | `(ram, 0x3fbfcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1156 | `0x3fbf80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1157 | `0x3fbf80` | **CBRANCH** | `` | `(ram, 0x3fbfc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1158 | `0x3fbf84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a91, 8)` | Load value from memory address |
| 1159 | `0x3fbf84` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x3fbf88` | **INT_NOTEQUAL** | `(unique, 0x100013f7, 1)` | `(unique, 0x100013f3, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1161 | `0x3fbf88` | **CBRANCH** | `` | `(ram, 0x3fbfc8, 1), (unique, 0x100013f7, 1)` | Conditional branch based on boolean condition |
| 1162 | `0x3fbf88` | **MULTIEQUAL** | `(unique, 0x100013f3, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x3fbf88` | **MULTIEQUAL** | `(unique, 0x100013f8, 8)` | `(unique, 0x10001c25, 8), (unique, 0x10001c2d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x3fbf88` | **COPY** | `(unique, 0x10001c25, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1165 | `0x3fbf8c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100013f8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1166 | `0x3fbf90` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100013f3, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 1167 | `0x3fbf94` | **CBRANCH** | `` | `(ram, 0x3fbfa4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1168 | `0x3fbf98` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa1, 8)` | Load value from memory address |
| 1169 | `0x3fbf98` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x3fbf9c` | **COPY** | `(unique, 0x10001c2d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1171 | `0x3fbfa4` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cae, 8)` | Load value from memory address |
| 1172 | `0x3fbfa4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100013f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x3fbfa4` | **PTRSUB** | `(unique, 0x10001cae, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1174 | `0x3fbfa8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1175 | `0x3fbfa8` | **CBRANCH** | `` | `(ram, 0x3fbfc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1176 | `0x3fbfb0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x401a00, 8), (register, 0x4098, 8)` | Direct function call |
| 1177 | `0x3fbfb0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x3fbfb0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3fbfb0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3fbfb0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3fbfb0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x3fbfb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1183 | `0x3fbfb4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x3fbfb4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x3fbfb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3fbfb4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3fbfb4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3fbfb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1189 | `0x3fbfb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1190 | `0x3fbfb8` | **CBRANCH** | `` | `(ram, 0x3fbfcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1191 | `0x3fbfc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab9, 8), (const, 0x1, 1)` | Store value to memory address |
| 1192 | `0x3fbfc0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3fbfc0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x3fbfc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x3fbfc0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x3fbfc0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x3fbfc0` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x3fbfc4` | **BRANCH** | `` | `(ram, 0x3fbfcc, 1)` | Unconditional jump to target address |
| 1199 | `0x3fbfc8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1200 | `0x3fbfcc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x3fbfcc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x3fbfcc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x3fbfcc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x3fbfcc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x3fbfcc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x3fbfd0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1207 | `0x3fbfd4` | **CBRANCH** | `` | `(ram, 0x3fc010, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1208 | `0x3fbfe0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8361e7, 8)` | Direct copy/assignment of a value |
| 1209 | `0x3fbfe4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8361df, 8)` | Direct copy/assignment of a value |
| 1210 | `0x3fbfe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1211 | `0x3fbff8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1212 | `0x3fbff8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001b7d, 8), (unique, 0x10001b85, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x3fbff8` | **COPY** | `(unique, 0x10001b7d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1214 | `0x3fbff8` | **COPY** | `(unique, 0x10001b85, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1215 | `0x3fc008` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000539, 8), (unique, 0x10000619, 8),...` | Direct function call |
| 1216 | `0x3fc008` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x3fc008` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x3fc008` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x3fc008` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x3fc008` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x944, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x3fc008` | **COPY** | `(unique, 0x10000539, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 1222 | `0x3fc008` | **COPY** | `(unique, 0x10000619, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 1223 | `0x3fc008` | **COPY** | `(unique, 0x10000669, 8)` | `(const, 0x8361d6, 8)` | Direct copy/assignment of a value |
| 1224 | `0x3fc00c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1225 | `0x3fc00c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x3fc010` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1227 | `0x3fc010` | **CBRANCH** | `` | `(ram, 0x3fc0c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x3fc010` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x3fc010` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x3fc010` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x3fc010` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x3fc010` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x3fc010` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x3fc014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1235 | `0x3fc014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1236 | `0x3fc018` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1237 | `0x3fc020` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 1238 | `0x3fc020` | **CBRANCH** | `` | `(ram, 0x3fc0c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1239 | `0x3fc024` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1240 | `0x3fc024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x3fc028` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1242 | `0x3fc028` | **CBRANCH** | `` | `(ram, 0x3fc050, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1243 | `0x3fc034` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x68, 8)` | Direct function call |
| 1244 | `0x3fc034` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3fc034` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3fc034` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3fc034` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3fc034` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3fc040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1250 | `0x3fc040` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3fc040` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x3fc040` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x3fc040` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x3fc040` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x3fc040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x3fc044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 8)` | Store value to memory address |
| 1257 | `0x3fc044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae9, 8), (const, 0x0, 8)` | Store value to memory address |
| 1258 | `0x3fc044` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x3fc044` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x3fc044` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x3fc044` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x3fc044` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3fc044` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x3fc044` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x3fc044` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x3fc044` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x3fc044` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x3fc044` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x3fc044` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x3fc044` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x3fc044` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x3fc044` | **PTRADD** | `(unique, 0x10000269, 8)` | `(unique, 0x10001491, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x3fc048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000271, 8), (const, 0x0, 8)` | Store value to memory address |
| 1274 | `0x3fc048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1275 | `0x3fc048` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x3fc048` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x3fc048` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3fc048` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3fc048` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x3fc048` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x3fc048` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x3fc048` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x3fc048` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x3fc048` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1345, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x3fc048` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x3fc048` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x3fc048` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b01, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1288 | `0x3fc048` | **PTRSUB** | `(unique, 0x100014a9, 8)` | `(unique, 0x10000b11, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x3fc048` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x100014a9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x3fc04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 8)` | Store value to memory address |
| 1291 | `0x3fc04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1292 | `0x3fc04c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x3fc04c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x3fc04c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x3fc04c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x3fc04c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x3fc04c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x3fc04c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x3fc04c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x3fc04c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x3fc04c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x3fc04c` | **PTRSUB** | `(unique, 0x10000b21, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x3fc04c` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x3fc04c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b21, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x3fc04c` | **PTRSUB** | `(unique, 0x100014c1, 8)` | `(unique, 0x10000b31, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x3fc04c` | **PTRADD** | `(unique, 0x10000279, 8)` | `(unique, 0x100014c1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1307 | `0x3fc050` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1308 | `0x3fc050` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x3fc050` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x3fc050` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x3fc050` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x3fc050` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x3fc050` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x3fc050` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x3fc054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1316 | `0x3fc054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x3fc060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 1318 | `0x3fc064` | **CBRANCH** | `` | `(ram, 0x3fc1dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1319 | `0x3fc068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b51, 8)` | Load value from memory address |
| 1320 | `0x3fc068` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x3fc06c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7d0, 4)` | Integer subtraction |
| 1322 | `0x3fc078` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 1323 | `0x3fc078` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1324 | `0x3fc07c` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x2e631, 4)` | Unsigned integer less-than (<) |
| 1325 | `0x3fc07c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1326 | `0x3fc07c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001b65, 4), (unique, 0x10001b69, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x3fc07c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0xac44, 4)` | Direct copy/assignment of a value |
| 1328 | `0x3fc07c` | **COPY** | `(unique, 0x10001b65, 4)` | `(register, 0x4058, 4)` | Direct copy/assignment of a value |
| 1329 | `0x3fc07c` | **COPY** | `(unique, 0x10001b69, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1330 | `0x3fc080` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 1331 | `0x3fc084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1332 | `0x3fc084` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x3fc084` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x3fc084` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x3fc084` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x3fc084` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x9a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x3fc084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x3fc088` | **CBRANCH** | `` | `(ram, 0x3fc150, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1339 | `0x3fc09c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Left bit shift |
| 1340 | `0x3fc09c` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x1000038d, 4)` | Zero-extend integer to a larger bit-width |
| 1341 | `0x3fc09c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 1342 | `0x3fc09c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 1343 | `0x3fc09c` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 1344 | `0x3fc09c` | **INT_RIGHT** | `(unique, 0x1000038d, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 1345 | `0x3fc0b0` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x100004e9, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1346 | `0x3fc0b0` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cb6, 8)` | Load value from memory address |
| 1347 | `0x3fc0b0` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(const, 0x0, 8), (const, 0x833650, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x3fc0b0` | **CAST** | `(unique, 0x10001cb6, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 1349 | `0x3fc0b4` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x100004f9, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x3fc0b4` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cbe, 8)` | Load value from memory address |
| 1351 | `0x3fc0b4` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(const, 0x0, 8), (const, 0x833680, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x3fc0b4` | **CAST** | `(unique, 0x10001cbe, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 1353 | `0x3fc0b8` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000509, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1354 | `0x3fc0b8` | **LOAD** | `(register, 0x5120, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cc6, 8)` | Load value from memory address |
| 1355 | `0x3fc0b8` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(const, 0x0, 8), (const, 0x8336b0, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x3fc0b8` | **CAST** | `(unique, 0x10001cc6, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 1357 | `0x3fc0bc` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000519, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x3fc0bc` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cce, 8)` | Load value from memory address |
| 1359 | `0x3fc0bc` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(const, 0x0, 8), (const, 0x8336e0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x3fc0bc` | **CAST** | `(unique, 0x10001cce, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 1361 | `0x3fc0c0` | **BRANCH** | `` | `(ram, 0x3fc178, 1)` | Unconditional jump to target address |
| 1362 | `0x3fc0c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1363 | `0x3fc0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x3fc0c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 1365 | `0x3fc0c8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3fc0c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x3fc0c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x3fc0c8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x3fc0c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x3fc0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1371 | `0x3fc0cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3fc0cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x3fc0cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x3fc0cc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x3fc0cc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x3fc0cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x3fc0d4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1378 | `0x3fc0d8` | **CBRANCH** | `` | `(ram, 0x3fc0f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1379 | `0x3fc0f4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000541, 8), (unique, 0x10000621, 8),...` | Direct function call |
| 1380 | `0x3fc0f4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x3fc0f4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x3fc0f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x3fc0f4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x3fc0f4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x3fc0f4` | **COPY** | `(unique, 0x10000541, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 1386 | `0x3fc0f4` | **COPY** | `(unique, 0x10000621, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 1387 | `0x3fc0f4` | **COPY** | `(unique, 0x10000679, 8)` | `(const, 0x8361ff, 8)` | Direct copy/assignment of a value |
| 1388 | `0x3fc0f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1389 | `0x3fc0f8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x3fc0f8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x3fc0f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x3fc0f8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x3fc0f8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1394 | `0x3fc0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x3fc0fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1396 | `0x3fc0fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x3fc100` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1398 | `0x3fc100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x3fc104` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffeffff, 4)` | Bitwise AND |
| 1400 | `0x3fc108` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1401 | `0x3fc10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1402 | `0x3fc10c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x3fc10c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x3fc10c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x3fc10c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xb51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x3fc10c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x3fc10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x3fc110` | **CBRANCH** | `` | `(ram, 0x3fc11c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1409 | `0x3fc114` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1410 | `0x3fc114` | **CBRANCH** | `` | `(ram, 0x3fc340, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1411 | `0x3fc11c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1412 | `0x3fc11c` | **CBRANCH** | `` | `(ram, 0x3fc340, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x3fc12c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1414 | `0x3fc12c` | **CBRANCH** | `` | `(ram, 0x3fc2fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1415 | `0x3fc130` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b91, 8)` | Load value from memory address |
| 1416 | `0x3fc130` | **PTRSUB** | `(unique, 0x10000b91, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x3fc134` | **INT_NOTEQUAL** | `(unique, 0x10001404, 1)` | `(unique, 0x10001400, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1418 | `0x3fc134` | **CBRANCH** | `` | `(ram, 0x3fc2fc, 1), (unique, 0x10001404, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x3fc134` | **MULTIEQUAL** | `(unique, 0x10001400, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x3fc134` | **MULTIEQUAL** | `(unique, 0x10001405, 8)` | `(unique, 0x10001c35, 8), (unique, 0x10001c3d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x3fc134` | **COPY** | `(unique, 0x10001c35, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1422 | `0x3fc138` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10001405, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1423 | `0x3fc13c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001400, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 1424 | `0x3fc140` | **CBRANCH** | `` | `(ram, 0x3fc2ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1425 | `0x3fc144` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba1, 8)` | Load value from memory address |
| 1426 | `0x3fc144` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x3fc148` | **COPY** | `(unique, 0x10001c3d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1428 | `0x3fc160` | **COPY** | `(register, 0x5000, 8)` | `(const, 0xc0b12e3ace9a9ad3, 8)` | Direct copy/assignment of a value |
| 1429 | `0x3fc164` | **COPY** | `(register, 0x5120, 8)` | `(const, 0x3fca5373d0c8ef42, 8)` | Direct copy/assignment of a value |
| 1430 | `0x3fc168` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x3fd97a967f7524ae, 8)` | Direct copy/assignment of a value |
| 1431 | `0x3fc16c` | **COPY** | `(register, 0x5140, 8)` | `(const, 0xc0b7ee1b0d7be9f0, 8)` | Direct copy/assignment of a value |
| 1432 | `0x3fc174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba9, 8), (const, 0x6, 4)` | Store value to memory address |
| 1433 | `0x3fc174` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x3fc174` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x3fc174` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x3fc174` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x3fc174` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x3fc174` | **PTRSUB** | `(unique, 0x10000ba9, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1439 | `0x3fc178` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x3fc178` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x3fc178` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x3fc178` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x3fc178` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x3fc178` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x3fc178` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x3fc178` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x3fc178` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x3fc17c` | **COPY** | `(register, 0x5020, 8)` | `(const, 0x40e5888000000000, 8)` | Direct copy/assignment of a value |
| 1449 | `0x3fc180` | **INT2FLOAT** | `(register, 0x5040, 8)` | `(unique, 0x10001cd6, 4)` | P-code operation |
| 1450 | `0x3fc180` | **CAST** | `(unique, 0x10001cd6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1451 | `0x3fc188` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x78c00, 4), (const, 0x2e631, 4)` | Unsigned integer less-than (<) |
| 1452 | `0x3fc188` | **CBRANCH** | `` | `(ram, 0x3fc18c, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1453 | `0x3fc188` | **COPY** | `(unique, 0x10001bd5, 8)` | `(register, 0x5020, 8)` | Direct copy/assignment of a value |
| 1454 | `0x3fc188` | **COPY** | `(unique, 0x10001bdd, 8)` | `(register, 0x5040, 8)` | Direct copy/assignment of a value |
| 1455 | `0x3fc18c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5160, 8)` | Floating-point division |
| 1456 | `0x3fc18c` | **MULTIEQUAL** | `(register, 0x5160, 8)` | `(unique, 0x10001bd5, 8), (unique, 0x10001bdd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x3fc190` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329790, 8), (register, 0x5000, 8)` | Direct function call |
| 1458 | `0x3fc190` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x3fc190` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x3fc190` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x3fc190` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x3fc190` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x3fc194` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5100, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1464 | `0x3fc194` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5100, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 1465 | `0x3fc198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1466 | `0x3fc198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1467 | `0x3fc198` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x3fc198` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x3fc198` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x3fc198` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x3fc198` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x3fc198` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x3fc198` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x3fc198` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x3fc198` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x3fc198` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x3fc198` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x3fc198` | **PTRSUB** | `(unique, 0x282700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x3fc19c` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5140, 8), (register, 0x5160, 8)` | Floating-point division |
| 1480 | `0x3fc1a0` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329790, 8), (register, 0x5000, 8)` | Direct function call |
| 1481 | `0x3fc1a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x3fc1a0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x3fc1a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x3fc1a0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x3fc1a0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x3fc1a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1487 | `0x3fc1a8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x3fc1a8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x3fc1a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x3fc1a8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x3fc1a8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x3fc1a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x3fc1ac` | **FLOAT_NEG** | `(register, 0x5040, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 1494 | `0x3fc1b0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 1495 | `0x3fc1b4` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5000, 8), (register, 0x5120, 8)` | Floating-point multiplication |
| 1496 | `0x3fc1b4` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 1497 | `0x3fc1b8` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5120, 8)` | Floating-point subtraction |
| 1498 | `0x3fc1bc` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5100, 8), (register, 0x5020, 8)` | Floating-point addition |
| 1499 | `0x3fc1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1500 | `0x3fc1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1501 | `0x3fc1c4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x3fc1c4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3fc1c4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3fc1c4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x3fc1c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3fc1c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3fc1c4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3fc1c4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3fc1c4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3fc1c4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3fc1c4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1512 | `0x3fc1c4` | **PTRSUB** | `(unique, 0x282700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x3fc1c8` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 1514 | `0x3fc1cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1515 | `0x3fc1d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1516 | `0x3fc1d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3fc1d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x3fc1d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x3fc1d0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x3fc1d0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x3fc1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x3fc1d4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1523 | `0x3fc1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x3fc1d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1525 | `0x3fc1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x3fc1dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bf1, 8)` | Load value from memory address |
| 1527 | `0x3fc1dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x3fc1dc` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x3fc1dc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x3fc1dc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x3fc1dc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x3fc1dc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x3fc1dc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x3fc1dc` | **PTRSUB** | `(unique, 0x10000bf1, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x3fc1e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40c0, 4)` | Integer inequality comparison (!=) |
| 1536 | `0x3fc1e4` | **CBRANCH** | `` | `(ram, 0x3fc2bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x3fc1e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1538 | `0x3fc1e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x3fc1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c01, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 1540 | `0x3fc1ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x3fc1ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3fc1ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x3fc1ec` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x3fc1ec` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x3fc1ec` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x3fc1f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x7d0, 4)` | Integer subtraction |
| 1547 | `0x3fc1f8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(const, 0x2e630, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1548 | `0x3fc1f8` | **CBRANCH** | `` | `(ram, 0x3fc204, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 1549 | `0x3fc1fc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xac44, 4)` | Direct copy/assignment of a value |
| 1550 | `0x3fc200` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xac44, 4)` | Store value to memory address |
| 1551 | `0x3fc200` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3fc200` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3fc200` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3fc200` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3fc200` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3fc200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x3fc204` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer subtraction |
| 1558 | `0x3fc204` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1559 | `0x3fc204` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x3fc204` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x3fc204` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x3fc204` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x3fc204` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x3fc204` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x3fc208` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 1566 | `0x3fc20c` | **CBRANCH** | `` | `(ram, 0x3fc248, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1567 | `0x3fc220` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Left bit shift |
| 1568 | `0x3fc220` | **INT_ZEXT** | `(unique, 0x67600, 8)` | `(unique, 0x100003b9, 4)` | Zero-extend integer to a larger bit-width |
| 1569 | `0x3fc220` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 1570 | `0x3fc220` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffff800000000, 8)` | Bitwise AND |
| 1571 | `0x3fc220` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 1572 | `0x3fc220` | **INT_RIGHT** | `(unique, 0x100003b9, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 1573 | `0x3fc234` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x100004f1, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1574 | `0x3fc234` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cda, 8)` | Load value from memory address |
| 1575 | `0x3fc234` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(const, 0x0, 8), (const, 0x833650, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x3fc234` | **CAST** | `(unique, 0x10001cda, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 1577 | `0x3fc238` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000501, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x3fc238` | **LOAD** | `(register, 0x5100, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ce2, 8)` | Load value from memory address |
| 1579 | `0x3fc238` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(const, 0x0, 8), (const, 0x833680, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x3fc238` | **CAST** | `(unique, 0x10001ce2, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 1581 | `0x3fc23c` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000511, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1582 | `0x3fc23c` | **LOAD** | `(register, 0x5120, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cea, 8)` | Load value from memory address |
| 1583 | `0x3fc23c` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(const, 0x0, 8), (const, 0x8336b0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x3fc23c` | **CAST** | `(unique, 0x10001cea, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 1585 | `0x3fc240` | **PTRADD** | `(unique, 0x1a6500, 8)` | `(unique, 0x10000521, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1586 | `0x3fc240` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001cf2, 8)` | Load value from memory address |
| 1587 | `0x3fc240` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(const, 0x0, 8), (const, 0x8336e0, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x3fc240` | **CAST** | `(unique, 0x10001cf2, 8)` | `(unique, 0x1a6500, 8)` | Type cast without changing bit representation |
| 1589 | `0x3fc244` | **BRANCH** | `` | `(ram, 0x3fc270, 1)` | Unconditional jump to target address |
| 1590 | `0x3fc258` | **COPY** | `(register, 0x5000, 8)` | `(const, 0xc0b12e3ace9a9ad3, 8)` | Direct copy/assignment of a value |
| 1591 | `0x3fc25c` | **COPY** | `(register, 0x5120, 8)` | `(const, 0x3fca5373d0c8ef42, 8)` | Direct copy/assignment of a value |
| 1592 | `0x3fc260` | **COPY** | `(register, 0x5100, 8)` | `(const, 0x3fd97a967f7524ae, 8)` | Direct copy/assignment of a value |
| 1593 | `0x3fc264` | **COPY** | `(register, 0x5140, 8)` | `(const, 0xc0b7ee1b0d7be9f0, 8)` | Direct copy/assignment of a value |
| 1594 | `0x3fc26c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c11, 8), (const, 0x6, 4)` | Store value to memory address |
| 1595 | `0x3fc26c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x3fc26c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x3fc26c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x3fc26c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x3fc26c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x3fc26c` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x3fc270` | **INT2FLOAT** | `(register, 0x5160, 8)` | `(register, 0x4040, 4)` | P-code operation |
| 1602 | `0x3fc270` | **MULTIEQUAL** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x3fc270` | **MULTIEQUAL** | `(register, 0x5100, 8)` | `(register, 0x5100, 8), (register, 0x5100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x3fc270` | **MULTIEQUAL** | `(register, 0x5120, 8)` | `(register, 0x5120, 8), (register, 0x5120, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x3fc270` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5140, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x3fc270` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3fc270` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x3fc270` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x3fc270` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x3fc270` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x3fc274` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5000, 8), (register, 0x5160, 8)` | Floating-point division |
| 1612 | `0x3fc278` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329790, 8), (register, 0x5000, 8)` | Direct function call |
| 1613 | `0x3fc278` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x3fc278` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x3fc278` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x3fc278` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x3fc278` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x3fc27c` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5100, 8), (register, 0x5000, 8)` | Floating-point multiplication |
| 1619 | `0x3fc27c` | **FLOAT_SUB** | `(register, 0x5020, 8)` | `(register, 0x5100, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 1620 | `0x3fc280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 8)` | Store value to memory address |
| 1621 | `0x3fc280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1622 | `0x3fc280` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x3fc280` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x3fc280` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x3fc280` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x3fc280` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x3fc280` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x3fc280` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x3fc280` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x3fc280` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x3fc280` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x3fc280` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1633 | `0x3fc280` | **PTRSUB** | `(unique, 0x282700, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1634 | `0x3fc284` | **FLOAT_DIV** | `(register, 0x5000, 8)` | `(register, 0x5140, 8), (register, 0x5160, 8)` | Floating-point division |
| 1635 | `0x3fc288` | **CALL** | `(register, 0x5000, 8)` | `(ram, 0x329790, 8), (register, 0x5000, 8)` | Direct function call |
| 1636 | `0x3fc288` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x3fc288` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x3fc288` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x3fc288` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x3fc288` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xae1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x3fc290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1642 | `0x3fc290` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x3fc290` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x3fc290` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x3fc290` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x3fc290` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xae7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x3fc290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x3fc294` | **FLOAT_NEG** | `(register, 0x5040, 8)` | `(register, 0x5000, 8)` | Floating-point negation (unary minus) |
| 1649 | `0x3fc298` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5000, 8)` | Floating-point subtraction |
| 1650 | `0x3fc29c` | **FLOAT_SUB** | `(register, 0x5060, 8)` | `(const, 0x3ff0000000000000, 8), (register, 0x5120, 8)` | Floating-point subtraction |
| 1651 | `0x3fc2a0` | **FLOAT_MULT** | `(unique, 0x190d00, 8)` | `(register, 0x5000, 8), (register, 0x5120, 8)` | Floating-point multiplication |
| 1652 | `0x3fc2a0` | **FLOAT_SUB** | `(register, 0x5000, 8)` | `(const, 0x3ff0000000000000, 8), (unique, 0x190d00, 8)` | Floating-point subtraction |
| 1653 | `0x3fc2a4` | **FLOAT_ADD** | `(register, 0x5020, 8)` | `(register, 0x5100, 8), (register, 0x5060, 8)` | Floating-point addition |
| 1654 | `0x3fc2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 8)` | Store value to memory address |
| 1655 | `0x3fc2a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282700, 8), (register, 0x5040, 8)` | Store value to memory address |
| 1656 | `0x3fc2a8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x3fc2a8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x3fc2a8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x3fc2a8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x3fc2a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x3fc2a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x3fc2a8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x3fc2a8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x3fc2a8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x3fc2a8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x3fc2a8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x3fc2a8` | **PTRSUB** | `(unique, 0x282700, 8)` | `(register, 0x40a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x3fc2ac` | **FLOAT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5020, 8)` | P-code operation |
| 1669 | `0x3fc2b4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point division |
| 1670 | `0x3fc2b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1671 | `0x3fc2b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x3fc2b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x3fc2b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x3fc2b8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x3fc2b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x3fc2b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x3fc2bc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x3fc2bc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x3fc2bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x3fc2bc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x3fc2bc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x3fc2c0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1683 | `0x3fc2c4` | **CBRANCH** | `` | `(ram, 0x3fc0f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1684 | `0x3fc2c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1685 | `0x3fc2c8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x10001cfa, 4)` | Zero-extend integer to a larger bit-width |
| 1686 | `0x3fc2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x3fc2c8` | **CAST** | `(unique, 0x10001cfa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1688 | `0x3fc2e4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000549, 8), (unique, 0x10000629, 8),...` | Direct function call |
| 1689 | `0x3fc2e4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x3fc2e4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x3fc2e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x3fc2e4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x3fc2e4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x3fc2e4` | **COPY** | `(unique, 0x10000549, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 1695 | `0x3fc2e4` | **COPY** | `(unique, 0x10000629, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 1696 | `0x3fc2e4` | **COPY** | `(unique, 0x10000671, 8)` | `(const, 0x8361f0, 8)` | Direct copy/assignment of a value |
| 1697 | `0x3fc2e8` | **BRANCH** | `` | `(ram, 0x3fc0f8, 1)` | Unconditional jump to target address |
| 1698 | `0x3fc2ec` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cfe, 8)` | Load value from memory address |
| 1699 | `0x3fc2ec` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001405, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x3fc2ec` | **PTRSUB** | `(unique, 0x10001cfe, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1701 | `0x3fc2f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1702 | `0x3fc2f0` | **CBRANCH** | `` | `(ram, 0x3fc2fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1703 | `0x3fc2f4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Bitwise OR |
| 1704 | `0x3fc2f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 1705 | `0x3fc2f8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3fc2f8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3fc2f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3fc2f8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3fc2f8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3fc2f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1711 | `0x3fc2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1712 | `0x3fc2fc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x3fc2fc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x3fc2fc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x3fc2fc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x3fc2fc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x3fc2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x3fc300` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Bitwise AND |
| 1719 | `0x3fc304` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1720 | `0x3fc304` | **CBRANCH** | `` | `(ram, 0x3fc340, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1721 | `0x3fc314` | **INT_AND** | `(unique, 0x30a00, 4)` | `(ram, 0x9b4104, 4), (const, 0x1, 4)` | Bitwise AND |
| 1722 | `0x3fc314` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1723 | `0x3fc314` | **CBRANCH** | `` | `(ram, 0x3fc340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1724 | `0x3fc31c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1725 | `0x3fc320` | **CBRANCH** | `` | `(ram, 0x3fc340, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1726 | `0x3fc33c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005b1, 8), (unique, 0x10000631, 8),...` | Direct function call |
| 1727 | `0x3fc33c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3fc33c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3fc33c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3fc33c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3fc33c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3fc33c` | **COPY** | `(unique, 0x100005b1, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 1733 | `0x3fc33c` | **COPY** | `(unique, 0x10000631, 8)` | `(const, 0x8360cc, 8)` | Direct copy/assignment of a value |
| 1734 | `0x3fc33c` | **COPY** | `(unique, 0x10000681, 8)` | `(const, 0x83620e, 8)` | Direct copy/assignment of a value |
| 1735 | `0x3fc340` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32dd90, 8)` | Direct function call |
| 1736 | `0x3fc340` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3fc340` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x3fc340` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3fc340` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x3fc340` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3fc340` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x3fc340` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3fc340` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x3fc340` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3fc340` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x3fc34c` | **CALL** | `` | `(ram, 0x31e5f0, 8), (const, 0x3, 4)` | Direct function call |
| 1747 | `0x3fc34c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x3fc34c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3fc34c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x3fc34c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3fc34c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x3fc354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1753 | `0x3fc35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1754 | `0x3fc35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x3fc360` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 1756 | `0x3fc360` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x3fc360` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x3fc360` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x3fc360` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x3fc360` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xba4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x3fc36c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1762 | `0x3fc36c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x3fc370` | **INT_NOTEQUAL** | `(unique, 0x10001415, 1)` | `(unique, 0x1000140d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1764 | `0x3fc370` | **CBRANCH** | `` | `(ram, 0x3fc620, 1), (unique, 0x10001415, 1)` | Conditional branch based on boolean condition |
| 1765 | `0x3fc370` | **MULTIEQUAL** | `(unique, 0x1000140d, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x3fc370` | **MULTIEQUAL** | `(unique, 0x10001416, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x3fc370` | **MULTIEQUAL** | `(unique, 0x1000141a, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x3fc370` | **MULTIEQUAL** | `(unique, 0x1000141b, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x3fc370` | **MULTIEQUAL** | `(unique, 0x1000141f, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x3fc370` | **MULTIEQUAL** | `(unique, 0x10001423, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x3fc384` | **PTRSUB** | `(unique, 0x10000c79, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x3fc384` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(unique, 0x10000c79, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x3fc384` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014d1, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x3fc388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1775 | `0x3fc388` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10001416, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x3fc388` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000141a, 1), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x3fc388` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000141b, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x3fc388` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(unique, 0x1000141f, 4), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x3fc388` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x10001423, 8), (const, 0xbbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x3fc388` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000140d, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x3fc38c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1782 | `0x3fc38c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x3fc38c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1784 | `0x3fc38c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x3fc38c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x3fc38c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x3fc390` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1788 | `0x3fc390` | **CALLOTHER** | `(unique, 0x10001d06, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1789 | `0x3fc390` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1790 | `0x3fc390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 1791 | `0x3fc390` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1792 | `0x3fc390` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x3fc390` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x3fc390` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x3fc390` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x3fc390` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x3fc390` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x3fc390` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x3fc390` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x3fc390` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x3fc390` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xbc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x3fc390` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x3fc390` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d06, 1)` | Type cast without changing bit representation |
| 1804 | `0x3fc394` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1805 | `0x3fc394` | **CBRANCH** | `` | `(ram, 0x3fc38c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1806 | `0x3fc39c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 1807 | `0x3fc39c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x3fc39c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x3fc39c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x3fc39c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3fc39c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3fc3a0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1813 | `0x3fc3a0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x3fc3a0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x3fc3a0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x3fc3a0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x3fc3a0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x3fc3a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1819 | `0x3fc3a4` | **CALLOTHER** | `(unique, 0x10001d07, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1820 | `0x3fc3a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1821 | `0x3fc3a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 1822 | `0x3fc3a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1823 | `0x3fc3a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x3fc3a4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x3fc3a4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x3fc3a4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x3fc3a4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x3fc3a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3fc3a4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x3fc3a4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x3fc3a4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x3fc3a4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xed9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x3fc3a4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x3fc3a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d07, 1)` | Type cast without changing bit representation |
| 1835 | `0x3fc3a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1836 | `0x3fc3a8` | **CBRANCH** | `` | `(ram, 0x3fc3a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1837 | `0x3fc3ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1838 | `0x3fc3ac` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x3fc3ac` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x3fc3ac` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x3fc3ac` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x3fc3ac` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x3fc3ac` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x3fc3b0` | **CBRANCH** | `` | `(ram, 0x3fc39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1845 | `0x3fc3b4` | **PTRSUB** | `(unique, 0x10000c91, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x3fc3b4` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(unique, 0x10000c91, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x3fc3b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x3fc3b8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1849 | `0x3fc3b8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x3fc3b8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x3fc3b8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x3fc3b8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x3fc3b8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x3fc3bc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1855 | `0x3fc3bc` | **CALLOTHER** | `(unique, 0x10001d08, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1856 | `0x3fc3bc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1857 | `0x3fc3bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 1858 | `0x3fc3bc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1859 | `0x3fc3bc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x3fc3bc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x3fc3bc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x3fc3bc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x3fc3bc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x3fc3bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x3fc3bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x3fc3bc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x3fc3bc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x3fc3bc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xbe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x3fc3bc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x3fc3bc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d08, 1)` | Type cast without changing bit representation |
| 1871 | `0x3fc3c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1872 | `0x3fc3c0` | **CBRANCH** | `` | `(ram, 0x3fc3b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1873 | `0x3fc3c8` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 1874 | `0x3fc3c8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x3fc3c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x3fc3c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x3fc3c8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x3fc3c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xec5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x3fc3cc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1880 | `0x3fc3cc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x3fc3cc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x3fc3cc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x3fc3cc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x3fc3cc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x3fc3d0` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1886 | `0x3fc3d0` | **CALLOTHER** | `(unique, 0x10001d09, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1887 | `0x3fc3d0` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1888 | `0x3fc3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 1889 | `0x3fc3d0` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1890 | `0x3fc3d0` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x3fc3d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x3fc3d0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x3fc3d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x3fc3d0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x3fc3d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x3fc3d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x3fc3d0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x3fc3d0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x3fc3d0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x3fc3d0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x3fc3d0` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d09, 1)` | Type cast without changing bit representation |
| 1902 | `0x3fc3d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1903 | `0x3fc3d4` | **CBRANCH** | `` | `(ram, 0x3fc3cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1904 | `0x3fc3d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1905 | `0x3fc3d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x3fc3d8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1907 | `0x3fc3d8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1908 | `0x3fc3d8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1909 | `0x3fc3d8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1910 | `0x3fc3d8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1911 | `0x3fc3dc` | **CBRANCH** | `` | `(ram, 0x3fc3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1912 | `0x3fc3e0` | **PTRSUB** | `(unique, 0x10000ca1, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x3fc3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ca1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x3fc3e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb1, 8)` | Load value from memory address |
| 1915 | `0x3fc3e4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1916 | `0x3fc3e4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1917 | `0x3fc3e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1918 | `0x3fc3e4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1919 | `0x3fc3e4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1920 | `0x3fc3e4` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x3fc3e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 1922 | `0x3fc3ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1923 | `0x3fc3ec` | **CALLOTHER** | `(unique, 0x10001d0a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1924 | `0x3fc3ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1925 | `0x3fc3ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1926 | `0x3fc3ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1927 | `0x3fc3ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x3fc3ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x3fc3ec` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x3fc3ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x3fc3ec` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x3fc3ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3fc3ec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x3fc3ec` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x3fc3ec` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x3fc3ec` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x3fc3ec` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x3fc3ec` | **PTRSUB** | `(unique, 0x10000cb9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x3fc3ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d0a, 1)` | Type cast without changing bit representation |
| 1940 | `0x3fc3f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1941 | `0x3fc3f0` | **CBRANCH** | `` | `(ram, 0x3fc3e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1942 | `0x3fc3f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1943 | `0x3fc3f4` | **CBRANCH** | `` | `(ram, 0x3fc424, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1944 | `0x3fc3f8` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x3fc3f8` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(unique, 0x10000cc1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1946 | `0x3fc3f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100014f9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x3fc3fc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1948 | `0x3fc3fc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x3fc3fc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x3fc3fc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x3fc3fc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x3fc3fc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x3fc400` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1954 | `0x3fc400` | **CALLOTHER** | `(unique, 0x10001d0b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1955 | `0x3fc400` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1956 | `0x3fc400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 1957 | `0x3fc400` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1958 | `0x3fc400` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x3fc400` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x3fc400` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x3fc400` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x3fc400` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x3fc400` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x3fc400` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x3fc400` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x3fc400` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x3fc400` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x3fc400` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x3fc400` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d0b, 1)` | Type cast without changing bit representation |
| 1970 | `0x3fc404` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1971 | `0x3fc404` | **CBRANCH** | `` | `(ram, 0x3fc3fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1972 | `0x3fc40c` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 1973 | `0x3fc40c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x3fc40c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x3fc40c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x3fc40c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x3fc40c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xeb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x3fc410` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1979 | `0x3fc410` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x3fc410` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x3fc410` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x3fc410` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x3fc410` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x3fc414` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1985 | `0x3fc414` | **CALLOTHER** | `(unique, 0x10001d0c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1986 | `0x3fc414` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 1987 | `0x3fc414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 1988 | `0x3fc414` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1989 | `0x3fc414` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x3fc414` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x3fc414` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x3fc414` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x3fc414` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x3fc414` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x3fc414` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x3fc414` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x3fc414` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x3fc414` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x3fc414` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x3fc414` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d0c, 1)` | Type cast without changing bit representation |
| 2001 | `0x3fc418` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2002 | `0x3fc418` | **CBRANCH** | `` | `(ram, 0x3fc410, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2003 | `0x3fc41c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2004 | `0x3fc41c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x3fc41c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x3fc41c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x3fc41c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x3fc41c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x3fc41c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x3fc420` | **CBRANCH** | `` | `(ram, 0x3fc40c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2011 | `0x3fc424` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x3fc424` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x3fc424` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x3fc424` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x3fc424` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x3fc428` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2017 | `0x3fc428` | **CALLOTHER** | `(unique, 0x10001d0d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2018 | `0x3fc428` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2019 | `0x3fc428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 2020 | `0x3fc428` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2021 | `0x3fc428` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x3fc428` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x3fc428` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x3fc428` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x3fc428` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x3fc428` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x3fc428` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x3fc428` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x3fc428` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x3fc428` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x3fc428` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x3fc428` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d0d, 1)` | Type cast without changing bit representation |
| 2033 | `0x3fc42c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2034 | `0x3fc42c` | **CBRANCH** | `` | `(ram, 0x3fc424, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2035 | `0x3fc430` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x3fc430` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x3fc430` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x3fc430` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x3fc430` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x3fc434` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2041 | `0x3fc434` | **CALLOTHER** | `(unique, 0x10001d0e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2042 | `0x3fc434` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2043 | `0x3fc434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 2044 | `0x3fc434` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2045 | `0x3fc434` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x3fc434` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x3fc434` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x3fc434` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x3fc434` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x3fc434` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x3fc434` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x3fc434` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x3fc434` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x3fc434` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x3fc434` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x3fc434` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d0e, 1)` | Type cast without changing bit representation |
| 2057 | `0x3fc438` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2058 | `0x3fc438` | **CBRANCH** | `` | `(ram, 0x3fc430, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2059 | `0x3fc43c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2060 | `0x3fc43c` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x3fc43c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x3fc444` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2063 | `0x3fc444` | **CBRANCH** | `` | `(ram, 0x3fc49c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2064 | `0x3fc448` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2065 | `0x3fc44c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 2066 | `0x3fc450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce9, 8)` | Load value from memory address |
| 2067 | `0x3fc450` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x3fc450` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x3fc450` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x3fc450` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x3fc450` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x3fc450` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x3fc450` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x3fc450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x3fc450` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x3fc458` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2077 | `0x3fc458` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x3fc458` | **INT_ADD** | `(unique, 0x10001d17, 8)` | `(unique, 0x10001d0f, 8), (register, 0x40b8, 8)` | Integer addition |
| 2079 | `0x3fc458` | **CAST** | `(unique, 0x10001d0f, 8)` | `(unique, 0x10001511, 8)` | Type cast without changing bit representation |
| 2080 | `0x3fc458` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001d17, 8)` | Type cast without changing bit representation |
| 2081 | `0x3fc45c` | **INT_ADD** | `(unique, 0x10001d1f, 8)` | `(register, 0x40b0, 8), (const, 0xf0, 8)` | Integer addition |
| 2082 | `0x3fc45c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2083 | `0x3fc45c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001d1f, 8)` | Type cast without changing bit representation |
| 2084 | `0x3fc460` | **INT_ADD** | `(unique, 0x10001d27, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer addition |
| 2085 | `0x3fc460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2086 | `0x3fc460` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001d27, 8)` | Type cast without changing bit representation |
| 2087 | `0x3fc464` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 2088 | `0x3fc464` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x3fc464` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x3fc464` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x3fc464` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x3fc464` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x3fc46c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2094 | `0x3fc46c` | **CBRANCH** | `` | `(ram, 0x3fc8cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2095 | `0x3fc470` | **INT_ADD** | `(unique, 0x10001d31, 8)` | `(register, 0x40b0, 8), (const, 0xe8, 8)` | Integer addition |
| 2096 | `0x3fc470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2097 | `0x3fc470` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x3fc470` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x3fc470` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x3fc470` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x3fc470` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x3fc470` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001d31, 8)` | Type cast without changing bit representation |
| 2103 | `0x3fc474` | **INT_ADD** | `(unique, 0x10001d39, 8)` | `(register, 0x40b0, 8), (const, 0xf0, 8)` | Integer addition |
| 2104 | `0x3fc474` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2105 | `0x3fc474` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001d39, 8)` | Type cast without changing bit representation |
| 2106 | `0x3fc480` | **INT_ADD** | `(unique, 0x10001d41, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Integer addition |
| 2107 | `0x3fc480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2108 | `0x3fc480` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001d41, 8)` | Type cast without changing bit representation |
| 2109 | `0x3fc484` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | Indirect (virtual/computed) function call |
| 2110 | `0x3fc484` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x3fc484` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x3fc484` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x3fc484` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x3fc484` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x3fc488` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2116 | `0x3fc488` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2117 | `0x3fc488` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2118 | `0x3fc488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cf1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x3fc48c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 2120 | `0x3fc490` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Integer addition |
| 2121 | `0x3fc498` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 2122 | `0x3fc498` | **CBRANCH** | `` | `(ram, 0x3fc450, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2123 | `0x3fc49c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d01, 8)` | Load value from memory address |
| 2124 | `0x3fc49c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x3fc49c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2126 | `0x3fc49c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x3fc49c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x3fc49c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x3fc49c` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x3fc4a0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 2131 | `0x3fc4a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2132 | `0x3fc4a4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2133 | `0x3fc4a4` | **CALLOTHER** | `(unique, 0x10001d49, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2134 | `0x3fc4a4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2135 | `0x3fc4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d09, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 2136 | `0x3fc4a4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2137 | `0x3fc4a4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x3fc4a4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x3fc4a4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x3fc4a4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x3fc4a4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x3fc4a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x3fc4a4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x3fc4a4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x3fc4a4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x3fc4a4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xca6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x3fc4a4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x3fc4a4` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x3fc4a4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d49, 1)` | Type cast without changing bit representation |
| 2150 | `0x3fc4a8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2151 | `0x3fc4a8` | **CBRANCH** | `` | `(ram, 0x3fc49c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2152 | `0x3fc4ac` | **CBRANCH** | `` | `(ram, 0x3fc4c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x3fc4b0` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x3fc4b0` | **PTRSUB** | `(unique, 0x10001529, 8)` | `(unique, 0x10000d11, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x3fc4b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001529, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x3fc4b4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x3fc4b4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x3fc4b4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x3fc4b4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x3fc4b4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x3fc4b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2162 | `0x3fc4b8` | **CALLOTHER** | `(unique, 0x10001d4a, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2163 | `0x3fc4b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2164 | `0x3fc4b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 2165 | `0x3fc4b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2166 | `0x3fc4b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2167 | `0x3fc4b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x3fc4b8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x3fc4b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x3fc4b8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x3fc4b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x3fc4b8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x3fc4b8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x3fc4b8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x3fc4b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xcbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x3fc4b8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x3fc4b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d4a, 1)` | Type cast without changing bit representation |
| 2178 | `0x3fc4bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2179 | `0x3fc4bc` | **CBRANCH** | `` | `(ram, 0x3fc4b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2180 | `0x3fc4c0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x3fc4c0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x3fc4c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x3fc4c0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x3fc4c0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x3fc4c0` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x1000140d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2186 | `0x3fc4c0` | **PTRSUB** | `(unique, 0x10001539, 8)` | `(unique, 0x10000d21, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2187 | `0x3fc4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001539, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2188 | `0x3fc4c4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2189 | `0x3fc4c4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2190 | `0x3fc4c4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2191 | `0x3fc4c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2192 | `0x3fc4c4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2193 | `0x3fc4c4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x3fc4c8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2195 | `0x3fc4c8` | **CALLOTHER** | `(unique, 0x10001d4b, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2196 | `0x3fc4c8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2197 | `0x3fc4c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 2198 | `0x3fc4c8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2199 | `0x3fc4c8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x3fc4c8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x3fc4c8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2202 | `0x3fc4c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x3fc4c8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2204 | `0x3fc4c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x3fc4c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2206 | `0x3fc4c8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x3fc4c8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x3fc4c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xccf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x3fc4c8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2210 | `0x3fc4c8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d4b, 1)` | Type cast without changing bit representation |
| 2211 | `0x3fc4cc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2212 | `0x3fc4cc` | **CBRANCH** | `` | `(ram, 0x3fc4c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2213 | `0x3fc4d4` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 2214 | `0x3fc4d4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x3fc4d4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x3fc4d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x3fc4d4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x3fc4d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x3fc4d8` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2220 | `0x3fc4d8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2221 | `0x3fc4d8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x3fc4d8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x3fc4d8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x3fc4d8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x3fc4dc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2226 | `0x3fc4dc` | **CALLOTHER** | `(unique, 0x10001d4c, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2227 | `0x3fc4dc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2228 | `0x3fc4dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 2229 | `0x3fc4dc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2230 | `0x3fc4dc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x3fc4dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x3fc4dc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x3fc4dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x3fc4dc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x3fc4dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x3fc4dc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x3fc4dc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x3fc4dc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x3fc4dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x3fc4dc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x3fc4dc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d4c, 1)` | Type cast without changing bit representation |
| 2242 | `0x3fc4e0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2243 | `0x3fc4e0` | **CBRANCH** | `` | `(ram, 0x3fc4d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2244 | `0x3fc4e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2245 | `0x3fc4e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x3fc4e4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x3fc4e4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x3fc4e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x3fc4e4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x3fc4e4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x3fc4e8` | **CBRANCH** | `` | `(ram, 0x3fc4d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2252 | `0x3fc4ec` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x1000140d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x3fc4ec` | **PTRSUB** | `(unique, 0x10001549, 8)` | `(unique, 0x10000d31, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x3fc4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001549, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2255 | `0x3fc4f0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2256 | `0x3fc4f0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x3fc4f0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x3fc4f0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x3fc4f0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x3fc4f0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x3fc4f4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2262 | `0x3fc4f4` | **CALLOTHER** | `(unique, 0x10001d4d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2263 | `0x3fc4f4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2264 | `0x3fc4f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 2265 | `0x3fc4f4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2266 | `0x3fc4f4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x3fc4f4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x3fc4f4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x3fc4f4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x3fc4f4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x3fc4f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x3fc4f4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x3fc4f4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x3fc4f4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x3fc4f4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xced, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x3fc4f4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x3fc4f4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d4d, 1)` | Type cast without changing bit representation |
| 2278 | `0x3fc4f8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2279 | `0x3fc4f8` | **CBRANCH** | `` | `(ram, 0x3fc4f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2280 | `0x3fc500` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 2281 | `0x3fc500` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x3fc500` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x3fc500` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x3fc500` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x3fc500` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x3fc504` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2287 | `0x3fc504` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x3fc504` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x3fc504` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x3fc504` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x3fc504` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x3fc508` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2293 | `0x3fc508` | **CALLOTHER** | `(unique, 0x10001d4e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2294 | `0x3fc508` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2295 | `0x3fc508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 2296 | `0x3fc508` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2297 | `0x3fc508` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x3fc508` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x3fc508` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x3fc508` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x3fc508` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x3fc508` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x3fc508` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x3fc508` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x3fc508` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x3fc508` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x3fc508` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x3fc508` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d4e, 1)` | Type cast without changing bit representation |
| 2309 | `0x3fc50c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2310 | `0x3fc50c` | **CBRANCH** | `` | `(ram, 0x3fc504, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2311 | `0x3fc510` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2312 | `0x3fc510` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x3fc510` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x3fc510` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x3fc510` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x3fc510` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x3fc510` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x3fc514` | **CBRANCH** | `` | `(ram, 0x3fc500, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2319 | `0x3fc518` | **PTRSUB** | `(unique, 0x10000d41, 8)` | `(unique, 0x1000140d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2320 | `0x3fc518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000d41, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2321 | `0x3fc51c` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d51, 8)` | Load value from memory address |
| 2322 | `0x3fc51c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x3fc51c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x3fc51c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x3fc51c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x3fc51c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x3fc51c` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x3fc520` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 2329 | `0x3fc524` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2330 | `0x3fc524` | **CALLOTHER** | `(unique, 0x10001d4f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2331 | `0x3fc524` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2332 | `0x3fc524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d59, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2333 | `0x3fc524` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2334 | `0x3fc524` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x3fc524` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x3fc524` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x3fc524` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x3fc524` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x3fc524` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x3fc524` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x3fc524` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xd12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x3fc524` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x3fc524` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x3fc524` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x3fc524` | **PTRSUB** | `(unique, 0x10000d59, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2346 | `0x3fc524` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d4f, 1)` | Type cast without changing bit representation |
| 2347 | `0x3fc528` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2348 | `0x3fc528` | **CBRANCH** | `` | `(ram, 0x3fc51c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2349 | `0x3fc52c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x46200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2350 | `0x3fc52c` | **CBRANCH** | `` | `(ram, 0x3fc55c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2351 | `0x3fc530` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(unique, 0x1000140d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x3fc530` | **PTRSUB** | `(unique, 0x10001561, 8)` | `(unique, 0x10000d61, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x3fc530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001561, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2354 | `0x3fc534` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2355 | `0x3fc534` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x3fc534` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x3fc534` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x3fc534` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x3fc534` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x3fc538` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2361 | `0x3fc538` | **CALLOTHER** | `(unique, 0x10001d50, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2362 | `0x3fc538` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2363 | `0x3fc538` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 2364 | `0x3fc538` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2365 | `0x3fc538` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x3fc538` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x3fc538` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x3fc538` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x3fc538` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x3fc538` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x3fc538` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x3fc538` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x3fc538` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x3fc538` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x3fc538` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x3fc538` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d50, 1)` | Type cast without changing bit representation |
| 2377 | `0x3fc53c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2378 | `0x3fc53c` | **CBRANCH** | `` | `(ram, 0x3fc534, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2379 | `0x3fc544` | **CALL** | `` | `(ram, 0x321130, 8)` | Direct function call |
| 2380 | `0x3fc544` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x3fc544` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x3fc544` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x3fc544` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x3fc544` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x3fc548` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 2386 | `0x3fc548` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x3fc548` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x3fc548` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x3fc548` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x3fc548` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x3fc54c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2392 | `0x3fc54c` | **CALLOTHER** | `(unique, 0x10001d51, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2393 | `0x3fc54c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x3fc54c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 4)` | Store value to memory address |
| 2395 | `0x3fc54c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2396 | `0x3fc54c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x3fc54c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x3fc54c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x3fc54c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x3fc54c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x3fc54c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x3fc54c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x3fc54c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x3fc54c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x3fc54c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x3fc54c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x3fc54c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d51, 1)` | Type cast without changing bit representation |
| 2408 | `0x3fc550` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2409 | `0x3fc550` | **CBRANCH** | `` | `(ram, 0x3fc548, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2410 | `0x3fc554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2411 | `0x3fc554` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x46200, 4), (unique, 0x46200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x3fc554` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x3fc554` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x3fc554` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x3fc554` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x3fc554` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x3fc558` | **CBRANCH** | `` | `(ram, 0x3fc544, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2418 | `0x3fc55c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x3fc55c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x3fc55c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x3fc55c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x3fc55c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x3fc560` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2424 | `0x3fc560` | **CALLOTHER** | `(unique, 0x10001d52, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2425 | `0x3fc560` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2426 | `0x3fc560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 2427 | `0x3fc560` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2428 | `0x3fc560` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x3fc560` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x3fc560` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x3fc560` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x3fc560` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2433 | `0x3fc560` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x3fc560` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2435 | `0x3fc560` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x3fc560` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2437 | `0x3fc560` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x3fc560` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x3fc560` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d52, 1)` | Type cast without changing bit representation |
| 2440 | `0x3fc564` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2441 | `0x3fc564` | **CBRANCH** | `` | `(ram, 0x3fc55c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2442 | `0x3fc568` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x3fc568` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x3fc568` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x3fc568` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x3fc568` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x3fc56c` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2448 | `0x3fc56c` | **CALLOTHER** | `(unique, 0x10001d53, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2449 | `0x3fc56c` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2450 | `0x3fc56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 2451 | `0x3fc56c` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2452 | `0x3fc56c` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x3fc56c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x3fc56c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x3fc56c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x3fc56c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x3fc56c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x3fc56c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x3fc56c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x3fc56c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x3fc56c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x3fc56c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x3fc56c` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d53, 1)` | Type cast without changing bit representation |
| 2464 | `0x3fc570` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2465 | `0x3fc570` | **CBRANCH** | `` | `(ram, 0x3fc568, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2466 | `0x3fc574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2467 | `0x3fc574` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x1000140d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2468 | `0x3fc574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d71, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x3fc57c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 2470 | `0x3fc57c` | **CBRANCH** | `` | `(ram, 0x3fc5f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2471 | `0x3fc580` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2472 | `0x3fc584` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d89, 8)` | Load value from memory address |
| 2473 | `0x3fc584` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x3fc584` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x3fc584` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x3fc584` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x3fc584` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x3fc584` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x3fc584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000140d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x3fc584` | **PTRSUB** | `(unique, 0x10000d89, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x3fc588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2482 | `0x3fc588` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2483 | `0x3fc588` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 2484 | `0x3fc590` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2485 | `0x3fc590` | **PTRADD** | `(unique, 0x10001581, 8)` | `(register, 0x4048, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2486 | `0x3fc590` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001581, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2487 | `0x3fc598` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 2488 | `0x3fc598` | **CBRANCH** | `` | `(ram, 0x3fc5d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2489 | `0x3fc598` | **COPY** | `(unique, 0x10001bbd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2490 | `0x3fc59c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001bbd, 8), (unique, 0x10001bc5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x3fc59c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x3fc59c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x3fc59c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x3fc59c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x3fc59c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x3fc59c` | **INT_MULT** | `(unique, 0x100015a1, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer multiplication |
| 2497 | `0x3fc59c` | **INT_MULT** | `(unique, 0x100015a9, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer multiplication |
| 2498 | `0x3fc5a4` | **INT_ADD** | `(unique, 0x10001d5c, 8)` | `(unique, 0x10001d54, 8), (unique, 0x10001591, 8)` | Integer addition |
| 2499 | `0x3fc5a4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 2500 | `0x3fc5a4` | **INT_ADD** | `(unique, 0x10001591, 8)` | `(unique, 0x100015a1, 8), (const, 0xb0, 8)` | Integer addition |
| 2501 | `0x3fc5a4` | **CAST** | `(unique, 0x10001d54, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2502 | `0x3fc5a4` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x10001d5c, 8)` | Type cast without changing bit representation |
| 2503 | `0x3fc5a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2504 | `0x3fc5a8` | **CBRANCH** | `` | `(ram, 0x3fc5c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2505 | `0x3fc5ac` | **INT_ADD** | `(unique, 0x10001d64, 8)` | `(register, 0x4058, 8), (const, 0x2108, 8)` | Integer addition |
| 2506 | `0x3fc5ac` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001d64, 8)` | Type cast without changing bit representation |
| 2507 | `0x3fc5b0` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2508 | `0x3fc5b0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2509 | `0x3fc5b0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x3fc5b0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x3fc5b0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x3fc5b0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x3fc5b4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x46200, 4), (const, 0xffffffff, 4)` | Integer addition |
| 2514 | `0x3fc5b8` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2515 | `0x3fc5b8` | **CALLOTHER** | `(unique, 0x10001d6c, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2516 | `0x3fc5b8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2517 | `0x3fc5b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 2518 | `0x3fc5b8` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2519 | `0x3fc5b8` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x3fc5b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x3fc5b8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x3fc5b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x3fc5b8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x3fc5b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x3fc5b8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x3fc5b8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x3fc5b8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x3fc5b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x3fc5b8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x3fc5b8` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d6c, 1)` | Type cast without changing bit representation |
| 2531 | `0x3fc5bc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2532 | `0x3fc5bc` | **CBRANCH** | `` | `(ram, 0x3fc5b0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2533 | `0x3fc5c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 2534 | `0x3fc5c0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x3fc5c0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x3fc5c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x3fc5c0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x3fc5c0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x3fc5c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4, 8)` | Integer inequality comparison (!=) |
| 2540 | `0x3fc5c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (const, 0x0, 8)` | Store value to memory address |
| 2541 | `0x3fc5c8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x3fc5c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x3fc5c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x3fc5c8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x3fc5c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xdb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x3fc5cc` | **INT_ADD** | `(unique, 0x10001d75, 8)` | `(unique, 0x10001d6d, 8), (unique, 0x10001599, 8)` | Integer addition |
| 2547 | `0x3fc5cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3f8000003f800000, 8)` | Store value to memory address |
| 2548 | `0x3fc5cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x3fc5cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x3fc5cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x3fc5cc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x3fc5cc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xdb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x3fc5cc` | **INT_ADD** | `(unique, 0x10001599, 8)` | `(unique, 0x100015a9, 8), (const, 0xb8, 8)` | Integer addition |
| 2554 | `0x3fc5cc` | **CAST** | `(unique, 0x10001d6d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2555 | `0x3fc5cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001d75, 8)` | Type cast without changing bit representation |
| 2556 | `0x3fc5d0` | **CBRANCH** | `` | `(ram, 0x3fc59c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2557 | `0x3fc5d0` | **COPY** | `(unique, 0x10001bc5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2558 | `0x3fc5d4` | **INT_ADD** | `(unique, 0x10001d85, 8)` | `(unique, 0x10001d7d, 8), (const, 0x59c0, 8)` | Integer addition |
| 2559 | `0x3fc5d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 4)` | Store value to memory address |
| 2560 | `0x3fc5d4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x3fc5d4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2562 | `0x3fc5d4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x3fc5d4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2564 | `0x3fc5d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x3fc5d4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2566 | `0x3fc5d4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x3fc5d4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x3fc5d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xdbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x3fc5d4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2570 | `0x3fc5d4` | **CAST** | `(unique, 0x10001d7d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2571 | `0x3fc5d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10001d85, 8)` | Type cast without changing bit representation |
| 2572 | `0x3fc5d8` | **INT_ADD** | `(unique, 0x10001d95, 8)` | `(unique, 0x10001d8d, 8), (const, 0x59c8, 8)` | Integer addition |
| 2573 | `0x3fc5d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2574 | `0x3fc5d8` | **CAST** | `(unique, 0x10001d8d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2575 | `0x3fc5d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001d95, 8)` | Type cast without changing bit representation |
| 2576 | `0x3fc5e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x1000140d, 8)` | Indirect (virtual/computed) function call |
| 2577 | `0x3fc5e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x3fc5e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x3fc5e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x3fc5e0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x3fc5e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xdc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x3fc5e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2583 | `0x3fc5e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2584 | `0x3fc5e4` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0x1000140d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x3fc5e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d99, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x3fc5e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 2587 | `0x3fc5f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 2588 | `0x3fc5f0` | **CBRANCH** | `` | `(ram, 0x3fc584, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2589 | `0x3fc5f4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000da9, 8)` | Load value from memory address |
| 2590 | `0x3fc5f4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x3fc5f4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x3fc5f4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x3fc5f4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x3fc5f4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x3fc5f4` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2596 | `0x3fc5f8` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 2597 | `0x3fc5f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2598 | `0x3fc5fc` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2599 | `0x3fc5fc` | **CALLOTHER** | `(unique, 0x10001d9d, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2600 | `0x3fc5fc` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2601 | `0x3fc5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db1, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 2602 | `0x3fc5fc` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2603 | `0x3fc5fc` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x3fc5fc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x3fc5fc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x3fc5fc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x3fc5fc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x3fc5fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x3fc5fc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x3fc5fc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x3fc5fc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x3fc5fc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xdeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x3fc5fc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x3fc5fc` | **PTRSUB** | `(unique, 0x10000db1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x3fc5fc` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d9d, 1)` | Type cast without changing bit representation |
| 2616 | `0x3fc600` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2617 | `0x3fc600` | **CBRANCH** | `` | `(ram, 0x3fc5f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2618 | `0x3fc604` | **CBRANCH** | `` | `(ram, 0x3fc618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2619 | `0x3fc608` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x1000140d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x3fc608` | **PTRSUB** | `(unique, 0x100015b9, 8)` | `(unique, 0x10000db9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2621 | `0x3fc608` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100015b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x3fc60c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2623 | `0x3fc60c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2624 | `0x3fc60c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2625 | `0x3fc60c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x3fc60c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x3fc610` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2628 | `0x3fc610` | **CALLOTHER** | `(unique, 0x10001d9e, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2629 | `0x3fc610` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2630 | `0x3fc610` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 2631 | `0x3fc610` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2632 | `0x3fc610` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x3fc610` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x3fc610` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x3fc610` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x3fc610` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x3fc610` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x3fc610` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x3fc610` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x3fc610` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x3fc610` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x3fc610` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x3fc610` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d9e, 1)` | Type cast without changing bit representation |
| 2644 | `0x3fc614` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2645 | `0x3fc614` | **CBRANCH** | `` | `(ram, 0x3fc60c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2646 | `0x3fc618` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2647 | `0x3fc618` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x3fc618` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x3fc618` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x3fc618` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x3fc618` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x3fc618` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000140d, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x3fc628` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2654 | `0x3fc628` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161e8, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x3fc630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2656 | `0x3fc630` | **CBRANCH** | `` | `(ram, 0x3fc664, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2657 | `0x3fc634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2658 | `0x3fc634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x3fc63c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2660 | `0x3fc63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x3fc640` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 2662 | `0x3fc640` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10001416, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x3fc640` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000141a, 1), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x3fc640` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000141b, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x3fc640` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(unique, 0x1000141f, 4), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x3fc640` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x10001423, 8), (const, 0xe1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x3fc648` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2668 | `0x3fc648` | **CBRANCH** | `` | `(ram, 0x3fcac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2669 | `0x3fc64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2670 | `0x3fc64c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x3fc64c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x3fc64c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x3fc64c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x3fc64c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x3fc64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x3fc650` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2677 | `0x3fc650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x3fc65c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2679 | `0x3fc65c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2680 | `0x3fc660` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | Indirect (virtual/computed) function call |
| 2681 | `0x3fc660` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x3fc660` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x3fc660` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x3fc660` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x3fc660` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x3fc664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2687 | `0x3fc664` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10001416, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2688 | `0x3fc664` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000141a, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2689 | `0x3fc664` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x1000141b, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2690 | `0x3fc664` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(unique, 0x1000141f, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2691 | `0x3fc664` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x10001423, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2692 | `0x3fc66c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2693 | `0x3fc66c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2694 | `0x3fc670` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 2695 | `0x3fc670` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x3fc670` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x3fc670` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x3fc670` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x3fc670` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x3fc678` | **CALL** | `` | `(ram, 0x31e5f0, 8), (register, 0x4000, 4)` | Direct function call |
| 2701 | `0x3fc678` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x3fc678` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x3fc678` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x3fc678` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x3fc678` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x3fc67c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2707 | `0x3fc684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2708 | `0x3fc684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x3fc688` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 2710 | `0x3fc688` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x3fc688` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x3fc688` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x3fc688` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x3fc688` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x3fc690` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2716 | `0x3fc690` | **CBRANCH** | `` | `(ram, 0x3fc90c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2717 | `0x3fc694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2718 | `0x3fc694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x3fc698` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Bitwise OR |
| 2720 | `0x3fc69c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 2721 | `0x3fc69c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x3fc69c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x3fc69c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x3fc69c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x3fc69c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x3fc69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2727 | `0x3fc6a0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x100013de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x3fc6a0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (unique, 0x100013e2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x3fc6a0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x100013e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x3fc6a0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (unique, 0x100013e7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x3fc6a0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (unique, 0x100013eb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x3fc6ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x14b, 8)` | Direct function call |
| 2733 | `0x3fc6ac` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x3fc6ac` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x3fc6ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x3fc6ac` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x3fc6ac` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x3fc6b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2739 | `0x3fc6b4` | **CBRANCH** | `` | `(ram, 0x3fca14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2740 | `0x3fc6b8` | **PTRADD** | `(unique, 0x10000e21, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0xb8, 8)` | Pointer arithmetic with element-size scaling |
| 2741 | `0x3fc6b8` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(unique, 0x10000e21, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2742 | `0x3fc6b8` | **INT_ADD** | `(unique, 0x10001da7, 8)` | `(unique, 0x10001d9f, 8), (const, 0x7, 8)` | Integer addition |
| 2743 | `0x3fc6b8` | **CAST** | `(unique, 0x10001d9f, 8)` | `(unique, 0x10000e29, 8)` | Type cast without changing bit representation |
| 2744 | `0x3fc6b8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001da7, 8)` | Type cast without changing bit representation |
| 2745 | `0x3fc6c0` | **INT_AND** | `(unique, 0x10001daf, 8)` | `(unique, 0x23700, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 2746 | `0x3fc6c0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10001daf, 8)` | Type cast without changing bit representation |
| 2747 | `0x3fc6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e39, 8), (const, 0x1, 4)` | Store value to memory address |
| 2748 | `0x3fc6c8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x3fc6c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x3fc6c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x3fc6c8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x3fc6c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x3fc6c8` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2754 | `0x3fc6cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 2755 | `0x3fc6cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x3fc6cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x3fc6cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x3fc6cc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x3fc6cc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x35e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x3fc6cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2761 | `0x3fc6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4)` | Store value to memory address |
| 2762 | `0x3fc6d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x3fc6d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x3fc6d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x3fc6d0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x3fc6d0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x3fc6d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 2768 | `0x3fc6d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x800, 8)` | Direct function call |
| 2769 | `0x3fc6d4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x3fc6d4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x3fc6d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x3fc6d4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x3fc6d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x3fc6d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 2775 | `0x3fc6d8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x3fc6d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x3fc6d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x3fc6d8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x3fc6d8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x364, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x3fc6d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2781 | `0x3fc6dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2782 | `0x3fc6dc` | **CBRANCH** | `` | `(ram, 0x3fca14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2783 | `0x3fc6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4098, 8)` | Store value to memory address |
| 2784 | `0x3fc6e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x3fc6e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x3fc6e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x3fc6e0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x3fc6e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x3fc6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2790 | `0x3fc6e4` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e61, 8)` | Load value from memory address |
| 2791 | `0x3fc6e4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x3fc6e4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x3fc6e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2794 | `0x3fc6e4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2795 | `0x3fc6e4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2796 | `0x3fc6e4` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x3fc6e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 2798 | `0x3fc6ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2799 | `0x3fc6ec` | **CALLOTHER** | `(unique, 0x10001db7, 1)` | `(const, 0x3f, 4), (register, 0x4098, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2800 | `0x3fc6ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 2801 | `0x3fc6ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e69, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2802 | `0x3fc6ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2803 | `0x3fc6ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2804 | `0x3fc6ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x3fc6ec` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2806 | `0x3fc6ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x3fc6ec` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x3fc6ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x3fc6ec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2810 | `0x3fc6ec` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x3fc6ec` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2812 | `0x3fc6ec` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x3fc6ec` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2814 | `0x3fc6ec` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2815 | `0x3fc6ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001db7, 1)` | Type cast without changing bit representation |
| 2816 | `0x3fc6f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2817 | `0x3fc6f0` | **CBRANCH** | `` | `(ram, 0x3fc6e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2818 | `0x3fc700` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 2819 | `0x3fc704` | **CBRANCH** | `` | `(ram, 0x3fc72c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2820 | `0x3fc714` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer addition |
| 2821 | `0x3fc714` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 2822 | `0x3fc728` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000561, 8), (unique, 0x10000571, 8),...` | Direct function call |
| 2823 | `0x3fc728` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x3fc728` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x3fc728` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x3fc728` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x3fc728` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x3fc728` | **COPY** | `(unique, 0x10000561, 8)` | `(const, 0x833bbe, 8)` | Direct copy/assignment of a value |
| 2829 | `0x3fc728` | **COPY** | `(unique, 0x10000571, 8)` | `(const, 0x833bc3, 8)` | Direct copy/assignment of a value |
| 2830 | `0x3fc728` | **COPY** | `(unique, 0x10000581, 8)` | `(const, 0x833bd4, 8)` | Direct copy/assignment of a value |
| 2831 | `0x3fc72c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2832 | `0x3fc72c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2833 | `0x3fc72c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2834 | `0x3fc72c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2835 | `0x3fc72c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2836 | `0x3fc72c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2837 | `0x3fc72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2838 | `0x3fc738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2839 | `0x3fc738` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x3fc738` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x3fc738` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x3fc738` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x3fc738` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x3fc738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x3fc73c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2846 | `0x3fc73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x3fc740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2848 | `0x3fc740` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x3fc740` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x3fc740` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x3fc740` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x3fc740` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x3fc740` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2854 | `0x3fc744` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2855 | `0x3fc744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2856 | `0x3fc748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e99, 8), (const, 0x0, 4)` | Store value to memory address |
| 2857 | `0x3fc748` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x3fc748` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x3fc748` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x3fc748` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x3fc748` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x3fc748` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2863 | `0x3fc74c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2864 | `0x3fc74c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x3fc750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2866 | `0x3fc750` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x3fc750` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x3fc750` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x3fc750` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x3fc750` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x3fc750` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2872 | `0x3fc750` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ea9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2873 | `0x3fc754` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2874 | `0x3fc754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x3fc758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2876 | `0x3fc758` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x3fc758` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x3fc758` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x3fc758` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x3fc758` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x3fc758` | **PTRSUB** | `(unique, 0x10000ec1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x3fc758` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ec1, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2883 | `0x3fc75c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2884 | `0x3fc75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2885 | `0x3fc760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2886 | `0x3fc760` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x3fc760` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x3fc760` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x3fc760` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x3fc760` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x3fc760` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2892 | `0x3fc764` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2893 | `0x3fc764` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2894 | `0x3fc768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2895 | `0x3fc768` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x3fc768` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x3fc768` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x3fc768` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x3fc768` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x3fc768` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x3fc768` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee9, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2902 | `0x3fc76c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2903 | `0x3fc76c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2904 | `0x3fc770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2905 | `0x3fc770` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x3fc770` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x3fc770` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x3fc770` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x3fc770` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x3fc770` | **PTRSUB** | `(unique, 0x10000f01, 8)` | `(register, 0x4048, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x3fc770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f01, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2912 | `0x3fc774` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2913 | `0x3fc774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x3fc778` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2915 | `0x3fc778` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x3fc778` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x3fc778` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x3fc778` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x3fc778` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x3fc778` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x3fc77c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2922 | `0x3fc77c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x3fc780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2924 | `0x3fc780` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x3fc780` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x3fc780` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x3fc780` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x3fc780` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x3fc780` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2930 | `0x3fc780` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f29, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2931 | `0x3fc784` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2932 | `0x3fc784` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x3fc788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbf800000, 4)` | Store value to memory address |
| 2934 | `0x3fc788` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x3fc788` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x3fc788` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x3fc788` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x3fc788` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x3fc788` | **PTRSUB** | `(unique, 0x10000f41, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x3fc788` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f41, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2941 | `0x3fc78c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2942 | `0x3fc78c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x3fc790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2944 | `0x3fc790` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x3fc790` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x3fc790` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x3fc790` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x3fc790` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x3fc790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2950 | `0x3fc794` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2951 | `0x3fc794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2952 | `0x3fc798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2953 | `0x3fc798` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x3fc798` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x3fc798` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x3fc798` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x3fc798` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x3fc798` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x3fc798` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f69, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2960 | `0x3fc79c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2961 | `0x3fc79c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2962 | `0x3fc7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2963 | `0x3fc7a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x3fc7a0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x3fc7a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x3fc7a0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x3fc7a0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x3fc7a0` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x3fc7a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f81, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2970 | `0x3fc7a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2971 | `0x3fc7a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2972 | `0x3fc7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001609, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 2973 | `0x3fc7a8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x3fc7a8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x3fc7a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x3fc7a8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x3fc7a8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x3fc7a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2979 | `0x3fc7a8` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x3fc7a8` | **PTRSUB** | `(unique, 0x10001609, 8)` | `(unique, 0x10000fa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2981 | `0x3fc7ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2982 | `0x3fc7ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x3fc7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2984 | `0x3fc7b0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x3fc7b0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x3fc7b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x3fc7b0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x3fc7b0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x3fc7b0` | **PTRSUB** | `(unique, 0x10000fb1, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2990 | `0x3fc7b0` | **PTRSUB** | `(unique, 0x10001611, 8)` | `(unique, 0x10000fb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2991 | `0x3fc7b0` | **PTRSUB** | `(unique, 0x10001846, 8)` | `(unique, 0x10001611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2992 | `0x3fc7b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001846, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2993 | `0x3fc7b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2994 | `0x3fc7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2995 | `0x3fc7b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2996 | `0x3fc7b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x3fc7b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x3fc7b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x3fc7b8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x3fc7b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x3fc7b8` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3002 | `0x3fc7b8` | **PTRSUB** | `(unique, 0x10001621, 8)` | `(unique, 0x10000fc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3003 | `0x3fc7b8` | **PTRSUB** | `(unique, 0x10001856, 8)` | `(unique, 0x10001621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3004 | `0x3fc7b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001856, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3005 | `0x3fc7bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3006 | `0x3fc7bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3007 | `0x3fc7c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3008 | `0x3fc7c0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x3fc7c0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x3fc7c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x3fc7c0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x3fc7c0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x3fc7c0` | **PTRSUB** | `(unique, 0x10000fe1, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3014 | `0x3fc7c0` | **PTRSUB** | `(unique, 0x10001631, 8)` | `(unique, 0x10000fe1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3015 | `0x3fc7c0` | **PTRSUB** | `(unique, 0x10001866, 8)` | `(unique, 0x10001631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3016 | `0x3fc7c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001866, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3017 | `0x3fc7c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3018 | `0x3fc7c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x3fc7c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001009, 8), (const, 0x0, 4)` | Store value to memory address |
| 3020 | `0x3fc7c8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x3fc7c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x3fc7c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x3fc7c8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x3fc7c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x3fc7c8` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x3fc7c8` | **PTRSUB** | `(unique, 0x10001009, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3027 | `0x3fc7c8` | **PTRSUB** | `(unique, 0x10001641, 8)` | `(unique, 0x10000ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3028 | `0x3fc7c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001641, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3029 | `0x3fc7cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3030 | `0x3fc7cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x3fc7d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 3032 | `0x3fc7d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x3fc7d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x3fc7d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x3fc7d0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x3fc7d0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x3fc7d0` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x3fc7d0` | **PTRSUB** | `(unique, 0x10001651, 8)` | `(unique, 0x10001019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3039 | `0x3fc7d0` | **PTRADD** | `(unique, 0x1000187e, 8)` | `(unique, 0x10001651, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3040 | `0x3fc7d0` | **PTRSUB** | `(unique, 0x10001886, 8)` | `(unique, 0x1000187e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x3fc7d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001886, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3042 | `0x3fc7d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3043 | `0x3fc7d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x3fc7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3045 | `0x3fc7d8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x3fc7d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x3fc7d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x3fc7d8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x3fc7d8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x415, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x3fc7d8` | **PTRSUB** | `(unique, 0x10001031, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3051 | `0x3fc7d8` | **PTRSUB** | `(unique, 0x10001661, 8)` | `(unique, 0x10001031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x3fc7d8` | **PTRADD** | `(unique, 0x10001896, 8)` | `(unique, 0x10001661, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3053 | `0x3fc7d8` | **PTRSUB** | `(unique, 0x1000189e, 8)` | `(unique, 0x10001896, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x3fc7d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000189e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3055 | `0x3fc7dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3056 | `0x3fc7dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3057 | `0x3fc7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3058 | `0x3fc7e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x3fc7e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x3fc7e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x3fc7e0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x3fc7e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x41a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x3fc7e0` | **PTRSUB** | `(unique, 0x10001049, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x3fc7e0` | **PTRSUB** | `(unique, 0x10001671, 8)` | `(unique, 0x10001049, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x3fc7e0` | **PTRADD** | `(unique, 0x100018ae, 8)` | `(unique, 0x10001671, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3066 | `0x3fc7e0` | **PTRSUB** | `(unique, 0x100018b6, 8)` | `(unique, 0x100018ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x3fc7e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100018b6, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3068 | `0x3fc7e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3069 | `0x3fc7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3070 | `0x3fc7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001071, 8), (const, 0x0, 4)` | Store value to memory address |
| 3071 | `0x3fc7e8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x3fc7e8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x3fc7e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x3fc7e8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x3fc7e8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x3fc7e8` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3077 | `0x3fc7e8` | **PTRSUB** | `(unique, 0x10001071, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3078 | `0x3fc7e8` | **PTRSUB** | `(unique, 0x10001681, 8)` | `(unique, 0x10001061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3079 | `0x3fc7e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001681, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3080 | `0x3fc7ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3081 | `0x3fc7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3082 | `0x3fc7f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3083 | `0x3fc7f0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x3fc7f0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x3fc7f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x3fc7f0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x3fc7f0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x3fc7f0` | **PTRSUB** | `(unique, 0x10001081, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3089 | `0x3fc7f0` | **PTRSUB** | `(unique, 0x10001691, 8)` | `(unique, 0x10001081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x3fc7f0` | **PTRADD** | `(unique, 0x100018ce, 8)` | `(unique, 0x10001691, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3091 | `0x3fc7f0` | **PTRSUB** | `(unique, 0x100018d6, 8)` | `(unique, 0x100018ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3092 | `0x3fc7f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100018d6, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3093 | `0x3fc7f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3094 | `0x3fc7f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3095 | `0x3fc7f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 3096 | `0x3fc7f8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x3fc7f8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x3fc7f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x3fc7f8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x3fc7f8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x3fc7f8` | **PTRSUB** | `(unique, 0x10001099, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3102 | `0x3fc7f8` | **PTRSUB** | `(unique, 0x100016a1, 8)` | `(unique, 0x10001099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x3fc7f8` | **PTRADD** | `(unique, 0x100018e6, 8)` | `(unique, 0x100016a1, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3104 | `0x3fc7f8` | **PTRSUB** | `(unique, 0x100018ee, 8)` | `(unique, 0x100018e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x3fc7f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100018ee, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3106 | `0x3fc7fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3107 | `0x3fc7fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3108 | `0x3fc800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3109 | `0x3fc800` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x3fc800` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x3fc800` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x3fc800` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x3fc800` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x3fc800` | **PTRSUB** | `(unique, 0x100010b1, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x3fc800` | **PTRSUB** | `(unique, 0x100016b1, 8)` | `(unique, 0x100010b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x3fc800` | **PTRADD** | `(unique, 0x100018fe, 8)` | `(unique, 0x100016b1, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3117 | `0x3fc800` | **PTRSUB** | `(unique, 0x10001906, 8)` | `(unique, 0x100018fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x3fc800` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001906, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3119 | `0x3fc804` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3120 | `0x3fc804` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3121 | `0x3fc808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 3122 | `0x3fc808` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x3fc808` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x3fc808` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x3fc808` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x3fc808` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x3fc808` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x3fc808` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3129 | `0x3fc808` | **PTRSUB** | `(unique, 0x100016c1, 8)` | `(unique, 0x100010c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x3fc808` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100016c1, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3131 | `0x3fc80c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3132 | `0x3fc80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3133 | `0x3fc810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3134 | `0x3fc810` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x3fc810` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x3fc810` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x3fc810` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x3fc810` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x437, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x3fc810` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3140 | `0x3fc810` | **PTRSUB** | `(unique, 0x100016d1, 8)` | `(unique, 0x100010e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3141 | `0x3fc810` | **PTRADD** | `(unique, 0x1000191e, 8)` | `(unique, 0x100016d1, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3142 | `0x3fc810` | **PTRSUB** | `(unique, 0x10001926, 8)` | `(unique, 0x1000191e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3143 | `0x3fc810` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001926, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3144 | `0x3fc814` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3145 | `0x3fc814` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3146 | `0x3fc818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3147 | `0x3fc818` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x3fc818` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x3fc818` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x3fc818` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x3fc818` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x3fc818` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3153 | `0x3fc818` | **PTRSUB** | `(unique, 0x100016e1, 8)` | `(unique, 0x10001101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3154 | `0x3fc818` | **PTRADD** | `(unique, 0x10001936, 8)` | `(unique, 0x100016e1, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3155 | `0x3fc818` | **PTRSUB** | `(unique, 0x1000193e, 8)` | `(unique, 0x10001936, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x3fc818` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000193e, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3157 | `0x3fc81c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3158 | `0x3fc81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3159 | `0x3fc820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 3160 | `0x3fc820` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x3fc820` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x3fc820` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x3fc820` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x3fc820` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x3fc820` | **PTRSUB** | `(unique, 0x10001119, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3166 | `0x3fc820` | **PTRSUB** | `(unique, 0x100016f1, 8)` | `(unique, 0x10001119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3167 | `0x3fc820` | **PTRADD** | `(unique, 0x1000194e, 8)` | `(unique, 0x100016f1, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3168 | `0x3fc820` | **PTRSUB** | `(unique, 0x10001956, 8)` | `(unique, 0x1000194e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x3fc820` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001956, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3170 | `0x3fc824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3171 | `0x3fc824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x3fc828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3173 | `0x3fc828` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x3fc828` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x3fc828` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x3fc828` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x3fc828` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x3fc828` | **PTRSUB** | `(unique, 0x10001131, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x3fc828` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001131, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x3fc82c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3181 | `0x3fc82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3182 | `0x3fc830` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3183 | `0x3fc830` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x3fc830` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x3fc830` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x3fc830` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x3fc830` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x44a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x3fc830` | **PTRSUB** | `(unique, 0x10001149, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3189 | `0x3fc830` | **PTRSUB** | `(unique, 0x10001709, 8)` | `(unique, 0x10001149, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3190 | `0x3fc830` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001709, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3191 | `0x3fc834` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3192 | `0x3fc834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3193 | `0x3fc838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3194 | `0x3fc838` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x3fc838` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x3fc838` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x3fc838` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x3fc838` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x3fc838` | **PTRSUB** | `(unique, 0x10001161, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3200 | `0x3fc838` | **PTRSUB** | `(unique, 0x10001719, 8)` | `(unique, 0x10001161, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x3fc838` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001719, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 3202 | `0x3fc83c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3203 | `0x3fc83c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x3fc83c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x3fc83c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x3fc83c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x3fc83c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x3fc83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3209 | `0x3fc840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3210 | `0x3fc840` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x3fc840` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x3fc840` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x3fc840` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x3fc840` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x455, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x3fc840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 3216 | `0x3fc844` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3217 | `0x3fc844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x3fc848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3219 | `0x3fc848` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x3fc848` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x3fc848` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x3fc848` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x3fc848` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x45a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x3fc848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3225 | `0x3fc84c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3226 | `0x3fc84c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 3227 | `0x3fc850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011a1, 8), (const, 0x0, 8)` | Store value to memory address |
| 3228 | `0x3fc850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b2d, 8), (const, 0x0, 4)` | Store value to memory address |
| 3229 | `0x3fc850` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x3fc850` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x3fc850` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x3fc850` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x3fc850` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x3fc850` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x3fc850` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x3fc850` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x3fc850` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x3fc850` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x3fc850` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3240 | `0x3fc850` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3241 | `0x3fc850` | **PTRSUB** | `(unique, 0x10001b25, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x3fc850` | **PTRSUB** | `(unique, 0x10001b2d, 8)` | `(unique, 0x10001b25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3243 | `0x3fc850` | **PTRSUB** | `(unique, 0x10001b35, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x3fc850` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(unique, 0x10001b35, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3245 | `0x3fc850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b3d, 8), (const, 0x0, 4)` | Store value to memory address |
| 3246 | `0x3fc854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3247 | `0x3fc854` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x3fc854` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x3fc854` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x3fc854` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x3fc854` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x3fc854` | **PTRSUB** | `(unique, 0x100011b9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3253 | `0x3fc854` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011b9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x3fc858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d9, 8), (const, 0x0, 4)` | Store value to memory address |
| 3255 | `0x3fc858` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x3fc858` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x3fc858` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x3fc858` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x3fc858` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x46a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x3fc858` | **PTRSUB** | `(unique, 0x100011c9, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3261 | `0x3fc858` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3262 | `0x3fc858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100011c9, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3263 | `0x3fc85c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3264 | `0x3fc85c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x3fc85c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x3fc85c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x3fc85c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x3fc85c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x46d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x3fc85c` | **PTRSUB** | `(unique, 0x100011e1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3270 | `0x3fc85c` | **PTRSUB** | `(unique, 0x10001741, 8)` | `(unique, 0x100011e1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x3fc85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001741, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x3fc860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3273 | `0x3fc860` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x3fc860` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x3fc860` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x3fc860` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x3fc860` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x3fc860` | **PTRSUB** | `(unique, 0x100011f1, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x3fc860` | **PTRSUB** | `(unique, 0x10001751, 8)` | `(unique, 0x100011f1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x3fc860` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001751, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3281 | `0x3fc864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3282 | `0x3fc864` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x3fc864` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x3fc864` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x3fc864` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x3fc864` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x473, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x3fc864` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3288 | `0x3fc864` | **PTRSUB** | `(unique, 0x10001761, 8)` | `(unique, 0x10001201, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3289 | `0x3fc864` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001761, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3290 | `0x3fc868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3291 | `0x3fc868` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x3fc868` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x3fc868` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x3fc868` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x3fc868` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x476, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x3fc868` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3297 | `0x3fc868` | **PTRSUB** | `(unique, 0x10001771, 8)` | `(unique, 0x10001211, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3298 | `0x3fc868` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001771, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3299 | `0x3fc86c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3300 | `0x3fc86c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3301 | `0x3fc874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001231, 8), (const, 0x0, 8)` | Store value to memory address |
| 3302 | `0x3fc874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b4d, 8), (const, 0x0, 4)` | Store value to memory address |
| 3303 | `0x3fc874` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x3fc874` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x3fc874` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x3fc874` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x3fc874` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x3fc874` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x3fc874` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x3fc874` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x3fc874` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x3fc874` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x3fc874` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3314 | `0x3fc874` | **PTRSUB** | `(unique, 0x10001231, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3315 | `0x3fc874` | **PTRSUB** | `(unique, 0x10001b45, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3316 | `0x3fc874` | **PTRSUB** | `(unique, 0x10001b4d, 8)` | `(unique, 0x10001b45, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3317 | `0x3fc874` | **PTRSUB** | `(unique, 0x10001b55, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3318 | `0x3fc874` | **PTRSUB** | `(unique, 0x10001b5d, 8)` | `(unique, 0x10001b55, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3319 | `0x3fc874` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b5d, 8), (const, 0x0, 4)` | Store value to memory address |
| 3320 | `0x3fc878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3321 | `0x3fc878` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x3fc878` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x3fc878` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x3fc878` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x3fc878` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x3fc878` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3327 | `0x3fc878` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001249, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3328 | `0x3fc87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001269, 8), (const, 0x0, 4)` | Store value to memory address |
| 3329 | `0x3fc87c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x3fc87c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x3fc87c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x3fc87c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x3fc87c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x3fc87c` | **PTRSUB** | `(unique, 0x10001259, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3335 | `0x3fc87c` | **PTRSUB** | `(unique, 0x10001269, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3336 | `0x3fc87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001259, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x3fc880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3338 | `0x3fc880` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x3fc880` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x3fc880` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x3fc880` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x3fc880` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x3fc880` | **PTRSUB** | `(unique, 0x10001271, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3344 | `0x3fc880` | **PTRSUB** | `(unique, 0x10001799, 8)` | `(unique, 0x10001271, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x3fc880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001799, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3346 | `0x3fc884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3347 | `0x3fc884` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x3fc884` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x3fc884` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x3fc884` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x3fc884` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x48d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x3fc884` | **PTRSUB** | `(unique, 0x10001281, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x3fc884` | **PTRSUB** | `(unique, 0x100017a9, 8)` | `(unique, 0x10001281, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3354 | `0x3fc884` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017a9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3355 | `0x3fc888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3356 | `0x3fc888` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x3fc888` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x3fc888` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x3fc888` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x3fc888` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x490, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x3fc888` | **PTRSUB** | `(unique, 0x10001291, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3362 | `0x3fc888` | **PTRSUB** | `(unique, 0x100017b9, 8)` | `(unique, 0x10001291, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x3fc888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017b9, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x3fc88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3365 | `0x3fc88c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x3fc88c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x3fc88c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x3fc88c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x3fc88c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x493, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x3fc88c` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3371 | `0x3fc88c` | **PTRSUB** | `(unique, 0x100017c9, 8)` | `(unique, 0x100012a1, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3372 | `0x3fc88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3373 | `0x3fc890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xd002, 4)` | Store value to memory address |
| 3374 | `0x3fc890` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x3fc890` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x3fc890` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x3fc890` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x3fc890` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x3fc890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x3fc894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3381 | `0x3fc894` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x3fc894` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x3fc894` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x3fc894` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x3fc894` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x3fc894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x3fc898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 3388 | `0x3fc898` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x3fc898` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x3fc898` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x3fc898` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x3fc898` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x3fc898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 3394 | `0x3fc89c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 3395 | `0x3fc89c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x3fc89c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x3fc89c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x3fc89c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x3fc89c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x3fc89c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 3401 | `0x3fc8b8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 3402 | `0x3fc8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43aba666, 4)` | Store value to memory address |
| 3403 | `0x3fc8bc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x3fc8bc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x3fc8bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x3fc8bc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x3fc8bc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x3fc8bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x3fc8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3410 | `0x3fc8c0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x3fc8c0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x3fc8c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x3fc8c0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x3fc8c0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x3fc8c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 3416 | `0x3fc8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100004e1, 8)` | Store value to memory address |
| 3417 | `0x3fc8c4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x3fc8c4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x3fc8c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x3fc8c4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x3fc8c4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x3fc8c4` | **COPY** | `(unique, 0x100004e1, 8)` | `(const, 0x8260cc, 8)` | Direct copy/assignment of a value |
| 3423 | `0x3fc8c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 3424 | `0x3fc8c8` | **BRANCH** | `` | `(ram, 0x3fc9f8, 1)` | Unconditional jump to target address |
| 3425 | `0x3fc8cc` | **LOAD** | `(unique, 0x46200, 4)` | `(const, 0x1b1, 4), (unique, 0x100012f1, 8)` | Load value from memory address |
| 3426 | `0x3fc8cc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x3fc8cc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x3fc8cc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x3fc8cc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x3fc8cc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x3fc8cc` | **PTRSUB** | `(unique, 0x100012f1, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x3fc8d0` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(unique, 0x46200, 4), (const, 0x1, 4)` | Integer subtraction |
| 3433 | `0x3fc8d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7a800, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3434 | `0x3fc8d4` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3435 | `0x3fc8d4` | **CALLOTHER** | `(unique, 0x10001d2f, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3436 | `0x3fc8d4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 3437 | `0x3fc8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012f9, 8), (unique, 0x7a800, 4)` | Store value to memory address |
| 3438 | `0x3fc8d4` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3439 | `0x3fc8d4` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x3fc8d4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x3fc8d4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x3fc8d4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x3fc8d4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x3fc8d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x3fc8d4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x3fc8d4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x3fc8d4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x3fc8d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x3fc8d4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x3fc8d4` | **PTRSUB** | `(unique, 0x100012f9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3451 | `0x3fc8d4` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d2f, 1)` | Type cast without changing bit representation |
| 3452 | `0x3fc8d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3453 | `0x3fc8d8` | **CBRANCH** | `` | `(ram, 0x3fc8cc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3454 | `0x3fc8e0` | **CBRANCH** | `` | `(ram, 0x3fc8f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3455 | `0x3fc8e4` | **PTRSUB** | `(unique, 0x10001301, 8)` | `(unique, 0x1000140d, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3456 | `0x3fc8e4` | **PTRSUB** | `(unique, 0x100017d9, 8)` | `(unique, 0x10001301, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3457 | `0x3fc8e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100017d9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x3fc8e8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x3fc8e8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x3fc8e8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x3fc8e8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x3fc8e8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x3fc8ec` | **COPY** | `(unique, 0x71f00, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3464 | `0x3fc8ec` | **CALLOTHER** | `(unique, 0x10001d30, 1)` | `(const, 0x3f, 4), (unique, 0x23700, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3465 | `0x3fc8ec` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x72200, 1)` | Conditional branch based on boolean condition |
| 3466 | `0x3fc8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 4)` | Store value to memory address |
| 3467 | `0x3fc8ec` | **CALLOTHER** | `(unique, 0x71f00, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3468 | `0x3fc8ec` | **MULTIEQUAL** | `(unique, 0x71f00, 1)` | `(unique, 0x71f00, 1), (unique, 0x71f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x3fc8ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x3fc8ec` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x3fc8ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x3fc8ec` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x3fc8ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x3fc8ec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x3fc8ec` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x3fc8ec` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x3fc8ec` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xeb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x3fc8ec` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x3fc8ec` | **CAST** | `(unique, 0x72200, 1)` | `(unique, 0x10001d30, 1)` | Type cast without changing bit representation |
| 3480 | `0x3fc8f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3481 | `0x3fc8f0` | **CBRANCH** | `` | `(ram, 0x3fc8e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3482 | `0x3fc8f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3483 | `0x3fc8f4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x3fc8f4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x3fc8f4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x3fc8f4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x3fc8f4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x3fc8f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3489 | `0x3fc8f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x3fc8f8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x3fc8f8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3492 | `0x3fc8f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x3fc8f8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x3fc8f8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x3fc8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3496 | `0x3fc900` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 3497 | `0x3fc900` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x3fc900` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x3fc900` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x3fc900` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x3fc900` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x3fc908` | **CALL** | `` | `(ram, 0x31e5f0, 8), (register, 0x4000, 4)` | Direct function call |
| 3503 | `0x3fc908` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x3fc908` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x3fc908` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x3fc908` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x3fc908` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x3fc90c` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xa001, 4)` | Direct copy/assignment of a value |
| 3509 | `0x3fc90c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x3fc90c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x3fc90c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x3fc90c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x3fc90c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x3fc910` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4), (register, 0x40d0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x3fc910` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x3fc910` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x3fc910` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x3fc910` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x3fc910` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x3fc918` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10001dcd, 8)` | Direct function call |
| 3521 | `0x3fc918` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x3fc918` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x3fc918` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x3fc918` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x3fc918` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x3fc918` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 3527 | `0x3fc918` | **CAST** | `(unique, 0x10001dcd, 8)` | `(unique, 0x100006d1, 8)` | Type cast without changing bit representation |
| 3528 | `0x3fc91c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3529 | `0x3fc91c` | **CBRANCH** | `` | `(ram, 0x3fcaec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3530 | `0x3fc928` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3531 | `0x3fc928` | **CBRANCH** | `` | `(ram, 0x3fc934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3532 | `0x3fc930` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 3533 | `0x3fc930` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x3fc930` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x3fc930` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x3fc930` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x3fc930` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x3fc934` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x3fc934` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x3fc934` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3541 | `0x3fc934` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3542 | `0x3fc934` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3543 | `0x3fc938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40d0, 4), (const, 0xa001, 4)` | Integer equality comparison (==) |
| 3544 | `0x3fc93c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 3545 | `0x3fc93c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x3fc93c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x3fc93c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x3fc93c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x3fc93c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x3fc93c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3551 | `0x3fc940` | **CBRANCH** | `` | `(ram, 0x3fb72c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3552 | `0x3fc94c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 3553 | `0x3fc950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3554 | `0x3fc958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3555 | `0x3fc958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3556 | `0x3fc95c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 3557 | `0x3fc95c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x3fc95c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x3fc95c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x3fc95c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x3fc95c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x3fc964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3563 | `0x3fc964` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x3fc964` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x3fc964` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x3fc964` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x3fc964` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x3fc964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3569 | `0x3fc96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3570 | `0x3fc96c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 3571 | `0x3fc970` | **INT_NOTEQUAL** | `(unique, 0x10001433, 1)` | `(unique, 0x1000142b, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3572 | `0x3fc970` | **CBRANCH** | `` | `(ram, 0x3fc9d4, 1), (unique, 0x10001433, 1)` | Conditional branch based on boolean condition |
| 3573 | `0x3fc970` | **MULTIEQUAL** | `(unique, 0x1000142b, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3574 | `0x3fc970` | **MULTIEQUAL** | `(unique, 0x10001434, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3575 | `0x3fc970` | **MULTIEQUAL** | `(unique, 0x10001438, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x3fc970` | **MULTIEQUAL** | `(unique, 0x10001439, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3577 | `0x3fc970` | **MULTIEQUAL** | `(unique, 0x1000143d, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3578 | `0x3fc970` | **MULTIEQUAL** | `(unique, 0x10001441, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3579 | `0x3fc97c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3580 | `0x3fc97c` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3581 | `0x3fc97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000142b, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3582 | `0x3fc980` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3583 | `0x3fc980` | **CBRANCH** | `` | `(ram, 0x3fc9c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3584 | `0x3fc984` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3585 | `0x3fc984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000142b, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3586 | `0x3fc988` | **INT_LEFT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x3, 8)` | Left bit shift |
| 3587 | `0x3fc98c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3588 | `0x3fc98c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3589 | `0x3fc98c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3590 | `0x3fc98c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10001434, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3591 | `0x3fc98c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001438, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3592 | `0x3fc98c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10001439, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3593 | `0x3fc98c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(unique, 0x1000143d, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3594 | `0x3fc98c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x10001441, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3595 | `0x3fc990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3596 | `0x3fc990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3597 | `0x3fc994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 3598 | `0x3fc998` | **CBRANCH** | `` | `(ram, 0x3fc9bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3599 | `0x3fc99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 3600 | `0x3fc99c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x3fc99c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x3fc99c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x3fc99c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x3fc99c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x3fc99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 3606 | `0x3fc9a0` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3607 | `0x3fc9a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3608 | `0x3fc9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x3fc9a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3610 | `0x3fc9a8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x3fc9a8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x3fc9a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x3fc9a8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x3fc9a8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x3fc9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 3616 | `0x3fc9ac` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3617 | `0x3fc9b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3618 | `0x3fc9b0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x3fc9b0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x3fc9b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x3fc9b0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x3fc9b0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x3fc9b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3624 | `0x3fc9b4` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 3625 | `0x3fc9b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3626 | `0x3fc9b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x3fc9b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x3fc9b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x3fc9b8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x3fc9b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x3fc9b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x3fc9bc` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 3633 | `0x3fc9bc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x3fc9bc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x3fc9bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x3fc9bc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x3fc9bc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x3fc9c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3639 | `0x3fc9c4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3640 | `0x3fc9c4` | **CBRANCH** | `` | `(ram, 0x3fc98c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3641 | `0x3fc9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 3642 | `0x3fc9c8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x3fc9c8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10001434, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x3fc9c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x3fc9c8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001438, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x3fc9c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x3fc9c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10001439, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x3fc9c8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x3fc9c8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(unique, 0x1000143d, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x3fc9c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x3fc9c8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x10001441, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x3fc9c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000142b, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 3653 | `0x3fc9cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3654 | `0x3fc9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000142b, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3655 | `0x3fc9d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3656 | `0x3fc9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3657 | `0x3fc9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3658 | `0x3fc9e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 3659 | `0x3fc9e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10001434, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x3fc9e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001438, 1), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x3fc9e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10001439, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x3fc9e0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(unique, 0x1000143d, 4), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x3fc9e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x10001441, 8), (const, 0x1fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x3fc9e4` | **BRANCH** | `` | `(ram, 0x3fb72c, 1)` | Unconditional jump to target address |
| 3665 | `0x3fc9e8` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3666 | `0x3fc9e8` | **CALLOTHER** | `(unique, 0x10001db8, 1)` | `(const, 0x3f, 4), (unique, 0x24100, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3667 | `0x3fc9e8` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 3668 | `0x3fc9e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 3669 | `0x3fc9e8` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3670 | `0x3fc9e8` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3671 | `0x3fc9e8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x3fc9e8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3673 | `0x3fc9e8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x3fc9e8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x3fc9e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x3fc9e8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x3fc9e8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x3fc9e8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x3fc9e8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x3fc9e8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x3fc9e8` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x10001db8, 1)` | Type cast without changing bit representation |
| 3682 | `0x3fc9ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3683 | `0x3fc9ec` | **CBRANCH** | `` | `(ram, 0x3fca04, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3684 | `0x3fc9f4` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3685 | `0x3fc9f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3686 | `0x3fc9f8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x3fc9f8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x3fc9f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x3fc9f8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x3fc9f8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x3fc9fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 3692 | `0x3fc9fc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x3fc9fc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x3fc9fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x3fc9fc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x3fc9fc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x3fc9fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3698 | `0x3fca00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3699 | `0x3fca00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 3700 | `0x3fca04` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3701 | `0x3fca04` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x3fca04` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x3fca04` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x3fca04` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3705 | `0x3fca04` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3706 | `0x3fca08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 3707 | `0x3fca0c` | **CBRANCH** | `` | `(ram, 0x3fc9e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3708 | `0x3fca14` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3709 | `0x3fca14` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x3fca14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x3fca14` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x3fca14` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x3fca1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3714 | `0x3fca1c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 3715 | `0x3fca20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3716 | `0x3fca20` | **CBRANCH** | `` | `(ram, 0x3fca48, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3717 | `0x3fca2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3718 | `0x3fca2c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4098, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 3719 | `0x3fca34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3720 | `0x3fca34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3721 | `0x3fca38` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 3722 | `0x3fca38` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x3fca38` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x3fca38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x3fca38` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x3fca38` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x52d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x3fca3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3728 | `0x3fca3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 3729 | `0x3fca40` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0x7fffffff, 4)` | Bitwise AND |
| 3730 | `0x3fca44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 3731 | `0x3fca44` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x3fca44` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x3fca44` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x3fca44` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x3fca44` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x534, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x3fca44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 3737 | `0x3fca48` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x3fca48` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x3fca48` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x3fca48` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x3fca48` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x3fca50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10001dc1, 8)` | Direct function call |
| 3743 | `0x3fca50` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x3fca50` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x3fca50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x3fca50` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x3fca50` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x3fca50` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 3749 | `0x3fca50` | **CAST** | `(unique, 0x10001dc1, 8)` | `(unique, 0x100006d9, 8)` | Type cast without changing bit representation |
| 3750 | `0x3fca54` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3751 | `0x3fca54` | **CBRANCH** | `` | `(ram, 0x3fcaec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3752 | `0x3fca5c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 3753 | `0x3fca5c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x3fca5c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x3fca5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x3fca5c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x3fca5c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x3fca68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3759 | `0x3fca68` | **CBRANCH** | `` | `(ram, 0x3fca74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3760 | `0x3fca70` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 3761 | `0x3fca70` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x3fca70` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x3fca70` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x3fca70` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x3fca70` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x54c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x3fca74` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 3767 | `0x3fca74` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x3fca74` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3769 | `0x3fca74` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3770 | `0x3fca74` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3771 | `0x3fca74` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3772 | `0x3fca78` | **BRANCH** | `` | `(ram, 0x3fb728, 1)` | Unconditional jump to target address |
| 3773 | `0x3fca84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c990, 8), (unique, 0x10001db9, 8)` | Direct function call |
| 3774 | `0x3fca84` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x3fca84` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x3fca84` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x3fca84` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x3fca84` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x3fca84` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 3780 | `0x3fca84` | **CAST** | `(unique, 0x10001db9, 8)` | `(unique, 0x100006e1, 8)` | Type cast without changing bit representation |
| 3781 | `0x3fca88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3782 | `0x3fca88` | **CBRANCH** | `` | `(ram, 0x3fcaec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3783 | `0x3fca90` | **CALL** | `` | `(ram, 0x3f9e74, 8), (register, 0x4098, 8)` | Direct function call |
| 3784 | `0x3fca90` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x3fca90` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x3fca90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x3fca90` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x3fca90` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x3fca98` | **INT_LESS** | `(register, 0x105, 1)` | `(ram, 0x95d958, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 3790 | `0x3fca9c` | **CBRANCH** | `` | `(ram, 0x3fb738, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3791 | `0x3fcabc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000551, 8), (unique, 0x10000589, 8),...` | Direct function call |
| 3792 | `0x3fcabc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x3fcabc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x3fcabc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x3fcabc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x3fcabc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x3fcabc` | **COPY** | `(unique, 0x10000551, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 3798 | `0x3fcabc` | **COPY** | `(unique, 0x10000589, 8)` | `(const, 0x833c45, 8)` | Direct copy/assignment of a value |
| 3799 | `0x3fcabc` | **COPY** | `(unique, 0x10000591, 8)` | `(const, 0x833c56, 8)` | Direct copy/assignment of a value |
| 3800 | `0x3fcac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 3801 | `0x3fcac8` | **BRANCH** | `` | `(ram, 0x3fc8f8, 1)` | Unconditional jump to target address |
| 3802 | `0x3fcacc` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x3fcacc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x3fcacc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x3fcacc` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x3fcacc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x3fcae8` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100005c1, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 3808 | `0x3fcae8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3809 | `0x3fcae8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x3fcae8` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 3811 | `0x3fcae8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x3fcae8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 3813 | `0x3fcae8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x3fcae8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 3815 | `0x3fcae8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x3fcae8` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 3817 | `0x3fcae8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x11ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x3fcae8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 3819 | `0x3fcae8` | **COPY** | `(unique, 0x100005c1, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 3820 | `0x3fcae8` | **COPY** | `(unique, 0x100005d1, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 3821 | `0x3fcae8` | **COPY** | `(unique, 0x100005e1, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |
| 3822 | `0x3fcaec` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3823 | `0x3fcaec` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3824 | `0x3fcaec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3825 | `0x3fcaec` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3826 | `0x3fcaec` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3827 | `0x3fcb08` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x100005c9, 8), (const, 0x171, 8), (uniq...` | Direct function call |
| 3828 | `0x3fcb08` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 3829 | `0x3fcb08` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x3fcb08` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 3831 | `0x3fcb08` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x3fcb08` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 3833 | `0x3fcb08` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x3fcb08` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 3835 | `0x3fcb08` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x3fcb08` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 3837 | `0x3fcb08` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x3fcb08` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 3839 | `0x3fcb08` | **COPY** | `(unique, 0x100005c9, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 3840 | `0x3fcb08` | **COPY** | `(unique, 0x100005d9, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 3841 | `0x3fcb08` | **COPY** | `(unique, 0x100005e9, 8)` | `(const, 0x8341a7, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_OR | Bitwise OR |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT2FLOAT | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dVar58 | (unique, 0x10001bd5, 8) | ? | — | 15038 | 21027 | 5989 |
| dVar58 | (unique, 0x10001bdd, 8) | ? | — | 15038 | 21028 | 5990 |
| dVar58 | (register, 0x5160, 8) | ? | — | 2576 | 15038 | 12462 |
| dVar57 | (register, 0x5140, 8) | ? | — | 2588 | 14667 | 12079 |
| dVar57 | (register, 0x5140, 8) | ? | — | 2522 | 14667 | 12145 |
| dVar57 | (register, 0x5140, 8) | ? | — | 3903 | 14667 | 10764 |
| dVar57 | (register, 0x5140, 8) | ? | — | 2780 | 14665 | 11885 |
| dVar57 | (register, 0x5140, 8) | ? | — | 2741 | 14665 | 11924 |
| dVar57 | (register, 0x5140, 8) | ? | — | 3874 | 14665 | 10791 |
| pbVar46 | (register, 0x4000, 8) | ? | — | 2402 | 20410 | 18008 |
| pbVar46 | (register, 0x40a0, 8) | ? | — | 11756 | 20444 | 8688 |
| pbVar46 | (register, 0x40a0, 8) | ? | — | 11756 | 20431 | 8675 |
| pbVar46 | (register, 0x40a0, 8) | ? | — | 2640 | 11756 | 9116 |
| pbVar46 | (register, 0x40a0, 8) | ? | — | 2396 | 11760 | 9364 |
| Device | (register, 0x4098, 8) | ? | — | 93 | 20997 | 20904 |
| pAVar48 | (register, 0x40a8, 8) | ? | — | 3603 | 20498 | 16895 |
| uVar47 | (unique, 0x22f00, 4) | ? | — | 4278 | 15513 | 11235 |
| uVar47 | (unique, 0x22f00, 4) | ? | — | 4303 | 15513 | 11210 |
| uVar47 | (unique, 0x3b200, 4) | ? | — | 716 | 15424 | 14708 |
| uVar47 | (unique, 0x48000, 4) | ? | — | 240 | 15424 | 15184 |
| uVar47 | (unique, 0x48f00, 4) | ? | — | 1363 | 1996 | 633 |
| uVar47 | (unique, 0x10001b75, 4) | ? | — | 6315 | 21014 | 14699 |
| uVar47 | (unique, 0x10001b79, 4) | ? | — | 6315 | 21015 | 14700 |
| uVar47 | (register, 0x4070, 4) | ? | — | 4225 | 15513 | 11288 |
| uVar47 | (register, 0x4070, 4) | ? | — | 15513 | 15515 | 2 |
| uVar47 | (register, 0x40a8, 4) | ? | — | 827 | 15424 | 14597 |
| lVar43 | (unique, 0x23700, 8) | ? | — | 3199 | 11754 | 8555 |
| lVar43 | (unique, 0x23700, 8) | ? | — | 3531 | 11750 | 8219 |
| lVar43 | (register, 0x4060, 8) | ? | — | 486 | 10873 | 10387 |
| lVar43 | (register, 0x4060, 8) | ? | — | 450 | 10873 | 10423 |
| lVar43 | (register, 0x4060, 8) | ? | — | 486 | 10873 | 10387 |
| lVar43 | (register, 0x40a0, 8) | ? | — | 3199 | 11754 | 8555 |
| lVar43 | (register, 0x40a0, 8) | ? | — | 3160 | 11754 | 8594 |
| lVar43 | (register, 0x40a0, 8) | ? | — | 3531 | 20760 | 17229 |
| lVar43 | (register, 0x40a0, 8) | ? | — | 3426 | 11750 | 8324 |
| ppAVar42 | (unique, 0x23700, 8) | ? | — | 10721 | 20676 | 9955 |
| ppAVar42 | (register, 0x4000, 8) | ? | — | 866 | 869 | 3 |
| ppAVar42 | (register, 0x4058, 8) | ? | — | 452 | 20676 | 20224 |
| ppAVar42 | (register, 0x4058, 8) | ? | — | 449 | 10721 | 10272 |
| MVar45 | (unique, 0x49300, 4) | ? | — | 4347 | 21031 | 16684 |
| MVar45 | (unique, 0x10001bf5, 4) | ? | — | 15763 | 21031 | 5268 |
| MVar45 | (unique, 0x10001bf9, 4) | ? | — | 15763 | 21032 | 5269 |
| MVar45 | (register, 0x4080, 4) | ? | — | 4339 | 15763 | 11424 |
| uVar44 | (unique, 0x3b200, 4) | ? | — | 15534 | 20199 | 4665 |
| uVar44 | (unique, 0x48f00, 4) | ? | — | 4273 | 21012 | 16739 |
| uVar44 | (unique, 0x49100, 4) | ? | — | 4465 | 15540 | 11075 |
| uVar44 | (unique, 0x59b00, 4) | ? | — | 362 | 15444 | 15082 |
| uVar44 | (unique, 0x59b00, 4) | ? | — | 645 | 15444 | 14799 |
| uVar44 | (unique, 0x59b00, 4) | ? | — | 4112 | 15444 | 11332 |
| uVar44 | (register, 0x4048, 4) | ? | — | 362 | 15444 | 15082 |
| uVar44 | (register, 0x4048, 4) | ? | — | 15443 | 15444 | 1 |
| uVar44 | (register, 0x4060, 4) | ? | — | 4363 | 20199 | 15836 |
| uVar44 | (register, 0x4060, 4) | ? | — | 4396 | 15534 | 11138 |
| uVar44 | (register, 0x4060, 4) | ? | — | 4478 | 15540 | 11062 |
| uVar44 | (register, 0x4068, 4) | ? | — | 10924 | 15534 | 4610 |
| uVar44 | (register, 0x4078, 4) | ? | — | 11220 | 20199 | 8979 |
| dVar54 | (register, 0x5000, 8) | ? | — | 2576 | 12100 | 9524 |
| dVar54 | (register, 0x5000, 8) | ? | — | 2540 | 12100 | 9560 |
| dVar54 | (register, 0x5000, 8) | ? | — | 3888 | 12100 | 8212 |
| dVar54 | (register, 0x5000, 8) | ? | — | 2581 | 2587 | 6 |
| dVar54 | (register, 0x5000, 8) | ? | — | 2593 | 2604 | 11 |
| dVar54 | (register, 0x5000, 8) | ? | — | 2768 | 12095 | 9327 |
| dVar54 | (register, 0x5000, 8) | ? | — | 2759 | 12095 | 9336 |
| dVar54 | (register, 0x5000, 8) | ? | — | 3859 | 12095 | 8236 |
| dVar54 | (register, 0x5000, 8) | ? | — | 2773 | 2779 | 6 |
| dVar54 | (register, 0x5000, 8) | ? | — | 2785 | 2796 | 11 |
| DVar53 | (unique, 0x48000, 4) | ? | — | 251 | 15438 | 15187 |
| DVar53 | (unique, 0x48000, 4) | ? | — | 1371 | 1848 | 477 |
| DVar53 | (unique, 0x49a00, 4) | ? | — | 623 | 15438 | 14815 |
| DVar53 | (register, 0x40c0, 4) | ? | — | 821 | 15438 | 14617 |
| dVar56 | (register, 0x5120, 8) | ? | — | 2608 | 14295 | 11687 |
| dVar56 | (register, 0x5120, 8) | ? | — | 2534 | 14295 | 11761 |
| dVar56 | (register, 0x5120, 8) | ? | — | 3893 | 14295 | 10402 |
| dVar56 | (register, 0x5120, 8) | ? | — | 2800 | 14293 | 11493 |
| dVar56 | (register, 0x5120, 8) | ? | — | 2753 | 14293 | 11540 |
| dVar56 | (register, 0x5120, 8) | ? | — | 3864 | 14293 | 10429 |
| dVar55 | (register, 0x5100, 8) | ? | — | 2582 | 13923 | 11341 |
| dVar55 | (register, 0x5100, 8) | ? | — | 2528 | 13923 | 11395 |
| dVar55 | (register, 0x5100, 8) | ? | — | 3898 | 13923 | 10025 |
| dVar55 | (register, 0x5100, 8) | ? | — | 2774 | 13921 | 11147 |
| dVar55 | (register, 0x5100, 8) | ? | — | 2747 | 13921 | 11174 |
| dVar55 | (register, 0x5100, 8) | ? | — | 3869 | 13921 | 10052 |
| lVar50 | (register, 0x40b0, 8) | ? | — | 3169 | 3192 | 23 |
| AVar49 | (unique, 0x47c00, 4) | ? | — | 4204 | 15499 | 11295 |
| AVar49 | (unique, 0x47c00, 4) | ? | — | 237 | 15420 | 15183 |
| AVar49 | (unique, 0x79a00, 4) | ? | — | 4297 | 15499 | 11202 |
| AVar49 | (unique, 0x79a00, 4) | ? | — | 716 | 15420 | 14704 |
| AVar49 | (register, 0x4048, 4) | ? | — | 4448 | 15499 | 11051 |
| AVar49 | (register, 0x40b0, 4) | ? | — | 825 | 15420 | 14595 |
| lVar52 | (unique, 0x23700, 8) | ? | — | 3206 | 11829 | 8623 |
| lVar52 | (register, 0x4058, 8) | ? | — | 3465 | 3471 | 6 |
| lVar52 | (register, 0x40b8, 8) | ? | — | 3206 | 20747 | 17541 |
| lVar52 | (register, 0x40b8, 8) | ? | — | 3161 | 11829 | 8668 |
| DVar51 | (unique, 0x47c00, 4) | ? | — | 248 | 15434 | 15186 |
| DVar51 | (unique, 0x47c00, 4) | ? | — | 1368 | 1696 | 328 |
| DVar51 | (unique, 0x49a00, 4) | ? | — | 329 | 15434 | 15105 |
| DVar51 | (register, 0x40b8, 4) | ? | — | 819 | 15434 | 14615 |
| device | (register, 0x4000, 8) | ? | — | 66 | 100 | 34 |
| attrList | (register, 0x4008, 8) | ? | — | 234 | 20311 | 20077 |
| uVar1 | (unique, 0xab00, 8) | ? | — | 4266 | 20306 | 16040 |
| piVar7 | (unique, 0x24100, 8) | ? | — | 3475 | 21104 | 17629 |
| ppBVar6 | (unique, 0x24100, 8) | ? | — | 1602 | 20333 | 18731 |
| AVar9 | (unique, 0x3b200, 4) | ? | — | 2471 | 6301 | 3830 |
| AVar9 | (unique, 0x10001b65, 4) | ? | — | 6301 | 21010 | 14709 |
| AVar9 | (unique, 0x10001b69, 4) | ? | — | 6301 | 21011 | 14710 |
| ppAVar8 | (unique, 0x24100, 8) | ? | — | 1214 | 20654 | 19440 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 3037 | 20846 | 17809 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 3303 | 20850 | 17547 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 3007 | 20845 | 17838 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 3757 | 20899 | 17142 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 3258 | 20848 | 17590 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 3273 | 20849 | 17576 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 3583 | 20852 | 17269 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 3094 | 20847 | 17753 |
| pAVar5 | (unique, 0x23700, 8) | ? | — | 3360 | 20851 | 17491 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 3077 | 20742 | 17665 |
| pRVar4 | (unique, 0x23700, 8) | ? | — | 3343 | 20755 | 17412 |
| ppAVar31 | (unique, 0x23700, 8) | ? | — | 85 | 10392 | 10307 |
| ppAVar31 | (unique, 0x24100, 8) | ? | — | 10392 | 20273 | 9881 |
| ppAVar31 | (register, 0x4048, 8) | ? | — | 93 | 10392 | 10299 |
| pBVar30 | (register, 0x4040, 8) | ? | — | 10045 | 20662 | 10617 |
| pBVar30 | (register, 0x4040, 8) | ? | — | 3666 | 10045 | 6379 |
| pBVar30 | (register, 0x4040, 8) | ? | — | 3766 | 10045 | 6279 |
| pAVar33 | (register, 0x4048, 8) | ? | — | 1111 | 20632 | 19521 |
| MVar32 | (unique, 0x10000425, 8) | ? | — | 15765 | 20315 | 4550 |
| MVar32 | (unique, 0x100013f8, 8) | ? | — | 20391 | 20696 | 305 |
| MVar32 | (unique, 0x10001405, 8) | ? | — | 20423 | 20699 | 276 |
| MVar32 | (unique, 0x10001be5, 8) | ? | — | 15760 | 21029 | 5269 |
| MVar32 | (unique, 0x10001bed, 8) | ? | — | 15760 | 21030 | 5270 |
| MVar32 | (unique, 0x10001bfd, 8) | ? | — | 15765 | 21033 | 5268 |
| MVar32 | (unique, 0x10001c05, 8) | ? | — | 15765 | 21034 | 5269 |
| MVar32 | (unique, 0x10001c0d, 8) | ? | — | 15766 | 21035 | 5269 |
| MVar32 | (unique, 0x10001c15, 8) | ? | — | 15766 | 21036 | 5270 |
| MVar32 | (unique, 0x10001c25, 8) | ? | — | 20696 | 21038 | 342 |
| MVar32 | (unique, 0x10001c2d, 8) | ? | — | 20696 | 21039 | 343 |
| MVar32 | (unique, 0x10001c35, 8) | ? | — | 20699 | 21040 | 341 |
| MVar32 | (unique, 0x10001c3d, 8) | ? | — | 20699 | 21041 | 342 |
| MVar32 | (register, 0x4048, 8) | ? | — | 15760 | 20337 | 4577 |
| MVar32 | (register, 0x4070, 8) | ? | — | 15766 | 20318 | 4552 |
| pcVar27 | (unique, 0x23700, 8) | ? | — | 4032 | 9616 | 5584 |
| pcVar27 | (register, 0x4030, 8) | ? | — | 1589 | 9616 | 8027 |
| pcVar27 | (register, 0x4030, 8) | ? | — | 1536 | 9616 | 8080 |
| pcVar26 | (unique, 0x23700, 8) | ? | — | 1403 | 21022 | 19619 |
| pcVar26 | (unique, 0x23700, 8) | ? | — | 1751 | 9369 | 7618 |
| pcVar26 | (unique, 0x23700, 8) | ? | — | 1780 | 9369 | 7589 |
| pcVar26 | (unique, 0x23700, 8) | ? | — | 3998 | 9368 | 5370 |
| pcVar26 | (unique, 0x23700, 8) | ? | — | 3981 | 9367 | 5386 |
| pcVar26 | (unique, 0x3b500, 8) | ? | — | 1589 | 6328 | 4739 |
| pcVar26 | (unique, 0x10001b8d, 8) | ? | — | 6328 | 21018 | 14690 |
| pcVar26 | (unique, 0x10001b95, 8) | ? | — | 6328 | 21019 | 14691 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 1810 | 9369 | 7559 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 4017 | 9369 | 5352 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 4684 | 9369 | 4685 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 4692 | 9369 | 4677 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 4701 | 9369 | 4668 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 4710 | 9369 | 4659 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 4719 | 9369 | 4650 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 1938 | 9368 | 7430 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 1911 | 9368 | 7457 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 2171 | 9367 | 7196 |
| pcVar26 | (register, 0x4020, 8) | ? | — | 2133 | 9367 | 7234 |
| pAVar29 | (unique, 0x1000140d, 8) | ? | — | 2990 | 20700 | 17710 |
| pAVar29 | (unique, 0x1000142b, 8) | ? | — | 439 | 20707 | 20268 |
| pAVar29 | (register, 0x4000, 8) | ? | — | 845 | 21007 | 20162 |
| pAVar29 | (register, 0x4040, 8) | ? | — | 438 | 20707 | 20269 |
| pAVar29 | (register, 0x4040, 8) | ? | — | 500 | 20707 | 20207 |
| pAVar29 | (register, 0x40a8, 8) | ? | — | 2989 | 20700 | 17711 |
| pAVar29 | (register, 0x40a8, 8) | ? | — | 3592 | 20700 | 17108 |
| AVar28 | (register, 0x4040, 4) | ? | — | 1360 | 15455 | 14095 |
| AVar28 | (register, 0x4040, 4) | ? | — | 15453 | 15455 | 2 |
| AVar28 | (register, 0x4040, 4) | ? | — | 15454 | 15455 | 1 |
| uVar39 | (unique, 0x23700, 8) | ? | — | 3491 | 21025 | 17534 |
| uVar39 | (register, 0x4050, 8) | ? | — | 4200 | 21026 | 16826 |
| uVar38 | (unique, 0x3b200, 4) | ? | — | 4297 | 15503 | 11206 |
| uVar38 | (unique, 0x3b200, 4) | ? | — | 831 | 6308 | 5477 |
| uVar38 | (unique, 0x48000, 4) | ? | — | 4207 | 15503 | 11296 |
| uVar38 | (unique, 0x48f00, 4) | ? | — | 245 | 15427 | 15182 |
| uVar38 | (unique, 0x49100, 4) | ? | — | 4046 | 15428 | 11382 |
| uVar38 | (unique, 0x49a00, 4) | ? | — | 661 | 15430 | 14769 |
| uVar38 | (unique, 0x10001b6d, 4) | ? | — | 6313 | 21012 | 14699 |
| uVar38 | (unique, 0x10001b71, 4) | ? | — | 6313 | 21013 | 14700 |
| uVar38 | (register, 0x4040, 4) | ? | — | 4450 | 15503 | 11053 |
| uVar38 | (register, 0x4040, 4) | ? | — | 774 | 15428 | 14654 |
| uVar38 | (register, 0x4040, 4) | ? | — | 15427 | 15430 | 3 |
| uVar38 | (register, 0x4040, 4) | ? | — | 15427 | 15430 | 3 |
| uVar38 | (register, 0x4050, 4) | ? | — | 6308 | 10420 | 4112 |
| plVar41 | (register, 0x4050, 8) | ? | — | 3465 | 21103 | 17638 |
| uVar40 | (unique, 0xab00, 8) | ? | — | 685 | 20289 | 19604 |
| uVar40 | (unique, 0x10001bbd, 8) | ? | — | 10030 | 21024 | 10994 |
| uVar40 | (unique, 0x10001bc5, 8) | ? | — | 10030 | 21025 | 10995 |
| uVar40 | (unique, 0x10001bcd, 8) | ? | — | 10888 | 21026 | 10138 |
| uVar40 | (register, 0x4040, 8) | ? | — | 3491 | 20765 | 17274 |
| uVar40 | (register, 0x4048, 8) | ? | — | 2710 | 2758 | 48 |
| uVar40 | (register, 0x4050, 8) | ? | — | 2491 | 2539 | 48 |
| uVar40 | (register, 0x4060, 8) | ? | — | 10887 | 10888 | 1 |
| uVar40 | (register, 0x4060, 8) | ? | — | 10886 | 10888 | 2 |
| uVar40 | (register, 0x4060, 8) | ? | — | 10885 | 10887 | 2 |
| uVar40 | (register, 0x4060, 8) | ? | — | 10885 | 15538 | 4653 |
| uVar40 | (register, 0x4060, 8) | ? | — | 4491 | 10886 | 6395 |
| uVar35 | (unique, 0x22f00, 4) | ? | — | 367 | 15457 | 15090 |
| uVar35 | (unique, 0x22f00, 4) | ? | — | 614 | 15457 | 14843 |
| uVar35 | (unique, 0x22f00, 4) | ? | — | 650 | 15457 | 14807 |
| uVar35 | (unique, 0x22f00, 4) | ? | — | 697 | 15457 | 14760 |
| uVar35 | (unique, 0x22f00, 4) | ? | — | 4117 | 15457 | 11340 |
| uVar35 | (unique, 0x23d00, 4) | ? | — | 1882 | 21059 | 19177 |
| uVar35 | (unique, 0x23d00, 4) | ? | — | 2104 | 21060 | 18956 |
| uVar35 | (unique, 0x24300, 4) | ? | — | 4201 | 15492 | 11291 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 4173 | 21048 | 16875 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 4196 | 15489 | 11293 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 4454 | 20687 | 16233 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 833 | 20687 | 19854 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 771 | 21055 | 20284 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 810 | 15572 | 14762 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 1627 | 15567 | 13940 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 1812 | 15567 | 13755 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 1832 | 15583 | 13751 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 1940 | 15583 | 13643 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 1960 | 15595 | 13635 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 2000 | 15595 | 13595 |
| uVar35 | (unique, 0x48f00, 4) | ? | — | 2877 | 3850 | 973 |
| uVar35 | (unique, 0x59b00, 4) | ? | — | 4484 | 15496 | 11012 |
| uVar35 | (unique, 0x78c00, 4) | ? | — | 2452 | 15632 | 13180 |
| uVar35 | (unique, 0x78c00, 4) | ? | — | 2679 | 15658 | 12979 |
| uVar35 | (unique, 0x100013d9, 4) | ? | — | 15773 | 21056 | 5283 |
| uVar35 | (register, 0x4040, 4) | ? | — | 4201 | 15489 | 11288 |
| uVar35 | (register, 0x4040, 4) | ? | — | 2002 | 15595 | 13593 |
| uVar35 | (register, 0x4048, 4) | ? | — | 812 | 15572 | 14760 |
| uVar35 | (register, 0x4048, 4) | ? | — | 1814 | 15567 | 13753 |
| uVar35 | (register, 0x4048, 4) | ? | — | 1942 | 15583 | 13641 |
| uVar35 | (register, 0x4050, 4) | ? | — | 274 | 15457 | 15183 |
| uVar35 | (register, 0x4050, 4) | ? | — | 15457 | 15462 | 5 |
| uVar35 | (register, 0x4068, 4) | ? | — | 15493 | 15495 | 2 |
| uVar35 | (register, 0x4068, 4) | ? | — | 4484 | 15496 | 11012 |
| uVar35 | (register, 0x4068, 4) | ? | — | 15492 | 15496 | 4 |
| uVar35 | (register, 0x4068, 4) | ? | — | 15492 | 15495 | 3 |
| pAVar34 | (register, 0x4048, 8) | ? | — | 1218 | 1224 | 6 |
| uVar37 | (unique, 0x3b200, 4) | ? | — | 4452 | 6310 | 1858 |
| uVar37 | (unique, 0x48f00, 4) | ? | — | 4212 | 15506 | 11294 |
| uVar37 | (unique, 0x48f00, 4) | ? | — | 256 | 15441 | 15185 |
| uVar37 | (unique, 0x49100, 4) | ? | — | 4462 | 15507 | 11045 |
| uVar37 | (unique, 0x49a00, 4) | ? | — | 4311 | 15509 | 11198 |
| uVar37 | (unique, 0x49a00, 4) | ? | — | 4096 | 15441 | 11345 |
| uVar37 | (register, 0x4050, 4) | ? | — | 6310 | 10452 | 4142 |
| uVar37 | (register, 0x4058, 4) | ? | — | 4398 | 15507 | 11109 |
| uVar37 | (register, 0x4058, 4) | ? | — | 15506 | 15509 | 3 |
| uVar37 | (register, 0x4058, 4) | ? | — | 15506 | 15509 | 3 |
| uVar37 | (register, 0x40c8, 4) | ? | — | 815 | 15441 | 14626 |
| MVar36 | (unique, 0x48f00, 4) | ? | — | 4322 | 21032 | 16710 |
| MVar36 | (unique, 0x48f00, 4) | ? | — | 741 | 15484 | 14743 |
| MVar36 | (unique, 0x48f00, 4) | ? | — | 2271 | 20694 | 18423 |
| MVar36 | (unique, 0x48f00, 4) | ? | — | 3816 | 20697 | 16881 |
| MVar36 | (unique, 0x49300, 4) | ? | — | 4388 | 15529 | 11141 |
| MVar36 | (unique, 0x49300, 4) | ? | — | 765 | 15484 | 14719 |
| MVar36 | (unique, 0x49300, 4) | ? | — | 2295 | 20694 | 18399 |
| MVar36 | (unique, 0x49300, 4) | ? | — | 3840 | 20697 | 16857 |
| MVar36 | (unique, 0x100013f3, 4) | ? | — | 2273 | 20694 | 18421 |
| MVar36 | (unique, 0x10001400, 4) | ? | — | 3818 | 20697 | 16879 |
| MVar36 | (register, 0x4050, 4) | ? | — | 757 | 15484 | 14727 |
| MVar36 | (register, 0x4068, 4) | ? | — | 4380 | 15529 | 11149 |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 2418 | 21066 | 18648 |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 1116 | 1127 | 11 |
| AVar15 | (unique, 0x48f00, 4) | ? | — | 1144 | 1156 | 12 |
| AVar15 | (unique, 0x82f00, 4) | ? | — | 4414 | 15769 | 11355 |
| AVar15 | (unique, 0x82f00, 4) | ? | — | 15767 | 15769 | 2 |
| AVar15 | (unique, 0x82f00, 4) | ? | — | 15768 | 15769 | 1 |
| DVar14 | (unique, 0x48f00, 4) | ? | — | 1614 | 1769 | 155 |
| AVar17 | (register, 0x4000, 1) | ? | — | 1608 | 1611 | 3 |
| AVar17 | (register, 0x4000, 1) | ? | — | 3652 | 3655 | 3 |
| bVar16 | (unique, 0x71b00, 1) | ? | — | 1235 | 21118 | 19883 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 128 | 21044 | 20916 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3012 | 21073 | 18061 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3800 | 21074 | 17274 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3042 | 21075 | 18033 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3787 | 21076 | 17289 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3079 | 21077 | 17998 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3099 | 21078 | 17979 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3774 | 21079 | 17305 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3125 | 21080 | 17955 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3139 | 21081 | 17942 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3734 | 21086 | 17352 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3759 | 21087 | 17328 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3237 | 21091 | 17854 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3260 | 21092 | 17832 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3278 | 21093 | 17815 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3712 | 21094 | 17382 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3308 | 21095 | 17787 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3699 | 21096 | 17397 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3345 | 21097 | 17752 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3365 | 21098 | 17733 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3686 | 21099 | 17413 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3391 | 21100 | 17709 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3405 | 21101 | 17696 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3482 | 21105 | 17623 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3562 | 21112 | 17550 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 3585 | 21113 | 17528 |
| bVar16 | (unique, 0x72200, 1) | ? | — | 885 | 21117 | 20232 |
| pcVar11 | (unique, 0x3b500, 8) | ? | — | 1589 | 6330 | 4741 |
| pcVar11 | (unique, 0x10001b9d, 8) | ? | — | 6330 | 21020 | 14690 |
| pcVar11 | (unique, 0x10001ba5, 8) | ? | — | 6330 | 21021 | 14691 |
| pcVar10 | (unique, 0x3b500, 8) | ? | — | 1589 | 6332 | 4743 |
| pcVar10 | (unique, 0x10001bad, 8) | ? | — | 6332 | 21022 | 14690 |
| pcVar10 | (unique, 0x10001bb5, 8) | ? | — | 6332 | 21023 | 14691 |
| uVar13 | (unique, 0x48f00, 4) | ? | — | 692 | 21014 | 20322 |
| RVar12 | (unique, 0x46200, 4) | ? | — | 116 | 158 | 42 |
| RVar12 | (unique, 0x46200, 4) | ? | — | 3067 | 3085 | 18 |
| RVar12 | (unique, 0x46200, 4) | ? | — | 3333 | 3351 | 18 |
| RVar12 | (unique, 0x46200, 4) | ? | — | 873 | 915 | 42 |
| RVar12 | (unique, 0x7a800, 4) | ? | — | 3723 | 3735 | 12 |
| RVar12 | (unique, 0x7a800, 4) | ? | — | 3226 | 3238 | 12 |
| RVar12 | (unique, 0x7a800, 4) | ? | — | 3551 | 3563 | 12 |
| pAVar23 | (register, 0x4000, 8) | ? | — | 3441 | 21110 | 17669 |
| pHVar22 | (register, 0x4000, 8) | ? | — | 2375 | 8872 | 6497 |
| pHVar22 | (register, 0x4000, 8) | ? | — | 2337 | 8872 | 6535 |
| pHVar22 | (register, 0x4000, 8) | ? | — | 2248 | 8865 | 6617 |
| pHVar22 | (register, 0x4000, 8) | ? | — | 2300 | 8865 | 6565 |
| pHVar22 | (register, 0x4000, 8) | ? | — | 3967 | 8865 | 4898 |
| pHVar22 | (register, 0x4000, 8) | ? | — | 2374 | 8872 | 6498 |
| pcVar25 | (unique, 0x23700, 8) | ? | — | 1457 | 9381 | 7924 |
| pcVar25 | (unique, 0x23700, 8) | ? | — | 1486 | 9381 | 7895 |
| pcVar25 | (register, 0x4020, 8) | ? | — | 1589 | 9381 | 7792 |
| pcVar25 | (register, 0x4020, 8) | ? | — | 4043 | 9381 | 5338 |
| pcVar25 | (register, 0x4020, 8) | ? | — | 4596 | 9381 | 4785 |
| pcVar25 | (register, 0x4020, 8) | ? | — | 4604 | 9381 | 4777 |
| pcVar25 | (register, 0x4020, 8) | ? | — | 4613 | 9381 | 4768 |
| pcVar25 | (register, 0x4020, 8) | ? | — | 4622 | 9381 | 4759 |
| pcVar25 | (register, 0x4020, 8) | ? | — | 4631 | 9381 | 4750 |
| pcVar24 | (unique, 0x23700, 8) | ? | — | 1396 | 21023 | 19627 |
| pcVar24 | (unique, 0x23700, 8) | ? | — | 1678 | 9247 | 7569 |
| pcVar24 | (unique, 0x23700, 8) | ? | — | 1707 | 9247 | 7540 |
| pcVar24 | (unique, 0x23700, 8) | ? | — | 4006 | 9246 | 5240 |
| pcVar24 | (unique, 0x23700, 8) | ? | — | 2063 | 9241 | 7178 |
| pcVar24 | (unique, 0x23700, 8) | ? | — | 2092 | 9241 | 7149 |
| pcVar24 | (unique, 0x23700, 8) | ? | — | 4086 | 9121 | 5035 |
| pcVar24 | (unique, 0x23700, 8) | ? | — | 4160 | 9121 | 4961 |
| pcVar24 | (unique, 0x3b500, 8) | ? | — | 2372 | 6324 | 3952 |
| pcVar24 | (unique, 0x10001b7d, 8) | ? | — | 6324 | 21016 | 14692 |
| pcVar24 | (unique, 0x10001b85, 8) | ? | — | 6324 | 21017 | 14693 |
| pcVar24 | (register, 0x4010, 8) | ? | — | 4091 | 9121 | 5030 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 1810 | 9247 | 7437 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4026 | 9247 | 5221 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4640 | 9247 | 4607 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4648 | 9247 | 4599 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4657 | 9247 | 4590 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4666 | 9247 | 4581 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4675 | 9247 | 4572 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 1938 | 9246 | 7308 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 1877 | 9246 | 7369 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 2171 | 9241 | 7070 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 3992 | 9241 | 5249 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4728 | 9241 | 4513 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4736 | 9241 | 4505 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4745 | 9241 | 4496 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4754 | 9241 | 4487 |
| pcVar24 | (register, 0x4018, 8) | ? | — | 4763 | 9241 | 4478 |
| AVar19 | (register, 0x4000, 1) | ? | — | 3615 | 3618 | 3 |
| cVar18 | (unique, 0x71800, 1) | ? | — | 1239 | 6815 | 5576 |
| cVar18 | (unique, 0x71800, 1) | ? | — | 1232 | 6815 | 5583 |
| cVar18 | (unique, 0x71800, 1) | ? | — | 1237 | 6815 | 5578 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 132 | 6903 | 6771 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 125 | 6903 | 6778 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 130 | 6903 | 6773 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3016 | 6892 | 3876 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3009 | 6892 | 3883 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3014 | 6892 | 3878 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3804 | 6889 | 3085 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3797 | 6889 | 3092 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3802 | 6889 | 3087 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3046 | 6887 | 3841 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3039 | 6887 | 3848 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3044 | 6887 | 3843 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3791 | 6884 | 3093 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3784 | 6884 | 3100 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3789 | 6884 | 3095 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3083 | 6882 | 3799 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3076 | 6882 | 3806 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3081 | 6882 | 3801 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3103 | 6879 | 3776 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3096 | 6879 | 3783 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3101 | 6879 | 3778 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3778 | 6871 | 3093 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3771 | 6871 | 3100 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3776 | 6871 | 3095 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3129 | 6881 | 3752 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3122 | 6881 | 3759 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3127 | 6881 | 3754 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3143 | 6877 | 3734 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3136 | 6877 | 3741 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3141 | 6877 | 3736 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3738 | 6869 | 3131 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3731 | 6869 | 3138 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3736 | 6869 | 3133 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3763 | 6860 | 3097 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3756 | 6860 | 3104 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3761 | 6860 | 3099 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3241 | 6874 | 3633 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3234 | 6874 | 3640 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3239 | 6874 | 3635 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3264 | 6866 | 3602 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3257 | 6866 | 3609 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3262 | 6866 | 3604 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3282 | 6864 | 3582 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3275 | 6864 | 3589 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3280 | 6864 | 3584 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3716 | 6857 | 3141 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3709 | 6857 | 3148 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3714 | 6857 | 3143 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3312 | 6855 | 3543 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3305 | 6855 | 3550 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3310 | 6855 | 3545 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3703 | 6852 | 3149 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3696 | 6852 | 3156 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3701 | 6852 | 3151 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3349 | 6850 | 3501 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3342 | 6850 | 3508 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3347 | 6850 | 3503 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3369 | 6847 | 3478 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3362 | 6847 | 3485 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3367 | 6847 | 3480 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3690 | 6840 | 3150 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3683 | 6840 | 3157 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3688 | 6840 | 3152 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3395 | 6849 | 3454 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3388 | 6849 | 3461 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3393 | 6849 | 3456 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3409 | 6845 | 3436 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3402 | 6845 | 3443 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3407 | 6845 | 3438 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3486 | 6831 | 3345 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3479 | 6831 | 3352 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3484 | 6831 | 3347 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3566 | 6843 | 3277 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3559 | 6843 | 3284 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3564 | 6843 | 3279 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3589 | 6828 | 3239 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3582 | 6828 | 3246 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 3587 | 6828 | 3241 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 889 | 6896 | 6007 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 882 | 6896 | 6014 |
| cVar18 | (unique, 0x71f00, 1) | ? | — | 887 | 6896 | 6009 |
| cVar18 | (register, 0x4000, 1) | ? | — | 3176 | 3179 | 3 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3795 | 15672 | 11877 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3007 | 15672 | 12665 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3782 | 15683 | 11901 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3037 | 15683 | 12646 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3769 | 15689 | 11920 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3094 | 15689 | 12595 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3707 | 15701 | 11994 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3273 | 15701 | 12428 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3694 | 15705 | 12011 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3303 | 15705 | 12402 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3681 | 15711 | 12030 |
| iVar21 | (unique, 0x46200, 4) | ? | — | 3360 | 15711 | 12351 |
| iVar21 | (unique, 0x48f00, 4) | ? | — | 2658 | 15650 | 12992 |
| iVar21 | (unique, 0x49a00, 4) | ? | — | 280 | 719 | 439 |
| iVar21 | (register, 0x4000, 4) | ? | — | 381 | 382 | 1 |
| iVar21 | (register, 0x4040, 4) | ? | — | 2764 | 15650 | 12886 |
| iVar21 | (register, 0x4040, 4) | ? | — | 15650 | 15651 | 1 |
| iVar21 | (register, 0x4040, 4) | ? | — | 3024 | 15672 | 12648 |
| iVar21 | (register, 0x4040, 4) | ? | — | 3054 | 15683 | 12629 |
| iVar21 | (register, 0x4040, 4) | ? | — | 3111 | 15689 | 12578 |
| iVar21 | (register, 0x4040, 4) | ? | — | 3290 | 15701 | 12411 |
| iVar21 | (register, 0x4040, 4) | ? | — | 3320 | 15705 | 12385 |
| iVar21 | (register, 0x4040, 4) | ? | — | 3377 | 15711 | 12334 |
| iVar20 | (unique, 0x48f00, 4) | ? | — | 2378 | 15615 | 13237 |
| iVar20 | (unique, 0x48f00, 4) | ? | — | 2642 | 15615 | 12973 |
| iVar20 | (unique, 0x49a00, 4) | ? | — | 4231 | 15518 | 11287 |
| iVar20 | (unique, 0x49a00, 4) | ? | — | 4498 | 15518 | 11020 |
| iVar20 | (register, 0x4000, 4) | ? | — | 63 | 64 | 1 |
| iVar20 | (register, 0x4000, 4) | ? | — | 77 | 78 | 1 |
| iVar20 | (register, 0x4000, 4) | ? | — | 195 | 196 | 1 |
| iVar20 | (register, 0x4000, 4) | ? | — | 4542 | 4543 | 1 |
| iVar20 | (register, 0x4000, 4) | ? | — | 4520 | 4521 | 1 |
| iVar20 | (register, 0x4000, 4) | ? | — | 2963 | 3678 | 715 |
| iVar20 | (register, 0x4000, 4) | ? | — | 1251 | 1252 | 1 |
| iVar20 | (register, 0x4000, 4) | ? | — | 1342 | 1343 | 1 |
| iVar20 | (register, 0x4090, 4) | ? | — | 4259 | 15518 | 11259 |
| iVar20 | (register, 0x40c0, 4) | ? | — | 2651 | 15615 | 12964 |
| iVar20 | (register, 0x40d0, 4) | ? | — | 398 | 15748 | 15350 |
| iVar20 | (register, 0x40d0, 4) | ? | — | 15745 | 15748 | 3 |
| iVar20 | (register, 0x40d0, 4) | ? | — | 15746 | 15748 | 2 |
| iVar20 | (register, 0x40d0, 4) | ? | — | 15747 | 15748 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| attrList | ALCint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pbVar46 | bs2b * | (register, 0x4000, 8) |
| ppAVar42 | ALsource * * | (register, 0x4000, 8) |
| device | ALCdevice * | (register, 0x4000, 8) |
| pAVar29 | ALCcontext * | (register, 0x4000, 8) |
| pAVar23 | ALvoid * | (register, 0x4000, 8) |
| pHVar22 | Hrtf * | (register, 0x4000, 8) |
| pHVar22 | Hrtf * | (register, 0x4000, 8) |
| pHVar22 | Hrtf * | (register, 0x4000, 8) |
| pHVar22 | Hrtf * | (register, 0x4000, 8) |
| pHVar22 | Hrtf * | (register, 0x4000, 8) |
| pHVar22 | Hrtf * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| dVar58 | (register, 0x5160, 8) | 0x3fc18c | FLOAT_DIV@0x3fc18c, FLOAT_DIV@0x3fc19c |
| dVar57 | (register, 0x5140, 8) | 0x3fc178 | FLOAT_DIV@0x3fc19c |
| dVar57 | (register, 0x5140, 8) | 0x3fc270 | FLOAT_DIV@0x3fc284 |
| pbVar46 | (register, 0x40a0, 8) | 0x3fc1dc | PTRSUB@0x3fc1dc, PTRSUB@0x3fc1e8, PTRSUB@0x3fc1ec, PTRSUB@0x3fc200, PTRSUB@0x3fc26c, PT... |
| pbVar46 | (register, 0x40a0, 8) | 0x3fc050 | PTRSUB@0x3fc054, PTRSUB@0x3fc068, PTRSUB@0x3fc084, PTRSUB@0x3fc174, PTRSUB@0x3fc198, PT... |
| uVar47 | (unique, 0x3b200, 4) | 0x3fb7e0 | MULTIEQUAL@0x3fb774, INT_SUB@0x3fb7e4 |
| uVar47 | (register, 0x4070, 4) | 0x3fb8c4 | INT_SUB@0x3fb8c4, INT_ZEXT@0x3fb908, INT_ZEXT@0x3fb91c, INT_ADD@0x3fb8c0, INT_ZEXT@0x3f... |
| uVar47 | (register, 0x40a8, 4) | 0x3fb774 | MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, STO... |
| lVar43 | (register, 0x4060, 8) | 0x3fc98c | INT_ADD@0x3fc9bc |
| lVar43 | (register, 0x40a0, 8) | 0x3fc450 | INT_ADD@0x3fc48c |
| lVar43 | (register, 0x40a0, 8) | 0x3fc584 | PTRADD@0x3fc590, INT_ADD@0x3fc5e8 |
| ppAVar42 | (register, 0x4058, 8) | 0x3fc98c | LOAD@0x3fc98c, LOAD@0x3fc9a0, LOAD@0x3fc9ac, LOAD@0x3fc9b4, PTRADD@0x3fc9c0 |
| MVar45 | (register, 0x4080, 4) | 0x3fb944 | INT_EQUAL@0x3fb944 |
| uVar44 | (unique, 0x3b200, 4) | 0x3fb9e4 | MULTIEQUAL@0x3fb9e4, MULTIEQUAL@0x3fb9fc, MULTIEQUAL@0x3fb9fc |
| uVar44 | (register, 0x4048, 4) | 0x3fb774 | MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, INT_OR@0x3fb7fc, INT_OR@0x3fb7b4, INT_EQUAL@0... |
| uVar44 | (register, 0x4060, 4) | 0x3fb9d4 | INT_LESS@0x3fb9dc, MULTIEQUAL@0x3fb9e4 |
| uVar44 | (register, 0x4060, 4) | 0x3fb9fc | INT_ZEXT@0x3fba00, STORE@0x3fba38 |
| dVar54 | (register, 0x5000, 8) | 0x3fc178 | FLOAT_DIV@0x3fc18c |
| dVar54 | (register, 0x5000, 8) | 0x3fc270 | FLOAT_DIV@0x3fc274 |
| DVar53 | (register, 0x40c0, 4) | 0x3fb774 | MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, STO... |
| dVar56 | (register, 0x5120, 8) | 0x3fc178 | FLOAT_MULT@0x3fc1b4, FLOAT_SUB@0x3fc1b8 |
| dVar56 | (register, 0x5120, 8) | 0x3fc270 | FLOAT_SUB@0x3fc29c, FLOAT_MULT@0x3fc2a0 |
| dVar55 | (register, 0x5100, 8) | 0x3fc178 | FLOAT_MULT@0x3fc194, FLOAT_SUB@0x3fc194, FLOAT_ADD@0x3fc1bc |
| dVar55 | (register, 0x5100, 8) | 0x3fc270 | FLOAT_MULT@0x3fc27c, FLOAT_SUB@0x3fc27c, FLOAT_ADD@0x3fc2a4 |
| AVar49 | (register, 0x4048, 4) | 0x3fb8c4 | MULTIEQUAL@0x3fb8c4, STORE@0x3fba3c |
| AVar49 | (register, 0x40b0, 4) | 0x3fb774 | MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, STO... |
| lVar52 | (register, 0x40b8, 8) | 0x3fc450 | INT_ADD@0x3fc458, INT_ADD@0x3fc490 |
| DVar51 | (register, 0x40b8, 4) | 0x3fb774 | MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, STO... |
| AVar9 | (unique, 0x3b200, 4) | 0x3fc07c | STORE@0x3fc084 |
| ppAVar31 | (register, 0x4048, 8) | 0x3fb5ec | LOAD@0x3fb5ec |
| pBVar30 | (register, 0x4040, 8) | 0x3fc8f8 | PTRSUB@0x3fc8f8 |
| MVar32 | (unique, 0x10000425, 8) | 0x3fb944 | PTRADD@0x3fb93c, PTRSUB@0x3fb9d0 |
| MVar32 | (unique, 0x100013f8, 8) | 0x3fbf88 | PTRADD@0x3fbf8c, PTRSUB@0x3fbfa4 |
| MVar32 | (unique, 0x10001405, 8) | 0x3fc134 | PTRADD@0x3fc138, PTRSUB@0x3fc2ec |
| MVar32 | (register, 0x4048, 8) | 0x3fb84c | PTRADD@0x3fb848, PTRSUB@0x3fbbe4 |
| MVar32 | (register, 0x4070, 8) | 0x3fb9e4 | PTRADD@0x3fb9e0, PTRSUB@0x3fb9f8 |
| pcVar27 | (register, 0x4030, 8) | 0x3fbb38 | CALL@0x3fbb68 |
| pcVar26 | (unique, 0x3b500, 8) | 0x3fbb4c | CALL@0x3fbb68 |
| pcVar26 | (register, 0x4020, 8) | 0x3fbd14 | CALL@0x3fbd2c |
| pcVar26 | (register, 0x4020, 8) | 0x3fbda4 | CALL@0x3fbdbc |
| pcVar26 | (register, 0x4020, 8) | 0x3fbed8 | CALL@0x3fbef8 |
| pAVar29 | (unique, 0x1000140d, 8) | 0x3fc370 | INT_NOTEQUAL@0x3fc370, PTRSUB@0x3fc384, PTRSUB@0x3fc388, PTRSUB@0x3fc3b4, PTRSUB@0x3fc3... |
| pAVar29 | (unique, 0x1000142b, 8) | 0x3fc970 | INT_NOTEQUAL@0x3fc970, PTRSUB@0x3fc97c, PTRSUB@0x3fc984, PTRSUB@0x3fc9c8, PTRSUB@0x3fc9cc |
| AVar28 | (register, 0x4040, 4) | 0x3fb728 | STORE@0x3fb728 |
| uVar38 | (unique, 0x3b200, 4) | 0x3fb8f8 | MULTIEQUAL@0x3fb8c4, INT_SUB@0x3fb8fc |
| uVar38 | (unique, 0x3b200, 4) | 0x3fbbf4 | STORE@0x3fbc2c |
| uVar38 | (register, 0x4040, 4) | 0x3fb8c4 | MULTIEQUAL@0x3fb8c4, STORE@0x3fba3c |
| uVar38 | (register, 0x4040, 4) | 0x3fbbe8 | INT_LESS@0x3fbbec, MULTIEQUAL@0x3fbbf4 |
| uVar38 | (register, 0x4040, 4) | 0x3fb774 | MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MUL... |
| uVar38 | (register, 0x4040, 4) | 0x3fb764 | MULTIEQUAL@0x3fb774 |
| uVar40 | (register, 0x4040, 8) | 0x3fc59c | INT_MULT@0x3fc59c, INT_ADD@0x3fc5c0, INT_MULT@0x3fc59c |
| uVar40 | (register, 0x4060, 8) | 0x3fb8c0 | MULTIEQUAL@0x3fb8c4 |
| uVar40 | (register, 0x4060, 8) | 0x3fb8e0 | MULTIEQUAL@0x3fb8c4, MULTIEQUAL@0x3fb8c0 |
| uVar40 | (register, 0x4060, 8) | 0x3fb91c | MULTIEQUAL@0x3fb8c0 |
| uVar40 | (register, 0x4060, 8) | 0x3fb8c4 | SUBPIECE@0x3fb8c4, MULTIEQUAL@0x3fb91c, MULTIEQUAL@0x3fb8e0 |
| uVar35 | (unique, 0x100013d9, 4) | 0x3fba48 | CAST@0x3fba48, INT_AND@0x3fba7c, INT_AND@0x3fbb0c, INT_AND@0x3fbb3c |
| uVar35 | (register, 0x4040, 4) | 0x3fb890 | INT_AND@0x3fb894 |
| uVar35 | (register, 0x4040, 4) | 0x3fbe0c | INT_AND@0x3fbe0c |
| uVar35 | (register, 0x4048, 4) | 0x3fbc18 | INT_AND@0x3fbc18 |
| uVar35 | (register, 0x4048, 4) | 0x3fbd34 | INT_AND@0x3fbd34 |
| uVar35 | (register, 0x4048, 4) | 0x3fbdc4 | INT_AND@0x3fbdc4 |
| uVar35 | (register, 0x4050, 4) | 0x3fb774 | INT_SUB@0x3fb774, INT_ZEXT@0x3fb76c, INT_ZEXT@0x3fb7ec, INT_ADD@0x3fb800, INT_ZEXT@0x3f... |
| uVar35 | (register, 0x4068, 4) | 0x3fb91c | MULTIEQUAL@0x3fb8c0 |
| uVar35 | (register, 0x4068, 4) | 0x3fb8c4 | INT_OR@0x3fb904, MULTIEQUAL@0x3fb91c, MULTIEQUAL@0x3fb8e0 |
| uVar35 | (register, 0x4068, 4) | 0x3fb8e0 | MULTIEQUAL@0x3fb8c4, MULTIEQUAL@0x3fb8c0 |
| uVar35 | (register, 0x4068, 4) | 0x3fb8c0 | MULTIEQUAL@0x3fb8c4 |
| uVar37 | (unique, 0x3b200, 4) | 0x3fba24 | STORE@0x3fba40 |
| uVar37 | (register, 0x4058, 4) | 0x3fb9fc | INT_LESS@0x3fba04, MULTIEQUAL@0x3fba24 |
| uVar37 | (register, 0x4058, 4) | 0x3fb8c4 | MULTIEQUAL@0x3fb8c4, MULTIEQUAL@0x3fb9fc, MULTIEQUAL@0x3fb9fc, MULTIEQUAL@0x3fb9fc, MUL... |
| uVar37 | (register, 0x4058, 4) | 0x3fb8c0 | MULTIEQUAL@0x3fb8c4 |
| uVar37 | (register, 0x40c8, 4) | 0x3fb774 | MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, MULTIEQUAL@0x3fb774, STO... |
| MVar36 | (unique, 0x100013f3, 4) | 0x3fbf88 | INT_NOTEQUAL@0x3fbf88, INT_EQUAL@0x3fbf90 |
| MVar36 | (unique, 0x10001400, 4) | 0x3fc134 | INT_NOTEQUAL@0x3fc134, INT_EQUAL@0x3fc13c |
| MVar36 | (register, 0x4050, 4) | 0x3fb84c | INT_EQUAL@0x3fb84c |
| MVar36 | (register, 0x4068, 4) | 0x3fb9e4 | INT_EQUAL@0x3fb9e4 |
| AVar15 | (unique, 0x82f00, 4) | 0x3fba0c | STORE@0x3fba10, INT_ADD@0x3fba2c |
| pcVar11 | (unique, 0x3b500, 8) | 0x3fbb14 | CALL@0x3fbb68 |
| pcVar10 | (unique, 0x3b500, 8) | 0x3fba84 | CALL@0x3fbb68 |
| pHVar22 | (register, 0x4000, 8) | 0x3fc010 | INT_EQUAL@0x3fc010 |
| pHVar22 | (register, 0x4000, 8) | 0x3fbfcc | INT_EQUAL@0x3fbfe8, MULTIEQUAL@0x3fc010 |
| pcVar25 | (register, 0x4020, 8) | 0x3fbb08 | CALL@0x3fbb68 |
| pcVar24 | (unique, 0x3b500, 8) | 0x3fbff8 | CALL@0x3fc008 |
| pcVar24 | (register, 0x4010, 8) | 0x3fb9c4 | CALL@0x3fb9c4 |
| pcVar24 | (register, 0x4018, 8) | 0x3fbc8c | CALL@0x3fbd2c |
| pcVar24 | (register, 0x4018, 8) | 0x3fbd80 | CALL@0x3fbdbc |
| pcVar24 | (register, 0x4018, 8) | 0x3fbeac | CALL@0x3fbef8 |
| cVar18 | (unique, 0x71800, 1) | 0x3fc9e8 | INT_EQUAL@0x3fc9ec |
| cVar18 | (unique, 0x71f00, 1) | 0x3fb60c | INT_NOTEQUAL@0x3fb610 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc390 | INT_NOTEQUAL@0x3fc394 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc3a4 | INT_NOTEQUAL@0x3fc3a8 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc3bc | INT_NOTEQUAL@0x3fc3c0 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc3d0 | INT_NOTEQUAL@0x3fc3d4 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc3ec | INT_NOTEQUAL@0x3fc3f0 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc400 | INT_NOTEQUAL@0x3fc404 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc414 | INT_NOTEQUAL@0x3fc418 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc428 | INT_NOTEQUAL@0x3fc42c |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc434 | INT_NOTEQUAL@0x3fc438 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc8d4 | INT_NOTEQUAL@0x3fc8d8 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc8ec | INT_NOTEQUAL@0x3fc8f0 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc4a4 | INT_NOTEQUAL@0x3fc4a8 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc4b8 | INT_NOTEQUAL@0x3fc4bc |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc4c8 | INT_NOTEQUAL@0x3fc4cc |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc4dc | INT_NOTEQUAL@0x3fc4e0 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc4f4 | INT_NOTEQUAL@0x3fc4f8 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc508 | INT_NOTEQUAL@0x3fc50c |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc524 | INT_NOTEQUAL@0x3fc528 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc538 | INT_NOTEQUAL@0x3fc53c |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc54c | INT_NOTEQUAL@0x3fc550 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc560 | INT_NOTEQUAL@0x3fc564 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc56c | INT_NOTEQUAL@0x3fc570 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc5b8 | INT_NOTEQUAL@0x3fc5bc |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc5fc | INT_NOTEQUAL@0x3fc600 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc610 | INT_NOTEQUAL@0x3fc614 |
| cVar18 | (unique, 0x71f00, 1) | 0x3fc6ec | INT_NOTEQUAL@0x3fc6f0 |
| iVar21 | (register, 0x4040, 4) | 0x3fc204 | INT2FLOAT@0x3fc270 |
| iVar21 | (register, 0x4040, 4) | 0x3fc3ac | INT_EQUAL@0x3fc3ac |
| iVar21 | (register, 0x4040, 4) | 0x3fc3d8 | INT_EQUAL@0x3fc3d8 |
| iVar21 | (register, 0x4040, 4) | 0x3fc41c | INT_EQUAL@0x3fc41c |
| iVar21 | (register, 0x4040, 4) | 0x3fc4e4 | INT_EQUAL@0x3fc4e4 |
| iVar21 | (register, 0x4040, 4) | 0x3fc510 | INT_EQUAL@0x3fc510 |
| iVar21 | (register, 0x4040, 4) | 0x3fc554 | INT_EQUAL@0x3fc554 |
| iVar20 | (register, 0x4090, 4) | 0x3fb8e0 | INT_EQUAL@0x3fb8e0 |
| iVar20 | (register, 0x40c0, 4) | 0x3fc1dc | INT_NOTEQUAL@0x3fc1e0, STORE@0x3fc1ec, INT_SUB@0x3fc204 |
| iVar20 | (register, 0x40d0, 4) | 0x3fc910 | INT_EQUAL@0x3fc938, STORE@0x3fc93c |

### SSA Def-Use Graph

Nodes: 481 | Edges: 1516

## Decompiler AST

Nodes: 8078 | Edges: 8077

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fb588 | — |
| block_1 | BlockNode | B1 | 0x3fb5c8 | — |
| block_2 | BlockNode | B2 | 0x3fb5cc | — |
| block_3 | BlockNode | B3 | 0x3fcacc | — |
| block_4 | BlockNode | B4 | 0x3fb5dc | — |
| block_5 | BlockNode | B5 | 0x3fb5ec | — |
| block_6 | BlockNode | B6 | 0x3fb5f4 | — |
| block_7 | BlockNode | B7 | 0x3fb600 | — |
| block_8 | BlockNode | B8 | 0x3fb604 | — |
| block_9 | BlockNode | B9 | 0x3fb60c | — |
| block_10 | BlockNode | B10 | 0x3fb60c | — |
| block_11 | BlockNode | B11 | 0x3fb614 | — |
| block_12 | BlockNode | B12 | 0x3fb628 | — |
| block_13 | BlockNode | B13 | 0x3fb64c | — |
| block_14 | BlockNode | B14 | 0x3fb65c | — |

---

[Next part →](alcCreateContext_0x3fb588_2.md)