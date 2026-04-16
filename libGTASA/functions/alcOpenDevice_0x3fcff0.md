_Part 1 of 2_ | [Next part](alcOpenDevice_0x3fcff0_2.md)

---

# Function: `alcOpenDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fcff0` |
| **Signature** | `ALCdevice * alcOpenDevice(ALCchar * deviceName)` |
| **Return Type** | `ALCdevice *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 745 |
| **Body Range** | `0x3fcff0` .. `0x3fdb93` |

## Function Metadata

**Comment:**

ALc.c:2701
DWARF DIE: 1fa280
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fcff0
 * Signature: ALCdevice * alcOpenDevice(ALCchar * deviceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_once @ 0x32ce40 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: InitializeCriticalSection @ 0x3f951c | (global)
 * CALLEE: raise @ 0x329230 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: GetConfigValue @ 0x4030d8 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: pthread_mutex_destroy @ 0x32f860 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: calloc @ 0x3296f0 | <EXTERNAL>
 * CALLEE: InitializeEffect @ 0x3ed3f8 | (global)
 * CALLEE: ? @ (const, 0x3f, 4) | (global)
 * CALLEE: ? @ (const, 0x40, 4) | (global)
 * CALLEE: ? @ (const, 0x1a, 4) | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALeffectslot * * | ALeffectslot
 * TYPE: DevFmtChannels | DevFmtChannels
 * TYPE: ALCchar * | ALCchar
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: char | char
 * TYPE: DevFmtType | DevFmtType
 * TYPE: uint | uint
 * TYPE: MOB_ConfigKeyValue * | MOB_ConfigKeyValue
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValu | /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValue *   8   keyValues   ""
}
Length: 8 Alignment: 8
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: long | long
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:2701
   DWARF DIE: 1fa280
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCdevice * alcOpenDevice(ALCchar *deviceName)

{
  ALeffectslot **ppAVar1;
  DevFmtChannels DVar2;
  DevFmtType DVar3;
  uint uVar4;
  ALuint AVar5;
  char cVar6;
  bool bVar7;
  MOB_ConfigGlobals MVar8;
  MOB_ConfigKeyValue *pMVar9;
  byte bVar10;
  int iVar11;
  ALCenum AVar12;
  ALenum AVar13;
  undefined1 *puVar14;
  char *pcVar15;
  ALeffectState *pAVar16;
  MOB_ConfigGlobals MVar17;
  long lVar18;
  MOB_ConfigKey MVar19;
  ALuint AVar20;
  ALCdevice *Device;
  ALeffectslot *pAVar21;
  
                    /* Unresolved local var: ALCchar * fmt@[???]
                       Unresolved local var: ALCenum err@[???]
                       Unresolved local var: ALCdevice * device@[???] */
  pthread_once(&alc_config_once,alc_initconfig);
  if (PlaybackBackend.name == (char *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa004;
    return (ALCdevice *)0x0;
  }
  if ((deviceName != (ALCchar *)0x0) &&
     (((*deviceName == '\0' ||
       (iVar11 = strcasecmp((char *)deviceName,(char *)"OpenAL Soft"), iVar11 == 0)) ||
      (iVar11 = strcasecmp((char *)deviceName,"openal-soft"), iVar11 == 0)))) {
    deviceName = (ALCchar *)0x0;
  }
                    /* Begin: inline void * al_calloc(size_t alignment, size_t size)
                       Begin: inline void * al_malloc(size_t alignment, size_t size)
                       Unresolved local var: char * ret@[???] */
  puVar14 = malloc(0x1834f);
  if (puVar14 == (undefined1 *)0x0) {
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = 0xa005;
    return (ALCdevice *)0x0;
  }
  *puVar14 = 0;
  for (Device = (ALCdevice *)(puVar14 + 1); ((ulong)Device & 0xf) != 0;
      Device = (ALCdevice *)((long)&Device->ref + 1)) {
    *(undefined1 *)&Device->ref = 0x55;
  }
  memset(Device,0,0x1833f);
  Device->Funcs = &PlaybackBackend.Funcs;
  Device->ref = 1;
  Device->Connected = '\x01';
  Device->Type = Playback;
  InitializeCriticalSection(&Device->Mutex);
  Device->LastError = 0;
  Device->DeviceName = (ALCchar *)0x0;
  Device->Bs2b = (bs2b *)0x0;
  Device->Bs2bLevel = 0;
  Device->Flags = 0;
  Device->ContextList = (ALCcontext *)0x0;
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
  Device->MaxNoOfSources = 0x100;
  Device->AuxiliaryEffectSlotMax = 4;
  Device->NumAuxSends = 4;
  (Device->BufferMap).array = (anon_struct_16_2_d986389b *)0x0;
  (Device->BufferMap).size = 0;
  (Device->BufferMap).maxsize = 0;
  (Device->BufferMap).limit = -1;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
  (Device->BufferMap).lock.read_count = 0;
  (Device->BufferMap).lock.write_count = 0;
  (Device->BufferMap).lock.read_lock = 0;
  (Device->BufferMap).lock.read_entry_lock = 0;
  (Device->BufferMap).lock.write_lock = 0;
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
  (Device->EffectMap).array = (anon_struct_16_2_d986389b *)0x0;
  (Device->EffectMap).size = 0;
  (Device->EffectMap).maxsize = 0;
  (Device->EffectMap).limit = -1;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
  (Device->EffectMap).lock.read_count = 0;
  (Device->EffectMap).lock.write_count = 0;
  (Device->EffectMap).lock.read_lock = 0;
  (Device->EffectMap).lock.read_entry_lock = 0;
  (Device->EffectMap).lock.write_lock = 0;
                    /* Begin: inline void InitUIntMap(UIntMap * map, ALsizei limit) */
  (Device->FilterMap).array = (anon_struct_16_2_d986389b *)0x0;
  (Device->FilterMap).size = 0;
  (Device->FilterMap).maxsize = 0;
  (Device->FilterMap).limit = -1;
                    /* Begin: inline void RWLockInit(RWLock * lock) */
  (Device->FilterMap).lock.read_count = 0;
  (Device->FilterMap).lock.write_count = 0;
  (Device->FilterMap).lock.read_lock = 0;
  (Device->FilterMap).lock.read_entry_lock = 0;
  (Device->FilterMap).lock.write_lock = 0;
  MVar17 = g_mob_configGlobals;
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  Device->FmtType = DevFmtFloat;
  Device->NumUpdates = 4;
  Device->FmtChans = DevFmtChannelsDefault;
  Device->Frequency = 0xac44;
  Device->UpdateSize = 0x400;
  if (MVar17.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar19 = (MVar17.keyValues)->key;
    MVar8 = MVar17;
    if (MVar19 != MOB_ConfigKey_NULL) {
      do {
        if (MVar19 == MOB_ConfigKey_root_channels) {
          pcVar15 = ((MVar8.keyValues)->value).stringVal;
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: size_t i@[???] */
          iVar11 = strcasecmp(alcOpenDevice::chanlist[0].name,pcVar15);
          if (iVar11 == 0) {
            lVar18 = 0;
          }
          else {
            iVar11 = strcasecmp(alcOpenDevice::chanlist[1].name,pcVar15);
            if (iVar11 == 0) {
              lVar18 = 1;
            }
            else {
              iVar11 = strcasecmp(alcOpenDevice::chanlist[2].name,pcVar15);
              if (iVar11 == 0) {
                lVar18 = 2;
              }
              else {
                iVar11 = strcasecmp(alcOpenDevice::chanlist[3].name,pcVar15);
                if (iVar11 == 0) {
                  lVar18 = 3;
                }
                else {
                  iVar11 = strcasecmp(alcOpenDevice::chanlist[4].name,pcVar15);
                  if (iVar11 == 0) {
                    lVar18 = 4;
                  }
                  else {
                    iVar11 = strcasecmp(alcOpenDevice::chanlist[5].name,pcVar15);
                    if (iVar11 != 0) {
                      if (LogLevel != NoLog) {
                        al_print("(EE)","alcOpenDevice","Unsupported channels: %s\n",pcVar15);
                        MVar17 = g_mob_configGlobals;
                      }
                      break;
                    }
                    lVar18 = 5;
                  }
                }
              }
            }
          }
          DVar2 = alcOpenDevice::chanlist[lVar18].chans;
          Device->Flags = Device->Flags | 4;
          Device->FmtChans = DVar2;
          break;
        }
        MVar19 = MVar8.keyValues[1].key;
        MVar8.keyValues = MVar8.keyValues + 1;
      } while (MVar19 != MOB_ConfigKey_NULL);
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
      if (MVar17.keyValues == (MOB_ConfigKeyValue *)0x0) goto LAB_003fd40c;
    }
    MVar19 = (MVar17.keyValues)->key;
    while (MVar19 != MOB_ConfigKey_NULL) {
      if (MVar19 == MOB_ConfigKey_root_sample_type) {
        pcVar15 = ((MVar17.keyValues)->value).stringVal;
                    /* Begin: lexical_block_9
                       Unresolved local var: size_t i@[???] */
        iVar11 = strcasecmp(alcOpenDevice::typelist[0].name,pcVar15);
        if (iVar11 == 0) {
          lVar18 = 0;
        }
        else {
          iVar11 = strcasecmp(alcOpenDevice::typelist[1].name,pcVar15);
          if (iVar11 == 0) {
            lVar18 = 1;
          }
          else {
            iVar11 = strcasecmp(alcOpenDevice::typelist[2].name,pcVar15);
            if (iVar11 == 0) {
              lVar18 = 2;
            }
            else {
              iVar11 = strcasecmp(alcOpenDevice::typelist[3].name,pcVar15);
              if (iVar11 == 0) {
                lVar18 = 3;
              }
              else {
                iVar11 = strcasecmp(alcOpenDevice::typelist[4].name,pcVar15);
                if (iVar11 == 0) {
                  lVar18 = 4;
                }
                else {
                  iVar11 = strcasecmp(alcOpenDevice::typelist[5].name,pcVar15);
                  if (iVar11 == 0) {
                    lVar18 = 5;
                  }
                  else {
                    iVar11 = strcasecmp(alcOpenDevice::typelist[6].name,pcVar15);
                    if (iVar11 != 0) {
                      if (LogLevel != NoLog) {
                        al_print("(EE)","alcOpenDevice","Unsupported sample-type: %s\n",pcVar15);
                      }
                      break;
                    }
                    lVar18 = 6;
                  }
                }
              }
            }
          }
        }
        DVar3 = alcOpenDevice::typelist[lVar18].type;
        Device->Flags = Device->Flags | 8;
        Device->FmtType = DVar3;
        break;
      }
      MVar19 = MVar17.keyValues[1].key;
      MVar17.keyValues = MVar17.keyValues + 1;
    }
  }
LAB_003fd40c:
  MVar17.keyValues = g_mob_configGlobals.keyValues;
                    /* Begin: inline int ConfigValueStr(char * blockName, char * keyName, char * *
                       ret)
                       Unresolved local var: char * val@[???] */
  if (((~Device->Flags & 0xc) != 0) &&
     (pcVar15 = GetConfigValue((char *)0x0,"format",""), MVar17 = g_mob_configGlobals,
     *pcVar15 != '\0')) {
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: size_t i@[???] */
    if (LogLevel != NoLog) {
      al_print("(EE)","alcOpenDevice",
               "Option \'format\' is deprecated, please use \'channels\' and \'sample-type\'\n");
    }
    iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[0].name);
    if (iVar11 == 0) {
      lVar18 = 0;
      AVar20 = Device->Flags;
    }
    else {
      iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[1].name);
      if (iVar11 == 0) {
        lVar18 = 1;
        AVar20 = Device->Flags;
      }
      else {
        iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[2].name);
        if (iVar11 == 0) {
          lVar18 = 2;
          AVar20 = Device->Flags;
        }
        else {
          iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[3].name);
          if (iVar11 == 0) {
            lVar18 = 3;
            AVar20 = Device->Flags;
          }
          else {
            iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[4].name);
            if (iVar11 == 0) {
              lVar18 = 4;
              AVar20 = Device->Flags;
            }
            else {
              iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[5].name);
              if (iVar11 == 0) {
                lVar18 = 5;
                AVar20 = Device->Flags;
              }
              else {
                iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[6].name);
                if (iVar11 == 0) {
                  lVar18 = 6;
                  AVar20 = Device->Flags;
                }
                else {
                  iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[7].name);
                  if (iVar11 == 0) {
                    lVar18 = 7;
                    AVar20 = Device->Flags;
                  }
                  else {
                    iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[8].name);
                    if (iVar11 == 0) {
                      lVar18 = 8;
                      AVar20 = Device->Flags;
                    }
                    else {
                      iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[9].name);
                      if (iVar11 == 0) {
                        lVar18 = 9;
                        AVar20 = Device->Flags;
                      }
                      else {
                        iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[10].name);
                        if (iVar11 == 0) {
                          lVar18 = 10;
                          AVar20 = Device->Flags;
                        }
                        else {
                          iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[0xb].name);
                          if (iVar11 == 0) {
                            lVar18 = 0xb;
                            AVar20 = Device->Flags;
                          }
                          else {
                            iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[0xc].name);
                            if (iVar11 == 0) {
                              lVar18 = 0xc;
                              AVar20 = Device->Flags;
                            }
                            else {
                              iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[0xd].name);
                              if (iVar11 == 0) {
                                lVar18 = 0xd;
                                AVar20 = Device->Flags;
                              }
                              else {
                                iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[0xe].name);
                                if (iVar11 == 0) {
                                  lVar18 = 0xe;
                                  AVar20 = Device->Flags;
                                }
                                else {
                                  iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[0xf].name);
                                  if (iVar11 == 0) {
                                    lVar18 = 0xf;
                                    AVar20 = Device->Flags;
                                  }
                                  else {
                                    iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[0x10].name);
                                    if (iVar11 == 0) {
                                      lVar18 = 0x10;
                                      AVar20 = Device->Flags;
                                    }
                                    else {
                                      iVar11 = strcasecmp(pcVar15,alcOpenDevice::formats[0x11].name)
                                      ;
                                      if (iVar11 != 0) {
                                        MVar17 = g_mob_configGlobals;
                                        if (LogLevel != NoLog) {
                                          al_print("(EE)","alcOpenDevice","Unsupported format: %s\n"
                                                   ,pcVar15);
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
                                          MVar17 = g_mob_configGlobals;
                                        }
                                        goto joined_r0x003fd604;
                                      }
                                      lVar18 = 0x11;
                                      AVar20 = Device->Flags;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if ((AVar20 >> 2 & 1) == 0) {
      Device->FmtChans = alcOpenDevice::formats[lVar18].channels;
    }
    if ((AVar20 >> 3 & 1) == 0) {
      Device->FmtType = alcOpenDevice::formats[lVar18].type;
    }
    Device->Flags = AVar20 | 0xc;
    MVar17 = g_mob_configGlobals;
  }
joined_r0x003fd604:
  g_mob_configGlobals.keyValues = MVar17.keyValues;
  if (MVar17.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar19 = (MVar17.keyValues)->key;
    MVar8.keyValues = MVar17.keyValues;
    if (MVar19 != MOB_ConfigKey_NULL) {
      do {
        if (MVar19 == MOB_ConfigKey_root_frequency) {
          AVar20 = ((MVar8.keyValues)->value).uintVal;
          Device->Frequency = AVar20;
          Device->Flags = Device->Flags | 2;
          if ((AVar20 >> 6 < 0x7d) && (LogLevel != NoLog)) {
            al_print("(EE)","alcOpenDevice","%uhz request clamped to %uhz minimum\n",(ulong)AVar20,
                     8000);
            AVar20 = Device->Frequency;
            MVar17 = g_mob_configGlobals;
          }
                    /* Begin: inline ALuint maxu(ALuint a, ALuint b) */
          if (AVar20 < 0x1f41) {
            AVar20 = 8000;
          }
          Device->Frequency = AVar20;
          break;
        }
        MVar19 = MVar8.keyValues[1].key;
        MVar8.keyValues = MVar8.keyValues + 1;
      } while (MVar19 != MOB_ConfigKey_NULL);
      if (MVar17.keyValues == (MOB_ConfigKeyValue *)0x0) goto LAB_003fd6c0;
    }
    MVar19 = (MVar17.keyValues)->key;
    pMVar9 = MVar17.keyValues;
    while (MVar19 != MOB_ConfigKey_NULL) {
      if (MVar19 == MOB_ConfigKey_root_periods) {
        Device->NumUpdates = (pMVar9->value).intVal;
        break;
      }
      MVar19 = pMVar9[1].key;
      pMVar9 = pMVar9 + 1;
    }
  }
LAB_003fd6c0:
  uVar4 = Device->NumUpdates;
                    /* Begin: inline ALuint clampu(ALuint val, ALuint min, ALuint max)
                       Begin: inline ALuint maxu(ALuint a, ALuint b) */
  if (uVar4 < 3) {
    uVar4 = 2;
  }
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
  if (0xf < uVar4) {
    uVar4 = 0x10;
  }
  Device->NumUpdates = uVar4;
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  if (MVar17.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar19 = (MVar17.keyValues)->key;
    pMVar9 = MVar17.keyValues;
    while (MVar19 != MOB_ConfigKey_NULL) {
      if (MVar19 == MOB_ConfigKey_root_period_size) {
        Device->UpdateSize = (pMVar9->value).intVal;
        break;
      }
      MVar19 = pMVar9[1].key;
      pMVar9 = pMVar9 + 1;
    }
  }
  bVar10 = (byte)CPUCapFlags;
  uVar4 = Device->UpdateSize;
                    /* Begin: inline ALuint clampu(ALuint val, ALuint min, ALuint max)
                       Begin: inline ALuint maxu(ALuint a, ALuint b) */
  if (uVar4 < 0x41) {
    uVar4 = 0x40;
  }
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
  if (0x1fff < uVar4) {
    uVar4 = 0x2000;
  }
  Device->UpdateSize = uVar4;
  if ((bVar10 & 1) != 0) {
    Device->UpdateSize = uVar4 + 3 & 0x7ffc;
  }
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue) */
  if (MVar17.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar19 = (MVar17.keyValues)->key;
    pMVar9 = MVar17.keyValues;
    while (MVar19 != MOB_ConfigKey_NULL) {
      if (MVar19 == MOB_ConfigKey_root_sources) {
        AVar20 = (pMVar9->value).intVal;
        Device->MaxNoOfSources = AVar20;
        goto joined_r0x003fd79c;
      }
      MVar19 = pMVar9[1].key;
      pMVar9 = pMVar9 + 1;
    }
  }
  AVar20 = Device->MaxNoOfSources;
joined_r0x003fd79c:
  if (AVar20 == 0) {
    AVar20 = 0x100;
    Device->MaxNoOfSources = 0x100;
  }
                    /* Begin: inline int MOB_Local_ConfigValueUInt(MOB_ConfigKey key, uint * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue) */
  if (MVar17.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar19 = (MVar17.keyValues)->key;
    pMVar9 = MVar17.keyValues;
    while (MVar19 != MOB_ConfigKey_NULL) {
      if (MVar19 == MOB_ConfigKey_root_slots) {
        AVar5 = (pMVar9->value).intVal;
        Device->AuxiliaryEffectSlotMax = AVar5;
        goto joined_r0x003fd7e0;
      }
      MVar19 = pMVar9[1].key;
      pMVar9 = pMVar9 + 1;
    }
  }
  AVar5 = Device->AuxiliaryEffectSlotMax;
joined_r0x003fd7e0:
  if (AVar5 == 0) {
    Device->AuxiliaryEffectSlotMax = 4;
  }
  if (MVar17.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar19 = (MVar17.keyValues)->key;
    pMVar9 = MVar17.keyValues;
    while (MVar19 != MOB_ConfigKey_NULL) {
      if (MVar19 == MOB_ConfigKey_root_sends) {
        uVar4 = (pMVar9->value).uintVal;
        Device->NumAuxSends = uVar4;
        goto joined_r0x003fd834;
      }
      MVar19 = pMVar9[1].key;
      pMVar9 = pMVar9 + 1;
    }
  }
  uVar4 = Device->NumAuxSends;
joined_r0x003fd834:
  if (4 < uVar4) {
    Device->NumAuxSends = 4;
  }
                    /* Begin: inline int MOB_Local_ConfigValueInt(MOB_ConfigKey key, int * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue) */
  if (MVar17.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar19 = (MVar17.keyValues)->key;
    while (MVar19 != MOB_ConfigKey_NULL) {
      if (MVar19 == MOB_ConfigKey_root_cf_level) {
        Device->Bs2bLevel = ((MVar17.keyValues)->value).intVal;
        break;
      }
      MVar19 = MVar17.keyValues[1].key;
      MVar17.keyValues = MVar17.keyValues + 1;
    }
  }
  Device->NumMonoSources = AVar20 - 1;
  Device->NumStereoSources = 1;
  AVar12 = (*Device->Funcs->OpenPlayback)(Device,deviceName);
  if (AVar12 != 0) {
                    /* Begin: inline void DeleteCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
    iVar11 = pthread_mutex_destroy((pthread_mutex_t *)&Device->Mutex);
    if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
      __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x165,
                "void DeleteCriticalSection(CRITICAL_SECTION *)","ret == 0");
    }
    do {
      Device = (ALCdevice *)&Device[-1].field_0x1621f;
                    /* Begin: inline void al_free(void * ptr)
                       Begin: lexical_block_23_0
                       Unresolved local var: char * finder@[???] */
    } while (*(char *)Device == 'U');
    free(Device);
                    /* Begin: inline void alcSetError(ALCdevice * device, ALCenum errorCode) */
    if (TrapALCError != '\0') {
      raise(5);
    }
    LastNullDeviceError = AVar12;
    return (ALCdevice *)0x0;
  }
  if (DefaultEffect.type == 0) goto LAB_003fd9c8;
  pAVar21 = (ALeffectslot *)((ulong)((long)Device[1].Mutex.__private + 3U) & 0xfffffffffffffff0);
  ppAVar1 = &Device->DefaultSlot;
                    /* Begin: inline ALenum InitEffectSlot(ALeffectslot * slot)
                       Unresolved local var: ALint i@[???]
                       Begin: inline ALeffectState * NoneCreate(void) */
  *ppAVar1 = pAVar21;
  pAVar16 = calloc(1,0x20);
  if (pAVar16 == (ALeffectState *)0x0) {
    pAVar21->EffectState = (ALeffectState *)0x0;
    *ppAVar1 = (ALeffectslot *)0x0;
    if (LogLevel == NoLog) goto LAB_003fd9c8;
    pcVar15 = "Failed to initialize the default effect slot\n";
  }
  else {
    pAVar16->Destroy = NoneDestroy;
    pAVar16->DeviceUpdate = NoneDeviceUpdate;
    pAVar16->Update = NoneUpdate;
    pAVar16->Process = NoneProcess;
    pAVar21->EffectState = pAVar16;
    pAVar21->Gain = 1.0;
    pAVar21->AuxSendAuto = '\x01';
    pAVar21->NeedsUpdate = 0;
    memset(pAVar21->WetBuffer,0,0x200c);
    AVar13 = InitializeEffect(Device,*ppAVar1,&DefaultEffect);
    if (AVar13 == 0) goto LAB_003fd9c8;
    (*(*ppAVar1)->EffectState->Destroy)((*ppAVar1)->EffectState);
    *ppAVar1 = (ALeffectslot *)0x0;
    if (LogLevel == NoLog) goto LAB_003fd9c8;
    pcVar15 = "Failed to initialize the default effect\n";
  }
  al_print("(EE)","alcOpenDevice",pcVar15);
LAB_003fd9c8:
  do {
    Device->next = DeviceList;
    while (DeviceList == Device->next) {
                    /* Begin: inline ALboolean CompExchangePtr(XchgPtr * ptr, void * oldval, void *
                       newval) */
      cVar6 = '\x01';
      bVar7 = (bool)ExclusiveMonitorPass(0x9b41e8,0x10);
      if (bVar7) {
        cVar6 = ExclusiveMonitorsStatus();
        DeviceList = Device;
      }
      if (cVar6 == '\0') {
        if (LogWarning < LogLevel) {
          al_print("(II)","alcOpenDevice","Created device %p, \"%s\"\n",Device,Device->DeviceName);
          return Device;
        }
        return Device;
      }
    }
    ClearExclusiveLocal();
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fd01c` | **CALL** | `` | `(ram, 0x32ce40, 8), (unique, 0x10000684, 8), (unique, 0x10000374, 8)` | Direct function call |
| 1 | `0x3fd01c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fd01c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x3fd01c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x3fd01c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x3fd01c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3fd01c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3fd01c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3fd01c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3fd01c` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(const, 0x0, 8), (const, 0x3fdb94, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3fd01c` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(const, 0x0, 8), (const, 0x9b4100, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3fd028` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b3fa0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3fd028` | **CBRANCH** | `` | `(ram, 0x3fd1a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3fd02c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3fd02c` | **CBRANCH** | `` | `(ram, 0x3fd064, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3fd030` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 16 | `0x3fd034` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x3fd034` | **CBRANCH** | `` | `(ram, 0x3fd060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3fd044` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001583, 8), (unique, 0x1000158b, 8)` | Direct function call |
| 19 | `0x3fd044` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3fd044` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3fd044` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3fd044` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3fd044` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3fd044` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3fd044` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3fd044` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3fd044` | **COPY** | `(unique, 0x1000038c, 8)` | `(const, 0x82129d, 8)` | Direct copy/assignment of a value |
| 28 | `0x3fd044` | **CAST** | `(unique, 0x10001583, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x3fd044` | **CAST** | `(unique, 0x1000158b, 8)` | `(unique, 0x1000038c, 8)` | Type cast without changing bit representation |
| 30 | `0x3fd048` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x3fd048` | **CBRANCH** | `` | `(ram, 0x3fd060, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x3fd058` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001593, 8), (unique, 0x100005b4, 8)` | Direct function call |
| 33 | `0x3fd058` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3fd058` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3fd058` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3fd058` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3fd058` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3fd058` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x3fd058` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3fd058` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x3fd058` | **COPY** | `(unique, 0x100005b4, 8)` | `(const, 0x833c6a, 8)` | Direct copy/assignment of a value |
| 42 | `0x3fd058` | **CAST** | `(unique, 0x10001593, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x3fd05c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 44 | `0x3fd05c` | **CBRANCH** | `` | `(ram, 0x3fd064, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 45 | `0x3fd060` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x3fd060` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x3fd060` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x3fd060` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x3fd060` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x3fd060` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x3fd060` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x3fd060` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3fd060` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3fd064` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x3fd064` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x3fd064` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x3fd064` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x3fd064` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x3fd064` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x3fd064` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x3fd064` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x3fd064` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x3fd06c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x1834f, 8)` | Direct function call |
| 64 | `0x3fd06c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3fd06c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3fd06c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3fd06c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3fd06c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3fd06c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3fd06c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3fd06c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3fd074` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x3fd074` | **CBRANCH** | `` | `(ram, 0x3fd1c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3fd078` | **PTRADD** | `(unique, 0x1000159b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x3fd078` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x3fd078` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x3fd078` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x3fd078` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x3fd078` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x3fd078` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x3fd078` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x3fd078` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3fd078` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x3fd078` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000159b, 8)` | Type cast without changing bit representation |
| 85 | `0x3fd07c` | **INT_AND** | `(unique, 0x10001168, 8)` | `(unique, 0x100015a3, 8), (const, 0xf, 8)` | Bitwise AND |
| 86 | `0x3fd07c` | **CAST** | `(unique, 0x100015a3, 8)` | `(unique, 0x10000eec, 8)` | Type cast without changing bit representation |
| 87 | `0x3fd080` | **INT_NOTEQUAL** | `(unique, 0x10000ef4, 1)` | `(unique, 0x10001168, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 88 | `0x3fd080` | **CBRANCH** | `` | `(ram, 0x3fd094, 1), (unique, 0x10000ef4, 1)` | Conditional branch based on boolean condition |
| 89 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000eec, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000ef5, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000efd, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000f01, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000f05, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000f0d, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000f0e, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000f12, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3fd080` | **MULTIEQUAL** | `(unique, 0x10000f13, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3fd088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015ab, 8), (const, 0x55, 1)` | Store value to memory address |
| 99 | `0x3fd088` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000ef5, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3fd088` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000efd, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x3fd088` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000f01, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x3fd088` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000f05, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x3fd088` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000f0d, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3fd088` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000f0e, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3fd088` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(unique, 0x10000f12, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x3fd088` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x10000f13, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x3fd088` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x3fd088` | **INT_ADD** | `(unique, 0x100015bb, 8)` | `(unique, 0x100015b3, 8), (const, 0x1, 8)` | Integer addition |
| 109 | `0x3fd088` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3fd088` | **CAST** | `(unique, 0x100015ab, 8)` | `(unique, 0x100006a4, 8)` | Type cast without changing bit representation |
| 111 | `0x3fd088` | **CAST** | `(unique, 0x100015b3, 8)` | `(unique, 0x10000694, 8)` | Type cast without changing bit representation |
| 112 | `0x3fd088` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100015bb, 8)` | Type cast without changing bit representation |
| 113 | `0x3fd0a4` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000eec, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 114 | `0x3fd0a4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000ef5, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3fd0a4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000efd, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3fd0a4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000f01, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3fd0a4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000f05, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3fd0a4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000f0d, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3fd0a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000f0e, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3fd0a4` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(unique, 0x10000f12, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3fd0a4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x10000f13, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3fd0b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000eec, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x3fd0c0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000eec, 8), (const, 0x161f8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x3fd0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000067c, 8)` | Store value to memory address |
| 125 | `0x3fd0cc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3fd0cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3fd0cc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3fd0cc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3fd0cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3fd0cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3fd0cc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3fd0cc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3fd0cc` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(const, 0x0, 8), (const, 0x9b3fa0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3fd0cc` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x3fd0d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0x1, 4)` | Store value to memory address |
| 136 | `0x3fd0d0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3fd0d0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3fd0d0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3fd0d0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3fd0d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3fd0d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x3fd0d0` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x3fd0d0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x3fd0d0` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x10000eec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x3fd0d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 146 | `0x3fd0d4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3fd0d4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x3fd0d4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x3fd0d4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x3fd0d4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3fd0d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3fd0d4` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3fd0d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3fd0d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3fd0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 156 | `0x3fd0d8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3fd0d8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3fd0d8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3fd0d8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3fd0d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3fd0d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3fd0d8` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3fd0d8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3fd0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x3fd0dc` | **CALL** | `` | `(ram, 0x3f951c, 8), (unique, 0x23700, 8)` | Direct function call |
| 166 | `0x3fd0dc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3fd0dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3fd0dc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3fd0dc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3fd0dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3fd0dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3fd0dc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3fd0dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3fd0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 175 | `0x3fd0ec` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3fd0ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3fd0ec` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3fd0ec` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3fd0ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3fd0ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3fd0ec` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3fd0ec` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x3fd0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x3fd0f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 185 | `0x3fd0f0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x3fd0f0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x3fd0f0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x3fd0f0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x3fd0f0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x3fd0f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x3fd0f0` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3fd0f0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3fd0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eec, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x3fd0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 195 | `0x3fd0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b2, 8), (const, 0x0, 4)` | Store value to memory address |
| 196 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3fd0f4` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3fd0f4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3fd0f4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3fd0f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000eec, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3fd0f4` | **PTRSUB** | `(unique, 0x100013b2, 8)` | `(unique, 0x10000eec, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x3fd0f4` | **PTRSUB** | `(unique, 0x100013ba, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x3fd0f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ba, 8), (const, 0x0, 4)` | Store value to memory address |
| 216 | `0x3fd100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 217 | `0x3fd100` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3fd100` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3fd100` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3fd100` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3fd100` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3fd100` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3fd100` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x3fd100` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x3fd100` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000eec, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x3fd108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013c2, 8), (const, 0x100, 4)` | Store value to memory address |
| 227 | `0x3fd108` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3fd108` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x3fd108` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x3fd108` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x3fd108` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x3fd108` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x3fd108` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x3fd108` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x3fd108` | **PTRSUB** | `(unique, 0x100013c2, 8)` | `(unique, 0x10000eec, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x3fd108` | **PTRSUB** | `(unique, 0x100013ca, 8)` | `(unique, 0x10000eec, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x3fd108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ca, 8), (const, 0x4, 4)` | Store value to memory address |
| 238 | `0x3fd10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 239 | `0x3fd10c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x3fd10c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x3fd10c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3fd10c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x3fd10c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x3fd10c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x3fd10c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3fd10c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x3fd10c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x3fd110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8), (const, 0x0, 8)` | Store value to memory address |
| 249 | `0x3fd110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013da, 8), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x3fd110` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x3fd110` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x3fd110` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x3fd110` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3fd110` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3fd110` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x3fd110` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x3fd110` | **PTRSUB** | `(unique, 0x100013d2, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x3fd110` | **PTRSUB** | `(unique, 0x100013da, 8)` | `(unique, 0x100013d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x3fd110` | **PTRSUB** | `(unique, 0x100013e2, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x3fd110` | **PTRSUB** | `(unique, 0x100013ea, 8)` | `(unique, 0x100013e2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x3fd110` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ea, 8), (const, 0x0, 4)` | Store value to memory address |
| 273 | `0x3fd114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 274 | `0x3fd114` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3fd114` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3fd114` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3fd114` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3fd114` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3fd114` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3fd114` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3fd114` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3fd114` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x3fd114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000073c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x3fd118` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000764, 8), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x3fd118` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3fd118` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3fd118` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3fd118` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3fd118` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3fd118` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3fd118` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3fd118` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3fd118` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x3fd118` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x3fd118` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000754, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x3fd11c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 297 | `0x3fd11c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3fd11c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3fd11c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3fd11c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3fd11c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3fd11c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3fd11c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3fd11c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3fd11c` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x3fd11c` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x10000774, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x3fd11c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000784, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x3fd120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 309 | `0x3fd120` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3fd120` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3fd120` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3fd120` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3fd120` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3fd120` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3fd120` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3fd120` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3fd120` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x3fd120` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(unique, 0x1000079c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x3fd120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x3fd124` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 321 | `0x3fd124` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3fd124` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3fd124` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3fd124` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3fd124` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3fd124` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3fd124` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3fd124` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3fd124` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x3fd124` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x100007c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x3fd124` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x3fd128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 333 | `0x3fd128` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x3fd128` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x3fd128` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x3fd128` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x3fd128` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x3fd128` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x3fd128` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x3fd128` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x3fd128` | **PTRSUB** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000eec, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x3fd128` | **PTRSUB** | `(unique, 0x100007fc, 8)` | `(unique, 0x100007ec, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x3fd128` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x3fd12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000081c, 8), (const, 0x0, 8)` | Store value to memory address |
| 345 | `0x3fd12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013fa, 8), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x3fd12c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x3fd12c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x3fd12c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x3fd12c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x3fd12c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x3fd12c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x3fd12c` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x3fd12c` | **PTRSUB** | `(unique, 0x100013f2, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x3fd12c` | **PTRSUB** | `(unique, 0x100013fa, 8)` | `(unique, 0x100013f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x3fd12c` | **PTRSUB** | `(unique, 0x10001402, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x3fd12c` | **PTRSUB** | `(unique, 0x1000140a, 8)` | `(unique, 0x10001402, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x3fd12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000140a, 8), (const, 0x0, 4)` | Store value to memory address |
| 369 | `0x3fd130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 370 | `0x3fd130` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x3fd130` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x3fd130` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x3fd130` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x3fd130` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x3fd130` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x3fd130` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x3fd130` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x3fd130` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x3fd130` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x3fd134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000864, 8), (const, 0x0, 4)` | Store value to memory address |
| 381 | `0x3fd134` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3fd134` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3fd134` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3fd134` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3fd134` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3fd134` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3fd134` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3fd134` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3fd134` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x3fd134` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x3fd134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000854, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x3fd138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 393 | `0x3fd138` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3fd138` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3fd138` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3fd138` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3fd138` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3fd138` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3fd138` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3fd138` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3fd138` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x3fd138` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(unique, 0x10000874, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x3fd138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000884, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x3fd13c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 405 | `0x3fd13c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3fd13c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3fd13c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3fd13c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3fd13c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3fd13c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3fd13c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3fd13c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x3fd13c` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x3fd13c` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x1000089c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3fd13c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x3fd140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 417 | `0x3fd140` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x3fd140` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x3fd140` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x3fd140` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x3fd140` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x3fd140` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x3fd140` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x3fd140` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x3fd140` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x3fd140` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x100008c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x3fd140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x3fd144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 429 | `0x3fd144` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x3fd144` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x3fd144` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x3fd144` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x3fd144` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x3fd144` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x3fd144` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x3fd144` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x3fd144` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0x10000eec, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x3fd144` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008ec, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x3fd144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x3fd148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091c, 8), (const, 0x0, 8)` | Store value to memory address |
| 441 | `0x3fd148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000141a, 8), (const, 0x0, 4)` | Store value to memory address |
| 442 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x3fd148` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x3fd148` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x3fd148` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x3fd148` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3fd148` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3fd148` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x3fd148` | **PTRSUB** | `(unique, 0x1000091c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x3fd148` | **PTRSUB** | `(unique, 0x10001412, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x3fd148` | **PTRSUB** | `(unique, 0x1000141a, 8)` | `(unique, 0x10001412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x3fd148` | **PTRSUB** | `(unique, 0x10001422, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x3fd148` | **PTRSUB** | `(unique, 0x1000142a, 8)` | `(unique, 0x10001422, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x3fd148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000142a, 8), (const, 0x0, 4)` | Store value to memory address |
| 465 | `0x3fd14c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 466 | `0x3fd14c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3fd14c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3fd14c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3fd14c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3fd14c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3fd14c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3fd14c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3fd14c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3fd14c` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x3fd14c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x3fd150` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000964, 8), (const, 0x0, 4)` | Store value to memory address |
| 477 | `0x3fd150` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3fd150` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3fd150` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3fd150` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3fd150` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3fd150` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3fd150` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3fd150` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x111, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3fd150` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x3fd150` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x3fd150` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000954, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x3fd154` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 489 | `0x3fd154` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x3fd154` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x3fd154` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x3fd154` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x3fd154` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x3fd154` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x3fd154` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x3fd154` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x3fd154` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x3fd154` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x10000974, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x3fd154` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000984, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x3fd158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 501 | `0x3fd158` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x3fd158` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x3fd158` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x3fd158` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x3fd158` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x3fd158` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x3fd158` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x3fd158` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x3fd158` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x3fd158` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(unique, 0x1000099c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x3fd158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x3fd15c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 513 | `0x3fd15c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x3fd15c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x3fd15c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x3fd15c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x3fd15c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x3fd15c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x3fd15c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x3fd15c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x3fd15c` | **PTRSUB** | `(unique, 0x100009c4, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x3fd15c` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009c4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x3fd15c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009d4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x3fd160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 525 | `0x3fd160` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x3fd160` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x3fd160` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x3fd160` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x3fd160` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x3fd160` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x3fd160` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x3fd160` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x3fd160` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x10000eec, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x3fd160` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009ec, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x3fd160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x3fd160` | **COPY** | `(unique, 0x10001453, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 537 | `0x3fd17c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1406, 4)` | Store value to memory address |
| 538 | `0x3fd17c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x3fd17c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x3fd17c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x3fd17c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x3fd17c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3fd17c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3fd17c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3fd17c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3fd17c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x3fd180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001432, 8), (const, 0x4, 4)` | Store value to memory address |
| 548 | `0x3fd180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001442, 8), (const, 0xac44, 4)` | Store value to memory address |
| 549 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3fd180` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3fd180` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3fd180` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3fd180` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3fd180` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3fd180` | **PTRSUB** | `(unique, 0x10001432, 8)` | `(unique, 0x10000eec, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x3fd180` | **PTRSUB** | `(unique, 0x1000143a, 8)` | `(unique, 0x10000eec, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x3fd180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000143a, 8), (const, 0x1501, 4)` | Store value to memory address |
| 568 | `0x3fd180` | **PTRSUB** | `(unique, 0x10001442, 8)` | `(unique, 0x10000eec, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x3fd180` | **PTRSUB** | `(unique, 0x1000144a, 8)` | `(unique, 0x10000eec, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x3fd180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000144a, 8), (const, 0x400, 4)` | Store value to memory address |
| 571 | `0x3fd184` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001453, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 572 | `0x3fd184` | **CBRANCH** | `` | `(ram, 0x3fd40c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 573 | `0x3fd188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a2c, 8)` | Load value from memory address |
| 574 | `0x3fd188` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(unique, 0x10001453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x3fd18c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 576 | `0x3fd18c` | **CBRANCH** | `` | `(ram, 0x3fd2e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 577 | `0x3fd18c` | **COPY** | `(unique, 0x1000147b, 8)` | `(unique, 0x10001453, 8)` | Direct copy/assignment of a value |
| 578 | `0x3fd190` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000268, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x3fd194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xc, 4)` | Integer equality comparison (==) |
| 580 | `0x3fd194` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3fd194` | **MULTIEQUAL** | `(unique, 0x10000268, 8)` | `(unique, 0x10001473, 8), (unique, 0x1000147b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3fd198` | **CBRANCH** | `` | `(ram, 0x3fd1f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x3fd19c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3c, 8)` | Load value from memory address |
| 584 | `0x3fd19c` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x3fd1a0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 586 | `0x3fd1a0` | **CBRANCH** | `` | `(ram, 0x3fd194, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 587 | `0x3fd1a0` | **COPY** | `(unique, 0x10001473, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 588 | `0x3fd1b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 589 | `0x3fd1b0` | **CBRANCH** | `` | `(ram, 0x3fd1bc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 590 | `0x3fd1b8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 591 | `0x3fd1b8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x3fd1b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x3fd1b8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x3fd1b8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x3fd1b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x3fd1b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x3fd1b8` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x3fd1b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x85f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x3fd1bc` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3fd1bc` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3fd1bc` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3fd1bc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3fd1bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3fd1bc` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3fd1bc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3fd1d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 607 | `0x3fd1d0` | **CBRANCH** | `` | `(ram, 0x3fd1dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 608 | `0x3fd1d8` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 609 | `0x3fd1d8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x3fd1d8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x3fd1d8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3fd1d8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3fd1d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x3fd1d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3fd1d8` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x3fd1d8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x850, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x3fd1dc` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x3fd1dc` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x3fd1dc` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x3fd1dc` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x3fd1dc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x3fd1dc` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x3fd1dc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x3fd1f0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100015c3, 8)` | Load value from memory address |
| 625 | `0x3fd1f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000268, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x3fd1f0` | **PTRSUB** | `(unique, 0x100015c3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 627 | `0x3fd204` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100015cb, 8), (register, 0x40b8, 8)` | Direct function call |
| 628 | `0x3fd204` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3fd204` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3fd204` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3fd204` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3fd204` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3fd204` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3fd204` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3fd204` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3fd204` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(const, 0x0, 8), (const, 0x8213b0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x3fd204` | **PTRSUB** | `(unique, 0x100015cb, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 638 | `0x3fd208` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 639 | `0x3fd208` | **CBRANCH** | `` | `(ram, 0x3fd298, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 640 | `0x3fd214` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100015d3, 8), (register, 0x40b8, 8)` | Direct function call |
| 641 | `0x3fd214` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3fd214` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3fd214` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x3fd214` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x3fd214` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x3fd214` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x3fd214` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x3fd214` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x3fd214` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(const, 0x0, 8), (const, 0x8213b0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x3fd214` | **PTRADD** | `(unique, 0x100003b4, 8)` | `(unique, 0x100003ac, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 651 | `0x3fd214` | **PTRSUB** | `(unique, 0x100015d3, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 652 | `0x3fd218` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 653 | `0x3fd218` | **CBRANCH** | `` | `(ram, 0x3fd2a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 654 | `0x3fd224` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100015db, 8), (register, 0x40b8, 8)` | Direct function call |
| 655 | `0x3fd224` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x3fd224` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x3fd224` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x3fd224` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x3fd224` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x3fd224` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x3fd224` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x3fd224` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x3fd224` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(const, 0x0, 8), (const, 0x8213b0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x3fd224` | **PTRADD** | `(unique, 0x100003c4, 8)` | `(unique, 0x100003bc, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x3fd224` | **PTRSUB** | `(unique, 0x100015db, 8)` | `(unique, 0x100003c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 666 | `0x3fd228` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 667 | `0x3fd228` | **CBRANCH** | `` | `(ram, 0x3fd2a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 668 | `0x3fd234` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100015e3, 8), (register, 0x40b8, 8)` | Direct function call |
| 669 | `0x3fd234` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x3fd234` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x3fd234` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x3fd234` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x3fd234` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x3fd234` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x3fd234` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x3fd234` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x3fd234` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(const, 0x0, 8), (const, 0x8213b0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x3fd234` | **PTRADD** | `(unique, 0x100003d4, 8)` | `(unique, 0x100003cc, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x3fd234` | **PTRSUB** | `(unique, 0x100015e3, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 680 | `0x3fd238` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 681 | `0x3fd238` | **CBRANCH** | `` | `(ram, 0x3fd2b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 682 | `0x3fd244` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100015eb, 8), (register, 0x40b8, 8)` | Direct function call |
| 683 | `0x3fd244` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3fd244` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3fd244` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3fd244` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x3fd244` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x3fd244` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3fd244` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3fd244` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3fd244` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(const, 0x0, 8), (const, 0x8213b0, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x3fd244` | **PTRADD** | `(unique, 0x100003e4, 8)` | `(unique, 0x100003dc, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 693 | `0x3fd244` | **PTRSUB** | `(unique, 0x100015eb, 8)` | `(unique, 0x100003e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 694 | `0x3fd248` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 695 | `0x3fd248` | **CBRANCH** | `` | `(ram, 0x3fd2b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 696 | `0x3fd254` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100015f3, 8), (register, 0x40b8, 8)` | Direct function call |
| 697 | `0x3fd254` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3fd254` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3fd254` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x3fd254` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3fd254` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x3fd254` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x3fd254` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3fd254` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x801, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3fd254` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(const, 0x0, 8), (const, 0x8213b0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x3fd254` | **PTRADD** | `(unique, 0x100003f4, 8)` | `(unique, 0x100003ec, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x3fd254` | **PTRSUB** | `(unique, 0x100015f3, 8)` | `(unique, 0x100003f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 708 | `0x3fd258` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 709 | `0x3fd258` | **CBRANCH** | `` | `(ram, 0x3fd2c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 710 | `0x3fd268` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 711 | `0x3fd268` | **CBRANCH** | `` | `(ram, 0x3fd2e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 712 | `0x3fd288` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005bc, 8), (unique, 0x100005ec, 8),...` | Direct function call |
| 713 | `0x3fd288` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x3fd288` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x3fd288` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x3fd288` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x3fd288` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x3fd288` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x3fd288` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x3fd288` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x3fd288` | **COPY** | `(unique, 0x100005bc, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 722 | `0x3fd288` | **COPY** | `(unique, 0x100005ec, 8)` | `(const, 0x833c7b, 8)` | Direct copy/assignment of a value |
| 723 | `0x3fd288` | **COPY** | `(unique, 0x10000624, 8)` | `(const, 0x833c89, 8)` | Direct copy/assignment of a value |
| 724 | `0x3fd290` | **INT_EQUAL** | `(unique, 0x1000134a, 1)` | `(unique, 0x10001369, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 725 | `0x3fd290` | **CBRANCH** | `` | `(ram, 0x3fd2e8, 1), (unique, 0x1000134a, 1)` | Conditional branch based on boolean condition |
| 726 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x1000134b, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x10001353, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x10001357, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x1000135b, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x10001363, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x10001364, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x10001368, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x10001369, 8)` | `(unique, 0x1000156b, 8), (unique, 0x10001453, 8), (unique, 0x10001453...` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x3fd290` | **MULTIEQUAL** | `(unique, 0x10001371, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x3fd290` | **COPY** | `(unique, 0x1000156b, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 736 | `0x3fd298` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 737 | `0x3fd29c` | **BRANCH** | `` | `(ram, 0x3fd2c4, 1)` | Unconditional jump to target address |
| 738 | `0x3fd2a0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 739 | `0x3fd2a4` | **BRANCH** | `` | `(ram, 0x3fd2c4, 1)` | Unconditional jump to target address |
| 740 | `0x3fd2a8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 741 | `0x3fd2ac` | **BRANCH** | `` | `(ram, 0x3fd2c4, 1)` | Unconditional jump to target address |
| 742 | `0x3fd2b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 743 | `0x3fd2b4` | **BRANCH** | `` | `(ram, 0x3fd2c4, 1)` | Unconditional jump to target address |
| 744 | `0x3fd2b8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 745 | `0x3fd2bc` | **BRANCH** | `` | `(ram, 0x3fd2c4, 1)` | Unconditional jump to target address |
| 746 | `0x3fd2c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 747 | `0x3fd2c4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x3fd2c4` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x3fd2c4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x3fd2c4` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x3fd2c4` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x3fd2c4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x3fd2c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x3fd2c4` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x3fd2c4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x3fd2c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 757 | `0x3fd2c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x3fd2d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 759 | `0x3fd2d4` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(const, 0x0, 8), (const, 0x8213b0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x3fd2d4` | **PTRADD** | `(unique, 0x10000eac, 8)` | `(unique, 0x1000039c, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x3fd2d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eac, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x3fd2d8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 763 | `0x3fd2dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 764 | `0x3fd2dc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x3fd2dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x3fd2dc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x3fd2dc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x3fd2dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x3fd2dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x3fd2dc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x3fd2dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x3fd2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x3fd2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 774 | `0x3fd2e0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x3fd2e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x3fd2e0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x3fd2e0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x3fd2e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x3fd2e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x3fd2e0` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x3fd2e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x3fd2e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x3fd2e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a94, 8)` | Load value from memory address |
| 784 | `0x3fd2e8` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10001453, 8), (unique, 0x10001369, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x3fd2e8` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x1000134b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x3fd2e8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x10001353, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x3fd2e8` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (unique, 0x10001357, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x3fd2e8` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x1000135b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x3fd2e8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10001363, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x3fd2e8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x10001364, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x3fd2e8` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (unique, 0x10001368, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x3fd2e8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (unique, 0x10001371, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x3fd2e8` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x40d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x3fd2ec` | **INT_NOTEQUAL** | `(unique, 0x10000f1f, 1)` | `(unique, 0x10000f1b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 795 | `0x3fd2ec` | **CBRANCH** | `` | `(ram, 0x3fd40c, 1), (unique, 0x10000f1f, 1)` | Conditional branch based on boolean condition |
| 796 | `0x3fd2ec` | **MULTIEQUAL** | `(unique, 0x10000f1b, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x3fd2ec` | **MULTIEQUAL** | `(unique, 0x10000f20, 8)` | `(unique, 0x100014d3, 8), (unique, 0x100014db, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x3fd2ec` | **COPY** | `(unique, 0x100014d3, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 799 | `0x3fd2f0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000f20, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x3fd2f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000f1b, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 801 | `0x3fd2f8` | **CBRANCH** | `` | `(ram, 0x3fd308, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 802 | `0x3fd2fc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa4, 8)` | Load value from memory address |
| 803 | `0x3fd2fc` | **PTRSUB** | `(unique, 0x10000aa4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x3fd300` | **COPY** | `(unique, 0x100014db, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 805 | `0x3fd308` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100015fb, 8)` | Load value from memory address |
| 806 | `0x3fd308` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000f20, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x3fd308` | **PTRSUB** | `(unique, 0x100015fb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 808 | `0x3fd31c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001603, 8), (register, 0x40b8, 8)` | Direct function call |
| 809 | `0x3fd31c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3fd31c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3fd31c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3fd31c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3fd31c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3fd31c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3fd31c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3fd31c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3fd31c` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(const, 0x0, 8), (const, 0x821428, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x3fd31c` | **PTRSUB** | `(unique, 0x10001603, 8)` | `(unique, 0x100003fc, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 819 | `0x3fd320` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 820 | `0x3fd320` | **CBRANCH** | `` | `(ram, 0x3fd3b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 821 | `0x3fd32c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000160b, 8), (register, 0x40b8, 8)` | Direct function call |
| 822 | `0x3fd32c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3fd32c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3fd32c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3fd32c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3fd32c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x3fd32c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x3fd32c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x3fd32c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x3fd32c` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(const, 0x0, 8), (const, 0x821428, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x3fd32c` | **PTRADD** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000414, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x3fd32c` | **PTRSUB** | `(unique, 0x1000160b, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 833 | `0x3fd330` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 834 | `0x3fd330` | **CBRANCH** | `` | `(ram, 0x3fd3c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 835 | `0x3fd33c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001613, 8), (register, 0x40b8, 8)` | Direct function call |
| 836 | `0x3fd33c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3fd33c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3fd33c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3fd33c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x3fd33c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3fd33c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3fd33c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3fd33c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x3fd33c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(const, 0x0, 8), (const, 0x821428, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x3fd33c` | **PTRADD** | `(unique, 0x1000042c, 8)` | `(unique, 0x10000424, 8), (const, 0x2, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 846 | `0x3fd33c` | **PTRSUB** | `(unique, 0x10001613, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 847 | `0x3fd340` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 848 | `0x3fd340` | **CBRANCH** | `` | `(ram, 0x3fd3c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 849 | `0x3fd34c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000161b, 8), (register, 0x40b8, 8)` | Direct function call |
| 850 | `0x3fd34c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3fd34c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3fd34c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3fd34c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3fd34c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3fd34c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x3fd34c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3fd34c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3fd34c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(const, 0x0, 8), (const, 0x821428, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x3fd34c` | **PTRADD** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000434, 8), (const, 0x3, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 860 | `0x3fd34c` | **PTRSUB** | `(unique, 0x1000161b, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 861 | `0x3fd350` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 862 | `0x3fd350` | **CBRANCH** | `` | `(ram, 0x3fd3d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 863 | `0x3fd35c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001623, 8), (register, 0x40b8, 8)` | Direct function call |
| 864 | `0x3fd35c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x3fd35c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x3fd35c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x3fd35c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x3fd35c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x3fd35c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x3fd35c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3fd35c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3fd35c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(const, 0x0, 8), (const, 0x821428, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x3fd35c` | **PTRADD** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000444, 8), (const, 0x4, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 874 | `0x3fd35c` | **PTRSUB** | `(unique, 0x10001623, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 875 | `0x3fd360` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 876 | `0x3fd360` | **CBRANCH** | `` | `(ram, 0x3fd3d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 877 | `0x3fd36c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000162b, 8), (register, 0x40b8, 8)` | Direct function call |
| 878 | `0x3fd36c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x3fd36c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x3fd36c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x3fd36c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3fd36c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3fd36c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3fd36c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3fd36c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3fd36c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(const, 0x0, 8), (const, 0x821428, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x3fd36c` | **PTRADD** | `(unique, 0x1000045c, 8)` | `(unique, 0x10000454, 8), (const, 0x5, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x3fd36c` | **PTRSUB** | `(unique, 0x1000162b, 8)` | `(unique, 0x1000045c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 889 | `0x3fd370` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 890 | `0x3fd370` | **CBRANCH** | `` | `(ram, 0x3fd3e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 891 | `0x3fd37c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001633, 8), (register, 0x40b8, 8)` | Direct function call |
| 892 | `0x3fd37c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x3fd37c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x3fd37c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x3fd37c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3fd37c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3fd37c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3fd37c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3fd37c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x771, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3fd37c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(const, 0x0, 8), (const, 0x821428, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x3fd37c` | **PTRADD** | `(unique, 0x1000046c, 8)` | `(unique, 0x10000464, 8), (const, 0x6, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 902 | `0x3fd37c` | **PTRSUB** | `(unique, 0x10001633, 8)` | `(unique, 0x1000046c, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 903 | `0x3fd380` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 904 | `0x3fd380` | **CBRANCH** | `` | `(ram, 0x3fd3e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 905 | `0x3fd390` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 906 | `0x3fd390` | **CBRANCH** | `` | `(ram, 0x3fd40c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 907 | `0x3fd3b0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005c4, 8), (unique, 0x100005f4, 8),...` | Direct function call |
| 908 | `0x3fd3b0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x3fd3b0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x3fd3b0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x3fd3b0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x3fd3b0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x3fd3b0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x3fd3b0` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x3fd3b0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x3fd3b0` | **COPY** | `(unique, 0x100005c4, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 917 | `0x3fd3b0` | **COPY** | `(unique, 0x100005f4, 8)` | `(const, 0x833c7b, 8)` | Direct copy/assignment of a value |
| 918 | `0x3fd3b0` | **COPY** | `(unique, 0x1000062c, 8)` | `(const, 0x833ca3, 8)` | Direct copy/assignment of a value |
| 919 | `0x3fd3b4` | **BRANCH** | `` | `(ram, 0x3fd40c, 1)` | Unconditional jump to target address |
| 920 | `0x3fd3b8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 921 | `0x3fd3bc` | **BRANCH** | `` | `(ram, 0x3fd3ec, 1)` | Unconditional jump to target address |
| 922 | `0x3fd3c0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 923 | `0x3fd3c4` | **BRANCH** | `` | `(ram, 0x3fd3ec, 1)` | Unconditional jump to target address |
| 924 | `0x3fd3c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 925 | `0x3fd3cc` | **BRANCH** | `` | `(ram, 0x3fd3ec, 1)` | Unconditional jump to target address |
| 926 | `0x3fd3d0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 927 | `0x3fd3d4` | **BRANCH** | `` | `(ram, 0x3fd3ec, 1)` | Unconditional jump to target address |
| 928 | `0x3fd3d8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 929 | `0x3fd3dc` | **BRANCH** | `` | `(ram, 0x3fd3ec, 1)` | Unconditional jump to target address |
| 930 | `0x3fd3e0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 931 | `0x3fd3e4` | **BRANCH** | `` | `(ram, 0x3fd3ec, 1)` | Unconditional jump to target address |
| 932 | `0x3fd3e8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 933 | `0x3fd3ec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x3fd3ec` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x3fd3ec` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x3fd3ec` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x3fd3ec` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x3fd3ec` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 939 | `0x3fd3ec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x3fd3ec` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x3fd3ec` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x3fd3f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 943 | `0x3fd3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x3fd3fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 945 | `0x3fd3fc` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(const, 0x0, 8), (const, 0x821428, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x3fd3fc` | **PTRADD** | `(unique, 0x10000ebc, 8)` | `(unique, 0x10000404, 8), (register, 0x4040, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 947 | `0x3fd3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ebc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x3fd400` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 949 | `0x3fd404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 950 | `0x3fd404` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x3fd404` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x3fd404` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x3fd404` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x3fd404` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x3fd404` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x3fd404` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x3fd404` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x3fd404` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x3fd408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 960 | `0x3fd408` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x3fd408` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x3fd408` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x3fd408` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x3fd408` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x3fd408` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x3fd408` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x3fd408` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x3fd408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x3fd40c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 970 | `0x3fd40c` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x1000134b, 8), (ram, 0x9b3fa0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x3fd40c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x10001353, 4), (ram, 0x9b40e8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x3fd40c` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (unique, 0x10001357, 4), (ram, 0x9b4108, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 973 | `0x3fd40c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x1000135b, 8), (ram, 0x9b41e8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x3fd40c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10001363, 1), (ram, 0x9b4648, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 975 | `0x3fd40c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x10001364, 4), (ram, 0x95d958, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x3fd40c` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (unique, 0x10001368, 1), (ram, 0x9b4104, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x3fd40c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (unique, 0x10001371, 8), (ram, 0xe3de50, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x3fd40c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x3fd410` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x48f00, 4)` | Bitwise NOT (one's complement) |
| 980 | `0x3fd414` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xc, 4)` | Bitwise AND |
| 981 | `0x3fd418` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 982 | `0x3fd418` | **CBRANCH** | `` | `(ram, 0x3fd600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 983 | `0x3fd418` | **COPY** | `(unique, 0x100014eb, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 984 | `0x3fd430` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4030d8, 8), (const, 0x0, 8), (unique, 0x10000384, 8), (unique...` | Direct function call |
| 985 | `0x3fd430` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x3fd430` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x3fd430` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x3fd430` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x3fd430` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x3fd430` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x3fd430` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3fd430` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x3fd430` | **COPY** | `(unique, 0x10000384, 8)` | `(const, 0x816fa1, 8)` | Direct copy/assignment of a value |
| 994 | `0x3fd430` | **COPY** | `(unique, 0x1000066c, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 995 | `0x3fd438` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 996 | `0x3fd43c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 997 | `0x3fd43c` | **CBRANCH** | `` | `(ram, 0x3fd600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 998 | `0x3fd43c` | **COPY** | `(unique, 0x100014f3, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 999 | `0x3fd44c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1000 | `0x3fd44c` | **CBRANCH** | `` | `(ram, 0x3fd46c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1001 | `0x3fd468` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005cc, 8), (unique, 0x100005fc, 8),...` | Direct function call |
| 1002 | `0x3fd468` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x3fd468` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x3fd468` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x3fd468` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3fd468` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3fd468` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x3fd468` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x3fd468` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x3fd468` | **COPY** | `(unique, 0x100005cc, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1011 | `0x3fd468` | **COPY** | `(unique, 0x100005fc, 8)` | `(const, 0x833c7b, 8)` | Direct copy/assignment of a value |
| 1012 | `0x3fd468` | **COPY** | `(unique, 0x10000634, 8)` | `(const, 0x833cc0, 8)` | Direct copy/assignment of a value |
| 1013 | `0x3fd46c` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x3fd46c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x3fd46c` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x3fd46c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3fd46c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3fd46c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3fd46c` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x3fd46c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x3fd47c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000163b, 8)` | Direct function call |
| 1022 | `0x3fd47c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x3fd47c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x3fd47c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x3fd47c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x3fd47c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x3fd47c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x3fd47c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x3fd47c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x3fd47c` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x3fd47c` | **PTRSUB** | `(unique, 0x1000163b, 8)` | `(unique, 0x10000474, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1032 | `0x3fd480` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1033 | `0x3fd480` | **CBRANCH** | `` | `(ram, 0x3fd5c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1034 | `0x3fd48c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10001643, 8)` | Direct function call |
| 1035 | `0x3fd48c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x3fd48c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x3fd48c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x3fd48c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x3fd48c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x3fd48c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x3fd48c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x3fd48c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x3fd48c` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x3fd48c` | **PTRADD** | `(unique, 0x100004a4, 8)` | `(unique, 0x1000049c, 8), (const, 0x1, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x3fd48c` | **PTRSUB** | `(unique, 0x10001643, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1046 | `0x3fd490` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1047 | `0x3fd490` | **CBRANCH** | `` | `(ram, 0x3fda64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1048 | `0x3fd49c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000164b, 8)` | Direct function call |
| 1049 | `0x3fd49c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x3fd49c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x3fd49c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x3fd49c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x3fd49c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x3fd49c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x3fd49c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x3fd49c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x3fd49c` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x3fd49c` | **PTRADD** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x2, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x3fd49c` | **PTRSUB** | `(unique, 0x1000164b, 8)` | `(unique, 0x100004b4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1060 | `0x3fd4a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1061 | `0x3fd4a0` | **CBRANCH** | `` | `(ram, 0x3fda74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x3fd4ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10001653, 8)` | Direct function call |
| 1063 | `0x3fd4ac` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x3fd4ac` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x3fd4ac` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x3fd4ac` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x3fd4ac` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x3fd4ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x3fd4ac` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x3fd4ac` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x3fd4ac` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x3fd4ac` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(unique, 0x100004bc, 8), (const, 0x3, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1073 | `0x3fd4ac` | **PTRSUB** | `(unique, 0x10001653, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1074 | `0x3fd4b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1075 | `0x3fd4b0` | **CBRANCH** | `` | `(ram, 0x3fda84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x3fd4bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000165b, 8)` | Direct function call |
| 1077 | `0x3fd4bc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x3fd4bc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x3fd4bc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x3fd4bc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x3fd4bc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x3fd4bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x3fd4bc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x3fd4bc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x3fd4bc` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x3fd4bc` | **PTRADD** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1087 | `0x3fd4bc` | **PTRSUB** | `(unique, 0x1000165b, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1088 | `0x3fd4c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1089 | `0x3fd4c0` | **CBRANCH** | `` | `(ram, 0x3fda94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1090 | `0x3fd4cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10001663, 8)` | Direct function call |
| 1091 | `0x3fd4cc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x3fd4cc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x3fd4cc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x3fd4cc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x3fd4cc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x3fd4cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x3fd4cc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x3fd4cc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x3fd4cc` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x3fd4cc` | **PTRADD** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004dc, 8), (const, 0x5, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1101 | `0x3fd4cc` | **PTRSUB** | `(unique, 0x10001663, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1102 | `0x3fd4d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1103 | `0x3fd4d0` | **CBRANCH** | `` | `(ram, 0x3fdaa4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1104 | `0x3fd4dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000166b, 8)` | Direct function call |
| 1105 | `0x3fd4dc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x3fd4dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x3fd4dc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x3fd4dc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x3fd4dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x3fd4dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x3fd4dc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x3fd4dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x3fd4dc` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x3fd4dc` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004ec, 8), (const, 0x6, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1115 | `0x3fd4dc` | **PTRSUB** | `(unique, 0x1000166b, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1116 | `0x3fd4e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1117 | `0x3fd4e0` | **CBRANCH** | `` | `(ram, 0x3fdab4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1118 | `0x3fd4ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10001673, 8)` | Direct function call |
| 1119 | `0x3fd4ec` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x3fd4ec` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x3fd4ec` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x3fd4ec` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x3fd4ec` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x3fd4ec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x3fd4ec` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x3fd4ec` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x3fd4ec` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x3fd4ec` | **PTRADD** | `(unique, 0x10000504, 8)` | `(unique, 0x100004fc, 8), (const, 0x7, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1129 | `0x3fd4ec` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(unique, 0x10000504, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1130 | `0x3fd4f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1131 | `0x3fd4f0` | **CBRANCH** | `` | `(ram, 0x3fdac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1132 | `0x3fd4fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000167b, 8)` | Direct function call |
| 1133 | `0x3fd4fc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x3fd4fc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x3fd4fc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x3fd4fc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x3fd4fc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x3fd4fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3fd4fc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3fd4fc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3fd4fc` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x3fd4fc` | **PTRADD** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x8, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x3fd4fc` | **PTRSUB** | `(unique, 0x1000167b, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1144 | `0x3fd500` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1145 | `0x3fd500` | **CBRANCH** | `` | `(ram, 0x3fdad4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1146 | `0x3fd50c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10001683, 8)` | Direct function call |
| 1147 | `0x3fd50c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3fd50c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3fd50c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3fd50c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3fd50c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3fd50c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3fd50c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3fd50c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x3fd50c` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x3fd50c` | **PTRADD** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x9, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x3fd50c` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1158 | `0x3fd510` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1159 | `0x3fd510` | **CBRANCH** | `` | `(ram, 0x3fdae4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x3fd51c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000168b, 8)` | Direct function call |
| 1161 | `0x3fd51c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x3fd51c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x3fd51c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x3fd51c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x3fd51c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x3fd51c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x3fd51c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3fd51c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3fd51c` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x3fd51c` | **PTRADD** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0xa, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1171 | `0x3fd51c` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1172 | `0x3fd520` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1173 | `0x3fd520` | **CBRANCH** | `` | `(ram, 0x3fdaf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1174 | `0x3fd52c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10001693, 8)` | Direct function call |
| 1175 | `0x3fd52c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x3fd52c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x3fd52c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x3fd52c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3fd52c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3fd52c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3fd52c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x3fd52c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x3fd52c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x3fd52c` | **PTRADD** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0xb, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x3fd52c` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1186 | `0x3fd530` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1187 | `0x3fd530` | **CBRANCH** | `` | `(ram, 0x3fdb04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1188 | `0x3fd53c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000169b, 8)` | Direct function call |
| 1189 | `0x3fd53c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x3fd53c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x3fd53c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x3fd53c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x3fd53c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x3fd53c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x3fd53c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x3fd53c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x3fd53c` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x3fd53c` | **PTRADD** | `(unique, 0x10000554, 8)` | `(unique, 0x1000054c, 8), (const, 0xc, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1199 | `0x3fd53c` | **PTRSUB** | `(unique, 0x1000169b, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1200 | `0x3fd540` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1201 | `0x3fd540` | **CBRANCH** | `` | `(ram, 0x3fdb14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x3fd54c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100016a3, 8)` | Direct function call |
| 1203 | `0x3fd54c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x3fd54c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x3fd54c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x3fd54c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3fd54c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3fd54c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3fd54c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3fd54c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x3fd54c` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x3fd54c` | **PTRADD** | `(unique, 0x10000564, 8)` | `(unique, 0x1000055c, 8), (const, 0xd, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1213 | `0x3fd54c` | **PTRSUB** | `(unique, 0x100016a3, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1214 | `0x3fd550` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1215 | `0x3fd550` | **CBRANCH** | `` | `(ram, 0x3fdb24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1216 | `0x3fd55c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100016ab, 8)` | Direct function call |
| 1217 | `0x3fd55c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x3fd55c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x3fd55c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x3fd55c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x3fd55c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x3fd55c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x3fd55c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x3fd55c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x3fd55c` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x3fd55c` | **PTRADD** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0xe, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1227 | `0x3fd55c` | **PTRSUB** | `(unique, 0x100016ab, 8)` | `(unique, 0x10000574, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1228 | `0x3fd560` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1229 | `0x3fd560` | **CBRANCH** | `` | `(ram, 0x3fdb34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x3fd56c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100016b3, 8)` | Direct function call |
| 1231 | `0x3fd56c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x3fd56c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x3fd56c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x3fd56c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3fd56c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x3fd56c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x3fd56c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x3fd56c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x3fd56c` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x3fd56c` | **PTRADD** | `(unique, 0x10000584, 8)` | `(unique, 0x1000057c, 8), (const, 0xf, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x3fd56c` | **PTRSUB** | `(unique, 0x100016b3, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1242 | `0x3fd570` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1243 | `0x3fd570` | **CBRANCH** | `` | `(ram, 0x3fdb44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1244 | `0x3fd57c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100016bb, 8)` | Direct function call |
| 1245 | `0x3fd57c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3fd57c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3fd57c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3fd57c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3fd57c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x3fd57c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3fd57c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x3fd57c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x3fd57c` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x3fd57c` | **PTRADD** | `(unique, 0x10000594, 8)` | `(unique, 0x1000058c, 8), (const, 0x10, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1255 | `0x3fd57c` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1256 | `0x3fd580` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1257 | `0x3fd580` | **CBRANCH** | `` | `(ram, 0x3fdb54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x3fd58c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x100016c3, 8)` | Direct function call |
| 1259 | `0x3fd58c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x3fd58c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x3fd58c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x3fd58c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3fd58c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x3fd58c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x3fd58c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x3fd58c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x288, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x3fd58c` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x3fd58c` | **PTRADD** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x11, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1269 | `0x3fd58c` | **PTRSUB** | `(unique, 0x100016c3, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1270 | `0x3fd590` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1271 | `0x3fd590` | **CBRANCH** | `` | `(ram, 0x3fdb64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1272 | `0x3fd598` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1273 | `0x3fd598` | **CBRANCH** | `` | `(ram, 0x3fd600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1274 | `0x3fd598` | **COPY** | `(unique, 0x100014fb, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1275 | `0x3fd5b8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005d4, 8), (unique, 0x10000604, 8),...` | Direct function call |
| 1276 | `0x3fd5b8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x3fd5b8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x3fd5b8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x3fd5b8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x3fd5b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x3fd5b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x3fd5b8` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x3fd5b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x3fd5b8` | **COPY** | `(unique, 0x100005d4, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1285 | `0x3fd5b8` | **COPY** | `(unique, 0x10000604, 8)` | `(const, 0x833c7b, 8)` | Direct copy/assignment of a value |
| 1286 | `0x3fd5b8` | **COPY** | `(unique, 0x1000063c, 8)` | `(const, 0x833d08, 8)` | Direct copy/assignment of a value |
| 1287 | `0x3fd5c0` | **COPY** | `(unique, 0x100014e3, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1288 | `0x3fd5c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1289 | `0x3fd5cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1290 | `0x3fd5cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1291 | `0x3fd5dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1292 | `0x3fd5dc` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x3fd5dc` | **PTRADD** | `(unique, 0x10000ecc, 8)` | `(unique, 0x1000047c, 8), (unique, 0x100012e4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1294 | `0x3fd5dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ecc, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x3fd5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1296 | `0x3fd5e0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x100012f1, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x3fd5e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100012f9, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x3fd5e0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x100012fd, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x3fd5e0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10001301, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x3fd5e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001309, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x3fd5e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000130a, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x3fd5e0` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(unique, 0x1000130e, 1), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x3fd5e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x1000130f, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x3fd5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x3fd5e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100012ec, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1306 | `0x3fd5e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1307 | `0x3fd5e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1308 | `0x3fd5e4` | **CBRANCH** | `` | `(ram, 0x3fd5f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x3fd5e4` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x100012f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x3fd5e4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x100012f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x3fd5e4` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (unique, 0x100012fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x3fd5e4` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x10001301, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x3fd5e4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10001309, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x3fd5e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x1000130a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x3fd5e4` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (unique, 0x1000130e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x3fd5e4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (unique, 0x1000130f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x3fd5f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1318 | `0x3fd5f0` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(const, 0x0, 8), (const, 0x8214b4, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x3fd5f0` | **PTRADD** | `(unique, 0x10000edc, 8)` | `(unique, 0x1000048c, 8), (unique, 0x100012e4, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1320 | `0x3fd5f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000edc, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x3fd5f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1322 | `0x3fd5f4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x3fd5f4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x3fd5f4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x3fd5f4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x3fd5f4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x3fd5f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x3fd5f4` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x3fd5f4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x65a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x3fd5f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x3fd5f8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100012ec, 4), (const, 0xc, 4)` | Bitwise OR |
| 1332 | `0x3fd5f8` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x3fd5f8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x3fd5f8` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x3fd5f8` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x3fd5f8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x3fd5f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x3fd5f8` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x3fd5f8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x3fd5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 1341 | `0x3fd5fc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3fd5fc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3fd5fc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3fd5fc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3fd5fc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3fd5fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3fd5fc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3fd5fc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3fd5fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x3fd5fc` | **COPY** | `(unique, 0x10001503, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1351 | `0x3fd604` | **INT_NOTEQUAL** | `(unique, 0x100010f3, 1)` | `(unique, 0x10001112, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1352 | `0x3fd604` | **CBRANCH** | `` | `(ram, 0x3fd6c0, 1), (unique, 0x100010f3, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x3fd604` | **MULTIEQUAL** | `(unique, 0x100010f4, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1354 | `0x3fd604` | **MULTIEQUAL** | `(unique, 0x100010fc, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1355 | `0x3fd604` | **MULTIEQUAL** | `(unique, 0x10001100, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1356 | `0x3fd604` | **MULTIEQUAL** | `(unique, 0x10001104, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x3fd604` | **MULTIEQUAL** | `(unique, 0x1000110c, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x3fd604` | **MULTIEQUAL** | `(unique, 0x1000110d, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x3fd604` | **MULTIEQUAL** | `(unique, 0x10001111, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x3fd604` | **MULTIEQUAL** | `(unique, 0x10001112, 8)` | `(unique, 0x100014e3, 8), (unique, 0x100014eb, 8), (unique, 0x100014f3...` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x3fd604` | **COPY** | `(unique, 0x100014c3, 8)` | `(unique, 0x10001112, 8)` | Direct copy/assignment of a value |
| 1362 | `0x3fd608` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc4, 8)` | Load value from memory address |
| 1363 | `0x3fd608` | **PTRSUB** | `(unique, 0x10000bc4, 8)` | `(unique, 0x10001112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x3fd60c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1365 | `0x3fd60c` | **CBRANCH** | `` | `(ram, 0x3fd628, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x3fd60c` | **COPY** | `(unique, 0x1000148b, 8)` | `(unique, 0x10001112, 8)` | Direct copy/assignment of a value |
| 1367 | `0x3fd610` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000278, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1368 | `0x3fd614` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 1369 | `0x3fd614` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x3fd614` | **MULTIEQUAL** | `(unique, 0x10000278, 8)` | `(unique, 0x10001483, 8), (unique, 0x1000148b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x3fd618` | **CBRANCH** | `` | `(ram, 0x3fd648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x3fd61c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd4, 8)` | Load value from memory address |
| 1373 | `0x3fd61c` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x3fd620` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1375 | `0x3fd620` | **CBRANCH** | `` | `(ram, 0x3fd614, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1376 | `0x3fd620` | **COPY** | `(unique, 0x10001483, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1377 | `0x3fd628` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8)` | Load value from memory address |
| 1378 | `0x3fd628` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001112, 8), (unique, 0x1000137a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x3fd628` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x100010f4, 8), (unique, 0x10001382, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x3fd628` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100010fc, 4), (unique, 0x1000138a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x3fd628` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(unique, 0x10001100, 4), (unique, 0x1000138e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x3fd628` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10001104, 8), (unique, 0x10001392, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x3fd628` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000110c, 1), (unique, 0x1000139a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x3fd628` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x1000110d, 4), (unique, 0x1000139b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x3fd628` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(unique, 0x10001111, 1), (unique, 0x1000139f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x3fd628` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x100014c3, 8), (unique, 0x100013a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x3fd628` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x3fd62c` | **INT_NOTEQUAL** | `(unique, 0x1000111e, 1)` | `(unique, 0x1000111a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1389 | `0x3fd62c` | **CBRANCH** | `` | `(ram, 0x3fd6c0, 1), (unique, 0x1000111e, 1)` | Conditional branch based on boolean condition |
| 1390 | `0x3fd62c` | **MULTIEQUAL** | `(unique, 0x1000111a, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x3fd62c` | **MULTIEQUAL** | `(unique, 0x1000111f, 8)` | `(unique, 0x1000150b, 8), (unique, 0x10001513, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1392 | `0x3fd62c` | **COPY** | `(unique, 0x100014b3, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1393 | `0x3fd62c` | **COPY** | `(unique, 0x1000150b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1394 | `0x3fd630` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000111f, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1395 | `0x3fd634` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000111a, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| 1396 | `0x3fd638` | **CBRANCH** | `` | `(ram, 0x3fd6b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x3fd63c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8)` | Load value from memory address |
| 1398 | `0x3fd63c` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x3fd640` | **COPY** | `(unique, 0x10001513, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1400 | `0x3fd648` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100016cb, 8)` | Load value from memory address |
| 1401 | `0x3fd648` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x49100, 4)` | Zero-extend integer to a larger bit-width |
| 1402 | `0x3fd648` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000278, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x3fd648` | **PTRSUB** | `(unique, 0x100016cb, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1404 | `0x3fd64c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1405 | `0x3fd64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x3fd650` | **INT_RIGHT** | `(unique, 0x10000288, 4)` | `(unique, 0x49100, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1407 | `0x3fd654` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 1408 | `0x3fd65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 1409 | `0x3fd65c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x100010f4, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x3fd65c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100010fc, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x3fd65c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10001100, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x3fd65c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10001104, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x3fd65c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000110c, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x3fd65c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000110d, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x3fd65c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(unique, 0x10001111, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x3fd65c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x100014c3, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x3fd65c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x3fd660` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 1419 | `0x3fd660` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x3fd660` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x3fd660` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x3fd660` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x3fd660` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x3fd660` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x3fd660` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x3fd660` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x3fd660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x3fd664` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000288, 4), (const, 0x7d, 4)` | Unsigned integer less-than (<) |
| 1429 | `0x3fd664` | **CBRANCH** | `` | `(ram, 0x3fd6a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1430 | `0x3fd664` | **COPY** | `(unique, 0x1000145b, 8)` | `(unique, 0x10001112, 8)` | Direct copy/assignment of a value |
| 1431 | `0x3fd674` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1432 | `0x3fd674` | **CBRANCH** | `` | `(ram, 0x3fd6a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1433 | `0x3fd674` | **COPY** | `(unique, 0x10001463, 8)` | `(unique, 0x10001112, 8)` | Direct copy/assignment of a value |
| 1434 | `0x3fd694` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005dc, 8), (unique, 0x1000060c, 8),...` | Direct function call |
| 1435 | `0x3fd694` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x3fd694` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x3fd694` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x3fd694` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x3fd694` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x3fd694` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x3fd694` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x3fd694` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x3fd694` | **COPY** | `(unique, 0x100005dc, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1444 | `0x3fd694` | **COPY** | `(unique, 0x1000060c, 8)` | `(const, 0x833c7b, 8)` | Direct copy/assignment of a value |
| 1445 | `0x3fd694` | **COPY** | `(unique, 0x10000644, 8)` | `(const, 0x833d20, 8)` | Direct copy/assignment of a value |
| 1446 | `0x3fd698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1447 | `0x3fd698` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x3fd69c` | **COPY** | `(unique, 0x1000146b, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1449 | `0x3fd6a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000145b, 8), (unique, 0x10001463, 8), (unique, 0x1000146b...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x3fd6a0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x49100, 4), (unique, 0x49100, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x3fd6a0` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x3fd6a0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x3fd6a0` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x3fd6a0` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x3fd6a0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x3fd6a0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x3fd6a0` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x3fd6a0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x3fd6a8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(register, 0x4018, 4), (const, 0x1f41, 4)` | Unsigned integer less-than (<) |
| 1460 | `0x3fd6a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1461 | `0x3fd6a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4018, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x3fd6a8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1f40, 4)` | Direct copy/assignment of a value |
| 1463 | `0x3fd6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1464 | `0x3fd6ac` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x3fd6ac` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x3fd6ac` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x3fd6ac` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x3fd6ac` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x3fd6ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x3fd6ac` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x3fd6ac` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x63c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x3fd6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x3fd6b0` | **INT_EQUAL** | `(unique, 0x10001379, 1)` | `(unique, 0x1000137a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1474 | `0x3fd6b0` | **CBRANCH** | `` | `(ram, 0x3fd628, 1), (unique, 0x10001379, 1)` | Conditional branch based on boolean condition |
| 1475 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x1000137a, 8)` | `(register, 0x4040, 8), (unique, 0x10001112, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x10001382, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x100010f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x1000138a, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x100010fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x1000138e, 4)` | `(ram, 0x9b4108, 4), (unique, 0x10001100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x10001392, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x10001104, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x1000139a, 1)` | `(ram, 0x9b4648, 1), (unique, 0x1000110c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x1000139b, 4)` | `(ram, 0x95d958, 4), (unique, 0x1000110d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x1000139f, 1)` | `(ram, 0x9b4104, 1), (unique, 0x10001111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x3fd6b0` | **MULTIEQUAL** | `(unique, 0x100013a0, 8)` | `(unique, 0x10001573, 8), (unique, 0x100014c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x3fd6b0` | **COPY** | `(unique, 0x100014ab, 8)` | `(unique, 0x100013a0, 8)` | Direct copy/assignment of a value |
| 1485 | `0x3fd6b0` | **COPY** | `(unique, 0x10001573, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1486 | `0x3fd6b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1487 | `0x3fd6b8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000111f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x3fd6bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1489 | `0x3fd6bc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1490 | `0x3fd6bc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x3fd6bc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x3fd6bc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x3fd6bc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x3fd6bc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x3fd6bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x3fd6bc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x3fd6bc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x3fd6bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x3fd6bc` | **COPY** | `(unique, 0x100014bb, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1500 | `0x3fd6c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1501 | `0x3fd6c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000137a, 8), (register, 0x4040, 8), (register, 0x4040, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x3fd6c0` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10001382, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x3fd6c0` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x1000138a, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x3fd6c0` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(unique, 0x1000138e, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x3fd6c0` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10001392, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x3fd6c0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000139a, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x3fd6c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x1000139b, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x3fd6c0` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(unique, 0x1000139f, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (uni...` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x3fd6c0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x100014ab, 8), (unique, 0x100014b3, 8), (unique, 0x100014bb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x3fd6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x3fd6cc` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 1512 | `0x3fd6cc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1513 | `0x3fd6cc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1514 | `0x3fd6cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x3fd6d0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 1516 | `0x3fd6d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1517 | `0x3fd6d8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 1518 | `0x3fd6d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x3fd6dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1520 | `0x3fd6dc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x3fd6dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x3fd6dc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x3fd6dc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x3fd6dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x3fd6dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x3fd6dc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x3fd6dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x3fd6dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1529 | `0x3fd6e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1530 | `0x3fd6e0` | **CBRANCH** | `` | `(ram, 0x3fd70c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1531 | `0x3fd6e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c44, 8)` | Load value from memory address |
| 1532 | `0x3fd6e4` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x3fd6e8` | **INT_NOTEQUAL** | `(unique, 0x1000112b, 1)` | `(unique, 0x10001127, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1534 | `0x3fd6e8` | **CBRANCH** | `` | `(ram, 0x3fd70c, 1), (unique, 0x1000112b, 1)` | Conditional branch based on boolean condition |
| 1535 | `0x3fd6e8` | **MULTIEQUAL** | `(unique, 0x10001127, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x3fd6e8` | **MULTIEQUAL** | `(unique, 0x1000112c, 8)` | `(unique, 0x1000151b, 8), (unique, 0x10001523, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x3fd6e8` | **COPY** | `(unique, 0x1000151b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1538 | `0x3fd6ec` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000112c, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1539 | `0x3fd6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001127, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| 1540 | `0x3fd6f4` | **CBRANCH** | `` | `(ram, 0x3fd704, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1541 | `0x3fd6f8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c54, 8)` | Load value from memory address |
| 1542 | `0x3fd6f8` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x3fd6fc` | **COPY** | `(unique, 0x10001523, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1544 | `0x3fd704` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1545 | `0x3fd704` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000112c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x3fd708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 1547 | `0x3fd708` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1548 | `0x3fd708` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3fd708` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3fd708` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3fd708` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3fd708` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3fd708` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3fd708` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3fd708` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3fd708` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x3fd70c` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x3fd70c` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x3fd70c` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x3fd70c` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x3fd70c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x3fd70c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x3fd70c` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x3fd70c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x3fd70c` | **COPY** | `(unique, 0x10001452, 1)` | `(ram, 0x9b4104, 1)` | Direct copy/assignment of a value |
| 1566 | `0x3fd710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1567 | `0x3fd710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x3fd724` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x48f00, 4), (const, 0x41, 4)` | Unsigned integer less-than (<) |
| 1569 | `0x3fd724` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x3fd724` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| 1571 | `0x3fd724` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x48f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x3fd728` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1fff, 4), (unique, 0x3b200, 4)` | Unsigned integer less-than (<) |
| 1573 | `0x3fd730` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1574 | `0x3fd730` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x2000, 4)` | Direct copy/assignment of a value |
| 1575 | `0x3fd730` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x3fd734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1577 | `0x3fd734` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3fd734` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x3fd734` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x3fd734` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x3fd734` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x3fd734` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x3fd734` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x3fd734` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x3fd734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x3fd738` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000294, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1587 | `0x3fd738` | **CBRANCH** | `` | `(ram, 0x3fd748, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1588 | `0x3fd738` | **INT_AND** | `(unique, 0x10000294, 1)` | `(unique, 0x10001452, 1), (const, 0x1, 1)` | Bitwise AND |
| 1589 | `0x3fd73c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Integer addition |
| 1590 | `0x3fd740` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x7ffc, 4)` | Bitwise AND |
| 1591 | `0x3fd744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 1592 | `0x3fd744` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x3fd744` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x3fd744` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x3fd744` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x3fd744` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x3fd744` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x3fd744` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x3fd744` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x3fd744` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x3fd748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1602 | `0x3fd748` | **CBRANCH** | `` | `(ram, 0x3fd768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1603 | `0x3fd748` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1604 | `0x3fd748` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x3fd748` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x3fd748` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3fd748` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x3fd748` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x3fd748` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x3fd748` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x3fd74c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c84, 8)` | Load value from memory address |
| 1612 | `0x3fd74c` | **PTRSUB** | `(unique, 0x10000c84, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1613 | `0x3fd750` | **INT_NOTEQUAL** | `(unique, 0x10001138, 1)` | `(unique, 0x10001134, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1614 | `0x3fd750` | **CBRANCH** | `` | `(ram, 0x3fd768, 1), (unique, 0x10001138, 1)` | Conditional branch based on boolean condition |
| 1615 | `0x3fd750` | **MULTIEQUAL** | `(unique, 0x10001134, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x3fd750` | **MULTIEQUAL** | `(unique, 0x10001139, 8)` | `(unique, 0x1000152b, 8), (unique, 0x10001533, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x3fd750` | **COPY** | `(unique, 0x1000152b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1618 | `0x3fd754` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10001139, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1619 | `0x3fd758` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001134, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| 1620 | `0x3fd75c` | **CBRANCH** | `` | `(ram, 0x3fd794, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1621 | `0x3fd760` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c94, 8)` | Load value from memory address |
| 1622 | `0x3fd760` | **PTRSUB** | `(unique, 0x10000c94, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x3fd764` | **COPY** | `(unique, 0x10001533, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1624 | `0x3fd768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1625 | `0x3fd768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x3fd770` | **INT_NOTEQUAL** | `(unique, 0x100002f6, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1627 | `0x3fd770` | **CBRANCH** | `` | `(ram, 0x3fd7ac, 1), (unique, 0x100002f6, 1)` | Conditional branch based on boolean condition |
| 1628 | `0x3fd770` | **MULTIEQUAL** | `(unique, 0x100002f7, 4)` | `(register, 0x4048, 4), (unique, 0x100002d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x3fd770` | **MULTIEQUAL** | `(unique, 0x100002fb, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x100002dd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x3fd770` | **MULTIEQUAL** | `(unique, 0x10000303, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x100002e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x3fd770` | **MULTIEQUAL** | `(unique, 0x10000307, 4)` | `(ram, 0x9b4108, 4), (unique, 0x100002e9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x3fd770` | **MULTIEQUAL** | `(unique, 0x1000030b, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x100002ed, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x3fd770` | **MULTIEQUAL** | `(unique, 0x10000313, 1)` | `(ram, 0x9b4648, 1), (unique, 0x100002f5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x3fd770` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x3fd770` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x3fd770` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x3fd774` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ca4, 8)` | Load value from memory address |
| 1638 | `0x3fd774` | **PTRSUB** | `(unique, 0x10000ca4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x3fd778` | **INT_NOTEQUAL** | `(unique, 0x10001145, 1)` | `(unique, 0x10001141, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1640 | `0x3fd778` | **CBRANCH** | `` | `(ram, 0x3fd7ac, 1), (unique, 0x10001145, 1)` | Conditional branch based on boolean condition |
| 1641 | `0x3fd778` | **MULTIEQUAL** | `(unique, 0x10001141, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x3fd778` | **MULTIEQUAL** | `(unique, 0x10001146, 8)` | `(unique, 0x1000153b, 8), (unique, 0x10001543, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x3fd778` | **COPY** | `(unique, 0x1000153b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1644 | `0x3fd77c` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10001146, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1645 | `0x3fd780` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001141, 4), (const, 0x11, 4)` | Integer equality comparison (==) |
| 1646 | `0x3fd784` | **CBRANCH** | `` | `(ram, 0x3fd7d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1647 | `0x3fd788` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb4, 8)` | Load value from memory address |
| 1648 | `0x3fd788` | **PTRSUB** | `(unique, 0x10000cb4, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1649 | `0x3fd78c` | **COPY** | `(unique, 0x10001543, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1650 | `0x3fd794` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d3, 8)` | Load value from memory address |
| 1651 | `0x3fd794` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x3fd794` | **PTRSUB** | `(unique, 0x100016d3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1653 | `0x3fd798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 1654 | `0x3fd798` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x3fd798` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x3fd798` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x3fd798` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x3fd798` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x3fd798` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x3fd798` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x3fd798` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x3fd798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x3fd79c` | **INT_EQUAL** | `(unique, 0x100002dc, 1)` | `(unique, 0x100002d8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1664 | `0x3fd79c` | **CBRANCH** | `` | `(ram, 0x3fd770, 1), (unique, 0x100002dc, 1)` | Conditional branch based on boolean condition |
| 1665 | `0x3fd79c` | **MULTIEQUAL** | `(unique, 0x100002d8, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x3fd79c` | **MULTIEQUAL** | `(unique, 0x100002dd, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x3fd79c` | **MULTIEQUAL** | `(unique, 0x100002e5, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x3fd79c` | **MULTIEQUAL** | `(unique, 0x100002e9, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x3fd79c` | **MULTIEQUAL** | `(unique, 0x100002ed, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x3fd79c` | **MULTIEQUAL** | `(unique, 0x100002f5, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x3fd79c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x3fd79c` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x3fd79c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x3fd7a0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x100, 4)` | Direct copy/assignment of a value |
| 1675 | `0x3fd7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x100, 4)` | Store value to memory address |
| 1676 | `0x3fd7a4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x100002dd, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x3fd7a4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x100002e5, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x3fd7a4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x100002e9, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x3fd7a4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x100002ed, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x3fd7a4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x100002f5, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x3fd7a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x3fd7a4` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x3fd7a4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x3fd7a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x3fd7ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1686 | `0x3fd7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x3fd7b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cdc, 8)` | Load value from memory address |
| 1688 | `0x3fd7b8` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1689 | `0x3fd7bc` | **INT_NOTEQUAL** | `(unique, 0x10001152, 1)` | `(unique, 0x1000114e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1690 | `0x3fd7bc` | **CBRANCH** | `` | `(ram, 0x3fd7f0, 1), (unique, 0x10001152, 1)` | Conditional branch based on boolean condition |
| 1691 | `0x3fd7bc` | **MULTIEQUAL** | `(unique, 0x1000114e, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x3fd7bc` | **MULTIEQUAL** | `(unique, 0x10001153, 8)` | `(unique, 0x1000154b, 8), (unique, 0x10001553, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x3fd7bc` | **COPY** | `(unique, 0x1000154b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1694 | `0x3fd7c0` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10001153, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1695 | `0x3fd7c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000114e, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 1696 | `0x3fd7c8` | **CBRANCH** | `` | `(ram, 0x3fd828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1697 | `0x3fd7cc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cec, 8)` | Load value from memory address |
| 1698 | `0x3fd7cc` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x3fd7d0` | **COPY** | `(unique, 0x10001553, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1700 | `0x3fd7d8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100016db, 8)` | Load value from memory address |
| 1701 | `0x3fd7d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x3fd7d8` | **PTRSUB** | `(unique, 0x100016db, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1703 | `0x3fd7dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 1704 | `0x3fd7dc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x100002fb, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3fd7dc` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000303, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3fd7dc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000307, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3fd7dc` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x1000030b, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3fd7dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000313, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3fd7dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3fd7dc` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3fd7dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x3fd7dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x3fd7e0` | **INT_EQUAL** | `(unique, 0x10000314, 1)` | `(unique, 0x10000350, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1714 | `0x3fd7e0` | **CBRANCH** | `` | `(ram, 0x3fd7b4, 1), (unique, 0x10000314, 1)` | Conditional branch based on boolean condition |
| 1715 | `0x3fd7e0` | **MULTIEQUAL** | `(unique, 0x10000319, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x100002fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x3fd7e0` | **MULTIEQUAL** | `(unique, 0x10000321, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x10000303, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x3fd7e0` | **MULTIEQUAL** | `(unique, 0x10000325, 4)` | `(ram, 0x9b4108, 4), (unique, 0x10000307, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x3fd7e0` | **MULTIEQUAL** | `(unique, 0x10000329, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x1000030b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x3fd7e0` | **MULTIEQUAL** | `(unique, 0x10000331, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10000313, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x3fd7e0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x3fd7e0` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x3fd7e0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x3fd7e0` | **MULTIEQUAL** | `(unique, 0x10000350, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x3fd7e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1725 | `0x3fd7e8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000319, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x3fd7e8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10000321, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x3fd7e8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000325, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3fd7e8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000329, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3fd7e8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000331, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3fd7e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3fd7e8` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3fd7e8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x58d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x3fd7e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x3fd7ec` | **INT_NOTEQUAL** | `(unique, 0x10000332, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1735 | `0x3fd7ec` | **CBRANCH** | `` | `(ram, 0x3fd7b8, 1), (unique, 0x10000332, 1)` | Conditional branch based on boolean condition |
| 1736 | `0x3fd7ec` | **MULTIEQUAL** | `(unique, 0x10000337, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x10000319, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x3fd7ec` | **MULTIEQUAL** | `(unique, 0x1000033f, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x10000321, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x3fd7ec` | **MULTIEQUAL** | `(unique, 0x10000343, 4)` | `(ram, 0x9b4108, 4), (unique, 0x10000325, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x3fd7ec` | **MULTIEQUAL** | `(unique, 0x10000347, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x10000329, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x3fd7ec` | **MULTIEQUAL** | `(unique, 0x1000034f, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10000331, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x3fd7ec` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x3fd7ec` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x3fd7ec` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x3fd7f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1745 | `0x3fd7f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1746 | `0x3fd800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 1747 | `0x3fd800` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x1000131e, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x3fd800` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10001326, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3fd800` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x1000132a, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x3fd800` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x1000132e, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3fd800` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001336, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x3fd800` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10001337, 4), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x3fd800` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(unique, 0x1000133b, 1), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x3fd800` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x1000133c, 8), (const, 0x3ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x3fd800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1756 | `0x3fd804` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1757 | `0x3fd804` | **CBRANCH** | `` | `(ram, 0x3fd844, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x3fd804` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x1000131e, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x3fd804` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(unique, 0x10001326, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1760 | `0x3fd804` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(unique, 0x1000132a, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1761 | `0x3fd804` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x1000132e, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1762 | `0x3fd804` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001336, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x3fd804` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10001337, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x3fd804` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(unique, 0x1000133b, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x3fd804` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x1000133c, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x3fd808` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d1c, 8)` | Load value from memory address |
| 1767 | `0x3fd808` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x3fd80c` | **INT_NOTEQUAL** | `(unique, 0x1000115f, 1)` | `(unique, 0x1000115b, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1769 | `0x3fd80c` | **CBRANCH** | `` | `(ram, 0x3fd844, 1), (unique, 0x1000115f, 1)` | Conditional branch based on boolean condition |
| 1770 | `0x3fd80c` | **MULTIEQUAL** | `(unique, 0x1000115b, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x3fd80c` | **MULTIEQUAL** | `(unique, 0x10001160, 8)` | `(unique, 0x1000155b, 8), (unique, 0x10001563, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x3fd80c` | **COPY** | `(unique, 0x1000155b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1773 | `0x3fd810` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10001160, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1774 | `0x3fd814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000115b, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 1775 | `0x3fd818` | **CBRANCH** | `` | `(ram, 0x3fd83c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1776 | `0x3fd81c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d2c, 8)` | Load value from memory address |
| 1777 | `0x3fd81c` | **PTRSUB** | `(unique, 0x10000d2c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x3fd820` | **COPY** | `(unique, 0x10001563, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1779 | `0x3fd828` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100016e3, 8)` | Load value from memory address |
| 1780 | `0x3fd828` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001153, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1781 | `0x3fd828` | **PTRSUB** | `(unique, 0x100016e3, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1782 | `0x3fd82c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x49100, 4)` | Store value to memory address |
| 1783 | `0x3fd82c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000337, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x3fd82c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(unique, 0x1000033f, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x3fd82c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000343, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x3fd82c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10000347, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x3fd82c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x1000034f, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3fd82c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x3fd82c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x3fd82c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x3fd82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1792 | `0x3fd830` | **INT_LESS** | `(unique, 0x1000131d, 1)` | `(const, 0x4, 4), (unique, 0x10001344, 4)` | Unsigned integer less-than (<) |
| 1793 | `0x3fd834` | **CBRANCH** | `` | `(ram, 0x3fd7fc, 1), (unique, 0x1000131d, 1)` | Conditional branch based on boolean condition |
| 1794 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x1000131e, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x10000337, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x10001326, 4)` | `(ram, 0x9b40e8, 4), (unique, 0x1000033f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x1000132a, 4)` | `(ram, 0x9b4108, 4), (unique, 0x10000343, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x1000132e, 8)` | `(ram, 0x9b41e8, 8), (unique, 0x10000347, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x10001336, 1)` | `(ram, 0x9b4648, 1), (unique, 0x1000034f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x10001337, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x1000133b, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x1000133c, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x3fd834` | **MULTIEQUAL** | `(unique, 0x10001344, 4)` | `(unique, 0x49100, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x3fd83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1804 | `0x3fd83c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1805 | `0x3fd840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1806 | `0x3fd840` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1807 | `0x3fd840` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x3fd840` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x3fd840` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x3fd840` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x3fd840` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x3fd840` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x3fd840` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x3fd840` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x3fd840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x3fd844` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x3fd844` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x3fd844` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x3fd844` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x3fd844` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x3fd844` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x3fd844` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x3fd844` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x3fd848` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100002f7, 4), (const, 0x1, 4)` | Integer subtraction |
| 1825 | `0x3fd84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 1826 | `0x3fd84c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x1, 4)` | Store value to memory address |
| 1827 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x3fd84c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x3fd84c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x3fd84c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x3fd84c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x3fd84c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x3fd84c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000eec, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x3fd84c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000eec, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x3fd850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1846 | `0x3fd85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d64, 8)` | Load value from memory address |
| 1847 | `0x3fd85c` | **PTRSUB** | `(unique, 0x10000d64, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x3fd860` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (unique, 0x10000eec, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 1849 | `0x3fd860` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x3fd860` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x3fd860` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x3fd860` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x3fd860` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x3fd860` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x3fd860` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x3fd860` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x3fd868` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1858 | `0x3fd868` | **CBRANCH** | `` | `(ram, 0x3fd8b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1859 | `0x3fd870` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f860, 8), (unique, 0x100016eb, 8)` | Direct function call |
| 1860 | `0x3fd870` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x3fd870` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x3fd870` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x3fd870` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x3fd870` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x3fd870` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x3fd870` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x3fd870` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x3fd870` | **CAST** | `(unique, 0x100016eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1869 | `0x3fd874` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1870 | `0x3fd874` | **CBRANCH** | `` | `(ram, 0x3fdb74, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1871 | `0x3fd878` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x100016fb, 8)` | Load value from memory address |
| 1872 | `0x3fd878` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000eec, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x3fd878` | **PTRADD** | `(unique, 0x10000d6c, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x1622...` | Pointer arithmetic with element-size scaling |
| 1874 | `0x3fd878` | **PTRSUB** | `(unique, 0x100016f3, 8)` | `(unique, 0x10000d6c, 8), (const, 0x1621f, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x3fd878` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100016f3, 8)` | Type cast without changing bit representation |
| 1876 | `0x3fd878` | **CAST** | `(unique, 0x100016fb, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 1877 | `0x3fd87c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x55, 1)` | Integer equality comparison (==) |
| 1878 | `0x3fd880` | **CBRANCH** | `` | `(ram, 0x3fd878, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1879 | `0x3fd888` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4098, 8)` | Direct function call |
| 1880 | `0x3fd888` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x3fd888` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x3fd888` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x3fd888` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x3fd888` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x3fd888` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x3fd888` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x3fd888` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x3fd894` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4648, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1889 | `0x3fd894` | **CBRANCH** | `` | `(ram, 0x3fd8a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1890 | `0x3fd89c` | **CALL** | `` | `(ram, 0x329230, 8), (const, 0x5, 4)` | Direct function call |
| 1891 | `0x3fd89c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x3fd89c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x3fd89c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x3fd89c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x3fd89c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x3fd89c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x3fd89c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x3fd89c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x401, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x3fd8a0` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x3fd8a0` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x3fd8a0` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x3fd8a0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x3fd8a0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1904 | `0x3fd8a0` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1905 | `0x3fd8a0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1906 | `0x3fd8b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b4108, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1907 | `0x3fd8b8` | **CBRANCH** | `` | `(ram, 0x3fd9c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1908 | `0x3fd8cc` | **PTRADD** | `(unique, 0x10000d84, 8)` | `(unique, 0x10000eec, 8), (const, 0x1, 8), (const, 0x16220, 8)` | Pointer arithmetic with element-size scaling |
| 1909 | `0x3fd8cc` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000d84, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x3fd8cc` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000d8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x3fd8cc` | **INT_ADD** | `(unique, 0x1000170b, 8)` | `(unique, 0x10001703, 8), (const, 0x3, 8)` | Integer addition |
| 1912 | `0x3fd8cc` | **CAST** | `(unique, 0x10001703, 8)` | `(unique, 0x10000d9c, 8)` | Type cast without changing bit representation |
| 1913 | `0x3fd8cc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000170b, 8)` | Type cast without changing bit representation |
| 1914 | `0x3fd8d0` | **INT_AND** | `(unique, 0x10001713, 8)` | `(unique, 0x24100, 8), (const, 0xfffffffffffffff0, 8)` | Bitwise AND |
| 1915 | `0x3fd8d0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001713, 8)` | Type cast without changing bit representation |
| 1916 | `0x3fd8d4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000eec, 8), (const, 0x161e8, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x3fd8e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1918 | `0x3fd8e0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x3fd8e0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x3fd8e0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x3fd8e0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x3fd8e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x3fd8e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x3fd8e0` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x3fd8e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x3fd8e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3296f0, 8), (const, 0x1, 8), (const, 0x20, 8)` | Direct function call |
| 1927 | `0x3fd8e8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x3fd8e8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x3fd8e8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x3fd8e8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x3fd8e8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x3fd8e8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3fd8e8` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x3fd8e8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x3fd8ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1936 | `0x3fd8ec` | **CBRANCH** | `` | `(ram, 0x3fd994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1937 | `0x3fd914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db4, 8), (unique, 0x10000354, 8)` | Store value to memory address |
| 1938 | `0x3fd914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000035c, 8)` | Store value to memory address |
| 1939 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x3fd914` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x3fd914` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x3fd914` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x3fd914` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x3fd914` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x3fd914` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(const, 0x0, 8), (const, 0x3edde0, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x3fd914` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(const, 0x0, 8), (const, 0x3edde4, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x3fd914` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x3fd914` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x3fd918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000364, 8)` | Store value to memory address |
| 1960 | `0x3fd918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (unique, 0x1000036c, 8)` | Store value to memory address |
| 1961 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x3fd918` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x3fd918` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x3fd918` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x3fd918` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x3fd918` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x3fd918` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(const, 0x0, 8), (const, 0x3eddec, 8)` | Pointer subtraction or struct field offset access |
| 1978 | `0x3fd918` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(const, 0x0, 8), (const, 0x3eddf0, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x3fd918` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x3fd918` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x3fd91c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1982 | `0x3fd91c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x3fd91c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x3fd91c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x3fd91c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x3fd91c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x3fd91c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x3fd91c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x3fd91c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x3fd91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x3fd920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x3fd92c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1993 | `0x3fd92c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x3fd92c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x3fd92c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x3fd92c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x3fd92c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x3fd92c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x3fd92c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x3fd92c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x3fd92c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x3fd930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2003 | `0x3fd930` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x3fd930` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x3fd930` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x3fd930` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x3fd930` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x3fd930` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x3fd930` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x3fd930` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x3fd930` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0xe4, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x3fd934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2013 | `0x3fd934` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x3fd934` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x3fd934` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x3fd934` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x3fd934` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x3fd934` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x3fd934` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x3fd934` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x3fd934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x3fd938` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 2023 | `0x3fd938` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x3fd938` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x3fd938` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x3fd938` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x3fd938` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x3fd938` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x3fd938` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x3fd938` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x3fd93c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2032 | `0x3fd94c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3ed3f8, 8), (unique, 0x10000eec, 8), (register, 0x4008, 8), (...` | Direct function call |
| 2033 | `0x3fd94c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x3fd94c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x3fd94c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x3fd94c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x3fd94c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x3fd94c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x3fd94c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x3fd94c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x3fd94c` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(const, 0x0, 8), (const, 0x9b4108, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x3fd950` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2043 | `0x3fd950` | **CBRANCH** | `` | `(ram, 0x3fd9c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2044 | `0x3fd954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2045 | `0x3fd958` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2046 | `0x3fd958` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2047 | `0x3fd95c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e04, 8)` | Load value from memory address |
| 2048 | `0x3fd95c` | **PTRSUB** | `(unique, 0x10000e04, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2049 | `0x3fd960` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 2050 | `0x3fd960` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x3fd960` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x3fd960` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x3fd960` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x3fd960` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x3fd960` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x3fd960` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x3fd960` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x3fd96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2059 | `0x3fd96c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x3fd96c` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x3fd96c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x3fd96c` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x3fd96c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x3fd96c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x3fd96c` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x3fd96c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x3fd974` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2068 | `0x3fd974` | **CBRANCH** | `` | `(ram, 0x3fd9c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x3fd98c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833d74, 8)` | Direct copy/assignment of a value |
| 2070 | `0x3fd990` | **BRANCH** | `` | `(ram, 0x3fd9c4, 1)` | Unconditional jump to target address |
| 2071 | `0x3fd994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 2072 | `0x3fd994` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x3fd994` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x3fd994` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x3fd994` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x3fd994` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x3fd994` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x3fd994` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x3fd994` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x552, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x3fd994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x3fd9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 2082 | `0x3fd9a0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x3fd9a0` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x3fd9a0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x3fd9a0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x3fd9a0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x3fd9a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x3fd9a0` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x3fd9a0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x558, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x3fd9a8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2091 | `0x3fd9a8` | **CBRANCH** | `` | `(ram, 0x3fd9c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2092 | `0x3fd9c0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833d46, 8)` | Direct copy/assignment of a value |
| 2093 | `0x3fd9c4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005e4, 8), (unique, 0x1000061c, 8),...` | Direct function call |
| 2094 | `0x3fd9c4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x3fd9c4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x3fd9c4` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x3fd9c4` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x3fd9c4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x3fd9c4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x3fd9c4` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x3fd9c4` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x3fd9c4` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x3fd9c4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x3fd9c4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x3fd9c4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x3fd9c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x3fd9c4` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x3fd9c4` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x3fd9c4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x3fd9c4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x3fd9c4` | **COPY** | `(unique, 0x100005e4, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 2112 | `0x3fd9c4` | **COPY** | `(unique, 0x1000061c, 8)` | `(const, 0x833c7b, 8)` | Direct copy/assignment of a value |
| 2113 | `0x3fd9c8` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2114 | `0x3fd9c8` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x3fd9c8` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2116 | `0x3fd9c8` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2117 | `0x3fd9c8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2118 | `0x3fd9c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2119 | `0x3fd9c8` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2120 | `0x3fd9c8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2121 | `0x3fd9d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000eec, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x3fd9e0` | **BRANCH** | `` | `(ram, 0x3fd9f4, 1)` | Unconditional jump to target address |
| 2123 | `0x3fd9e4` | **COPY** | `(unique, 0x71800, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2124 | `0x3fd9e4` | **CALLOTHER** | `(unique, 0x1000171b, 1)` | `(const, 0x3f, 4), (const, 0x9b41e8, 8), (const, 0x10, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2125 | `0x3fd9e4` | **CBRANCH** | `` | `(const, 0x3, 1), (unique, 0x71b00, 1)` | Conditional branch based on boolean condition |
| 2126 | `0x3fd9e4` | **CALLOTHER** | `(unique, 0x71800, 1)` | `(const, 0x40, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2127 | `0x3fd9e4` | **MULTIEQUAL** | `(unique, 0x71800, 1)` | `(unique, 0x71800, 1), (unique, 0x71800, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2128 | `0x3fd9e4` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(unique, 0x10001493, 8), (unique, 0x1000149b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x3fd9e4` | **COPY** | `(unique, 0x10001493, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 2130 | `0x3fd9e4` | **COPY** | `(unique, 0x1000149b, 8)` | `(unique, 0x10000eec, 8)` | Direct copy/assignment of a value |
| 2131 | `0x3fd9e4` | **CAST** | `(unique, 0x71b00, 1)` | `(unique, 0x1000171b, 1)` | Type cast without changing bit representation |
| 2132 | `0x3fd9e8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x71800, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2133 | `0x3fd9e8` | **CBRANCH** | `` | `(ram, 0x3fda00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2134 | `0x3fd9f0` | **CALLOTHER** | `` | `(const, 0x1a, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2135 | `0x3fd9f4` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x3fd9f4` | **MULTIEQUAL** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x3fd9f4` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x3fd9f4` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x3fd9f4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x3fd9f4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x3fd9f4` | **MULTIEQUAL** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x3fd9f4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x3fd9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (ram, 0x9b41e8, 8)` | Store value to memory address |
| 2144 | `0x3fd9f8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x3fd9f8` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x3fd9f8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x3fd9f8` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x3fd9f8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x3fd9f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x3fd9f8` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x3fd9f8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x507, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x3fd9fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2153 | `0x3fda00` | **MULTIEQUAL** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x3fda04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b41e8, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 2155 | `0x3fda08` | **CBRANCH** | `` | `(ram, 0x3fd9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2156 | `0x3fda1c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 2157 | `0x3fda20` | **CBRANCH** | `` | `(ram, 0x3fda48, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2158 | `0x3fda24` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2159 | `0x3fda24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000eec, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x3fda44` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005ac, 8), (unique, 0x10000614, 8),...` | Direct function call |
| 2161 | `0x3fda44` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x3fda44` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x3fda44` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x3fda44` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x3fda44` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x3fda44` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x3fda44` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x3fda44` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x54f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x3fda44` | **COPY** | `(unique, 0x100005ac, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 2170 | `0x3fda44` | **COPY** | `(unique, 0x10000614, 8)` | `(const, 0x833c7b, 8)` | Direct copy/assignment of a value |
| 2171 | `0x3fda44` | **COPY** | `(unique, 0x1000064c, 8)` | `(const, 0x833d9d, 8)` | Direct copy/assignment of a value |
| 2172 | `0x3fda48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2173 | `0x3fda48` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 2174 | `0x3fda48` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa004, 4)` | Direct copy/assignment of a value |
| 2175 | `0x3fda48` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 2176 | `0x3fda48` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 2177 | `0x3fda48` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 2178 | `0x3fda48` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 2179 | `0x3fda48` | **COPY** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1)` | Direct copy/assignment of a value |
| 2180 | `0x3fda48` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 2181 | `0x3fda48` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000eec, 8)` | Direct copy/assignment of a value |
| 2182 | `0x3fda48` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000eec, 8)` | Direct copy/assignment of a value |
| 2183 | `0x3fda48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2184 | `0x3fda48` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2185 | `0x3fda60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2186 | `0x3fda60` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 2187 | `0x3fda60` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 2188 | `0x3fda60` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 2189 | `0x3fda60` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 2190 | `0x3fda60` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 2191 | `0x3fda60` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 2192 | `0x3fda60` | **COPY** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1)` | Direct copy/assignment of a value |
| 2193 | `0x3fda60` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 2194 | `0x3fda60` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 2195 | `0x3fda60` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 2196 | `0x3fda60` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 2197 | `0x3fda60` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 2198 | `0x3fda60` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 2199 | `0x3fda60` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 2200 | `0x3fda60` | **COPY** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1)` | Direct copy/assignment of a value |
| 2201 | `0x3fda60` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 2202 | `0x3fda60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2203 | `0x3fda60` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 2204 | `0x3fda60` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 2205 | `0x3fda60` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 2206 | `0x3fda60` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 2207 | `0x3fda60` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 2208 | `0x3fda60` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 2209 | `0x3fda60` | **COPY** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1)` | Direct copy/assignment of a value |
| 2210 | `0x3fda60` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 2211 | `0x3fda60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2212 | `0x3fda60` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 2213 | `0x3fda60` | **COPY** | `(ram, 0x9b40e8, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 2214 | `0x3fda60` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 2215 | `0x3fda60` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 2216 | `0x3fda60` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 2217 | `0x3fda60` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 2218 | `0x3fda60` | **COPY** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1)` | Direct copy/assignment of a value |
| 2219 | `0x3fda60` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 2220 | `0x3fda60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2221 | `0x3fda60` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 2222 | `0x3fda60` | **COPY** | `(ram, 0x9b40e8, 4)` | `(const, 0xa005, 4)` | Direct copy/assignment of a value |
| 2223 | `0x3fda60` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 2224 | `0x3fda60` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 2225 | `0x3fda60` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 2226 | `0x3fda60` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 2227 | `0x3fda60` | **COPY** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1)` | Direct copy/assignment of a value |
| 2228 | `0x3fda60` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 2229 | `0x3fda60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 2230 | `0x3fda64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 2231 | `0x3fda68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2232 | `0x3fda68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x3fda74` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x2, 8)` | Direct copy/assignment of a value |
| 2234 | `0x3fda78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2235 | `0x3fda78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x3fda84` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 2237 | `0x3fda88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2238 | `0x3fda88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2239 | `0x3fda94` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 2240 | `0x3fda98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2241 | `0x3fda98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x3fdaa4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 2243 | `0x3fdaa8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2244 | `0x3fdaa8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x3fdab4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 2246 | `0x3fdab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2247 | `0x3fdab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x3fdabc` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100012ec, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2249 | `0x3fdabc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2250 | `0x3fdabc` | **INT_EQUAL** | `(unique, 0x100012f0, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2251 | `0x3fdabc` | **CBRANCH** | `` | `(ram, 0x3fd5d4, 1), (unique, 0x100012f0, 1)` | Conditional branch based on boolean condition |
| 2252 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x100012e4, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x100012ec, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x100012f1, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x100012f9, 4)` | `(ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x100012fd, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x10001301, 8)` | `(ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x10001309, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x1000130a, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x1000130e, 1)` | `(ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x3fdabc` | **MULTIEQUAL** | `(unique, 0x1000130f, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x3fdac4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x7, 8)` | Direct copy/assignment of a value |
| 2263 | `0x3fdac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2264 | `0x3fdac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2265 | `0x3fdad4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x8, 8)` | Direct copy/assignment of a value |
| 2266 | `0x3fdad8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2267 | `0x3fdad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x3fdae4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x9, 8)` | Direct copy/assignment of a value |
| 2269 | `0x3fdae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2270 | `0x3fdae8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x3fdaf4` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xa, 8)` | Direct copy/assignment of a value |
| 2272 | `0x3fdaf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2273 | `0x3fdaf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x3fdb04` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xb, 8)` | Direct copy/assignment of a value |
| 2275 | `0x3fdb08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2276 | `0x3fdb08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x3fdb14` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xc, 8)` | Direct copy/assignment of a value |
| 2278 | `0x3fdb18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2279 | `0x3fdb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x3fdb24` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 2281 | `0x3fdb28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2282 | `0x3fdb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x3fdb34` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xe, 8)` | Direct copy/assignment of a value |
| 2284 | `0x3fdb38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2285 | `0x3fdb38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2286 | `0x3fdb44` | **COPY** | `(register, 0x4040, 8)` | `(const, 0xf, 8)` | Direct copy/assignment of a value |
| 2287 | `0x3fdb48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2288 | `0x3fdb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x3fdb54` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x10, 8)` | Direct copy/assignment of a value |
| 2290 | `0x3fdb58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2291 | `0x3fdb58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x3fdb64` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x11, 8)` | Direct copy/assignment of a value |
| 2293 | `0x3fdb68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2294 | `0x3fdb68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000eec, 8), (const, 0xf4, 8)` | Pointer subtraction or struct field offset access |
| 2295 | `0x3fdb90` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000654, 8), (const, 0x165, 8), (uniq...` | Direct function call |
| 2296 | `0x3fdb90` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2297 | `0x3fdb90` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x3fdb90` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 2299 | `0x3fdb90` | **INDIRECT** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x3fdb90` | **COPY** | `(ram, 0x9b40e8, 4)` | `(ram, 0x9b40e8, 4)` | Direct copy/assignment of a value |
| 2301 | `0x3fdb90` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x3fdb90` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 2303 | `0x3fdb90` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x3fdb90` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 2305 | `0x3fdb90` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x3fdb90` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 2307 | `0x3fdb90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x3fdb90` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 2309 | `0x3fdb90` | **INDIRECT** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x3fdb90` | **COPY** | `(ram, 0x9b4104, 1)` | `(ram, 0x9b4104, 1)` | Direct copy/assignment of a value |
| 2311 | `0x3fdb90` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x3fdb90` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 2313 | `0x3fdb90` | **COPY** | `(unique, 0x10000654, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 2314 | `0x3fdb90` | **COPY** | `(unique, 0x1000065c, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 2315 | `0x3fdb90` | **COPY** | `(unique, 0x10000664, 8)` | `(const, 0x83414a, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppAVar1 | (unique, 0x24100, 8) | ? | — | 1126 | 8120 | 6994 |
| DVar2 | (unique, 0x48f00, 4) | ? | — | 2100 | 2107 | 7 |
| deviceName | (register, 0x4000, 8) | ? | — | 61 | 8636 | 8575 |
| deviceName | (register, 0x40a0, 8) | ? | — | 991 | 4985 | 3994 |
| deviceName | (register, 0x40a0, 8) | ? | — | 94 | 4985 | 4891 |
| AVar5 | (unique, 0x48f00, 4) | ? | — | 888 | 7788 | 6900 |
| AVar5 | (unique, 0x49100, 4) | ? | — | 1425 | 7788 | 6363 |
| AVar5 | (unique, 0x10000350, 4) | ? | — | 1429 | 7788 | 6359 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 1310 | 2852 | 1542 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 1303 | 2852 | 1549 |
| cVar6 | (unique, 0x71800, 1) | ? | — | 1308 | 2852 | 1544 |
| DVar3 | (unique, 0x48f00, 4) | ? | — | 1954 | 1961 | 7 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 725 | 2744 | 2019 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 709 | 2745 | 2036 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 722 | 2744 | 2022 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 706 | 2745 | 2039 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 802 | 2738 | 1936 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 786 | 2743 | 1957 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 799 | 2738 | 1939 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 782 | 2743 | 1961 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 689 | 2745 | 2056 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 760 | 2743 | 1983 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 925 | 8452 | 7527 |
| uVar4 | (unique, 0x49100, 4) | ? | — | 1403 | 8452 | 7049 |
| uVar4 | (unique, 0x10001344, 4) | ? | — | 1408 | 8452 | 7044 |
| pMVar9 | (unique, 0x1000111f, 8) | ? | — | 8063 | 8283 | 220 |
| pMVar9 | (unique, 0x1000112c, 8) | ? | — | 8076 | 8286 | 210 |
| pMVar9 | (unique, 0x10001139, 8) | ? | — | 8084 | 8289 | 205 |
| pMVar9 | (unique, 0x10001146, 8) | ? | — | 8088 | 8292 | 204 |
| pMVar9 | (unique, 0x10001153, 8) | ? | — | 8095 | 8295 | 200 |
| pMVar9 | (unique, 0x1000150b, 8) | ? | — | 8283 | 8619 | 336 |
| pMVar9 | (unique, 0x10001513, 8) | ? | — | 8283 | 8620 | 337 |
| pMVar9 | (unique, 0x1000151b, 8) | ? | — | 8286 | 8621 | 335 |
| pMVar9 | (unique, 0x10001523, 8) | ? | — | 8286 | 8622 | 336 |
| pMVar9 | (unique, 0x1000152b, 8) | ? | — | 8289 | 8623 | 334 |
| pMVar9 | (unique, 0x10001533, 8) | ? | — | 8289 | 8624 | 335 |
| pMVar9 | (unique, 0x1000153b, 8) | ? | — | 8292 | 8625 | 333 |
| pMVar9 | (unique, 0x10001543, 8) | ? | — | 8292 | 8626 | 334 |
| pMVar9 | (unique, 0x1000154b, 8) | ? | — | 8295 | 8627 | 332 |
| pMVar9 | (unique, 0x10001553, 8) | ? | — | 8295 | 8628 | 333 |
| bVar10 | (unique, 0x10001452, 1) | ? | — | 5550 | 8595 | 3045 |
| bVar7 | (unique, 0x71b00, 1) | ? | — | 1306 | 8685 | 7379 |
| MVar8 | (unique, 0x10000268, 8) | ? | — | 5544 | 8011 | 2467 |
| MVar8 | (unique, 0x10000278, 8) | ? | — | 5546 | 8065 | 2519 |
| MVar8 | (unique, 0x10001473, 8) | ? | — | 5544 | 8600 | 3056 |
| MVar8 | (unique, 0x1000147b, 8) | ? | — | 5544 | 8601 | 3057 |
| MVar8 | (unique, 0x10001483, 8) | ? | — | 5546 | 8602 | 3056 |
| MVar8 | (unique, 0x1000148b, 8) | ? | — | 5546 | 8603 | 3057 |
| AVar13 | (register, 0x4000, 4) | ? | — | 1213 | 1214 | 1 |
| puVar14 | (register, 0x4000, 8) | ? | — | 100 | 108 | 8 |
| iVar11 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1989 | 1990 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2001 | 2002 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2013 | 2014 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2025 | 2026 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2037 | 2038 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 2049 | 2050 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1833 | 1834 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1845 | 1846 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1857 | 1858 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1869 | 1870 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1881 | 1882 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1893 | 1894 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 1905 | 1906 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 444 | 445 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 456 | 457 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 468 | 469 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 480 | 481 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 492 | 493 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 504 | 505 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 516 | 517 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 528 | 529 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 540 | 541 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 552 | 553 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 564 | 565 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 576 | 577 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 588 | 589 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 600 | 601 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 612 | 613 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 624 | 625 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 636 | 637 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 648 | 649 | 1 |
| iVar11 | (register, 0x4000, 4) | ? | — | 997 | 998 | 1 |
| AVar12 | (register, 0x4000, 4) | ? | — | 991 | 8528 | 7537 |
| MVar17 | (unique, 0x10000f20, 8) | ? | — | 8022 | 8172 | 150 |
| MVar17 | (unique, 0x10001112, 8) | ? | — | 1602 | 8610 | 7008 |
| MVar17 | (unique, 0x10001160, 8) | ? | — | 8103 | 8298 | 195 |
| MVar17 | (unique, 0x10001369, 8) | ? | — | 2089 | 8463 | 6374 |
| MVar17 | (unique, 0x1000137a, 8) | ? | — | 1597 | 8466 | 6869 |
| MVar17 | (unique, 0x10001453, 8) | ? | — | 301 | 8601 | 8300 |
| MVar17 | (unique, 0x1000145b, 8) | ? | — | 4461 | 8597 | 4136 |
| MVar17 | (unique, 0x10001463, 8) | ? | — | 4461 | 8598 | 4137 |
| MVar17 | (unique, 0x1000146b, 8) | ? | — | 4461 | 8599 | 4138 |
| MVar17 | (unique, 0x100014d3, 8) | ? | — | 8172 | 8612 | 440 |
| MVar17 | (unique, 0x100014db, 8) | ? | — | 8172 | 8613 | 441 |
| MVar17 | (unique, 0x100014e3, 8) | ? | — | 8280 | 8614 | 334 |
| MVar17 | (unique, 0x100014eb, 8) | ? | — | 8280 | 8615 | 335 |
| MVar17 | (unique, 0x100014f3, 8) | ? | — | 8280 | 8616 | 336 |
| MVar17 | (unique, 0x100014fb, 8) | ? | — | 8280 | 8617 | 337 |
| MVar17 | (unique, 0x10001503, 8) | ? | — | 8280 | 8618 | 338 |
| MVar17 | (unique, 0x1000155b, 8) | ? | — | 8298 | 8629 | 331 |
| MVar17 | (unique, 0x10001563, 8) | ? | — | 8298 | 8630 | 332 |
| MVar17 | (unique, 0x1000156b, 8) | ? | — | 8463 | 8631 | 168 |
| MVar17 | (register, 0x4040, 8) | ? | — | 726 | 8629 | 7903 |
| MVar17 | (register, 0x4040, 8) | ? | — | 4445 | 8619 | 4174 |
| MVar17 | (register, 0x4040, 8) | ? | — | 4461 | 8466 | 4005 |
| MVar17 | (register, 0x40d0, 8) | ? | — | 5007 | 8612 | 3605 |
| lVar18 | (unique, 0x100012e4, 8) | ? | — | 8156 | 8424 | 268 |
| lVar18 | (register, 0x4040, 8) | ? | — | 4459 | 8152 | 3693 |
| lVar18 | (register, 0x4040, 8) | ? | — | 2092 | 4459 | 2367 |
| lVar18 | (register, 0x4040, 8) | ? | — | 2108 | 4459 | 2351 |
| lVar18 | (register, 0x4040, 8) | ? | — | 2112 | 4459 | 2347 |
| lVar18 | (register, 0x4040, 8) | ? | — | 2114 | 4459 | 2345 |
| lVar18 | (register, 0x4040, 8) | ? | — | 2116 | 4459 | 2343 |
| lVar18 | (register, 0x4040, 8) | ? | — | 2118 | 4459 | 2341 |
| lVar18 | (register, 0x4040, 8) | ? | — | 4457 | 8154 | 3697 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1946 | 4457 | 2511 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1962 | 4457 | 2495 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1964 | 4457 | 2493 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1968 | 4457 | 2489 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1970 | 4457 | 2487 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1972 | 4457 | 2485 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1974 | 4457 | 2483 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1749 | 8424 | 6675 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1695 | 8424 | 6729 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1781 | 8424 | 6643 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1663 | 8424 | 6761 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1737 | 8424 | 6687 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1705 | 8424 | 6719 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1791 | 8424 | 6633 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1651 | 8424 | 6773 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1759 | 8424 | 6665 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1685 | 8424 | 6739 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1769 | 8424 | 6655 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1673 | 8424 | 6751 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1725 | 8424 | 6699 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1715 | 8424 | 6709 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1801 | 8424 | 6623 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1639 | 8424 | 6785 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1811 | 8424 | 6613 |
| lVar18 | (register, 0x4040, 8) | ? | — | 1604 | 8424 | 6820 |
| pcVar15 | (unique, 0x23700, 8) | ? | — | 1256 | 4175 | 2919 |
| pcVar15 | (unique, 0x23700, 8) | ? | — | 1394 | 4175 | 2781 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 392 | 682 | 290 |
| pcVar15 | (register, 0x4010, 8) | ? | — | 1262 | 4175 | 2913 |
| pcVar15 | (register, 0x40b8, 8) | ? | — | 1977 | 2086 | 109 |
| pcVar15 | (register, 0x40b8, 8) | ? | — | 1821 | 1942 | 121 |
| pAVar16 | (register, 0x4000, 8) | ? | — | 1129 | 8124 | 6995 |
| Device | (unique, 0x10000eec, 8) | ? | — | 128 | 8638 | 8510 |
| Device | (register, 0x4098, 8) | ? | — | 4977 | 8112 | 3135 |
| Device | (register, 0x4098, 8) | ? | — | 1016 | 8681 | 7665 |
| Device | (register, 0x4098, 8) | ? | — | 8160 | 8637 | 477 |
| Device | (register, 0x4098, 8) | ? | — | 8160 | 8641 | 481 |
| pAVar21 | (register, 0x40a8, 8) | ? | — | 1126 | 8684 | 7558 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 304 | 5356 | 5052 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 336 | 8170 | 7834 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 1448 | 5461 | 4013 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 1479 | 8281 | 6802 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 729 | 8284 | 7555 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 822 | 8287 | 7465 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 858 | 8290 | 7432 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 895 | 8293 | 7398 |
| MVar19 | (unique, 0x48f00, 4) | ? | — | 945 | 8296 | 7351 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 328 | 5356 | 5028 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 360 | 8170 | 7810 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 1472 | 5461 | 3989 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 1503 | 8281 | 6778 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 753 | 8284 | 7531 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 846 | 8287 | 7441 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 882 | 8290 | 7408 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 919 | 8293 | 7374 |
| MVar19 | (unique, 0x49300, 4) | ? | — | 969 | 8296 | 7327 |
| MVar19 | (unique, 0x10000f1b, 4) | ? | — | 338 | 8170 | 7832 |
| MVar19 | (unique, 0x1000111a, 4) | ? | — | 1481 | 8281 | 6800 |
| MVar19 | (unique, 0x10001127, 4) | ? | — | 731 | 8284 | 7553 |
| MVar19 | (unique, 0x10001134, 4) | ? | — | 824 | 8287 | 7463 |
| MVar19 | (unique, 0x10001141, 4) | ? | — | 860 | 8290 | 7430 |
| MVar19 | (unique, 0x1000114e, 4) | ? | — | 897 | 8293 | 7396 |
| MVar19 | (unique, 0x1000115b, 4) | ? | — | 947 | 8296 | 7349 |
| MVar19 | (register, 0x4048, 4) | ? | — | 320 | 5356 | 5036 |
| MVar19 | (register, 0x4050, 4) | ? | — | 1464 | 5461 | 3997 |
| AVar20 | (unique, 0x3b200, 4) | ? | — | 1596 | 2740 | 1144 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1751 | 8425 | 6674 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1697 | 8425 | 6728 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1783 | 8425 | 6642 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1665 | 8425 | 6760 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1739 | 8425 | 6686 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1707 | 8425 | 6718 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1793 | 8425 | 6632 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1653 | 8425 | 6772 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1761 | 8425 | 6664 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1687 | 8425 | 6738 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1771 | 8425 | 6654 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1675 | 8425 | 6750 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1727 | 8425 | 6698 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1717 | 8425 | 6708 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1803 | 8425 | 6622 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1641 | 8425 | 6784 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1813 | 8425 | 6612 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1606 | 8425 | 6819 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 1575 | 5477 | 3902 |
| AVar20 | (unique, 0x48f00, 4) | ? | — | 851 | 7250 | 6399 |
| AVar20 | (unique, 0x49100, 4) | ? | — | 1513 | 5548 | 4035 |
| AVar20 | (unique, 0x49100, 4) | ? | — | 1437 | 7250 | 5813 |
| AVar20 | (unique, 0x100002d8, 4) | ? | — | 1441 | 7258 | 5817 |
| AVar20 | (unique, 0x100002f7, 4) | ? | — | 975 | 7258 | 6283 |
| AVar20 | (unique, 0x100012ec, 4) | ? | — | 1614 | 8425 | 6811 |
| AVar20 | (register, 0x4018, 4) | ? | — | 1590 | 5477 | 3887 |
| AVar20 | (register, 0x4048, 4) | ? | — | 2740 | 4522 | 1782 |
| AVar20 | (register, 0x4048, 4) | ? | — | 5508 | 7258 | 1750 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceName | ALCchar * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| deviceName | ALCchar * | (register, 0x4000, 8) |
| puVar14 | undefined1 * | (register, 0x4000, 8) |
| pcVar15 | char * | (register, 0x4000, 8) |
| pAVar16 | ALeffectState * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| deviceName | (register, 0x40a0, 8) | 0x3fd064 | CALLIND@0x3fd860 |
| AVar5 | (unique, 0x10000350, 4) | 0x3fd7e0 | INT_EQUAL@0x3fd7e0 |
| cVar6 | (unique, 0x71800, 1) | 0x3fd9e4 | INT_EQUAL@0x3fd9e8 |
| uVar4 | (unique, 0x3b200, 4) | 0x3fd6d8 | STORE@0x3fd6dc |
| uVar4 | (unique, 0x3b200, 4) | 0x3fd6cc | INT_LESS@0x3fd6d0, MULTIEQUAL@0x3fd6d8 |
| uVar4 | (unique, 0x3b200, 4) | 0x3fd730 | STORE@0x3fd734, INT_ADD@0x3fd73c |
| uVar4 | (unique, 0x3b200, 4) | 0x3fd724 | INT_LESS@0x3fd728, MULTIEQUAL@0x3fd730 |
| uVar4 | (unique, 0x10001344, 4) | 0x3fd834 | INT_LESS@0x3fd830 |
| pMVar9 | (unique, 0x1000111f, 8) | 0x3fd62c | PTRADD@0x3fd630, PTRSUB@0x3fd6b8 |
| pMVar9 | (unique, 0x1000112c, 8) | 0x3fd6e8 | PTRADD@0x3fd6ec, PTRSUB@0x3fd704 |
| pMVar9 | (unique, 0x10001139, 8) | 0x3fd750 | PTRADD@0x3fd754, PTRSUB@0x3fd794 |
| pMVar9 | (unique, 0x10001146, 8) | 0x3fd778 | PTRADD@0x3fd77c, PTRSUB@0x3fd7d8 |
| pMVar9 | (unique, 0x10001153, 8) | 0x3fd7bc | PTRADD@0x3fd7c0, PTRSUB@0x3fd828 |
| MVar8 | (unique, 0x10000268, 8) | 0x3fd194 | PTRADD@0x3fd190, PTRSUB@0x3fd1f0 |
| MVar8 | (unique, 0x10000278, 8) | 0x3fd614 | PTRADD@0x3fd610, PTRSUB@0x3fd648 |
| MVar17 | (unique, 0x10000f20, 8) | 0x3fd2ec | PTRADD@0x3fd2f0, PTRSUB@0x3fd308 |
| MVar17 | (unique, 0x10001112, 8) | 0x3fd604 | INT_NOTEQUAL@0x3fd604, COPY@0x3fd604, PTRSUB@0x3fd608, COPY@0x3fd60c, COPY@0x3fd664, CO... |
| MVar17 | (unique, 0x10001160, 8) | 0x3fd80c | PTRADD@0x3fd810, PTRSUB@0x3fd83c |
| MVar17 | (unique, 0x10001369, 8) | 0x3fd290 | INT_EQUAL@0x3fd290, MULTIEQUAL@0x3fd2e8 |
| MVar17 | (unique, 0x1000137a, 8) | 0x3fd6b0 | INT_EQUAL@0x3fd6b0, MULTIEQUAL@0x3fd628, MULTIEQUAL@0x3fd6c0 |
| MVar17 | (register, 0x4040, 8) | 0x3fd6c0 | INT_NOTEQUAL@0x3fd6e0, PTRSUB@0x3fd6e4, COPY@0x3fd6e8, INT_NOTEQUAL@0x3fd748, PTRSUB@0x... |
| MVar17 | (register, 0x4040, 8) | 0x3fd628 | PTRSUB@0x3fd628, COPY@0x3fd62c, MULTIEQUAL@0x3fd6c0, MULTIEQUAL@0x3fd6c0 |
| MVar17 | (register, 0x4040, 8) | 0x3fd6a0 | MULTIEQUAL@0x3fd6b0 |
| MVar17 | (register, 0x40d0, 8) | 0x3fd2e8 | PTRSUB@0x3fd2e8, COPY@0x3fd2ec |
| lVar18 | (unique, 0x100012e4, 8) | 0x3fdabc | PTRADD@0x3fd5dc, PTRADD@0x3fd5f0 |
| lVar18 | (register, 0x4040, 8) | 0x3fd2c4 | PTRADD@0x3fd2d4 |
| lVar18 | (register, 0x4040, 8) | 0x3fd3ec | PTRADD@0x3fd3fc |
| pcVar15 | (register, 0x4010, 8) | 0x3fd9c4 | CALL@0x3fd9c4 |
| Device | (unique, 0x10000eec, 8) | 0x3fd080 | CAST@0x3fd07c, PTRSUB@0x3fd088, PTRSUB@0x3fd088, CALL@0x3fd0a4, PTRSUB@0x3fd0b8, PTRSUB... |
| Device | (register, 0x4098, 8) | 0x3fd878 | PTRADD@0x3fd878 |
| MVar19 | (unique, 0x10000f1b, 4) | 0x3fd2ec | INT_NOTEQUAL@0x3fd2ec, INT_EQUAL@0x3fd2f4 |
| MVar19 | (unique, 0x1000111a, 4) | 0x3fd62c | INT_NOTEQUAL@0x3fd62c, INT_EQUAL@0x3fd634 |
| MVar19 | (unique, 0x10001127, 4) | 0x3fd6e8 | INT_NOTEQUAL@0x3fd6e8, INT_EQUAL@0x3fd6f0 |
| MVar19 | (unique, 0x10001134, 4) | 0x3fd750 | INT_NOTEQUAL@0x3fd750, INT_EQUAL@0x3fd758 |
| MVar19 | (unique, 0x10001141, 4) | 0x3fd778 | INT_NOTEQUAL@0x3fd778, INT_EQUAL@0x3fd780 |
| MVar19 | (unique, 0x1000114e, 4) | 0x3fd7bc | INT_NOTEQUAL@0x3fd7bc, INT_EQUAL@0x3fd7c4 |
| MVar19 | (unique, 0x1000115b, 4) | 0x3fd80c | INT_NOTEQUAL@0x3fd80c, INT_EQUAL@0x3fd814 |
| MVar19 | (register, 0x4048, 4) | 0x3fd194 | INT_EQUAL@0x3fd194 |
| MVar19 | (register, 0x4050, 4) | 0x3fd614 | INT_EQUAL@0x3fd614 |
| AVar20 | (unique, 0x3b200, 4) | 0x3fd6a8 | STORE@0x3fd6ac |
| AVar20 | (unique, 0x100002d8, 4) | 0x3fd79c | INT_EQUAL@0x3fd79c, MULTIEQUAL@0x3fd770 |
| AVar20 | (unique, 0x100002f7, 4) | 0x3fd770 | INT_SUB@0x3fd848 |
| AVar20 | (unique, 0x100012ec, 4) | 0x3fdabc | INT_RIGHT@0x3fdabc, INT_RIGHT@0x3fd5e4, INT_OR@0x3fd5f8 |
| AVar20 | (register, 0x4018, 4) | 0x3fd6a0 | INT_LESS@0x3fd6a8, MULTIEQUAL@0x3fd6a8 |

### SSA Def-Use Graph

Nodes: 211 | Edges: 662

## Decompiler AST

Nodes: 4827 | Edges: 4826

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fcff0 | — |
| block_1 | BlockNode | B1 | 0x3fd1a8 | — |
| block_2 | BlockNode | B2 | 0x3fd1b4 | — |
| block_3 | BlockNode | B3 | 0x3fd1bc | — |
| block_4 | BlockNode | B4 | 0x3fd02c | — |
| block_5 | BlockNode | B5 | 0x3fd030 | — |
| block_6 | BlockNode | B6 | 0x3fd038 | — |
| block_7 | BlockNode | B7 | 0x3fd04c | — |
| block_8 | BlockNode | B8 | 0x3fd060 | — |
| block_9 | BlockNode | B9 | 0x3fd064 | — |
| block_10 | BlockNode | B10 | 0x3fd1c8 | — |
| block_11 | BlockNode | B11 | 0x3fd1d4 | — |
| block_12 | BlockNode | B12 | 0x3fd1dc | — |
| block_13 | BlockNode | B13 | 0x3fd078 | — |
| block_14 | BlockNode | B14 | 0x3fd080 | — |
| block_15 | BlockNode | B15 | 0x3fd088 | — |
| block_16 | BlockNode | B16 | 0x3fd094 | — |
| block_17 | BlockNode | B17 | 0x3fd188 | — |
| block_18 | BlockNode | B18 | 0x3fd194 | — |
| block_19 | BlockNode | B19 | 0x3fd1f0 | — |
| block_20 | BlockNode | B20 | 0x3fd298 | — |
| block_21 | BlockNode | B21 | 0x3fd20c | — |
| block_22 | BlockNode | B22 | 0x3fd2a0 | — |
| block_23 | BlockNode | B23 | 0x3fd21c | — |
| block_24 | BlockNode | B24 | 0x3fd2a8 | — |
| block_25 | BlockNode | B25 | 0x3fd22c | — |
| block_26 | BlockNode | B26 | 0x3fd2b0 | — |
| block_27 | BlockNode | B27 | 0x3fd23c | — |
| block_28 | BlockNode | B28 | 0x3fd2b8 | — |
| block_29 | BlockNode | B29 | 0x3fd24c | — |
| block_30 | BlockNode | B30 | 0x3fd25c | — |
| block_31 | BlockNode | B31 | 0x3fd26c | — |
| block_32 | BlockNode | B32 | 0x3fd2c0 | — |
| block_33 | BlockNode | B33 | 0x3fd2c4 | — |
| block_34 | BlockNode | B34 | 0x3fd19c | — |
| block_35 | BlockNode | B35 | 0x3fd290 | — |
| block_36 | BlockNode | B36 | 0x3fd2e8 | — |
| block_37 | BlockNode | B37 | 0x3fd2ec | — |
| block_38 | BlockNode | B38 | 0x3fd2f4 | — |
| block_39 | BlockNode | B39 | 0x3fd308 | — |
| block_40 | BlockNode | B40 | 0x3fd3b8 | — |
| block_41 | BlockNode | B41 | 0x3fd324 | — |
| block_42 | BlockNode | B42 | 0x3fd3c0 | — |
| block_43 | BlockNode | B43 | 0x3fd334 | — |
| block_44 | BlockNode | B44 | 0x3fd3c8 | — |
| block_45 | BlockNode | B45 | 0x3fd344 | — |
| block_46 | BlockNode | B46 | 0x3fd3d0 | — |
| block_47 | BlockNode | B47 | 0x3fd354 | — |
| block_48 | BlockNode | B48 | 0x3fd3d8 | — |
| block_49 | BlockNode | B49 | 0x3fd364 | — |
| block_50 | BlockNode | B50 | 0x3fd3e0 | — |
| block_51 | BlockNode | B51 | 0x3fd374 | — |
| block_52 | BlockNode | B52 | 0x3fd384 | — |
| block_53 | BlockNode | B53 | 0x3fd394 | — |
| block_54 | BlockNode | B54 | 0x3fd3e8 | — |
| block_55 | BlockNode | B55 | 0x3fd3ec | — |
| block_56 | BlockNode | B56 | 0x3fd2fc | — |
| block_57 | BlockNode | B57 | 0x3fd40c | — |
| block_58 | BlockNode | B58 | 0x3fd41c | — |
| block_59 | BlockNode | B59 | 0x3fd440 | — |
| block_60 | BlockNode | B60 | 0x3fd450 | — |
| block_61 | BlockNode | B61 | 0x3fd46c | — |
| block_62 | BlockNode | B62 | 0x3fd5c8 | — |
| block_63 | BlockNode | B63 | 0x3fd484 | — |
| block_64 | BlockNode | B64 | 0x3fda64 | — |
| block_65 | BlockNode | B65 | 0x3fd494 | — |
| block_66 | BlockNode | B66 | 0x3fda74 | — |
| block_67 | BlockNode | B67 | 0x3fd4a4 | — |
| block_68 | BlockNode | B68 | 0x3fda84 | — |
| block_69 | BlockNode | B69 | 0x3fd4b4 | — |
| block_70 | BlockNode | B70 | 0x3fda94 | — |
| block_71 | BlockNode | B71 | 0x3fd4c4 | — |
| block_72 | BlockNode | B72 | 0x3fdaa4 | — |
| block_73 | BlockNode | B73 | 0x3fd4d4 | — |
| block_74 | BlockNode | B74 | 0x3fdab4 | — |
| block_75 | BlockNode | B75 | 0x3fd4e4 | — |
| block_76 | BlockNode | B76 | 0x3fdac4 | — |
| block_77 | BlockNode | B77 | 0x3fd4f4 | — |
| block_78 | BlockNode | B78 | 0x3fdad4 | — |
| block_79 | BlockNode | B79 | 0x3fd504 | — |
| block_80 | BlockNode | B80 | 0x3fdae4 | — |
| block_81 | BlockNode | B81 | 0x3fd514 | — |
| block_82 | BlockNode | B82 | 0x3fdaf4 | — |
| block_83 | BlockNode | B83 | 0x3fd524 | — |
| block_84 | BlockNode | B84 | 0x3fdb04 | — |
| block_85 | BlockNode | B85 | 0x3fd534 | — |
| block_86 | BlockNode | B86 | 0x3fdb14 | — |
| block_87 | BlockNode | B87 | 0x3fd544 | — |
| block_88 | BlockNode | B88 | 0x3fdb24 | — |
| block_89 | BlockNode | B89 | 0x3fd554 | — |
| block_90 | BlockNode | B90 | 0x3fdb34 | — |
| block_91 | BlockNode | B91 | 0x3fd564 | — |
| block_92 | BlockNode | B92 | 0x3fdb44 | — |
| block_93 | BlockNode | B93 | 0x3fd574 | — |
| block_94 | BlockNode | B94 | 0x3fdb54 | — |
| block_95 | BlockNode | B95 | 0x3fd584 | — |
| block_96 | BlockNode | B96 | 0x3fd594 | — |
| block_97 | BlockNode | B97 | 0x3fd59c | — |
| block_98 | BlockNode | B98 | 0x3fdb64 | — |
| block_99 | BlockNode | B99 | 0x3fdabc | — |
| block_100 | BlockNode | B100 | 0x3fd5d4 | — |
| block_101 | BlockNode | B101 | 0x3fd5e4 | — |
| block_102 | BlockNode | B102 | 0x3fd5e8 | — |
| block_103 | BlockNode | B103 | 0x3fd5f8 | — |
| block_104 | BlockNode | B104 | 0x3fd604 | — |
| block_105 | BlockNode | B105 | 0x3fd608 | — |
| block_106 | BlockNode | B106 | 0x3fd614 | — |
| block_107 | BlockNode | B107 | 0x3fd648 | — |
| block_108 | BlockNode | B108 | 0x3fd668 | — |
| block_109 | BlockNode | B109 | 0x3fd678 | — |
| block_110 | BlockNode | B110 | 0x3fd6a0 | — |
| block_111 | BlockNode | B111 | 0x3fd6a8 | — |
| block_112 | BlockNode | B112 | 0x3fd6a8 | — |
| block_113 | BlockNode | B113 | 0x3fd61c | — |
| block_114 | BlockNode | B114 | 0x3fd6b0 | — |
| block_115 | BlockNode | B115 | 0x3fd628 | — |
| block_116 | BlockNode | B116 | 0x3fd62c | — |
| block_117 | BlockNode | B117 | 0x3fd634 | — |
| block_118 | BlockNode | B118 | 0x3fd6b8 | — |
| block_119 | BlockNode | B119 | 0x3fd63c | — |
| block_120 | BlockNode | B120 | 0x3fd6c0 | — |
| block_121 | BlockNode | B121 | 0x3fd6cc | — |
| block_122 | BlockNode | B122 | 0x3fd6cc | — |
| block_123 | BlockNode | B123 | 0x3fd6d8 | — |
| block_124 | BlockNode | B124 | 0x3fd6d8 | — |
| block_125 | BlockNode | B125 | 0x3fd6e4 | — |
| block_126 | BlockNode | B126 | 0x3fd6e8 | — |
| block_127 | BlockNode | B127 | 0x3fd6f0 | — |
| block_128 | BlockNode | B128 | 0x3fd704 | — |
| block_129 | BlockNode | B129 | 0x3fd6f8 | — |
| block_130 | BlockNode | B130 | 0x3fd70c | — |
| block_131 | BlockNode | B131 | 0x3fd724 | — |
| block_132 | BlockNode | B132 | 0x3fd724 | — |
| block_133 | BlockNode | B133 | 0x3fd730 | — |
| block_134 | BlockNode | B134 | 0x3fd730 | — |
| block_135 | BlockNode | B135 | 0x3fd73c | — |
| block_136 | BlockNode | B136 | 0x3fd748 | — |
| block_137 | BlockNode | B137 | 0x3fd74c | — |
| block_138 | BlockNode | B138 | 0x3fd750 | — |
| block_139 | BlockNode | B139 | 0x3fd758 | — |
| block_140 | BlockNode | B140 | 0x3fd794 | — |
| block_141 | BlockNode | B141 | 0x3fd760 | — |
| block_142 | BlockNode | B142 | 0x3fd768 | — |
| block_143 | BlockNode | B143 | 0x3fd79c | — |
| block_144 | BlockNode | B144 | 0x3fd7a0 | — |
| block_145 | BlockNode | B145 | 0x3fd770 | — |
| block_146 | BlockNode | B146 | 0x3fd774 | — |
| block_147 | BlockNode | B147 | 0x3fd778 | — |
| block_148 | BlockNode | B148 | 0x3fd780 | — |
| block_149 | BlockNode | B149 | 0x3fd7d8 | — |
| block_150 | BlockNode | B150 | 0x3fd788 | — |
| block_151 | BlockNode | B151 | 0x3fd7ac | — |
| block_152 | BlockNode | B152 | 0x3fd7e0 | — |
| block_153 | BlockNode | B153 | 0x3fd7e4 | — |
| block_154 | BlockNode | B154 | 0x3fd7ec | — |
| block_155 | BlockNode | B155 | 0x3fd7b8 | — |
| block_156 | BlockNode | B156 | 0x3fd7bc | — |
| block_157 | BlockNode | B157 | 0x3fd7c4 | — |
| block_158 | BlockNode | B158 | 0x3fd828 | — |
| block_159 | BlockNode | B159 | 0x3fd7cc | — |
| block_160 | BlockNode | B160 | 0x3fd7f0 | — |
| block_161 | BlockNode | B161 | 0x3fd834 | — |
| block_162 | BlockNode | B162 | 0x3fd7fc | — |
| block_163 | BlockNode | B163 | 0x3fd804 | — |
| block_164 | BlockNode | B164 | 0x3fd808 | — |
| block_165 | BlockNode | B165 | 0x3fd80c | — |
| block_166 | BlockNode | B166 | 0x3fd814 | — |
| block_167 | BlockNode | B167 | 0x3fd83c | — |
| block_168 | BlockNode | B168 | 0x3fd81c | — |
| block_169 | BlockNode | B169 | 0x3fd844 | — |
| block_170 | BlockNode | B170 | 0x3fd86c | — |
| block_171 | BlockNode | B171 | 0x3fd878 | — |
| block_172 | BlockNode | B172 | 0x3fd884 | — |
| block_173 | BlockNode | B173 | 0x3fd898 | — |
| block_174 | BlockNode | B174 | 0x3fd8a0 | — |
| block_175 | BlockNode | B175 | 0x3fdb74 | — |
| block_176 | BlockNode | B176 | 0x3fd8b0 | — |
| block_177 | BlockNode | B177 | 0x3fd8bc | — |
| block_178 | BlockNode | B178 | 0x3fd994 | — |
| block_179 | BlockNode | B179 | 0x3fd9ac | — |
| block_180 | BlockNode | B180 | 0x3fd8f0 | — |
| block_181 | BlockNode | B181 | 0x3fd954 | — |
| block_182 | BlockNode | B182 | 0x3fd978 | — |
| block_183 | BlockNode | B183 | 0x3fd9c4 | — |
| block_184 | BlockNode | B184 | 0x3fd9c8 | — |
| block_185 | BlockNode | B185 | 0x3fd9f4 | — |
| block_186 | BlockNode | B186 | 0x3fda00 | — |
| block_187 | BlockNode | B187 | 0x3fd9e4 | — |
| block_188 | BlockNode | B188 | 0x3fd9e4 | — |
| block_189 | BlockNode | B189 | 0x3fd9e4 | — |
| block_190 | BlockNode | B190 | 0x3fd9ec | — |
| block_191 | BlockNode | B191 | 0x3fda48 | — |
| block_192 | BlockNode | B192 | 0x3fda24 | — |
| block_193 | BlockNode | B193 | 0x3fd9f0 | — |
| stmt_0 | StmtNode | call | 0x3fd01c | 0 |
| expr_1 | ExprNode | None (ram, 0x32ce40, 8), (unique, 0x10000684, 8), (unique, 0x10000374, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fd01c | 1 |
| expr_3 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x37, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fd01c | 2 |
| expr_5 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x37, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fd01c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x37, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fd01c | 4 |
| expr_9 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x37, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fd01c | 5 |
| expr_11 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x37, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fd01c | 6 |
| expr_13 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fd01c | 7 |
| expr_15 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fd01c | 8 |
| expr_17 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x37, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fd01c | 9 |
| expr_19 | ExprNode | (unique, 0x10000374, 8) (const, 0x0, 8), (const, 0x3fdb94, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fd01c | 10 |
| expr_21 | ExprNode | (unique, 0x10000684, 8) (const, 0x0, 8), (const, 0x9b4100, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fd028 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b3fa0, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3fd028 | 12 |
| expr_25 | ExprNode | None (ram, 0x3fd1a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fd02c | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3fd02c | 14 |
| expr_29 | ExprNode | None (ram, 0x3fd064, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x3fd030 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fd034 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x3fd034 | 17 |
| expr_35 | ExprNode | None (ram, 0x3fd060, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | call | 0x3fd044 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10001583, 8), (unique, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x3fd044 | 19 |
| expr_39 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x4e, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fd044 | 20 |
| expr_41 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x4e, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fd044 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fd044 | 22 |
| expr_45 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fd044 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fd044 | 24 |
| expr_49 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x4e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fd044 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (const, 0x4e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fd044 | 26 |
| expr_53 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x4e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3fd044 | 27 |
| expr_55 | ExprNode | (unique, 0x1000038c, 8) (const, 0x82129d, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fd044 | 28 |
| expr_57 | ExprNode | (unique, 0x10001583, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fd044 | 29 |
| expr_59 | ExprNode | (unique, 0x1000158b, 8) (unique, 0x1000038c, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3fd048 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x3fd048 | 31 |
| expr_63 | ExprNode | None (ram, 0x3fd060, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | call | 0x3fd058 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10001593, 8), (unique, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x3fd058 | 33 |
| expr_67 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x5b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fd058 | 34 |
| expr_69 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x5b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fd058 | 35 |
| expr_71 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x5b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fd058 | 36 |
| expr_73 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x5b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fd058 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x5b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fd058 | 38 |
| expr_77 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fd058 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (const, 0x5b, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fd058 | 40 |
| expr_81 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fd058 | 41 |
| expr_83 | ExprNode | (unique, 0x100005b4, 8) (const, 0x833c6a, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fd058 | 42 |
| expr_85 | ExprNode | (unique, 0x10001593, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3fd05c | 43 |
| expr_87 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x3fd05c | 44 |
| expr_89 | ExprNode | None (ram, 0x3fd064, 1), (unique, 0x31300, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fd060 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fd060 | 46 |
| expr_93 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fd060 | 47 |
| expr_95 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fd060 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fd060 | 49 |
| expr_99 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fd060 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fd060 | 51 |
| expr_103 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fd060 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fd060 | 53 |
| expr_107 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fd064 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_110 | StmtNode | assignment | 0x3fd064 | 55 |
| expr_111 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x3fd064 | 56 |
| expr_113 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fd064 | 57 |
| expr_115 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fd064 | 58 |
| expr_117 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fd064 | 59 |
| expr_119 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fd064 | 60 |
| expr_121 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fd064 | 61 |
| expr_123 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fd064 | 62 |
| expr_125 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3fd06c | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x1834f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fd06c | 64 |
| expr_129 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x64, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fd06c | 65 |
| expr_131 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x64, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fd06c | 66 |
| expr_133 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x64, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fd06c | 67 |
| expr_135 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x64, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fd06c | 68 |
| expr_137 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x64, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fd06c | 69 |
| expr_139 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x64, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fd06c | 70 |
| expr_141 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (const, 0x64, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fd06c | 71 |
| expr_143 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x64, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fd074 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x3fd074 | 73 |
| expr_147 | ExprNode | None (ram, 0x3fd1c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3fd078 | 74 |
| expr_149 | ExprNode | (unique, 0x1000159b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x3fd078 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x3fd078 | 76 |
| expr_153 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x6c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fd078 | 77 |
| expr_155 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0x6c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fd078 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x6c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fd078 | 79 |
| expr_159 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x6c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fd078 | 80 |
| expr_161 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x6c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fd078 | 81 |
| expr_163 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x6c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fd078 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (const, 0x6c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fd078 | 83 |
| expr_167 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x6c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x3fd078 | 84 |
| expr_169 | ExprNode | (register, 0x4098, 8) (unique, 0x1000159b, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3fd07c | 85 |
| expr_171 | ExprNode | (unique, 0x10001168, 8) (unique, 0x100015a3, 8), (const, 0xf, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3fd07c | 86 |
| expr_173 | ExprNode | (unique, 0x100015a3, 8) (unique, 0x10000eec, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fd080 | 87 |
| expr_175 | ExprNode | (unique, 0x10000ef4, 1) (unique, 0x10001168, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x3fd080 | 88 |
| expr_177 | ExprNode | None (ram, 0x3fd094, 1), (unique, 0x10000ef4, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fd080 | 89 |
| expr_179 | ExprNode | (unique, 0x10000eec, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fd080 | 90 |
| expr_181 | ExprNode | (unique, 0x10000ef5, 8) (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3fd080 | 91 |
| expr_183 | ExprNode | (unique, 0x10000efd, 4) (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x3fd080 | 92 |
| expr_185 | ExprNode | (unique, 0x10000f01, 4) (ram, 0x9b4108, 4), (ram, 0x9b4108, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x3fd080 | 93 |
| expr_187 | ExprNode | (unique, 0x10000f05, 8) (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3fd080 | 94 |
| expr_189 | ExprNode | (unique, 0x10000f0d, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fd080 | 95 |
| expr_191 | ExprNode | (unique, 0x10000f0e, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3fd080 | 96 |
| expr_193 | ExprNode | (unique, 0x10000f12, 1) (ram, 0x9b4104, 1), (ram, 0x9b4104, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fd080 | 97 |
| expr_195 | ExprNode | (unique, 0x10000f13, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_196 | StmtNode | store | 0x3fd088 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100015ab, 8), (const, 0x55, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fd088 | 99 |
| expr_199 | ExprNode | (ram, 0x9b3fa0, 8) (unique, 0x10000ef5, 8), (const, 0x74, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fd088 | 100 |
| expr_201 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000efd, 4), (const, 0x74, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x3fd088 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4108, 4) (unique, 0x10000f01, 4), (const, 0x74, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x3fd088 | 102 |
| expr_205 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x10000f05, 8), (const, 0x74, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fd088 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x10000f0d, 1), (const, 0x74, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3fd088 | 104 |
| expr_209 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000f0e, 4), (const, 0x74, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fd088 | 105 |
| expr_211 | ExprNode | (ram, 0x9b4104, 1) (unique, 0x10000f12, 1), (const, 0x74, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x3fd088 | 106 |
| expr_213 | ExprNode | (ram, 0xe3de50, 8) (unique, 0x10000f13, 8), (const, 0x74, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fd088 | 107 |
| expr_215 | ExprNode | (unique, 0x10000694, 8) (unique, 0x10000eec, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x3fd088 | 108 |
| expr_217 | ExprNode | (unique, 0x100015bb, 8) (unique, 0x100015b3, 8), (const, 0x1, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fd088 | 109 |
| expr_219 | ExprNode | (unique, 0x100006a4, 8) (unique, 0x10000eec, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x3fd088 | 110 |
| expr_221 | ExprNode | (unique, 0x100015ab, 8) (unique, 0x100006a4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x3fd088 | 111 |
| expr_223 | ExprNode | (unique, 0x100015b3, 8) (unique, 0x10000694, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3fd088 | 112 |
| expr_225 | ExprNode | (register, 0x4098, 8) (unique, 0x100015bb, 8) | — | — |
| stmt_226 | StmtNode | call | 0x3fd0a4 | 113 |
| expr_227 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000eec, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_228 | StmtNode | assignment | 0x3fd0a4 | 114 |
| expr_229 | ExprNode | (ram, 0x9b3fa0, 8) (unique, 0x10000ef5, 8), (const, 0x80, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3fd0a4 | 115 |
| expr_231 | ExprNode | (ram, 0x9b40e8, 4) (unique, 0x10000efd, 4), (const, 0x80, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3fd0a4 | 116 |
| expr_233 | ExprNode | (ram, 0x9b4108, 4) (unique, 0x10000f01, 4), (const, 0x80, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fd0a4 | 117 |
| expr_235 | ExprNode | (ram, 0x9b41e8, 8) (unique, 0x10000f05, 8), (const, 0x80, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3fd0a4 | 118 |
| expr_237 | ExprNode | (ram, 0x9b4648, 1) (unique, 0x10000f0d, 1), (const, 0x80, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3fd0a4 | 119 |
| expr_239 | ExprNode | (ram, 0x95d958, 4) (unique, 0x10000f0e, 4), (const, 0x80, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3fd0a4 | 120 |
| expr_241 | ExprNode | (ram, 0x9b4104, 1) (unique, 0x10000f12, 1), (const, 0x80, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3fd0a4 | 121 |
| expr_243 | ExprNode | (ram, 0xe3de50, 8) (unique, 0x10000f13, 8), (const, 0x80, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3fd0b8 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000eec, 8), (const, 0xc, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x3fd0c0 | 123 |
| expr_247 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000eec, 8), (const, 0x161f8, 8) | — | — |
| stmt_248 | StmtNode | store | 0x3fd0cc | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000067c, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x3fd0cc | 125 |
| expr_251 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0xa5, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3fd0cc | 126 |
| expr_253 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa5, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3fd0cc | 127 |
| expr_255 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0xa5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3fd0cc | 128 |
| expr_257 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xa5, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3fd0cc | 129 |
| expr_259 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa5, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3fd0cc | 130 |
| expr_261 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa5, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3fd0cc | 131 |
| expr_263 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (const, 0xa5, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3fd0cc | 132 |
| expr_265 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xa5, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3fd0cc | 133 |
| expr_267 | ExprNode | (unique, 0x10000674, 8) (const, 0x0, 8), (const, 0x9b3fa0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x3fd0cc | 134 |
| expr_269 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x10000674, 8), (const, 0x20, 8) | — | — |
| stmt_270 | StmtNode | store | 0x3fd0d0 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0x1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3fd0d0 | 136 |
| expr_273 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0xa7, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3fd0d0 | 137 |
| expr_275 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xa7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3fd0d0 | 138 |
| expr_277 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0xa7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3fd0d0 | 139 |
| expr_279 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xa7, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3fd0d0 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xa7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3fd0d0 | 141 |
| expr_283 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xa7, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x3fd0d0 | 142 |
| expr_285 | ExprNode | (ram, 0x9b4104, 1) (ram, 0x9b4104, 1), (const, 0xa7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x3fd0d0 | 143 |
| expr_287 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0xa7, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x3fd0d0 | 144 |
| expr_289 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x10000eec, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | store | 0x3fd0d4 | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x3fd0d4 | 146 |
| expr_293 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0xaa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x3fd0d4 | 147 |
| expr_295 | ExprNode | (ram, 0x9b40e8, 4) (ram, 0x9b40e8, 4), (const, 0xaa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x3fd0d4 | 148 |
| expr_297 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0xaa, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x3fd0d4 | 149 |
| expr_299 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0xaa, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x3fd0d4 | 150 |
| expr_301 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0xaa, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3fd0d4 | 151 |
| expr_303 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0xaa, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3fd0d4 | 152 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fd01c | (ram, 0x32ce40, 8)((unique, 0x10000684, 8), (unique, 0x10000374, 8)) |  | (ram, 0x32ce40, 8), (unique, 0x10000684, 8), (unique, 0x10000374, 8) | inferred |
| 1 | 0x3fd01c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x37, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x37, 4) | inferred |
| 2 | 0x3fd01c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x37, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x37, 4) | inferred |
| 3 | 0x3fd01c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x37, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x37, 4) | inferred |
| 4 | 0x3fd01c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x37, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x37, 4) | inferred |
| 5 | 0x3fd01c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x37, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x37, 4) | inferred |
| 6 | 0x3fd01c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x37, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x37, 4) | inferred |
| 7 | 0x3fd01c | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x37, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x37, 4) | inferred |
| 8 | 0x3fd01c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x37, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x37, 4) | inferred |
| 9 | 0x3fd01c | (unique, 0x10000374, 8) = ptrsub((const, 0x0, 8), (const, 0x3fdb94, 8)) | (unique, 0x10000374, 8) | (const, 0x0, 8), (const, 0x3fdb94, 8) | inferred |
| 10 | 0x3fd01c | (unique, 0x10000684, 8) = ptrsub((const, 0x0, 8), (const, 0x9b4100, 8)) | (unique, 0x10000684, 8) | (const, 0x0, 8), (const, 0x9b4100, 8) | inferred |
| 11 | 0x3fd028 | (unique, 0x31600, 1) = int_equal((ram, 0x9b3fa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b3fa0, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3fd028 | if ((unique, 0x31600, 1)) goto (ram, 0x3fd1a8, 1) |  | (ram, 0x3fd1a8, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3fd02c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3fd02c | if ((unique, 0x31600, 1)) goto (ram, 0x3fd064, 1) |  | (ram, 0x3fd064, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3fd030 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 16 | 0x3fd034 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x3fd034 | if ((unique, 0x31500, 1)) goto (ram, 0x3fd060, 1) |  | (ram, 0x3fd060, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x3fd044 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10001583, 8), (unique, 0x1000158b, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10001583, 8), (unique, 0x1000158b, 8) | inferred |
| 19 | 0x3fd044 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x4e, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x4e, 4) | inferred |
| 20 | 0x3fd044 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x4e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x4e, 4) | inferred |
| 21 | 0x3fd044 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x4e, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x4e, 4) | inferred |
| 22 | 0x3fd044 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x4e, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x4e, 4) | inferred |
| 23 | 0x3fd044 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x4e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x4e, 4) | inferred |
| 24 | 0x3fd044 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4e, 4) | inferred |
| 25 | 0x3fd044 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x4e, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x4e, 4) | inferred |
| 26 | 0x3fd044 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x4e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x4e, 4) | inferred |
| 27 | 0x3fd044 | (unique, 0x1000038c, 8) = copy((const, 0x82129d, 8)) | (unique, 0x1000038c, 8) | (const, 0x82129d, 8) | inferred |
| 28 | 0x3fd044 | (unique, 0x10001583, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001583, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x3fd044 | (unique, 0x1000158b, 8) = cast((unique, 0x1000038c, 8)) | (unique, 0x1000158b, 8) | (unique, 0x1000038c, 8) | inferred |
| 30 | 0x3fd048 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 31 | 0x3fd048 | if ((unique, 0x31500, 1)) goto (ram, 0x3fd060, 1) |  | (ram, 0x3fd060, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x3fd058 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10001593, 8), (unique, 0x100005b4, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10001593, 8), (unique, 0x100005b4, 8) | inferred |
| 33 | 0x3fd058 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x5b, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x5b, 4) | inferred |
| 34 | 0x3fd058 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x5b, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x5b, 4) | inferred |
| 35 | 0x3fd058 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x5b, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x5b, 4) | inferred |
| 36 | 0x3fd058 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x5b, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x5b, 4) | inferred |
| 37 | 0x3fd058 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x5b, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x5b, 4) | inferred |
| 38 | 0x3fd058 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5b, 4) | inferred |
| 39 | 0x3fd058 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x5b, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x5b, 4) | inferred |
| 40 | 0x3fd058 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5b, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5b, 4) | inferred |
| 41 | 0x3fd058 | (unique, 0x100005b4, 8) = copy((const, 0x833c6a, 8)) | (unique, 0x100005b4, 8) | (const, 0x833c6a, 8) | inferred |
| 42 | 0x3fd058 | (unique, 0x10001593, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001593, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x3fd05c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3fd05c | if ((unique, 0x31300, 1)) goto (ram, 0x3fd064, 1) |  | (ram, 0x3fd064, 1), (unique, 0x31300, 1) | inferred |
| 45 | 0x3fd060 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x3fd060 | (ram, 0x9b3fa0, 8) = phi((ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8) | inferred |
| 47 | 0x3fd060 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 48 | 0x3fd060 | (ram, 0x9b4108, 4) = phi((ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4) | inferred |
| 49 | 0x3fd060 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 50 | 0x3fd060 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 51 | 0x3fd060 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 52 | 0x3fd060 | (ram, 0x9b4104, 1) = phi((ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1) | inferred |
| 53 | 0x3fd060 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 54 | 0x3fd064 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 55 | 0x3fd064 | (ram, 0x9b3fa0, 8) = phi((ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8) | inferred |
| 56 | 0x3fd064 | (ram, 0x9b40e8, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 57 | 0x3fd064 | (ram, 0x9b4108, 4) = phi((ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4) | inferred |
| 58 | 0x3fd064 | (ram, 0x9b41e8, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 59 | 0x3fd064 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 60 | 0x3fd064 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 61 | 0x3fd064 | (ram, 0x9b4104, 1) = phi((ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (ram, 0x9b4104, 1), (ram, 0x9b4104, 1) | inferred |
| 62 | 0x3fd064 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 63 | 0x3fd06c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x1834f, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x1834f, 8) | inferred |
| 64 | 0x3fd06c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x64, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x64, 4) | inferred |
| 65 | 0x3fd06c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x64, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x64, 4) | inferred |
| 66 | 0x3fd06c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x64, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x64, 4) | inferred |
| 67 | 0x3fd06c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x64, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x64, 4) | inferred |
| 68 | 0x3fd06c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x64, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x64, 4) | inferred |
| 69 | 0x3fd06c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x64, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x64, 4) | inferred |
| 70 | 0x3fd06c | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x64, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x64, 4) | inferred |
| 71 | 0x3fd06c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x64, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x64, 4) | inferred |
| 72 | 0x3fd074 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x3fd074 | if ((unique, 0x31600, 1)) goto (ram, 0x3fd1c8, 1) |  | (ram, 0x3fd1c8, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x3fd078 | (unique, 0x1000159b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x1000159b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x3fd078 | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 76 | 0x3fd078 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x6c, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x6c, 4) | inferred |
| 77 | 0x3fd078 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x6c, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x6c, 4) | inferred |
| 78 | 0x3fd078 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x6c, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x6c, 4) | inferred |
| 79 | 0x3fd078 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x6c, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x6c, 4) | inferred |
| 80 | 0x3fd078 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x6c, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x6c, 4) | inferred |
| 81 | 0x3fd078 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x6c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x6c, 4) | inferred |
| 82 | 0x3fd078 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x6c, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x6c, 4) | inferred |
| 83 | 0x3fd078 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x6c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x6c, 4) | inferred |
| 84 | 0x3fd078 | (register, 0x4098, 8) = cast((unique, 0x1000159b, 8)) | (register, 0x4098, 8) | (unique, 0x1000159b, 8) | inferred |
| 85 | 0x3fd07c | (unique, 0x10001168, 8) = int_and((unique, 0x100015a3, 8), (const, 0xf, 8)) | (unique, 0x10001168, 8) | (unique, 0x100015a3, 8), (const, 0xf, 8) | inferred |
| 86 | 0x3fd07c | (unique, 0x100015a3, 8) = cast((unique, 0x10000eec, 8)) | (unique, 0x100015a3, 8) | (unique, 0x10000eec, 8) | inferred |
| 87 | 0x3fd080 | (unique, 0x10000ef4, 1) = int_notequal((unique, 0x10001168, 8), (const, 0x0, 8)) | (unique, 0x10000ef4, 1) | (unique, 0x10001168, 8), (const, 0x0, 8) | inferred |
| 88 | 0x3fd080 | if ((unique, 0x10000ef4, 1)) goto (ram, 0x3fd094, 1) |  | (ram, 0x3fd094, 1), (unique, 0x10000ef4, 1) | inferred |
| 89 | 0x3fd080 | (unique, 0x10000eec, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (unique, 0x10000eec, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 90 | 0x3fd080 | (unique, 0x10000ef5, 8) = phi((ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)) | (unique, 0x10000ef5, 8) | (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8) | inferred |
| 91 | 0x3fd080 | (unique, 0x10000efd, 4) = phi((ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4)) | (unique, 0x10000efd, 4) | (ram, 0x9b40e8, 4), (ram, 0x9b40e8, 4) | inferred |
| 92 | 0x3fd080 | (unique, 0x10000f01, 4) = phi((ram, 0x9b4108, 4), (ram, 0x9b4108, 4)) | (unique, 0x10000f01, 4) | (ram, 0x9b4108, 4), (ram, 0x9b4108, 4) | inferred |
| 93 | 0x3fd080 | (unique, 0x10000f05, 8) = phi((ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8)) | (unique, 0x10000f05, 8) | (ram, 0x9b41e8, 8), (ram, 0x9b41e8, 8) | inferred |
| 94 | 0x3fd080 | (unique, 0x10000f0d, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (unique, 0x10000f0d, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 95 | 0x3fd080 | (unique, 0x10000f0e, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x10000f0e, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 96 | 0x3fd080 | (unique, 0x10000f12, 1) = phi((ram, 0x9b4104, 1), (ram, 0x9b4104, 1)) | (unique, 0x10000f12, 1) | (ram, 0x9b4104, 1), (ram, 0x9b4104, 1) | inferred |
| 97 | 0x3fd080 | (unique, 0x10000f13, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (unique, 0x10000f13, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 98 | 0x3fd088 | *((unique, 0x100015ab, 8)) = (const, 0x55, 1) |  | (const, 0x1b1, 4), (unique, 0x100015ab, 8), (const, 0x55, 1) | exact |
| 99 | 0x3fd088 | (ram, 0x9b3fa0, 8) = indirect((unique, 0x10000ef5, 8), (const, 0x74, 4)) | (ram, 0x9b3fa0, 8) | (unique, 0x10000ef5, 8), (const, 0x74, 4) | inferred |
| 100 | 0x3fd088 | (ram, 0x9b40e8, 4) = indirect((unique, 0x10000efd, 4), (const, 0x74, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000efd, 4), (const, 0x74, 4) | inferred |
| 101 | 0x3fd088 | (ram, 0x9b4108, 4) = indirect((unique, 0x10000f01, 4), (const, 0x74, 4)) | (ram, 0x9b4108, 4) | (unique, 0x10000f01, 4), (const, 0x74, 4) | inferred |
| 102 | 0x3fd088 | (ram, 0x9b41e8, 8) = indirect((unique, 0x10000f05, 8), (const, 0x74, 4)) | (ram, 0x9b41e8, 8) | (unique, 0x10000f05, 8), (const, 0x74, 4) | inferred |
| 103 | 0x3fd088 | (ram, 0x9b4648, 1) = indirect((unique, 0x10000f0d, 1), (const, 0x74, 4)) | (ram, 0x9b4648, 1) | (unique, 0x10000f0d, 1), (const, 0x74, 4) | inferred |
| 104 | 0x3fd088 | (ram, 0x95d958, 4) = indirect((unique, 0x10000f0e, 4), (const, 0x74, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000f0e, 4), (const, 0x74, 4) | inferred |
| 105 | 0x3fd088 | (ram, 0x9b4104, 1) = indirect((unique, 0x10000f12, 1), (const, 0x74, 4)) | (ram, 0x9b4104, 1) | (unique, 0x10000f12, 1), (const, 0x74, 4) | inferred |
| 106 | 0x3fd088 | (ram, 0xe3de50, 8) = indirect((unique, 0x10000f13, 8), (const, 0x74, 4)) | (ram, 0xe3de50, 8) | (unique, 0x10000f13, 8), (const, 0x74, 4) | inferred |
| 107 | 0x3fd088 | (unique, 0x10000694, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x10000eec, 8), (const, 0x0, 8) | inferred |
| 108 | 0x3fd088 | (unique, 0x100015bb, 8) = (unique, 0x100015b3, 8) + (const, 0x1, 8) | (unique, 0x100015bb, 8) | (unique, 0x100015b3, 8), (const, 0x1, 8) | exact |
| 109 | 0x3fd088 | (unique, 0x100006a4, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x10000eec, 8), (const, 0x0, 8) | inferred |
| 110 | 0x3fd088 | (unique, 0x100015ab, 8) = cast((unique, 0x100006a4, 8)) | (unique, 0x100015ab, 8) | (unique, 0x100006a4, 8) | inferred |
| 111 | 0x3fd088 | (unique, 0x100015b3, 8) = cast((unique, 0x10000694, 8)) | (unique, 0x100015b3, 8) | (unique, 0x10000694, 8) | inferred |
| 112 | 0x3fd088 | (register, 0x4098, 8) = cast((unique, 0x100015bb, 8)) | (register, 0x4098, 8) | (unique, 0x100015bb, 8) | inferred |
| 113 | 0x3fd0a4 | (ram, 0x31fff0, 8)((unique, 0x10000eec, 8), (const, 0x0, 4), (const, 0x1833f, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000eec, 8), (const, 0x0, 4), (cons... | inferred |
| 114 | 0x3fd0a4 | (ram, 0x9b3fa0, 8) = indirect((unique, 0x10000ef5, 8), (const, 0x80, 4)) | (ram, 0x9b3fa0, 8) | (unique, 0x10000ef5, 8), (const, 0x80, 4) | inferred |
| 115 | 0x3fd0a4 | (ram, 0x9b40e8, 4) = indirect((unique, 0x10000efd, 4), (const, 0x80, 4)) | (ram, 0x9b40e8, 4) | (unique, 0x10000efd, 4), (const, 0x80, 4) | inferred |
| 116 | 0x3fd0a4 | (ram, 0x9b4108, 4) = indirect((unique, 0x10000f01, 4), (const, 0x80, 4)) | (ram, 0x9b4108, 4) | (unique, 0x10000f01, 4), (const, 0x80, 4) | inferred |
| 117 | 0x3fd0a4 | (ram, 0x9b41e8, 8) = indirect((unique, 0x10000f05, 8), (const, 0x80, 4)) | (ram, 0x9b41e8, 8) | (unique, 0x10000f05, 8), (const, 0x80, 4) | inferred |
| 118 | 0x3fd0a4 | (ram, 0x9b4648, 1) = indirect((unique, 0x10000f0d, 1), (const, 0x80, 4)) | (ram, 0x9b4648, 1) | (unique, 0x10000f0d, 1), (const, 0x80, 4) | inferred |
| 119 | 0x3fd0a4 | (ram, 0x95d958, 4) = indirect((unique, 0x10000f0e, 4), (const, 0x80, 4)) | (ram, 0x95d958, 4) | (unique, 0x10000f0e, 4), (const, 0x80, 4) | inferred |
| 120 | 0x3fd0a4 | (ram, 0x9b4104, 1) = indirect((unique, 0x10000f12, 1), (const, 0x80, 4)) | (ram, 0x9b4104, 1) | (unique, 0x10000f12, 1), (const, 0x80, 4) | inferred |
| 121 | 0x3fd0a4 | (ram, 0xe3de50, 8) = indirect((unique, 0x10000f13, 8), (const, 0x80, 4)) | (ram, 0xe3de50, 8) | (unique, 0x10000f13, 8), (const, 0x80, 4) | inferred |
| 122 | 0x3fd0b8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000eec, 8), (const, 0xc, 8) | inferred |
| 123 | 0x3fd0c0 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x161f8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000eec, 8), (const, 0x161f8, 8) | inferred |
| 124 | 0x3fd0cc | *((unique, 0x24100, 8)) = (unique, 0x1000067c, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x1000067c, 8) | exact |
| 125 | 0x3fd0cc | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xa5, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xa5, 4) | inferred |
| 126 | 0x3fd0cc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa5, 4) | inferred |
| 127 | 0x3fd0cc | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xa5, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xa5, 4) | inferred |
| 128 | 0x3fd0cc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xa5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xa5, 4) | inferred |
| 129 | 0x3fd0cc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa5, 4) | inferred |
| 130 | 0x3fd0cc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa5, 4) | inferred |
| 131 | 0x3fd0cc | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xa5, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xa5, 4) | inferred |
| 132 | 0x3fd0cc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa5, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa5, 4) | inferred |
| 133 | 0x3fd0cc | (unique, 0x10000674, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3fa0, 8)) | (unique, 0x10000674, 8) | (const, 0x0, 8), (const, 0x9b3fa0, 8) | inferred |
| 134 | 0x3fd0cc | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x20, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (const, 0x20, 8) | inferred |
| 135 | 0x3fd0d0 | *((unique, 0x100006c4, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c4, 8), (const, 0x1, 4) | exact |
| 136 | 0x3fd0d0 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xa7, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xa7, 4) | inferred |
| 137 | 0x3fd0d0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xa7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xa7, 4) | inferred |
| 138 | 0x3fd0d0 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xa7, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xa7, 4) | inferred |
| 139 | 0x3fd0d0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xa7, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xa7, 4) | inferred |
| 140 | 0x3fd0d0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xa7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xa7, 4) | inferred |
| 141 | 0x3fd0d0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa7, 4) | inferred |
| 142 | 0x3fd0d0 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xa7, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xa7, 4) | inferred |
| 143 | 0x3fd0d0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa7, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa7, 4) | inferred |
| 144 | 0x3fd0d0 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0x10000eec, 8), (const, 0x0, 8) | inferred |
| 145 | 0x3fd0d4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 146 | 0x3fd0d4 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xaa, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xaa, 4) | inferred |
| 147 | 0x3fd0d4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xaa, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xaa, 4) | inferred |
| 148 | 0x3fd0d4 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xaa, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xaa, 4) | inferred |
| 149 | 0x3fd0d4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xaa, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xaa, 4) | inferred |
| 150 | 0x3fd0d4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xaa, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xaa, 4) | inferred |
| 151 | 0x3fd0d4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xaa, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xaa, 4) | inferred |
| 152 | 0x3fd0d4 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xaa, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xaa, 4) | inferred |
| 153 | 0x3fd0d4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xaa, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xaa, 4) | inferred |
| 154 | 0x3fd0d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000eec, 8), (const, 0x4, 8) | inferred |
| 155 | 0x3fd0d8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 156 | 0x3fd0d8 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xad, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xad, 4) | inferred |
| 157 | 0x3fd0d8 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xad, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xad, 4) | inferred |
| 158 | 0x3fd0d8 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xad, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xad, 4) | inferred |
| 159 | 0x3fd0d8 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xad, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xad, 4) | inferred |
| 160 | 0x3fd0d8 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xad, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xad, 4) | inferred |
| 161 | 0x3fd0d8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xad, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xad, 4) | inferred |
| 162 | 0x3fd0d8 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xad, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xad, 4) | inferred |
| 163 | 0x3fd0d8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xad, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xad, 4) | inferred |
| 164 | 0x3fd0d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000eec, 8), (const, 0x8, 8) | inferred |
| 165 | 0x3fd0dc | (ram, 0x3f951c, 8)((unique, 0x23700, 8)) |  | (ram, 0x3f951c, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x3fd0dc | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xaf, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xaf, 4) | inferred |
| 167 | 0x3fd0dc | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xaf, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xaf, 4) | inferred |
| 168 | 0x3fd0dc | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xaf, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xaf, 4) | inferred |
| 169 | 0x3fd0dc | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xaf, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xaf, 4) | inferred |
| 170 | 0x3fd0dc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xaf, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xaf, 4) | inferred |
| 171 | 0x3fd0dc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xaf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xaf, 4) | inferred |
| 172 | 0x3fd0dc | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xaf, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xaf, 4) | inferred |
| 173 | 0x3fd0dc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xaf, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xaf, 4) | inferred |
| 174 | 0x3fd0ec | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 175 | 0x3fd0ec | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xb7, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xb7, 4) | inferred |
| 176 | 0x3fd0ec | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xb7, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xb7, 4) | inferred |
| 177 | 0x3fd0ec | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xb7, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xb7, 4) | inferred |
| 178 | 0x3fd0ec | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xb7, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xb7, 4) | inferred |
| 179 | 0x3fd0ec | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xb7, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xb7, 4) | inferred |
| 180 | 0x3fd0ec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xb7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xb7, 4) | inferred |
| 181 | 0x3fd0ec | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xb7, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xb7, 4) | inferred |
| 182 | 0x3fd0ec | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xb7, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xb7, 4) | inferred |
| 183 | 0x3fd0ec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x10000eec, 8), (const, 0x50, 8) | inferred |
| 184 | 0x3fd0f0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 185 | 0x3fd0f0 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xba, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xba, 4) | inferred |
| 186 | 0x3fd0f0 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xba, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xba, 4) | inferred |
| 187 | 0x3fd0f0 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xba, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xba, 4) | inferred |
| 188 | 0x3fd0f0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xba, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xba, 4) | inferred |
| 189 | 0x3fd0f0 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xba, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xba, 4) | inferred |
| 190 | 0x3fd0f0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xba, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xba, 4) | inferred |
| 191 | 0x3fd0f0 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xba, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xba, 4) | inferred |
| 192 | 0x3fd0f0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xba, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xba, 4) | inferred |
| 193 | 0x3fd0f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000eec, 8), (const, 0x48, 8) | inferred |
| 194 | 0x3fd0f4 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 195 | 0x3fd0f4 | *((unique, 0x100013b2, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013b2, 8), (const, 0x0, 4) | exact |
| 196 | 0x3fd0f4 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xc0, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xc0, 4) | inferred |
| 197 | 0x3fd0f4 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xc2, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xc2, 4) | inferred |
| 198 | 0x3fd0f4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc0, 4) | inferred |
| 199 | 0x3fd0f4 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xc2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xc2, 4) | inferred |
| 200 | 0x3fd0f4 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xc0, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xc0, 4) | inferred |
| 201 | 0x3fd0f4 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xc2, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xc2, 4) | inferred |
| 202 | 0x3fd0f4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc0, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc0, 4) | inferred |
| 203 | 0x3fd0f4 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xc2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xc2, 4) | inferred |
| 204 | 0x3fd0f4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc0, 4) | inferred |
| 205 | 0x3fd0f4 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xc2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xc2, 4) | inferred |
| 206 | 0x3fd0f4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc0, 4) | inferred |
| 207 | 0x3fd0f4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xc2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xc2, 4) | inferred |
| 208 | 0x3fd0f4 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xc0, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xc0, 4) | inferred |
| 209 | 0x3fd0f4 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xc2, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xc2, 4) | inferred |
| 210 | 0x3fd0f4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xc0, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xc0, 4) | inferred |
| 211 | 0x3fd0f4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xc2, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xc2, 4) | inferred |
| 212 | 0x3fd0f4 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xe8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000eec, 8), (const, 0xe8, 8) | inferred |
| 213 | 0x3fd0f4 | (unique, 0x100013b2, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xf0, 8)) | (unique, 0x100013b2, 8) | (unique, 0x10000eec, 8), (const, 0xf0, 8) | inferred |
| 214 | 0x3fd0f4 | (unique, 0x100013ba, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xf4, 8)) | (unique, 0x100013ba, 8) | (unique, 0x10000eec, 8), (const, 0xf4, 8) | inferred |
| 215 | 0x3fd0f4 | *((unique, 0x100013ba, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013ba, 8), (const, 0x0, 4) | exact |
| 216 | 0x3fd100 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 217 | 0x3fd100 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xcc, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xcc, 4) | inferred |
| 218 | 0x3fd100 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xcc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xcc, 4) | inferred |
| 219 | 0x3fd100 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xcc, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xcc, 4) | inferred |
| 220 | 0x3fd100 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xcc, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xcc, 4) | inferred |
| 221 | 0x3fd100 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xcc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xcc, 4) | inferred |
| 222 | 0x3fd100 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xcc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xcc, 4) | inferred |
| 223 | 0x3fd100 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xcc, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xcc, 4) | inferred |
| 224 | 0x3fd100 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xcc, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xcc, 4) | inferred |
| 225 | 0x3fd100 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x161f0, 8)) | (unique, 0xe300, 8) | (unique, 0x10000eec, 8), (const, 0x161f0, 8) | inferred |
| 226 | 0x3fd108 | *((unique, 0x100013c2, 8)) = (const, 0x100, 4) |  | (const, 0x1b1, 4), (unique, 0x100013c2, 8), (const, 0x100, 4) | exact |
| 227 | 0x3fd108 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xd0, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xd0, 4) | inferred |
| 228 | 0x3fd108 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd0, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd0, 4) | inferred |
| 229 | 0x3fd108 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xd0, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xd0, 4) | inferred |
| 230 | 0x3fd108 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xd0, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xd0, 4) | inferred |
| 231 | 0x3fd108 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd0, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd0, 4) | inferred |
| 232 | 0x3fd108 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd0, 4) | inferred |
| 233 | 0x3fd108 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xd0, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xd0, 4) | inferred |
| 234 | 0x3fd108 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xd0, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xd0, 4) | inferred |
| 235 | 0x3fd108 | (unique, 0x100013c2, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x54, 8)) | (unique, 0x100013c2, 8) | (unique, 0x10000eec, 8), (const, 0x54, 8) | inferred |
| 236 | 0x3fd108 | (unique, 0x100013ca, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x58, 8)) | (unique, 0x100013ca, 8) | (unique, 0x10000eec, 8), (const, 0x58, 8) | inferred |
| 237 | 0x3fd108 | *((unique, 0x100013ca, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100013ca, 8), (const, 0x4, 4) | exact |
| 238 | 0x3fd10c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 239 | 0x3fd10c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xd2, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xd2, 4) | inferred |
| 240 | 0x3fd10c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd2, 4) | inferred |
| 241 | 0x3fd10c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xd2, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xd2, 4) | inferred |
| 242 | 0x3fd10c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xd2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xd2, 4) | inferred |
| 243 | 0x3fd10c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd2, 4) | inferred |
| 244 | 0x3fd10c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd2, 4) | inferred |
| 245 | 0x3fd10c | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xd2, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xd2, 4) | inferred |
| 246 | 0x3fd10c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xd2, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xd2, 4) | inferred |
| 247 | 0x3fd10c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000eec, 8), (const, 0x64, 8) | inferred |
| 248 | 0x3fd110 | *((unique, 0x1000071c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000071c, 8), (const, 0x0, 8) | exact |
| 249 | 0x3fd110 | *((unique, 0x100013da, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013da, 8), (const, 0x0, 4) | exact |
| 250 | 0x3fd110 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xd8, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xd8, 4) | inferred |
| 251 | 0x3fd110 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xda, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xda, 4) | inferred |
| 252 | 0x3fd110 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xd8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xd8, 4) | inferred |
| 253 | 0x3fd110 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xda, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xda, 4) | inferred |
| 254 | 0x3fd110 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xd8, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xd8, 4) | inferred |
| 255 | 0x3fd110 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xda, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xda, 4) | inferred |
| 256 | 0x3fd110 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xd8, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xd8, 4) | inferred |
| 257 | 0x3fd110 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xda, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xda, 4) | inferred |
| 258 | 0x3fd110 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xd8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xd8, 4) | inferred |
| 259 | 0x3fd110 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xda, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xda, 4) | inferred |
| 260 | 0x3fd110 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd8, 4) | inferred |
| 261 | 0x3fd110 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xda, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xda, 4) | inferred |
| 262 | 0x3fd110 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xd8, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xd8, 4) | inferred |
| 263 | 0x3fd110 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xda, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xda, 4) | inferred |
| 264 | 0x3fd110 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xd8, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xd8, 4) | inferred |
| 265 | 0x3fd110 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xda, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xda, 4) | inferred |
| 266 | 0x3fd110 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 267 | 0x3fd110 | (unique, 0x1000071c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 268 | 0x3fd110 | (unique, 0x100013d2, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0x100013d2, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 269 | 0x3fd110 | (unique, 0x100013da, 8) = ptrsub((unique, 0x100013d2, 8), (const, 0x8, 8)) | (unique, 0x100013da, 8) | (unique, 0x100013d2, 8), (const, 0x8, 8) | inferred |
| 270 | 0x3fd110 | (unique, 0x100013e2, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0x100013e2, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 271 | 0x3fd110 | (unique, 0x100013ea, 8) = ptrsub((unique, 0x100013e2, 8), (const, 0xc, 8)) | (unique, 0x100013ea, 8) | (unique, 0x100013e2, 8), (const, 0xc, 8) | inferred |
| 272 | 0x3fd110 | *((unique, 0x100013ea, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013ea, 8), (const, 0x0, 4) | exact |
| 273 | 0x3fd114 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 274 | 0x3fd114 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xdc, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xdc, 4) | inferred |
| 275 | 0x3fd114 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdc, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdc, 4) | inferred |
| 276 | 0x3fd114 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xdc, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xdc, 4) | inferred |
| 277 | 0x3fd114 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xdc, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xdc, 4) | inferred |
| 278 | 0x3fd114 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdc, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdc, 4) | inferred |
| 279 | 0x3fd114 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdc, 4) | inferred |
| 280 | 0x3fd114 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xdc, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xdc, 4) | inferred |
| 281 | 0x3fd114 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xdc, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xdc, 4) | inferred |
| 282 | 0x3fd114 | (unique, 0x1000073c, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0x1000073c, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 283 | 0x3fd114 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000073c, 8), (const, 0x10, 8) | inferred |
| 284 | 0x3fd118 | *((unique, 0x10000764, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000764, 8), (const, 0x0, 4) | exact |
| 285 | 0x3fd118 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xdf, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xdf, 4) | inferred |
| 286 | 0x3fd118 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xdf, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xdf, 4) | inferred |
| 287 | 0x3fd118 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xdf, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xdf, 4) | inferred |
| 288 | 0x3fd118 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xdf, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xdf, 4) | inferred |
| 289 | 0x3fd118 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xdf, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xdf, 4) | inferred |
| 290 | 0x3fd118 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xdf, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xdf, 4) | inferred |
| 291 | 0x3fd118 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xdf, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xdf, 4) | inferred |
| 292 | 0x3fd118 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xdf, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xdf, 4) | inferred |
| 293 | 0x3fd118 | (unique, 0x10000754, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0x10000754, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 294 | 0x3fd118 | (unique, 0x10000764, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000764, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x3fd118 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000754, 8), (const, 0x14, 8) | inferred |
| 296 | 0x3fd11c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 297 | 0x3fd11c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xe2, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xe2, 4) | inferred |
| 298 | 0x3fd11c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe2, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe2, 4) | inferred |
| 299 | 0x3fd11c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xe2, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xe2, 4) | inferred |
| 300 | 0x3fd11c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe2, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe2, 4) | inferred |
| 301 | 0x3fd11c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe2, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe2, 4) | inferred |
| 302 | 0x3fd11c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe2, 4) | inferred |
| 303 | 0x3fd11c | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xe2, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xe2, 4) | inferred |
| 304 | 0x3fd11c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xe2, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xe2, 4) | inferred |
| 305 | 0x3fd11c | (unique, 0x10000774, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0x10000774, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 306 | 0x3fd11c | (unique, 0x10000784, 8) = ptrsub((unique, 0x10000774, 8), (const, 0x14, 8)) | (unique, 0x10000784, 8) | (unique, 0x10000774, 8), (const, 0x14, 8) | inferred |
| 307 | 0x3fd11c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000784, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000784, 8), (const, 0x4, 8) | inferred |
| 308 | 0x3fd120 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 309 | 0x3fd120 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xe5, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xe5, 4) | inferred |
| 310 | 0x3fd120 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe5, 4) | inferred |
| 311 | 0x3fd120 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xe5, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xe5, 4) | inferred |
| 312 | 0x3fd120 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe5, 4) | inferred |
| 313 | 0x3fd120 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe5, 4) | inferred |
| 314 | 0x3fd120 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe5, 4) | inferred |
| 315 | 0x3fd120 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xe5, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xe5, 4) | inferred |
| 316 | 0x3fd120 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xe5, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xe5, 4) | inferred |
| 317 | 0x3fd120 | (unique, 0x1000079c, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0x1000079c, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 318 | 0x3fd120 | (unique, 0x100007ac, 8) = ptrsub((unique, 0x1000079c, 8), (const, 0x14, 8)) | (unique, 0x100007ac, 8) | (unique, 0x1000079c, 8), (const, 0x14, 8) | inferred |
| 319 | 0x3fd120 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ac, 8), (const, 0x8, 8) | inferred |
| 320 | 0x3fd124 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 321 | 0x3fd124 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xe8, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xe8, 4) | inferred |
| 322 | 0x3fd124 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xe8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xe8, 4) | inferred |
| 323 | 0x3fd124 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xe8, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xe8, 4) | inferred |
| 324 | 0x3fd124 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xe8, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xe8, 4) | inferred |
| 325 | 0x3fd124 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xe8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xe8, 4) | inferred |
| 326 | 0x3fd124 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xe8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xe8, 4) | inferred |
| 327 | 0x3fd124 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xe8, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xe8, 4) | inferred |
| 328 | 0x3fd124 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xe8, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xe8, 4) | inferred |
| 329 | 0x3fd124 | (unique, 0x100007c4, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0x100007c4, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 330 | 0x3fd124 | (unique, 0x100007d4, 8) = ptrsub((unique, 0x100007c4, 8), (const, 0x14, 8)) | (unique, 0x100007d4, 8) | (unique, 0x100007c4, 8), (const, 0x14, 8) | inferred |
| 331 | 0x3fd124 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100007d4, 8), (const, 0xc, 8) | inferred |
| 332 | 0x3fd128 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 333 | 0x3fd128 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xeb, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xeb, 4) | inferred |
| 334 | 0x3fd128 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xeb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xeb, 4) | inferred |
| 335 | 0x3fd128 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xeb, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xeb, 4) | inferred |
| 336 | 0x3fd128 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xeb, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xeb, 4) | inferred |
| 337 | 0x3fd128 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xeb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xeb, 4) | inferred |
| 338 | 0x3fd128 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xeb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xeb, 4) | inferred |
| 339 | 0x3fd128 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xeb, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xeb, 4) | inferred |
| 340 | 0x3fd128 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xeb, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xeb, 4) | inferred |
| 341 | 0x3fd128 | (unique, 0x100007ec, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x68, 8)) | (unique, 0x100007ec, 8) | (unique, 0x10000eec, 8), (const, 0x68, 8) | inferred |
| 342 | 0x3fd128 | (unique, 0x100007fc, 8) = ptrsub((unique, 0x100007ec, 8), (const, 0x14, 8)) | (unique, 0x100007fc, 8) | (unique, 0x100007ec, 8), (const, 0x14, 8) | inferred |
| 343 | 0x3fd128 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007fc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100007fc, 8), (const, 0x10, 8) | inferred |
| 344 | 0x3fd12c | *((unique, 0x1000081c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000081c, 8), (const, 0x0, 8) | exact |
| 345 | 0x3fd12c | *((unique, 0x100013fa, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100013fa, 8), (const, 0x0, 4) | exact |
| 346 | 0x3fd12c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xf1, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xf1, 4) | inferred |
| 347 | 0x3fd12c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xf3, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xf3, 4) | inferred |
| 348 | 0x3fd12c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf1, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf1, 4) | inferred |
| 349 | 0x3fd12c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf3, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf3, 4) | inferred |
| 350 | 0x3fd12c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xf1, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xf1, 4) | inferred |
| 351 | 0x3fd12c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xf3, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xf3, 4) | inferred |
| 352 | 0x3fd12c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf1, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf1, 4) | inferred |
| 353 | 0x3fd12c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf3, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf3, 4) | inferred |
| 354 | 0x3fd12c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf1, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf1, 4) | inferred |
| 355 | 0x3fd12c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf3, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf3, 4) | inferred |
| 356 | 0x3fd12c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf1, 4) | inferred |
| 357 | 0x3fd12c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf3, 4) | inferred |
| 358 | 0x3fd12c | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xf1, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xf1, 4) | inferred |
| 359 | 0x3fd12c | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xf3, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xf3, 4) | inferred |
| 360 | 0x3fd12c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xf1, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xf1, 4) | inferred |
| 361 | 0x3fd12c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xf3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xf3, 4) | inferred |
| 362 | 0x3fd12c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0xef00, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 363 | 0x3fd12c | (unique, 0x1000081c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000081c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 364 | 0x3fd12c | (unique, 0x100013f2, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0x100013f2, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 365 | 0x3fd12c | (unique, 0x100013fa, 8) = ptrsub((unique, 0x100013f2, 8), (const, 0x8, 8)) | (unique, 0x100013fa, 8) | (unique, 0x100013f2, 8), (const, 0x8, 8) | inferred |
| 366 | 0x3fd12c | (unique, 0x10001402, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0x10001402, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 367 | 0x3fd12c | (unique, 0x1000140a, 8) = ptrsub((unique, 0x10001402, 8), (const, 0xc, 8)) | (unique, 0x1000140a, 8) | (unique, 0x10001402, 8), (const, 0xc, 8) | inferred |
| 368 | 0x3fd12c | *((unique, 0x1000140a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000140a, 8), (const, 0x0, 4) | exact |
| 369 | 0x3fd130 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 370 | 0x3fd130 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xf5, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xf5, 4) | inferred |
| 371 | 0x3fd130 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf5, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf5, 4) | inferred |
| 372 | 0x3fd130 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xf5, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xf5, 4) | inferred |
| 373 | 0x3fd130 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf5, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf5, 4) | inferred |
| 374 | 0x3fd130 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf5, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf5, 4) | inferred |
| 375 | 0x3fd130 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf5, 4) | inferred |
| 376 | 0x3fd130 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xf5, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xf5, 4) | inferred |
| 377 | 0x3fd130 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xf5, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xf5, 4) | inferred |
| 378 | 0x3fd130 | (unique, 0x1000083c, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0x1000083c, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 379 | 0x3fd130 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083c, 8), (const, 0x10, 8) | inferred |
| 380 | 0x3fd134 | *((unique, 0x10000864, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000864, 8), (const, 0x0, 4) | exact |
| 381 | 0x3fd134 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xf8, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xf8, 4) | inferred |
| 382 | 0x3fd134 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xf8, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xf8, 4) | inferred |
| 383 | 0x3fd134 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xf8, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xf8, 4) | inferred |
| 384 | 0x3fd134 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xf8, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xf8, 4) | inferred |
| 385 | 0x3fd134 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xf8, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xf8, 4) | inferred |
| 386 | 0x3fd134 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xf8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xf8, 4) | inferred |
| 387 | 0x3fd134 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xf8, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xf8, 4) | inferred |
| 388 | 0x3fd134 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xf8, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xf8, 4) | inferred |
| 389 | 0x3fd134 | (unique, 0x10000854, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0x10000854, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 390 | 0x3fd134 | (unique, 0x10000864, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000864, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x3fd134 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000854, 8), (const, 0x14, 8) | inferred |
| 392 | 0x3fd138 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 393 | 0x3fd138 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xfb, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xfb, 4) | inferred |
| 394 | 0x3fd138 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xfb, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xfb, 4) | inferred |
| 395 | 0x3fd138 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xfb, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xfb, 4) | inferred |
| 396 | 0x3fd138 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xfb, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xfb, 4) | inferred |
| 397 | 0x3fd138 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xfb, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xfb, 4) | inferred |
| 398 | 0x3fd138 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xfb, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xfb, 4) | inferred |
| 399 | 0x3fd138 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xfb, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xfb, 4) | inferred |
| 400 | 0x3fd138 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xfb, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xfb, 4) | inferred |
| 401 | 0x3fd138 | (unique, 0x10000874, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0x10000874, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 402 | 0x3fd138 | (unique, 0x10000884, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x14, 8)) | (unique, 0x10000884, 8) | (unique, 0x10000874, 8), (const, 0x14, 8) | inferred |
| 403 | 0x3fd138 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000884, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000884, 8), (const, 0x4, 8) | inferred |
| 404 | 0x3fd13c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 405 | 0x3fd13c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0xfe, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0xfe, 4) | inferred |
| 406 | 0x3fd13c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0xfe, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0xfe, 4) | inferred |
| 407 | 0x3fd13c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0xfe, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0xfe, 4) | inferred |
| 408 | 0x3fd13c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0xfe, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0xfe, 4) | inferred |
| 409 | 0x3fd13c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0xfe, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0xfe, 4) | inferred |
| 410 | 0x3fd13c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xfe, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xfe, 4) | inferred |
| 411 | 0x3fd13c | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0xfe, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0xfe, 4) | inferred |
| 412 | 0x3fd13c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xfe, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xfe, 4) | inferred |
| 413 | 0x3fd13c | (unique, 0x1000089c, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0x1000089c, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 414 | 0x3fd13c | (unique, 0x100008ac, 8) = ptrsub((unique, 0x1000089c, 8), (const, 0x14, 8)) | (unique, 0x100008ac, 8) | (unique, 0x1000089c, 8), (const, 0x14, 8) | inferred |
| 415 | 0x3fd13c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ac, 8), (const, 0x8, 8) | inferred |
| 416 | 0x3fd140 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 417 | 0x3fd140 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x101, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x101, 4) | inferred |
| 418 | 0x3fd140 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x101, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x101, 4) | inferred |
| 419 | 0x3fd140 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x101, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x101, 4) | inferred |
| 420 | 0x3fd140 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x101, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x101, 4) | inferred |
| 421 | 0x3fd140 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x101, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x101, 4) | inferred |
| 422 | 0x3fd140 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x101, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x101, 4) | inferred |
| 423 | 0x3fd140 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x101, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x101, 4) | inferred |
| 424 | 0x3fd140 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x101, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x101, 4) | inferred |
| 425 | 0x3fd140 | (unique, 0x100008c4, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0x100008c4, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 426 | 0x3fd140 | (unique, 0x100008d4, 8) = ptrsub((unique, 0x100008c4, 8), (const, 0x14, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100008c4, 8), (const, 0x14, 8) | inferred |
| 427 | 0x3fd140 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008d4, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100008d4, 8), (const, 0xc, 8) | inferred |
| 428 | 0x3fd144 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 429 | 0x3fd144 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x104, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x104, 4) | inferred |
| 430 | 0x3fd144 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x104, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x104, 4) | inferred |
| 431 | 0x3fd144 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x104, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x104, 4) | inferred |
| 432 | 0x3fd144 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x104, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x104, 4) | inferred |
| 433 | 0x3fd144 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x104, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x104, 4) | inferred |
| 434 | 0x3fd144 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x104, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x104, 4) | inferred |
| 435 | 0x3fd144 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x104, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x104, 4) | inferred |
| 436 | 0x3fd144 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x104, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x104, 4) | inferred |
| 437 | 0x3fd144 | (unique, 0x100008ec, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x90, 8)) | (unique, 0x100008ec, 8) | (unique, 0x10000eec, 8), (const, 0x90, 8) | inferred |
| 438 | 0x3fd144 | (unique, 0x100008fc, 8) = ptrsub((unique, 0x100008ec, 8), (const, 0x14, 8)) | (unique, 0x100008fc, 8) | (unique, 0x100008ec, 8), (const, 0x14, 8) | inferred |
| 439 | 0x3fd144 | (unique, 0xc000, 8) = ptrsub((unique, 0x100008fc, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x100008fc, 8), (const, 0x10, 8) | inferred |
| 440 | 0x3fd148 | *((unique, 0x1000091c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000091c, 8), (const, 0x0, 8) | exact |
| 441 | 0x3fd148 | *((unique, 0x1000141a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000141a, 8), (const, 0x0, 4) | exact |
| 442 | 0x3fd148 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x10a, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x10a, 4) | inferred |
| 443 | 0x3fd148 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x10c, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x10c, 4) | inferred |
| 444 | 0x3fd148 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10a, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10a, 4) | inferred |
| 445 | 0x3fd148 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10c, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10c, 4) | inferred |
| 446 | 0x3fd148 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x10a, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x10a, 4) | inferred |
| 447 | 0x3fd148 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x10c, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x10c, 4) | inferred |
| 448 | 0x3fd148 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x10a, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x10a, 4) | inferred |
| 449 | 0x3fd148 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x10c, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x10c, 4) | inferred |
| 450 | 0x3fd148 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x10a, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x10a, 4) | inferred |
| 451 | 0x3fd148 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x10c, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x10c, 4) | inferred |
| 452 | 0x3fd148 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10a, 4) | inferred |
| 453 | 0x3fd148 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10c, 4) | inferred |
| 454 | 0x3fd148 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x10a, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x10a, 4) | inferred |
| 455 | 0x3fd148 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x10c, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x10c, 4) | inferred |
| 456 | 0x3fd148 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x10a, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x10a, 4) | inferred |
| 457 | 0x3fd148 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x10c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x10c, 4) | inferred |
| 458 | 0x3fd148 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000eec, 8), (const, 0xb8, 8) | inferred |
| 459 | 0x3fd148 | (unique, 0x1000091c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000091c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 460 | 0x3fd148 | (unique, 0x10001412, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xb8, 8)) | (unique, 0x10001412, 8) | (unique, 0x10000eec, 8), (const, 0xb8, 8) | inferred |
| 461 | 0x3fd148 | (unique, 0x1000141a, 8) = ptrsub((unique, 0x10001412, 8), (const, 0x8, 8)) | (unique, 0x1000141a, 8) | (unique, 0x10001412, 8), (const, 0x8, 8) | inferred |
| 462 | 0x3fd148 | (unique, 0x10001422, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xb8, 8)) | (unique, 0x10001422, 8) | (unique, 0x10000eec, 8), (const, 0xb8, 8) | inferred |
| 463 | 0x3fd148 | (unique, 0x1000142a, 8) = ptrsub((unique, 0x10001422, 8), (const, 0xc, 8)) | (unique, 0x1000142a, 8) | (unique, 0x10001422, 8), (const, 0xc, 8) | inferred |
| 464 | 0x3fd148 | *((unique, 0x1000142a, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000142a, 8), (const, 0x0, 4) | exact |
| 465 | 0x3fd14c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 466 | 0x3fd14c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x10e, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x10e, 4) | inferred |
| 467 | 0x3fd14c | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x10e, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x10e, 4) | inferred |
| 468 | 0x3fd14c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x10e, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x10e, 4) | inferred |
| 469 | 0x3fd14c | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x10e, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x10e, 4) | inferred |
| 470 | 0x3fd14c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x10e, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x10e, 4) | inferred |
| 471 | 0x3fd14c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x10e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x10e, 4) | inferred |
| 472 | 0x3fd14c | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x10e, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x10e, 4) | inferred |
| 473 | 0x3fd14c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x10e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x10e, 4) | inferred |
| 474 | 0x3fd14c | (unique, 0x1000093c, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xb8, 8)) | (unique, 0x1000093c, 8) | (unique, 0x10000eec, 8), (const, 0xb8, 8) | inferred |
| 475 | 0x3fd14c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000093c, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x1000093c, 8), (const, 0x10, 8) | inferred |
| 476 | 0x3fd150 | *((unique, 0x10000964, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000964, 8), (const, 0x0, 4) | exact |
| 477 | 0x3fd150 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x111, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x111, 4) | inferred |
| 478 | 0x3fd150 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x111, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x111, 4) | inferred |
| 479 | 0x3fd150 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x111, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x111, 4) | inferred |
| 480 | 0x3fd150 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x111, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x111, 4) | inferred |
| 481 | 0x3fd150 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x111, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x111, 4) | inferred |
| 482 | 0x3fd150 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x111, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x111, 4) | inferred |
| 483 | 0x3fd150 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x111, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x111, 4) | inferred |
| 484 | 0x3fd150 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x111, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x111, 4) | inferred |
| 485 | 0x3fd150 | (unique, 0x10000954, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xb8, 8)) | (unique, 0x10000954, 8) | (unique, 0x10000eec, 8), (const, 0xb8, 8) | inferred |
| 486 | 0x3fd150 | (unique, 0x10000964, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000964, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 487 | 0x3fd150 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000954, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000954, 8), (const, 0x14, 8) | inferred |
| 488 | 0x3fd154 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 489 | 0x3fd154 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x114, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x114, 4) | inferred |
| 490 | 0x3fd154 | (ram, 0x9b40e8, 4) = indirect((ram, 0x9b40e8, 4), (const, 0x114, 4)) | (ram, 0x9b40e8, 4) | (ram, 0x9b40e8, 4), (const, 0x114, 4) | inferred |
| 491 | 0x3fd154 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x114, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x114, 4) | inferred |
| 492 | 0x3fd154 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x114, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x114, 4) | inferred |
| 493 | 0x3fd154 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x114, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x114, 4) | inferred |
| 494 | 0x3fd154 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x114, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x114, 4) | inferred |
| 495 | 0x3fd154 | (ram, 0x9b4104, 1) = indirect((ram, 0x9b4104, 1), (const, 0x114, 4)) | (ram, 0x9b4104, 1) | (ram, 0x9b4104, 1), (const, 0x114, 4) | inferred |
| 496 | 0x3fd154 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x114, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x114, 4) | inferred |
| 497 | 0x3fd154 | (unique, 0x10000974, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0xb8, 8)) | (unique, 0x10000974, 8) | (unique, 0x10000eec, 8), (const, 0xb8, 8) | inferred |
| 498 | 0x3fd154 | (unique, 0x10000984, 8) = ptrsub((unique, 0x10000974, 8), (const, 0x14, 8)) | (unique, 0x10000984, 8) | (unique, 0x10000974, 8), (const, 0x14, 8) | inferred |
| 499 | 0x3fd154 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000984, 8), (const, 0x4, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 194 | **Edges:** 289

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcff0\n0x3fd028"]
    BB1["Block 1\n0x3fd1a8\n0x3fd1b0"]
    BB2["Block 2\n0x3fd1b4\n0x3fd1b8"]
    BB3["Block 3\n0x3fd1bc\n0x3fda60"]
    BB4["Block 4\n0x3fd02c\n0x3fd02c"]
    BB5["Block 5\n0x3fd030\n0x3fd034"]
    BB6["Block 6\n0x3fd038\n0x3fd048"]
    BB7["Block 7\n0x3fd04c\n0x3fd05c"]
    BB8["Block 8\n0x3fd060\n0x3fd060"]
    BB9["Block 9\n0x3fd064\n0x3fd074"]
    BB10["Block 10\n0x3fd1c8\n0x3fd1d0"]
    BB11["Block 11\n0x3fd1d4\n0x3fd1d8"]
    BB12["Block 12\n0x3fd1dc\n0x3fda60"]
    BB13["Block 13\n0x3fd078\n0x3fd080"]
    BB14["Block 14\n0x3fd080\n0x3fd080"]
    BB15["Block 15\n0x3fd088\n0x3fd090"]
    BB16["Block 16\n0x3fd094\n0x3fd184"]
    BB17["Block 17\n0x3fd188\n0x3fd18c"]
    BB18["Block 18\n0x3fd194\n0x3fd198"]
    BB19["Block 19\n0x3fd1f0\n0x3fd208"]
    BB20["Block 20\n0x3fd298\n0x3fd29c"]
    BB21["Block 21\n0x3fd20c\n0x3fd218"]
    BB22["Block 22\n0x3fd2a0\n0x3fd2a4"]
    BB23["Block 23\n0x3fd21c\n0x3fd228"]
    BB24["Block 24\n0x3fd2a8\n0x3fd2ac"]
    BB25["Block 25\n0x3fd22c\n0x3fd238"]
    BB26["Block 26\n0x3fd2b0\n0x3fd2b4"]
    BB27["Block 27\n0x3fd23c\n0x3fd248"]
    BB28["Block 28\n0x3fd2b8\n0x3fd2bc"]
    BB29["Block 29\n0x3fd24c\n0x3fd258"]
    BB30["Block 30\n0x3fd25c\n0x3fd268"]
    BB31["Block 31\n0x3fd26c\n0x3fd290"]
    BB32["Block 32\n0x3fd2c0\n0x3fd2c0"]
    BB33["Block 33\n0x3fd2c4\n0x3fd2e0"]
    BB34["Block 34\n0x3fd19c\n0x3fd1a0"]
    BB35["Block 35\n0x3fd290\n0x3fd290"]
    BB36["Block 36\n0x3fd2e8\n0x3fd2ec"]
    BB37["Block 37\n0x3fd2ec\n0x3fd2ec"]
    BB38["Block 38\n0x3fd2f4\n0x3fd2f8"]
    BB39["Block 39\n0x3fd308\n0x3fd320"]
    BB40["Block 40\n0x3fd3b8\n0x3fd3bc"]
    BB41["Block 41\n0x3fd324\n0x3fd330"]
    BB42["Block 42\n0x3fd3c0\n0x3fd3c4"]
    BB43["Block 43\n0x3fd334\n0x3fd340"]
    BB44["Block 44\n0x3fd3c8\n0x3fd3cc"]
    BB45["Block 45\n0x3fd344\n0x3fd350"]
    BB46["Block 46\n0x3fd3d0\n0x3fd3d4"]
    BB47["Block 47\n0x3fd354\n0x3fd360"]
    BB48["Block 48\n0x3fd3d8\n0x3fd3dc"]
    BB49["Block 49\n0x3fd364\n0x3fd370"]
    BB50["Block 50\n0x3fd3e0\n0x3fd3e4"]
    BB51["Block 51\n0x3fd374\n0x3fd380"]
    BB52["Block 52\n0x3fd384\n0x3fd390"]
    BB53["Block 53\n0x3fd394\n0x3fd3b4"]
    BB54["Block 54\n0x3fd3e8\n0x3fd3e8"]
    BB55["Block 55\n0x3fd3ec\n0x3fd408"]
    BB56["Block 56\n0x3fd2fc\n0x3fd300"]
    BB57["Block 57\n0x3fd40c\n0x3fd418"]
    BB58["Block 58\n0x3fd41c\n0x3fd43c"]
    BB59["Block 59\n0x3fd440\n0x3fd44c"]
    BB60["Block 60\n0x3fd450\n0x3fd468"]
    BB61["Block 61\n0x3fd46c\n0x3fd480"]
    BB62["Block 62\n0x3fd5c8\n0x3fd5d0"]
    BB63["Block 63\n0x3fd484\n0x3fd490"]
    BB64["Block 64\n0x3fda64\n0x3fda6c"]
    BB65["Block 65\n0x3fd494\n0x3fd4a0"]
    BB66["Block 66\n0x3fda74\n0x3fda7c"]
    BB67["Block 67\n0x3fd4a4\n0x3fd4b0"]
    BB68["Block 68\n0x3fda84\n0x3fda8c"]
    BB69["Block 69\n0x3fd4b4\n0x3fd4c0"]
    BB70["Block 70\n0x3fda94\n0x3fda9c"]
    BB71["Block 71\n0x3fd4c4\n0x3fd4d0"]
    BB72["Block 72\n0x3fdaa4\n0x3fdaac"]
    BB73["Block 73\n0x3fd4d4\n0x3fd4e0"]
    BB74["Block 74\n0x3fdab4\n0x3fdabc"]
    BB75["Block 75\n0x3fd4e4\n0x3fd4f0"]
    BB76["Block 76\n0x3fdac4\n0x3fdacc"]
    BB77["Block 77\n0x3fd4f4\n0x3fd500"]
    BB78["Block 78\n0x3fdad4\n0x3fdadc"]
    BB79["Block 79\n0x3fd504\n0x3fd510"]
    BB80["Block 80\n0x3fdae4\n0x3fdaec"]
    BB81["Block 81\n0x3fd514\n0x3fd520"]
    BB82["Block 82\n0x3fdaf4\n0x3fdafc"]
    BB83["Block 83\n0x3fd524\n0x3fd530"]
    BB84["Block 84\n0x3fdb04\n0x3fdb0c"]
    BB85["Block 85\n0x3fd534\n0x3fd540"]
    BB86["Block 86\n0x3fdb14\n0x3fdb1c"]
    BB87["Block 87\n0x3fd544\n0x3fd550"]
    BB88["Block 88\n0x3fdb24\n0x3fdb2c"]
    BB89["Block 89\n0x3fd554\n0x3fd560"]
    BB90["Block 90\n0x3fdb34\n0x3fdb3c"]
    BB91["Block 91\n0x3fd564\n0x3fd570"]
    BB92["Block 92\n0x3fdb44\n0x3fdb4c"]
    BB93["Block 93\n0x3fd574\n0x3fd580"]
    BB94["Block 94\n0x3fdb54\n0x3fdb5c"]
    BB95["Block 95\n0x3fd584\n0x3fd590"]
    BB96["Block 96\n0x3fd594\n0x3fd598"]
    BB97["Block 97\n0x3fd59c\n0x3fd5c0"]
    BB98["Block 98\n0x3fdb64\n0x3fdb6c"]
    BB99["Block 99\n0x3fdabc\n0x3fdabc"]
    BB100["Block 100\n0x3fd5d4\n0x3fd5e0"]
    BB101["Block 101\n0x3fd5e4\n0x3fd5e4"]
    BB102["Block 102\n0x3fd5e8\n0x3fd5f4"]
    BB103["Block 103\n0x3fd5f8\n0x3fd5fc"]
    BB104["Block 104\n0x3fd604\n0x3fd604"]
    BB105["Block 105\n0x3fd608\n0x3fd60c"]
    BB106["Block 106\n0x3fd614\n0x3fd618"]
    BB107["Block 107\n0x3fd648\n0x3fd664"]
    BB108["Block 108\n0x3fd668\n0x3fd674"]
    BB109["Block 109\n0x3fd678\n0x3fd69c"]
    BB110["Block 110\n0x3fd6a0\n0x3fd6a8"]
    BB111["Block 111\n0x3fd6a8\n0x3fd6a8"]
    BB112["Block 112\n0x3fd6a8\n0x3fd6b0"]
    BB113["Block 113\n0x3fd61c\n0x3fd620"]
    BB114["Block 114\n0x3fd6b0\n0x3fd6b0"]
    BB115["Block 115\n0x3fd628\n0x3fd62c"]
    BB116["Block 116\n0x3fd62c\n0x3fd62c"]
    BB117["Block 117\n0x3fd634\n0x3fd638"]
    BB118["Block 118\n0x3fd6b8\n0x3fd6bc"]
    BB119["Block 119\n0x3fd63c\n0x3fd640"]
    BB120["Block 120\n0x3fd6c0\n0x3fd6cc"]
    BB121["Block 121\n0x3fd6cc\n0x3fd6cc"]
    BB122["Block 122\n0x3fd6cc\n0x3fd6d8"]
    BB123["Block 123\n0x3fd6d8\n0x3fd6d8"]
    BB124["Block 124\n0x3fd6d8\n0x3fd6e0"]
    BB125["Block 125\n0x3fd6e4\n0x3fd6e8"]
    BB126["Block 126\n0x3fd6e8\n0x3fd6e8"]
    BB127["Block 127\n0x3fd6f0\n0x3fd6f4"]
    BB128["Block 128\n0x3fd704\n0x3fd708"]
    BB129["Block 129\n0x3fd6f8\n0x3fd6fc"]
    BB130["Block 130\n0x3fd70c\n0x3fd724"]
    BB131["Block 131\n0x3fd724\n0x3fd724"]
    BB132["Block 132\n0x3fd724\n0x3fd730"]
    BB133["Block 133\n0x3fd730\n0x3fd730"]
    BB134["Block 134\n0x3fd730\n0x3fd738"]
    BB135["Block 135\n0x3fd73c\n0x3fd744"]
    BB136["Block 136\n0x3fd748\n0x3fd748"]
    BB137["Block 137\n0x3fd74c\n0x3fd750"]
    BB138["Block 138\n0x3fd750\n0x3fd750"]
    BB139["Block 139\n0x3fd758\n0x3fd75c"]
    BB140["Block 140\n0x3fd794\n0x3fd79c"]
    BB141["Block 141\n0x3fd760\n0x3fd764"]
    BB142["Block 142\n0x3fd768\n0x3fd76c"]
    BB143["Block 143\n0x3fd79c\n0x3fd79c"]
    BB144["Block 144\n0x3fd7a0\n0x3fd7a8"]
    BB145["Block 145\n0x3fd770\n0x3fd770"]
    BB146["Block 146\n0x3fd774\n0x3fd778"]
    BB147["Block 147\n0x3fd778\n0x3fd778"]
    BB148["Block 148\n0x3fd780\n0x3fd784"]
    BB149["Block 149\n0x3fd7d8\n0x3fd7e0"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB57
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB36
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB33
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB33
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB33
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB18
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB57
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB57
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB56
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB55
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB55
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB55
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB55
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB55
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB55
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB57
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB37
    BB57 -->|"branch false"| BB104
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB104
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB99
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB99
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB99
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB99
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB99
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB99
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB99
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB99
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB99
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB99
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB99
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB99
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB99
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB88 -->|"fallthrough"| BB99
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB99
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB99
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB99
    BB95 -->|"branch false"| BB98
    BB95 -->|"branch true"| BB96
    BB96 -->|"branch false"| BB104
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB104
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB120
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB115
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB113
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB110
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB110
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB112
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"fallthrough"| BB114
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB106
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB120
    BB115 -->|"fallthrough"| BB116
    BB116 -->|"branch false"| BB120
    BB116 -->|"branch true"| BB117
    BB117 -->|"branch false"| BB119
    BB117 -->|"branch true"| BB118
    BB118 -->|"fallthrough"| BB120
    BB119 -->|"fallthrough"| BB116
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB122
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"branch false"| BB124
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB124
    BB124 -->|"branch false"| BB130
    BB124 -->|"branch true"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"branch false"| BB130
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB130
    BB129 -->|"fallthrough"| BB126
    BB130 -->|"branch false"| BB132
    BB130 -->|"branch true"| BB132
    BB131 -->|"fallthrough"| BB132
    BB132 -->|"branch false"| BB134
    BB132 -->|"branch true"| BB134
    BB133 -->|"fallthrough"| BB134
    BB134 -->|"branch false"| BB136
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"branch false"| BB142
    BB136 -->|"branch true"| BB137
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB142
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB143
    BB141 -->|"fallthrough"| BB138
    BB142 -->|"fallthrough"| BB143
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch true"| BB148
    BB148 -->|"branch true"| BB149
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fcff0 | 0x3fd028 | 0 | 2 |
| 1 | 0x3fd1a8 | 0x3fd1b0 | 1 | 2 |
| 2 | 0x3fd1b4 | 0x3fd1b8 | 1 | 1 |
| 3 | 0x3fd1bc | 0x3fda60 | 2 | 0 |
| 4 | 0x3fd02c | 0x3fd02c | 1 | 2 |
| 5 | 0x3fd030 | 0x3fd034 | 1 | 2 |
| 6 | 0x3fd038 | 0x3fd048 | 1 | 2 |
| 7 | 0x3fd04c | 0x3fd05c | 1 | 2 |
| 8 | 0x3fd060 | 0x3fd060 | 3 | 1 |
| 9 | 0x3fd064 | 0x3fd074 | 3 | 2 |
| 10 | 0x3fd1c8 | 0x3fd1d0 | 1 | 2 |
| 11 | 0x3fd1d4 | 0x3fd1d8 | 1 | 1 |
| 12 | 0x3fd1dc | 0x3fda60 | 2 | 0 |
| 13 | 0x3fd078 | 0x3fd080 | 1 | 1 |
| 14 | 0x3fd080 | 0x3fd080 | 2 | 2 |
| 15 | 0x3fd088 | 0x3fd090 | 1 | 1 |
| 16 | 0x3fd094 | 0x3fd184 | 1 | 2 |
| 17 | 0x3fd188 | 0x3fd18c | 1 | 2 |
| 18 | 0x3fd194 | 0x3fd198 | 2 | 2 |
| 19 | 0x3fd1f0 | 0x3fd208 | 1 | 2 |
| 20 | 0x3fd298 | 0x3fd29c | 1 | 1 |
| 21 | 0x3fd20c | 0x3fd218 | 1 | 2 |
| 22 | 0x3fd2a0 | 0x3fd2a4 | 1 | 1 |
| 23 | 0x3fd21c | 0x3fd228 | 1 | 2 |
| 24 | 0x3fd2a8 | 0x3fd2ac | 1 | 1 |
| 25 | 0x3fd22c | 0x3fd238 | 1 | 2 |
| 26 | 0x3fd2b0 | 0x3fd2b4 | 1 | 1 |
| 27 | 0x3fd23c | 0x3fd248 | 1 | 2 |
| 28 | 0x3fd2b8 | 0x3fd2bc | 1 | 1 |
| 29 | 0x3fd24c | 0x3fd258 | 1 | 2 |
| 30 | 0x3fd25c | 0x3fd268 | 1 | 2 |
| 31 | 0x3fd26c | 0x3fd290 | 1 | 1 |
| 32 | 0x3fd2c0 | 0x3fd2c0 | 1 | 1 |
| 33 | 0x3fd2c4 | 0x3fd2e0 | 6 | 1 |
| 34 | 0x3fd19c | 0x3fd1a0 | 1 | 2 |
| 35 | 0x3fd290 | 0x3fd290 | 4 | 2 |
| 36 | 0x3fd2e8 | 0x3fd2ec | 2 | 1 |
| 37 | 0x3fd2ec | 0x3fd2ec | 2 | 2 |
| 38 | 0x3fd2f4 | 0x3fd2f8 | 1 | 2 |
| 39 | 0x3fd308 | 0x3fd320 | 1 | 2 |
| 40 | 0x3fd3b8 | 0x3fd3bc | 1 | 1 |
| 41 | 0x3fd324 | 0x3fd330 | 1 | 2 |
| 42 | 0x3fd3c0 | 0x3fd3c4 | 1 | 1 |
| 43 | 0x3fd334 | 0x3fd340 | 1 | 2 |
| 44 | 0x3fd3c8 | 0x3fd3cc | 1 | 1 |
| 45 | 0x3fd344 | 0x3fd350 | 1 | 2 |
| 46 | 0x3fd3d0 | 0x3fd3d4 | 1 | 1 |
| 47 | 0x3fd354 | 0x3fd360 | 1 | 2 |
| 48 | 0x3fd3d8 | 0x3fd3dc | 1 | 1 |
| 49 | 0x3fd364 | 0x3fd370 | 1 | 2 |
| 50 | 0x3fd3e0 | 0x3fd3e4 | 1 | 1 |
| 51 | 0x3fd374 | 0x3fd380 | 1 | 2 |
| 52 | 0x3fd384 | 0x3fd390 | 1 | 2 |
| 53 | 0x3fd394 | 0x3fd3b4 | 1 | 1 |
| 54 | 0x3fd3e8 | 0x3fd3e8 | 1 | 1 |
| 55 | 0x3fd3ec | 0x3fd408 | 7 | 1 |
| 56 | 0x3fd2fc | 0x3fd300 | 1 | 1 |
| 57 | 0x3fd40c | 0x3fd418 | 6 | 2 |
| 58 | 0x3fd41c | 0x3fd43c | 1 | 2 |
| 59 | 0x3fd440 | 0x3fd44c | 1 | 2 |
| 60 | 0x3fd450 | 0x3fd468 | 1 | 1 |
| 61 | 0x3fd46c | 0x3fd480 | 2 | 2 |
| 62 | 0x3fd5c8 | 0x3fd5d0 | 1 | 1 |
| 63 | 0x3fd484 | 0x3fd490 | 1 | 2 |
| 64 | 0x3fda64 | 0x3fda6c | 1 | 1 |
| 65 | 0x3fd494 | 0x3fd4a0 | 1 | 2 |
| 66 | 0x3fda74 | 0x3fda7c | 1 | 1 |
| 67 | 0x3fd4a4 | 0x3fd4b0 | 1 | 2 |
| 68 | 0x3fda84 | 0x3fda8c | 1 | 1 |
| 69 | 0x3fd4b4 | 0x3fd4c0 | 1 | 2 |
| 70 | 0x3fda94 | 0x3fda9c | 1 | 1 |
| 71 | 0x3fd4c4 | 0x3fd4d0 | 1 | 2 |
| 72 | 0x3fdaa4 | 0x3fdaac | 1 | 1 |
| 73 | 0x3fd4d4 | 0x3fd4e0 | 1 | 2 |
| 74 | 0x3fdab4 | 0x3fdabc | 1 | 1 |
| 75 | 0x3fd4e4 | 0x3fd4f0 | 1 | 2 |
| 76 | 0x3fdac4 | 0x3fdacc | 1 | 1 |
| 77 | 0x3fd4f4 | 0x3fd500 | 1 | 2 |
| 78 | 0x3fdad4 | 0x3fdadc | 1 | 1 |
| 79 | 0x3fd504 | 0x3fd510 | 1 | 2 |
| 80 | 0x3fdae4 | 0x3fdaec | 1 | 1 |
| 81 | 0x3fd514 | 0x3fd520 | 1 | 2 |
| 82 | 0x3fdaf4 | 0x3fdafc | 1 | 1 |
| 83 | 0x3fd524 | 0x3fd530 | 1 | 2 |
| 84 | 0x3fdb04 | 0x3fdb0c | 1 | 1 |
| 85 | 0x3fd534 | 0x3fd540 | 1 | 2 |
| 86 | 0x3fdb14 | 0x3fdb1c | 1 | 1 |
| 87 | 0x3fd544 | 0x3fd550 | 1 | 2 |
| 88 | 0x3fdb24 | 0x3fdb2c | 1 | 1 |
| 89 | 0x3fd554 | 0x3fd560 | 1 | 2 |
| 90 | 0x3fdb34 | 0x3fdb3c | 1 | 1 |
| 91 | 0x3fd564 | 0x3fd570 | 1 | 2 |
| 92 | 0x3fdb44 | 0x3fdb4c | 1 | 1 |
| 93 | 0x3fd574 | 0x3fd580 | 1 | 2 |
| 94 | 0x3fdb54 | 0x3fdb5c | 1 | 1 |
| 95 | 0x3fd584 | 0x3fd590 | 1 | 2 |
| 96 | 0x3fd594 | 0x3fd598 | 1 | 2 |
| 97 | 0x3fd59c | 0x3fd5c0 | 1 | 1 |
| 98 | 0x3fdb64 | 0x3fdb6c | 1 | 1 |
| 99 | 0x3fdabc | 0x3fdabc | 18 | 2 |
| 100 | 0x3fd5d4 | 0x3fd5e0 | 1 | 1 |
| 101 | 0x3fd5e4 | 0x3fd5e4 | 2 | 2 |
| 102 | 0x3fd5e8 | 0x3fd5f4 | 1 | 1 |
| 103 | 0x3fd5f8 | 0x3fd5fc | 2 | 1 |
| 104 | 0x3fd604 | 0x3fd604 | 5 | 2 |
| 105 | 0x3fd608 | 0x3fd60c | 1 | 2 |
| 106 | 0x3fd614 | 0x3fd618 | 2 | 2 |
| 107 | 0x3fd648 | 0x3fd664 | 1 | 2 |
| 108 | 0x3fd668 | 0x3fd674 | 1 | 2 |
| 109 | 0x3fd678 | 0x3fd69c | 1 | 1 |
| 110 | 0x3fd6a0 | 0x3fd6a8 | 3 | 2 |
| 111 | 0x3fd6a8 | 0x3fd6a8 | 1 | 1 |
| 112 | 0x3fd6a8 | 0x3fd6b0 | 2 | 1 |
| 113 | 0x3fd61c | 0x3fd620 | 1 | 2 |
| 114 | 0x3fd6b0 | 0x3fd6b0 | 2 | 2 |
| 115 | 0x3fd628 | 0x3fd62c | 2 | 1 |
| 116 | 0x3fd62c | 0x3fd62c | 2 | 2 |
| 117 | 0x3fd634 | 0x3fd638 | 1 | 2 |
| 118 | 0x3fd6b8 | 0x3fd6bc | 1 | 1 |
| 119 | 0x3fd63c | 0x3fd640 | 1 | 1 |
| 120 | 0x3fd6c0 | 0x3fd6cc | 4 | 2 |
| 121 | 0x3fd6cc | 0x3fd6cc | 1 | 1 |
| 122 | 0x3fd6cc | 0x3fd6d8 | 2 | 2 |
| 123 | 0x3fd6d8 | 0x3fd6d8 | 1 | 1 |
| 124 | 0x3fd6d8 | 0x3fd6e0 | 2 | 2 |
| 125 | 0x3fd6e4 | 0x3fd6e8 | 1 | 1 |
| 126 | 0x3fd6e8 | 0x3fd6e8 | 2 | 2 |
| 127 | 0x3fd6f0 | 0x3fd6f4 | 1 | 2 |
| 128 | 0x3fd704 | 0x3fd708 | 1 | 1 |
| 129 | 0x3fd6f8 | 0x3fd6fc | 1 | 1 |
| 130 | 0x3fd70c | 0x3fd724 | 3 | 2 |
| 131 | 0x3fd724 | 0x3fd724 | 1 | 1 |
| 132 | 0x3fd724 | 0x3fd730 | 2 | 2 |
| 133 | 0x3fd730 | 0x3fd730 | 1 | 1 |
| 134 | 0x3fd730 | 0x3fd738 | 2 | 2 |
| 135 | 0x3fd73c | 0x3fd744 | 1 | 1 |
| 136 | 0x3fd748 | 0x3fd748 | 2 | 2 |
| 137 | 0x3fd74c | 0x3fd750 | 1 | 1 |
| 138 | 0x3fd750 | 0x3fd750 | 2 | 2 |
| 139 | 0x3fd758 | 0x3fd75c | 1 | 2 |
| 140 | 0x3fd794 | 0x3fd79c | 1 | 1 |
| 141 | 0x3fd760 | 0x3fd764 | 1 | 1 |
| 142 | 0x3fd768 | 0x3fd76c | 2 | 1 |
| 143 | 0x3fd79c | 0x3fd79c | 2 | 2 |
| 144 | 0x3fd7a0 | 0x3fd7a8 | 1 | 1 |
| 145 | 0x3fd770 | 0x3fd770 | 2 | 2 |
| 146 | 0x3fd774 | 0x3fd778 | 1 | 1 |
| 147 | 0x3fd778 | 0x3fd778 | 2 | 2 |
| 148 | 0x3fd780 | 0x3fd784 | 1 | 2 |
| 149 | 0x3fd7d8 | 0x3fd7e0 | 1 | 1 |
| 150 | 0x3fd788 | 0x3fd78c | 1 | 1 |
| 151 | 0x3fd7ac | 0x3fd7b0 | 2 | 1 |
| 152 | 0x3fd7e0 | 0x3fd7e0 | 2 | 2 |
| 153 | 0x3fd7e4 | 0x3fd7ec | 1 | 1 |
| 154 | 0x3fd7ec | 0x3fd7ec | 2 | 2 |
| 155 | 0x3fd7b8 | 0x3fd7bc | 1 | 1 |
| 156 | 0x3fd7bc | 0x3fd7bc | 2 | 2 |
| 157 | 0x3fd7c4 | 0x3fd7c8 | 1 | 2 |
| 158 | 0x3fd828 | 0x3fd834 | 1 | 1 |
| 159 | 0x3fd7cc | 0x3fd7d0 | 1 | 1 |
| 160 | 0x3fd7f0 | 0x3fd7f8 | 2 | 1 |
| 161 | 0x3fd834 | 0x3fd834 | 2 | 2 |
| 162 | 0x3fd7fc | 0x3fd800 | 1 | 1 |
| 163 | 0x3fd804 | 0x3fd804 | 2 | 2 |
| 164 | 0x3fd808 | 0x3fd80c | 1 | 1 |
| 165 | 0x3fd80c | 0x3fd80c | 2 | 2 |
| 166 | 0x3fd814 | 0x3fd818 | 1 | 2 |
| 167 | 0x3fd83c | 0x3fd840 | 1 | 1 |
| 168 | 0x3fd81c | 0x3fd820 | 1 | 1 |
| 169 | 0x3fd844 | 0x3fd868 | 3 | 2 |
| 170 | 0x3fd86c | 0x3fd874 | 1 | 2 |
| 171 | 0x3fd878 | 0x3fd880 | 2 | 2 |
| 172 | 0x3fd884 | 0x3fd894 | 1 | 2 |
| 173 | 0x3fd898 | 0x3fd89c | 1 | 1 |
| 174 | 0x3fd8a0 | 0x3fda60 | 2 | 0 |
| 175 | 0x3fdb74 | 0x3fdb90 | 1 | 0 |
| 176 | 0x3fd8b0 | 0x3fd8b8 | 1 | 2 |
| 177 | 0x3fd8bc | 0x3fd8ec | 1 | 2 |
| 178 | 0x3fd994 | 0x3fd9a8 | 1 | 2 |
| 179 | 0x3fd9ac | 0x3fd9c0 | 1 | 1 |
| 180 | 0x3fd8f0 | 0x3fd950 | 1 | 2 |
| 181 | 0x3fd954 | 0x3fd974 | 1 | 2 |
| 182 | 0x3fd978 | 0x3fd990 | 1 | 1 |
| 183 | 0x3fd9c4 | 0x3fd9c4 | 2 | 1 |
| 184 | 0x3fd9c8 | 0x3fd9e0 | 5 | 1 |
| 185 | 0x3fd9f4 | 0x3fd9fc | 2 | 1 |
| 186 | 0x3fda00 | 0x3fda08 | 2 | 2 |
| 187 | 0x3fd9e4 | 0x3fd9e4 | 1 | 2 |
| 188 | 0x3fd9e4 | 0x3fd9e4 | 1 | 1 |
| 189 | 0x3fd9e4 | 0x3fd9e8 | 2 | 2 |
| 190 | 0x3fd9ec | 0x3fda20 | 1 | 2 |
| 191 | 0x3fda48 | 0x3fda60 | 1 | 0 |
| 192 | 0x3fda24 | 0x3fda60 | 1 | 0 |
| 193 | 0x3fd9f0 | 0x3fda0c | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 211 | **Edges:** 337

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcff0\n0x3fd02b"]
    BB1["Block 1\n0x3fd02c\n0x3fd02f"]
    BB2["Block 2\n0x3fd030\n0x3fd037"]
    BB3["Block 3\n0x3fd038\n0x3fd04b"]
    BB4["Block 4\n0x3fd04c\n0x3fd05f"]
    BB5["Block 5\n0x3fd060\n0x3fd063"]
    BB6["Block 6\n0x3fd064\n0x3fd077"]
    BB7["Block 7\n0x3fd078\n0x3fd083"]
    BB8["Block 8\n0x3fd084\n0x3fd087"]
    BB9["Block 9\n0x3fd088\n0x3fd093"]
    BB10["Block 10\n0x3fd094\n0x3fd187"]
    BB11["Block 11\n0x3fd188\n0x3fd18f"]
    BB12["Block 12\n0x3fd190\n0x3fd193"]
    BB13["Block 13\n0x3fd194\n0x3fd19b"]
    BB14["Block 14\n0x3fd19c\n0x3fd1a3"]
    BB15["Block 15\n0x3fd1a4\n0x3fd1a7"]
    BB16["Block 16\n0x3fd1a8\n0x3fd1b3"]
    BB17["Block 17\n0x3fd1b4\n0x3fd1bb"]
    BB18["Block 18\n0x3fd1bc\n0x3fd1c7"]
    BB19["Block 19\n0x3fd1c8\n0x3fd1d3"]
    BB20["Block 20\n0x3fd1d4\n0x3fd1db"]
    BB21["Block 21\n0x3fd1dc\n0x3fd1e3"]
    BB22["Block 22\n0x3fd1e4\n0x3fd1ef"]
    BB23["Block 23\n0x3fd1f0\n0x3fd20b"]
    BB24["Block 24\n0x3fd20c\n0x3fd21b"]
    BB25["Block 25\n0x3fd21c\n0x3fd22b"]
    BB26["Block 26\n0x3fd22c\n0x3fd23b"]
    BB27["Block 27\n0x3fd23c\n0x3fd24b"]
    BB28["Block 28\n0x3fd24c\n0x3fd25b"]
    BB29["Block 29\n0x3fd25c\n0x3fd26b"]
    BB30["Block 30\n0x3fd26c\n0x3fd293"]
    BB31["Block 31\n0x3fd294\n0x3fd297"]
    BB32["Block 32\n0x3fd298\n0x3fd29f"]
    BB33["Block 33\n0x3fd2a0\n0x3fd2a7"]
    BB34["Block 34\n0x3fd2a8\n0x3fd2af"]
    BB35["Block 35\n0x3fd2b0\n0x3fd2b7"]
    BB36["Block 36\n0x3fd2b8\n0x3fd2bf"]
    BB37["Block 37\n0x3fd2c0\n0x3fd2c3"]
    BB38["Block 38\n0x3fd2c4\n0x3fd2e3"]
    BB39["Block 39\n0x3fd2e4\n0x3fd2e7"]
    BB40["Block 40\n0x3fd2e8\n0x3fd2ef"]
    BB41["Block 41\n0x3fd2f0\n0x3fd2f3"]
    BB42["Block 42\n0x3fd2f4\n0x3fd2fb"]
    BB43["Block 43\n0x3fd2fc\n0x3fd303"]
    BB44["Block 44\n0x3fd304\n0x3fd307"]
    BB45["Block 45\n0x3fd308\n0x3fd323"]
    BB46["Block 46\n0x3fd324\n0x3fd333"]
    BB47["Block 47\n0x3fd334\n0x3fd343"]
    BB48["Block 48\n0x3fd344\n0x3fd353"]
    BB49["Block 49\n0x3fd354\n0x3fd363"]
    BB50["Block 50\n0x3fd364\n0x3fd373"]
    BB51["Block 51\n0x3fd374\n0x3fd383"]
    BB52["Block 52\n0x3fd384\n0x3fd393"]
    BB53["Block 53\n0x3fd394\n0x3fd3b7"]
    BB54["Block 54\n0x3fd3b8\n0x3fd3bf"]
    BB55["Block 55\n0x3fd3c0\n0x3fd3c7"]
    BB56["Block 56\n0x3fd3c8\n0x3fd3cf"]
    BB57["Block 57\n0x3fd3d0\n0x3fd3d7"]
    BB58["Block 58\n0x3fd3d8\n0x3fd3df"]
    BB59["Block 59\n0x3fd3e0\n0x3fd3e7"]
    BB60["Block 60\n0x3fd3e8\n0x3fd3eb"]
    BB61["Block 61\n0x3fd3ec\n0x3fd40b"]
    BB62["Block 62\n0x3fd40c\n0x3fd41b"]
    BB63["Block 63\n0x3fd41c\n0x3fd43f"]
    BB64["Block 64\n0x3fd440\n0x3fd44f"]
    BB65["Block 65\n0x3fd450\n0x3fd46b"]
    BB66["Block 66\n0x3fd46c\n0x3fd483"]
    BB67["Block 67\n0x3fd484\n0x3fd493"]
    BB68["Block 68\n0x3fd494\n0x3fd4a3"]
    BB69["Block 69\n0x3fd4a4\n0x3fd4b3"]
    BB70["Block 70\n0x3fd4b4\n0x3fd4c3"]
    BB71["Block 71\n0x3fd4c4\n0x3fd4d3"]
    BB72["Block 72\n0x3fd4d4\n0x3fd4e3"]
    BB73["Block 73\n0x3fd4e4\n0x3fd4f3"]
    BB74["Block 74\n0x3fd4f4\n0x3fd503"]
    BB75["Block 75\n0x3fd504\n0x3fd513"]
    BB76["Block 76\n0x3fd514\n0x3fd523"]
    BB77["Block 77\n0x3fd524\n0x3fd533"]
    BB78["Block 78\n0x3fd534\n0x3fd543"]
    BB79["Block 79\n0x3fd544\n0x3fd553"]
    BB80["Block 80\n0x3fd554\n0x3fd563"]
    BB81["Block 81\n0x3fd564\n0x3fd573"]
    BB82["Block 82\n0x3fd574\n0x3fd583"]
    BB83["Block 83\n0x3fd584\n0x3fd593"]
    BB84["Block 84\n0x3fd594\n0x3fd59b"]
    BB85["Block 85\n0x3fd59c\n0x3fd5c3"]
    BB86["Block 86\n0x3fd5c4\n0x3fd5c7"]
    BB87["Block 87\n0x3fd5c8\n0x3fd5d3"]
    BB88["Block 88\n0x3fd5d4\n0x3fd5e3"]
    BB89["Block 89\n0x3fd5e4\n0x3fd5e7"]
    BB90["Block 90\n0x3fd5e8\n0x3fd5f7"]
    BB91["Block 91\n0x3fd5f8\n0x3fd5ff"]
    BB92["Block 92\n0x3fd600\n0x3fd607"]
    BB93["Block 93\n0x3fd608\n0x3fd60f"]
    BB94["Block 94\n0x3fd610\n0x3fd613"]
    BB95["Block 95\n0x3fd614\n0x3fd61b"]
    BB96["Block 96\n0x3fd61c\n0x3fd623"]
    BB97["Block 97\n0x3fd624\n0x3fd627"]
    BB98["Block 98\n0x3fd628\n0x3fd62f"]
    BB99["Block 99\n0x3fd630\n0x3fd633"]
    BB100["Block 100\n0x3fd634\n0x3fd63b"]
    BB101["Block 101\n0x3fd63c\n0x3fd643"]
    BB102["Block 102\n0x3fd644\n0x3fd647"]
    BB103["Block 103\n0x3fd648\n0x3fd667"]
    BB104["Block 104\n0x3fd668\n0x3fd677"]
    BB105["Block 105\n0x3fd678\n0x3fd69f"]
    BB106["Block 106\n0x3fd6a0\n0x3fd6b3"]
    BB107["Block 107\n0x3fd6b4\n0x3fd6b7"]
    BB108["Block 108\n0x3fd6b8\n0x3fd6bf"]
    BB109["Block 109\n0x3fd6c0\n0x3fd6e3"]
    BB110["Block 110\n0x3fd6e4\n0x3fd6eb"]
    BB111["Block 111\n0x3fd6ec\n0x3fd6ef"]
    BB112["Block 112\n0x3fd6f0\n0x3fd6f7"]
    BB113["Block 113\n0x3fd6f8\n0x3fd6ff"]
    BB114["Block 114\n0x3fd700\n0x3fd703"]
    BB115["Block 115\n0x3fd704\n0x3fd70b"]
    BB116["Block 116\n0x3fd70c\n0x3fd73b"]
    BB117["Block 117\n0x3fd73c\n0x3fd747"]
    BB118["Block 118\n0x3fd748\n0x3fd74b"]
    BB119["Block 119\n0x3fd74c\n0x3fd753"]
    BB120["Block 120\n0x3fd754\n0x3fd757"]
    BB121["Block 121\n0x3fd758\n0x3fd75f"]
    BB122["Block 122\n0x3fd760\n0x3fd767"]
    BB123["Block 123\n0x3fd768\n0x3fd76f"]
    BB124["Block 124\n0x3fd770\n0x3fd773"]
    BB125["Block 125\n0x3fd774\n0x3fd77b"]
    BB126["Block 126\n0x3fd77c\n0x3fd77f"]
    BB127["Block 127\n0x3fd780\n0x3fd787"]
    BB128["Block 128\n0x3fd788\n0x3fd78f"]
    BB129["Block 129\n0x3fd790\n0x3fd793"]
    BB130["Block 130\n0x3fd794\n0x3fd79f"]
    BB131["Block 131\n0x3fd7a0\n0x3fd7ab"]
    BB132["Block 132\n0x3fd7ac\n0x3fd7b3"]
    BB133["Block 133\n0x3fd7b4\n0x3fd7b7"]
    BB134["Block 134\n0x3fd7b8\n0x3fd7bf"]
    BB135["Block 135\n0x3fd7c0\n0x3fd7c3"]
    BB136["Block 136\n0x3fd7c4\n0x3fd7cb"]
    BB137["Block 137\n0x3fd7cc\n0x3fd7d3"]
    BB138["Block 138\n0x3fd7d4\n0x3fd7d7"]
    BB139["Block 139\n0x3fd7d8\n0x3fd7e3"]
    BB140["Block 140\n0x3fd7e4\n0x3fd7ef"]
    BB141["Block 141\n0x3fd7f0\n0x3fd7fb"]
    BB142["Block 142\n0x3fd7fc\n0x3fd803"]
    BB143["Block 143\n0x3fd804\n0x3fd807"]
    BB144["Block 144\n0x3fd808\n0x3fd80f"]
    BB145["Block 145\n0x3fd810\n0x3fd813"]
    BB146["Block 146\n0x3fd814\n0x3fd81b"]
    BB147["Block 147\n0x3fd81c\n0x3fd823"]
    BB148["Block 148\n0x3fd824\n0x3fd827"]
    BB149["Block 149\n0x3fd828\n0x3fd837"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB19
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB62
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB40
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB23
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB39
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB22
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB32
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB33
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB34
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB36
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB37
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB39
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB40
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB62
    BB32 -->|"UNCONDITIONAL JUMP"| BB38
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"UNCONDITIONAL JUMP"| BB38
    BB35 -->|"UNCONDITIONAL JUMP"| BB38
    BB36 -->|"UNCONDITIONAL JUMP"| BB38
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB62
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB62
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB42
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB62
    BB45 -->|"CONDITIONAL JUMP"| BB54
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB55
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB56
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB60
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB62
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB62
    BB54 -->|"UNCONDITIONAL JUMP"| BB61
    BB55 -->|"UNCONDITIONAL JUMP"| BB61
    BB56 -->|"UNCONDITIONAL JUMP"| BB61
    BB57 -->|"UNCONDITIONAL JUMP"| BB61
    BB58 -->|"UNCONDITIONAL JUMP"| BB61
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB92
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB92
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB87
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB92
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB93
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB109
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB109
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB98
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB103
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB95
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB109
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB109
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB108
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB100
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB109
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB98
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB109
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB116
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB116
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB115
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB112
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"UNCONDITIONAL JUMP"| BB116
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB118
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"CONDITIONAL JUMP"| BB123
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"CONDITIONAL JUMP"| BB123
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"CONDITIONAL JUMP"| BB130
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB121
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB131
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB132
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"CONDITIONAL JUMP"| BB132
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB139
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"CONDITIONAL JUMP"| BB127
    BB128 -->|"FALL THROUGH"| BB129
    BB129 -->|"UNCONDITIONAL JUMP"| BB132
    BB130 -->|"CONDITIONAL JUMP"| BB124
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB125
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"CONDITIONAL JUMP"| BB140
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"CONDITIONAL JUMP"| BB141
    BB133 -->|"FALL THROUGH"| BB134
    BB134 -->|"CONDITIONAL JUMP"| BB141
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"FALL THROUGH"| BB136
    BB136 -->|"CONDITIONAL JUMP"| BB149
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB136
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"UNCONDITIONAL JUMP"| BB141
    BB139 -->|"CONDITIONAL JUMP"| BB133
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"CONDITIONAL JUMP"| BB134
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"CONDITIONAL JUMP"| BB143
    BB141 -->|"FALL THROUGH"| BB142
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB147 -->|"CONDITIONAL JUMP"| BB146
    BB147 -->|"FALL THROUGH"| BB148
    BB149 -->|"CONDITIONAL JUMP"| BB142
    MORE["... 61 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fcff0 | 0x3fd02b | 15 |
| 1 | 0x3fd02c | 0x3fd02f | 1 |
| 2 | 0x3fd030 | 0x3fd037 | 2 |
| 3 | 0x3fd038 | 0x3fd04b | 5 |
| 4 | 0x3fd04c | 0x3fd05f | 5 |
| 5 | 0x3fd060 | 0x3fd063 | 1 |
| 6 | 0x3fd064 | 0x3fd077 | 5 |
| 7 | 0x3fd078 | 0x3fd083 | 3 |
| 8 | 0x3fd084 | 0x3fd087 | 1 |
| 9 | 0x3fd088 | 0x3fd093 | 3 |
| 10 | 0x3fd094 | 0x3fd187 | 61 |
| 11 | 0x3fd188 | 0x3fd18f | 2 |
| 12 | 0x3fd190 | 0x3fd193 | 1 |
| 13 | 0x3fd194 | 0x3fd19b | 2 |
| 14 | 0x3fd19c | 0x3fd1a3 | 2 |
| 15 | 0x3fd1a4 | 0x3fd1a7 | 1 |
| 16 | 0x3fd1a8 | 0x3fd1b3 | 3 |
| 17 | 0x3fd1b4 | 0x3fd1bb | 2 |
| 18 | 0x3fd1bc | 0x3fd1c7 | 3 |
| 19 | 0x3fd1c8 | 0x3fd1d3 | 3 |
| 20 | 0x3fd1d4 | 0x3fd1db | 2 |
| 21 | 0x3fd1dc | 0x3fd1e3 | 2 |
| 22 | 0x3fd1e4 | 0x3fd1ef | 3 |
| 23 | 0x3fd1f0 | 0x3fd20b | 7 |
| 24 | 0x3fd20c | 0x3fd21b | 4 |
| 25 | 0x3fd21c | 0x3fd22b | 4 |
| 26 | 0x3fd22c | 0x3fd23b | 4 |
| 27 | 0x3fd23c | 0x3fd24b | 4 |
| 28 | 0x3fd24c | 0x3fd25b | 4 |
| 29 | 0x3fd25c | 0x3fd26b | 4 |
| 30 | 0x3fd26c | 0x3fd293 | 10 |
| 31 | 0x3fd294 | 0x3fd297 | 1 |
| 32 | 0x3fd298 | 0x3fd29f | 2 |
| 33 | 0x3fd2a0 | 0x3fd2a7 | 2 |
| 34 | 0x3fd2a8 | 0x3fd2af | 2 |
| 35 | 0x3fd2b0 | 0x3fd2b7 | 2 |
| 36 | 0x3fd2b8 | 0x3fd2bf | 2 |
| 37 | 0x3fd2c0 | 0x3fd2c3 | 1 |
| 38 | 0x3fd2c4 | 0x3fd2e3 | 8 |
| 39 | 0x3fd2e4 | 0x3fd2e7 | 1 |
| 40 | 0x3fd2e8 | 0x3fd2ef | 2 |
| 41 | 0x3fd2f0 | 0x3fd2f3 | 1 |
| 42 | 0x3fd2f4 | 0x3fd2fb | 2 |
| 43 | 0x3fd2fc | 0x3fd303 | 2 |
| 44 | 0x3fd304 | 0x3fd307 | 1 |
| 45 | 0x3fd308 | 0x3fd323 | 7 |
| 46 | 0x3fd324 | 0x3fd333 | 4 |
| 47 | 0x3fd334 | 0x3fd343 | 4 |
| 48 | 0x3fd344 | 0x3fd353 | 4 |
| 49 | 0x3fd354 | 0x3fd363 | 4 |
| 50 | 0x3fd364 | 0x3fd373 | 4 |
| 51 | 0x3fd374 | 0x3fd383 | 4 |
| 52 | 0x3fd384 | 0x3fd393 | 4 |
| 53 | 0x3fd394 | 0x3fd3b7 | 9 |
| 54 | 0x3fd3b8 | 0x3fd3bf | 2 |
| 55 | 0x3fd3c0 | 0x3fd3c7 | 2 |
| 56 | 0x3fd3c8 | 0x3fd3cf | 2 |
| 57 | 0x3fd3d0 | 0x3fd3d7 | 2 |
| 58 | 0x3fd3d8 | 0x3fd3df | 2 |
| 59 | 0x3fd3e0 | 0x3fd3e7 | 2 |
| 60 | 0x3fd3e8 | 0x3fd3eb | 1 |
| 61 | 0x3fd3ec | 0x3fd40b | 8 |
| 62 | 0x3fd40c | 0x3fd41b | 4 |
| 63 | 0x3fd41c | 0x3fd43f | 9 |
| 64 | 0x3fd440 | 0x3fd44f | 4 |
| 65 | 0x3fd450 | 0x3fd46b | 7 |
| 66 | 0x3fd46c | 0x3fd483 | 6 |
| 67 | 0x3fd484 | 0x3fd493 | 4 |
| 68 | 0x3fd494 | 0x3fd4a3 | 4 |
| 69 | 0x3fd4a4 | 0x3fd4b3 | 4 |
| 70 | 0x3fd4b4 | 0x3fd4c3 | 4 |
| 71 | 0x3fd4c4 | 0x3fd4d3 | 4 |
| 72 | 0x3fd4d4 | 0x3fd4e3 | 4 |
| 73 | 0x3fd4e4 | 0x3fd4f3 | 4 |
| 74 | 0x3fd4f4 | 0x3fd503 | 4 |
| 75 | 0x3fd504 | 0x3fd513 | 4 |
| 76 | 0x3fd514 | 0x3fd523 | 4 |
| 77 | 0x3fd524 | 0x3fd533 | 4 |
| 78 | 0x3fd534 | 0x3fd543 | 4 |
| 79 | 0x3fd544 | 0x3fd553 | 4 |
| 80 | 0x3fd554 | 0x3fd563 | 4 |
| 81 | 0x3fd564 | 0x3fd573 | 4 |
| 82 | 0x3fd574 | 0x3fd583 | 4 |
| 83 | 0x3fd584 | 0x3fd593 | 4 |
| 84 | 0x3fd594 | 0x3fd59b | 2 |
| 85 | 0x3fd59c | 0x3fd5c3 | 10 |
| 86 | 0x3fd5c4 | 0x3fd5c7 | 1 |
| 87 | 0x3fd5c8 | 0x3fd5d3 | 3 |
| 88 | 0x3fd5d4 | 0x3fd5e3 | 4 |
| 89 | 0x3fd5e4 | 0x3fd5e7 | 1 |
| 90 | 0x3fd5e8 | 0x3fd5f7 | 4 |
| 91 | 0x3fd5f8 | 0x3fd5ff | 2 |
| 92 | 0x3fd600 | 0x3fd607 | 2 |
| 93 | 0x3fd608 | 0x3fd60f | 2 |
| 94 | 0x3fd610 | 0x3fd613 | 1 |
| 95 | 0x3fd614 | 0x3fd61b | 2 |
| 96 | 0x3fd61c | 0x3fd623 | 2 |
| 97 | 0x3fd624 | 0x3fd627 | 1 |
| 98 | 0x3fd628 | 0x3fd62f | 2 |
| 99 | 0x3fd630 | 0x3fd633 | 1 |
| 100 | 0x3fd634 | 0x3fd63b | 2 |
| 101 | 0x3fd63c | 0x3fd643 | 2 |
| 102 | 0x3fd644 | 0x3fd647 | 1 |
| 103 | 0x3fd648 | 0x3fd667 | 8 |
| 104 | 0x3fd668 | 0x3fd677 | 4 |
| 105 | 0x3fd678 | 0x3fd69f | 10 |
| 106 | 0x3fd6a0 | 0x3fd6b3 | 5 |
| 107 | 0x3fd6b4 | 0x3fd6b7 | 1 |
| 108 | 0x3fd6b8 | 0x3fd6bf | 2 |
| 109 | 0x3fd6c0 | 0x3fd6e3 | 9 |
| 110 | 0x3fd6e4 | 0x3fd6eb | 2 |
| 111 | 0x3fd6ec | 0x3fd6ef | 1 |
| 112 | 0x3fd6f0 | 0x3fd6f7 | 2 |
| 113 | 0x3fd6f8 | 0x3fd6ff | 2 |
| 114 | 0x3fd700 | 0x3fd703 | 1 |
| 115 | 0x3fd704 | 0x3fd70b | 2 |
| 116 | 0x3fd70c | 0x3fd73b | 12 |
| 117 | 0x3fd73c | 0x3fd747 | 3 |
| 118 | 0x3fd748 | 0x3fd74b | 1 |
| 119 | 0x3fd74c | 0x3fd753 | 2 |
| 120 | 0x3fd754 | 0x3fd757 | 1 |
| 121 | 0x3fd758 | 0x3fd75f | 2 |
| 122 | 0x3fd760 | 0x3fd767 | 2 |
| 123 | 0x3fd768 | 0x3fd76f | 2 |
| 124 | 0x3fd770 | 0x3fd773 | 1 |
| 125 | 0x3fd774 | 0x3fd77b | 2 |
| 126 | 0x3fd77c | 0x3fd77f | 1 |
| 127 | 0x3fd780 | 0x3fd787 | 2 |
| 128 | 0x3fd788 | 0x3fd78f | 2 |
| 129 | 0x3fd790 | 0x3fd793 | 1 |
| 130 | 0x3fd794 | 0x3fd79f | 3 |
| 131 | 0x3fd7a0 | 0x3fd7ab | 3 |
| 132 | 0x3fd7ac | 0x3fd7b3 | 2 |
| 133 | 0x3fd7b4 | 0x3fd7b7 | 1 |
| 134 | 0x3fd7b8 | 0x3fd7bf | 2 |
| 135 | 0x3fd7c0 | 0x3fd7c3 | 1 |
| 136 | 0x3fd7c4 | 0x3fd7cb | 2 |
| 137 | 0x3fd7cc | 0x3fd7d3 | 2 |
| 138 | 0x3fd7d4 | 0x3fd7d7 | 1 |
| 139 | 0x3fd7d8 | 0x3fd7e3 | 3 |
| 140 | 0x3fd7e4 | 0x3fd7ef | 3 |
| 141 | 0x3fd7f0 | 0x3fd7fb | 3 |
| 142 | 0x3fd7fc | 0x3fd803 | 2 |
| 143 | 0x3fd804 | 0x3fd807 | 1 |
| 144 | 0x3fd808 | 0x3fd80f | 2 |
| 145 | 0x3fd810 | 0x3fd813 | 1 |
| 146 | 0x3fd814 | 0x3fd81b | 2 |
| 147 | 0x3fd81c | 0x3fd823 | 2 |
| 148 | 0x3fd824 | 0x3fd827 | 1 |
| 149 | 0x3fd828 | 0x3fd837 | 4 |
| 150 | 0x3fd838 | 0x3fd83b | 1 |
| 151 | 0x3fd83c | 0x3fd843 | 2 |
| 152 | 0x3fd844 | 0x3fd86b | 10 |
| 153 | 0x3fd86c | 0x3fd877 | 3 |
| 154 | 0x3fd878 | 0x3fd883 | 3 |
| 155 | 0x3fd884 | 0x3fd897 | 5 |
| 156 | 0x3fd898 | 0x3fd89f | 2 |
| 157 | 0x3fd8a0 | 0x3fd8af | 4 |
| 158 | 0x3fd8b0 | 0x3fd8bb | 3 |
| 159 | 0x3fd8bc | 0x3fd8ef | 13 |
| 160 | 0x3fd8f0 | 0x3fd953 | 25 |
| 161 | 0x3fd954 | 0x3fd977 | 9 |
| 162 | 0x3fd978 | 0x3fd993 | 7 |
| 163 | 0x3fd994 | 0x3fd9ab | 6 |
| 164 | 0x3fd9ac | 0x3fd9c3 | 6 |
| 165 | 0x3fd9c4 | 0x3fd9c7 | 1 |
| 166 | 0x3fd9c8 | 0x3fd9e3 | 7 |
| 167 | 0x3fd9e4 | 0x3fd9eb | 2 |
| 168 | 0x3fd9ec | 0x3fd9ef | 1 |
| 169 | 0x3fd9f0 | 0x3fd9f3 | 1 |
| 170 | 0x3fd9f4 | 0x3fd9ff | 3 |
| 171 | 0x3fda00 | 0x3fda0b | 3 |
| 172 | 0x3fda0c | 0x3fda0f | 1 |
| 173 | 0x3fda10 | 0x3fda23 | 5 |
| 174 | 0x3fda24 | 0x3fda47 | 9 |
| 175 | 0x3fda48 | 0x3fda63 | 7 |
| 176 | 0x3fda64 | 0x3fda6f | 3 |
| 177 | 0x3fda70 | 0x3fda73 | 1 |
| 178 | 0x3fda74 | 0x3fda7f | 3 |
| 179 | 0x3fda80 | 0x3fda83 | 1 |
| 180 | 0x3fda84 | 0x3fda8f | 3 |
| 181 | 0x3fda90 | 0x3fda93 | 1 |
| 182 | 0x3fda94 | 0x3fda9f | 3 |
| 183 | 0x3fdaa0 | 0x3fdaa3 | 1 |
| 184 | 0x3fdaa4 | 0x3fdaaf | 3 |
| 185 | 0x3fdab0 | 0x3fdab3 | 1 |
| 186 | 0x3fdab4 | 0x3fdabf | 3 |
| 187 | 0x3fdac0 | 0x3fdac3 | 1 |
| 188 | 0x3fdac4 | 0x3fdacf | 3 |
| 189 | 0x3fdad0 | 0x3fdad3 | 1 |
| 190 | 0x3fdad4 | 0x3fdadf | 3 |
| 191 | 0x3fdae0 | 0x3fdae3 | 1 |
| 192 | 0x3fdae4 | 0x3fdaef | 3 |
| 193 | 0x3fdaf0 | 0x3fdaf3 | 1 |
| 194 | 0x3fdaf4 | 0x3fdaff | 3 |
| 195 | 0x3fdb00 | 0x3fdb03 | 1 |
| 196 | 0x3fdb04 | 0x3fdb0f | 3 |
| 197 | 0x3fdb10 | 0x3fdb13 | 1 |
| 198 | 0x3fdb14 | 0x3fdb1f | 3 |
| 199 | 0x3fdb20 | 0x3fdb23 | 1 |
| 200 | 0x3fdb24 | 0x3fdb2f | 3 |
| 201 | 0x3fdb30 | 0x3fdb33 | 1 |
| 202 | 0x3fdb34 | 0x3fdb3f | 3 |
| 203 | 0x3fdb40 | 0x3fdb43 | 1 |
| 204 | 0x3fdb44 | 0x3fdb4f | 3 |
| 205 | 0x3fdb50 | 0x3fdb53 | 1 |
| 206 | 0x3fdb54 | 0x3fdb5f | 3 |
| 207 | 0x3fdb60 | 0x3fdb63 | 1 |
| 208 | 0x3fdb64 | 0x3fdb6f | 3 |
| 209 | 0x3fdb70 | 0x3fdb73 | 1 |
| 210 | 0x3fdb74 | 0x3fdb93 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 19 | 33 |
| 18 | 34 |
| 18 | 35 |
| 17 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 39 | 55 |
| 38 | 56 |
| 16 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 63 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 77 | 78 |
| 77 | 79 |
| 79 | 80 |
| 79 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 85 | 87 |
| 87 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 93 | 95 |
| 95 | 96 |
| 96 | 97 |
| 95 | 98 |
| 61 | 99 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 101 | 103 |
| 57 | 104 |
| 104 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 107 | 110 |
| 106 | 113 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 117 | 119 |
| 124 | 125 |
| 125 | 126 |
| 126 | 127 |
| 127 | 128 |
| 127 | 129 |
| 124 | 130 |
| 134 | 135 |
| 134 | 136 |
| 136 | 137 |
| 137 | 138 |
| 138 | 139 |
| 139 | 140 |
| 139 | 141 |
| 136 | 142 |
| 136 | 143 |
| 143 | 144 |
| 143 | 145 |
| 145 | 146 |
| 146 | 147 |
| 147 | 148 |
| 148 | 149 |
| 148 | 150 |
| 145 | 151 |
| 145 | 152 |
| 152 | 153 |
| 152 | 154 |
| 154 | 155 |
| 155 | 156 |
| 156 | 157 |
| 157 | 158 |
| 157 | 159 |
| 154 | 160 |
| 154 | 161 |
| 161 | 162 |
| 161 | 163 |
| 163 | 164 |
| 164 | 165 |
| 165 | 166 |
| 166 | 167 |
| 166 | 168 |
| 163 | 169 |
| 169 | 170 |
| 170 | 171 |
| 171 | 172 |
| 172 | 173 |
| 172 | 174 |
| 170 | 175 |
| 169 | 176 |
| 176 | 177 |
| 177 | 178 |
| 178 | 179 |
| 177 | 180 |
| 180 | 181 |
| 181 | 182 |
| 177 | 183 |
| 176 | 184 |
| 189 | 190 |
| 190 | 191 |
| 190 | 192 |
| 186 | 193 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ce40, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0x100015ab, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x100006c4, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3f951c, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100013b2, 8) |
| global_write | addr: (unique, 0x100013ba, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100013c2, 8) |
| global_write | addr: (unique, 0x100013ca, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000071c, 8) |
| global_write | addr: (unique, 0x100013da, 8) |
| global_write | addr: (unique, 0x100013ea, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000764, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    alcOpenDevice["alcOpenDevice"]
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> alcOpenDevice
    pthread_once_callee["pthread_once"]
    alcOpenDevice -->|"call"| pthread_once_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    malloc_callee["malloc"]
    alcOpenDevice -->|"call"| malloc_callee
    memset_callee["memset"]
    alcOpenDevice -->|"call"| memset_callee
    InitializeCriticalSection_callee["InitializeCriticalSection"]
    alcOpenDevice -->|"call"| InitializeCriticalSection_callee
    raise_callee["raise"]
    alcOpenDevice -->|"call"| raise_callee
    raise_callee["raise"]
    alcOpenDevice -->|"call"| raise_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    al_print_callee["al_print"]
    alcOpenDevice -->|"call"| al_print_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    al_print_callee["al_print"]
    alcOpenDevice -->|"call"| al_print_callee
    GetConfigValue_callee["GetConfigValue"]
    alcOpenDevice -->|"call"| GetConfigValue_callee
    al_print_callee["al_print"]
    alcOpenDevice -->|"call"| al_print_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    strcasecmp_callee["strcasecmp"]
    alcOpenDevice -->|"call"| strcasecmp_callee
    al_print_callee["al_print"]
    alcOpenDevice -->|"call"| al_print_callee
    al_print_callee["al_print"]
    alcOpenDevice -->|"call"| al_print_callee
    None_callee[""]
    alcOpenDevice --->|"indirect"| None_callee
    pthread_mutex_destroy_callee["pthread_mutex_destroy"]
    alcOpenDevice -->|"call"| pthread_mutex_destroy_callee
    free_callee["free"]
    alcOpenDevice -->|"call"| free_callee
    raise_callee["raise"]
    alcOpenDevice -->|"call"| raise_callee
    calloc_callee["calloc"]
    alcOpenDevice -->|"call"| calloc_callee
    memset_callee["memset"]
    alcOpenDevice -->|"call"| memset_callee
    InitializeEffect_callee["InitializeEffect"]
    alcOpenDevice -->|"call"| InitializeEffect_callee
    None_callee[""]
    alcOpenDevice --->|"indirect"| None_callee
    al_print_callee["al_print"]
    alcOpenDevice -->|"call"| al_print_callee
    None_callee[""]
    alcOpenDevice -->|"call"| None_callee
    None_callee[""]
    alcOpenDevice -->|"call"| None_callee
    None_callee[""]
    alcOpenDevice -->|"call"| None_callee
    al_print_callee["al_print"]
    alcOpenDevice -->|"call"| al_print_callee
    __assert2_callee["__assert2"]
    alcOpenDevice -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcOpenDevice` | `—` | `0x31e780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_once` | `<EXTERNAL>` | `0x32ce40` | `0x3fd01c` | No | Yes | pthread_once |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd044` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd058` | No | Yes | strcasecmp |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3fd06c` | No | Yes | malloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3fd0a4` | No | Yes | memset |
| `InitializeCriticalSection` | `—` | `0x3f951c` | `0x3fd0dc` | No | No |  |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fd1b8` | No | Yes | raise |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fd1d8` | No | Yes | raise |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd204` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd214` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd224` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd234` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd244` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd254` | No | Yes | strcasecmp |
| `al_print` | `—` | `0x3f9044` | `0x3fd288` | No | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd31c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd32c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd33c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd34c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd35c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd36c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd37c` | No | Yes | strcasecmp |
| `al_print` | `—` | `0x3f9044` | `0x3fd3b0` | No | No |  |
| `GetConfigValue` | `—` | `0x4030d8` | `0x3fd430` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fd468` | No | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd47c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd48c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd49c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd4ac` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd4bc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd4cc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd4dc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd4ec` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd4fc` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd50c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd51c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd52c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd53c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd54c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd55c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd56c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd57c` | No | Yes | strcasecmp |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x3fd58c` | No | Yes | strcasecmp |
| `al_print` | `—` | `0x3f9044` | `0x3fd5b8` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fd694` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fd860` | Yes | No |  |
| `pthread_mutex_destroy` | `<EXTERNAL>` | `0x32f860` | `0x3fd870` | No | Yes | pthread_mutex_destroy |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3fd888` | No | Yes | free |
| `raise` | `<EXTERNAL>` | `0x329230` | `0x3fd89c` | No | Yes | raise |
| `calloc` | `<EXTERNAL>` | `0x3296f0` | `0x3fd8e8` | No | Yes | calloc |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x3fd938` | No | Yes | memset |
| `InitializeEffect` | `—` | `0x3ed3f8` | `0x3fd94c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3fd960` | Yes | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fd9c4` | No | No |  |
| `(const, 0x3f, 4)` | `—` | `(const, 0x3f, 4)` | `0x3fd9e4` | No | No |  |
| `(const, 0x40, 4)` | `—` | `(const, 0x40, 4)` | `0x3fd9e4` | No | No |  |
| `(const, 0x1a, 4)` | `—` | `(const, 0x1a, 4)` | `0x3fd9f0` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x3fda44` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fdb90` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940470` | — | — | DATA | No | Yes |

---

[Next part →](alcOpenDevice_0x3fcff0_2.md)