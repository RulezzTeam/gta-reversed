_Part 1 of 2_ | [Next part](alc_initconfig_0x3fdb94_2.md)

---

# Function: `alc_initconfig`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fdb94` |
| **Signature** | `void alc_initconfig(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 786 |
| **Body Range** | `0x3fdb94` .. `0x3fe7db` |

## Function Metadata

**Comment:**

ALc.c:818
DWARF DIE: 214518
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fdb94
 * Signature: void alc_initconfig(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: getenv @ 0x327d30 | <EXTERNAL>
 * CALLEE: strtol @ 0x329f00 | <EXTERNAL>
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: isspace @ 0x325b80 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (ram, 0x95dbb0, 8) | (global)
 * CALLEE: GetConfigValue @ 0x4030d8 | (global)
 * CALLEE: LoadReverbPreset @ 0x4065cc | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: _func_ALCboolean_BackendFuncs_ptr * * | _func_ALCboolean_BackendFuncs_ptr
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
 * TYPE: BackendInfo * | BackendInfo
 * TYPE: char | char
 * TYPE: byte | byte
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: ulong | ulong
 * TYPE: typedef ALCboolean uchar | typedef ALCboolean uchar
 * TYPE: Resampler | Resampler
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: float | float
 * TYPE: char *[128] | char *[128
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:818
   DWARF DIE: 214518
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void alc_initconfig(void)

{
  _func_ALCboolean_BackendFuncs_ptr **pp_Var1;
  byte bVar2;
  char cVar3;
  long lVar4;
  MOB_ConfigGlobals MVar5;
  MOB_ConfigGlobals MVar6;
  bool bVar7;
  BackendInfo *pBVar8;
  MOB_ConfigGlobals MVar9;
  Resampler RVar10;
  ALCboolean AVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char *pcVar15;
  ulong uVar16;
  FILE *pFVar17;
  long lVar18;
  size_t sVar19;
  BackendInfo *pBVar20;
  char *pcVar21;
  size_t sVar22;
  char *pcVar23;
  _func_ALCboolean_BackendFuncs_ptr *p_Var24;
  MOB_ConfigKey MVar25;
  long lVar26;
  int iVar27;
  byte *__s;
  long lVar28;
  float fVar29;
  char *local_468 [128];
  long local_68;
  
                    /* Unresolved local var: char * str@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: ALuint capfilter@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: float valf@[???]
                       Unresolved local var: char * devs@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pcVar15 = getenv("ALSOFT_LOGLEVEL");
                    /* Begin: lexical_block_0
                       Unresolved local var: long lvl@[???] */
  if ((pcVar15 != (char *)0x0) && (uVar16 = strtol(pcVar15,(char **)0x0,0), uVar16 < 5)) {
    LogLevel = (LogLevel)uVar16;
  }
  pcVar15 = getenv("ALSOFT_LOGFILE");
  pFVar17 = (FILE *)LogFile;
                    /* Begin: lexical_block_1
                       Unresolved local var: FILE * logfile@[???] */
  if ((((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) &&
      (pFVar17 = fopen(pcVar15,"wat"), pFVar17 == (FILE *)0x0)) &&
     (pFVar17 = (FILE *)LogFile, LogLevel != NoLog)) {
    al_print("(EE)","alc_initconfig","Failed to open log file \'%s\'\n",pcVar15);
    pFVar17 = (FILE *)LogFile;
  }
                    /* Begin: lexical_block_2
                       Unresolved local var: char[1024] buf@[DW_OP_breg31(sp): +24]
                       Unresolved local var: int len@[???] */
  LogFile = (FILE *)pFVar17;
  memset(local_468,0,0x400);
  iVar12 = snprintf((char *)local_468,0x400,"%s",BackendList[0].name);
  if (BackendList[1].name != (char *)0x0) {
    pcVar15 = BackendList[1].name;
    pBVar20 = BackendList + 2;
    do {
      iVar13 = snprintf((char *)((long)local_468 + (long)iVar12),0x400 - (long)iVar12,", %s",pcVar15
                       );
      pcVar15 = pBVar20->name;
      iVar12 = iVar13 + iVar12;
      pBVar20 = pBVar20 + 1;
    } while (pcVar15 != (char *)0x0);
  }
  if (LogWarning < LogLevel) {
    al_print("(II)","alc_initconfig","Supported backends: %s\n",local_468);
  }
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar25 = (g_mob_configGlobals.keyValues)->key;
    MVar5.keyValues = g_mob_configGlobals.keyValues;
    while (MVar25 != MOB_ConfigKey_NULL) {
      if (MVar25 == MOB_ConfigKey_root_disable_cpu_exts) {
        pcVar15 = ((MVar5.keyValues)->value).stringVal;
        iVar12 = strcasecmp(pcVar15,"all");
        if (iVar12 != 0) {
          do {
                    /* Begin: lexical_block_4
                       Unresolved local var: char * next@[???]
                       Unresolved local var: size_t len@[???] */
            pcVar21 = strchr(pcVar15,0x2c);
            __s = (byte *)(pcVar15 + -1);
            do {
              __s = __s + 1;
              bVar2 = *__s;
              iVar12 = isspace((uint)bVar2);
            } while (iVar12 != 0);
            if ((bVar2 != 0) && (bVar2 != 0x2c)) {
              if (pcVar21 == (char *)0x0) {
                sVar22 = strlen((char *)__s);
              }
              else {
                sVar22 = (long)pcVar21 - (long)__s;
              }
              iVar12 = strncasecmp((char *)__s,"sse",sVar22);
              if (((iVar12 != 0) && (iVar12 = strncasecmp((char *)__s,"neon",sVar22), iVar12 != 0))
                 && (LogError < LogLevel)) {
                al_print("(WW)","alc_initconfig","Invalid CPU extension \"%s\"\n",__s);
              }
            }
            pcVar15 = pcVar21 + 1;
          } while (pcVar21 != (char *)0x0);
        }
        break;
      }
      MVar25 = MVar5.keyValues[1].key;
      MVar5.keyValues = MVar5.keyValues + 1;
    }
  }
                    /* Begin: inline void FillCPUCaps(ALuint capfilter)
                       Unresolved local var: ALuint caps@[???] */
  if (LogWarning < LogLevel) {
    al_print("(II)","FillCPUCaps","Got caps:%s%s%s\n","","",&DAT_008340dd);
  }
                    /* Begin: inline int MOB_Local_ConfigValueInt(MOB_ConfigKey key, int * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  CPUCapFlags = 0;
  _RTPrioLevel = 0;
  RVar10 = DefaultResampler;
  if ((g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) &&
     (MVar25 = (g_mob_configGlobals.keyValues)->key, MVar5.keyValues = g_mob_configGlobals.keyValues
     , MVar25 != MOB_ConfigKey_NULL)) {
    do {
      MVar6.keyValues = g_mob_configGlobals.keyValues;
      if (MVar25 == MOB_ConfigKey_root_rt_prio) {
        _RTPrioLevel = ((MVar5.keyValues)->value).intVal;
        MVar25 = (g_mob_configGlobals.keyValues)->key;
        goto joined_r0x003fdeb0;
      }
      MVar25 = MVar5.keyValues[1].key;
      MVar5.keyValues = MVar5.keyValues + 1;
    } while (MVar25 != MOB_ConfigKey_NULL);
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
    MVar25 = (g_mob_configGlobals.keyValues)->key;
joined_r0x003fdeb0:
    do {
      if (MVar25 == MOB_ConfigKey_NULL) break;
      if (MVar25 == MOB_ConfigKey_root_resampler) {
        pcVar15 = ((MVar6.keyValues)->value).stringVal;
        iVar12 = strcasecmp(pcVar15,"point");
        if ((iVar12 == 0) || (iVar12 = strcasecmp(pcVar15,"none"), iVar12 == 0)) {
          DefaultResampler = PointResampler;
          RVar10 = DefaultResampler;
        }
        else {
          iVar12 = strcasecmp(pcVar15,"linear");
          if (iVar12 == 0) {
            DefaultResampler = LinearResampler;
            RVar10 = DefaultResampler;
          }
          else {
            iVar12 = strcasecmp(pcVar15,"cubic");
            if (iVar12 == 0) {
              DefaultResampler = CubicResampler;
              RVar10 = DefaultResampler;
            }
            else {
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: char * end@[???] */
              lVar18 = strtol(pcVar15,local_468,0);
              if (((CubicResampler < (Resampler)lVar18) ||
                  (RVar10 = (Resampler)lVar18, *local_468[0] != '\0')) &&
                 (RVar10 = DefaultResampler, LogError < LogLevel)) {
                al_print("(WW)","alc_initconfig","Invalid resampler: %s\n",pcVar15);
                RVar10 = DefaultResampler;
              }
            }
          }
        }
        break;
      }
      MVar25 = MVar6.keyValues[1].key;
      MVar6.keyValues = MVar6.keyValues + 1;
    } while( true );
  }
  DefaultResampler = RVar10;
  pcVar15 = getenv("ALSOFT_TRAP_ERROR");
  if ((pcVar15 == (char *)0x0) ||
     ((iVar12 = strcasecmp(pcVar15,"true"), iVar12 != 0 &&
      (lVar18 = strtol(pcVar15,(char **)0x0,0), lVar18 != 1)))) {
    pcVar15 = getenv("ALSOFT_TRAP_AL_ERROR");
    if ((pcVar15 != (char *)0x0) &&
       ((iVar12 = strcasecmp(pcVar15,"true"), iVar12 == 0 ||
        (lVar18 = strtol(pcVar15,(char **)0x0,0), lVar18 == 1)))) {
      TrapALError = '\x01';
    }
                    /* Begin: inline int MOB_Local_GetConfigValueBool(MOB_ConfigKey key, int def)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
    if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
      MVar25 = (g_mob_configGlobals.keyValues)->key;
      MVar5.keyValues = g_mob_configGlobals.keyValues;
      while (MVar25 != MOB_ConfigKey_NULL) {
        if (MVar25 == MOB_ConfigKey_root_trap_al_error) {
          TrapALError = ((MVar5.keyValues)->value).intVal != 0;
          break;
        }
        MVar25 = MVar5.keyValues[1].key;
        MVar5.keyValues = MVar5.keyValues + 1;
      }
    }
    pcVar15 = getenv("ALSOFT_TRAP_ALC_ERROR");
    if ((pcVar15 != (char *)0x0) &&
       ((iVar12 = strcasecmp(pcVar15,"true"), iVar12 == 0 ||
        (lVar18 = strtol(pcVar15,(char **)0x0,0), lVar18 == 1)))) {
      TrapALCError = '\x01';
    }
                    /* Begin: inline int MOB_Local_GetConfigValueBool(MOB_ConfigKey key, int def)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
    if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
      MVar25 = (g_mob_configGlobals.keyValues)->key;
      MVar5.keyValues = g_mob_configGlobals.keyValues;
      while (MVar25 != MOB_ConfigKey_NULL) {
        if (MVar25 == MOB_ConfigKey_root_trap_alc_error) {
          TrapALCError = ((MVar5.keyValues)->value).intVal != 0;
          break;
        }
        MVar25 = MVar5.keyValues[1].key;
        MVar5.keyValues = MVar5.keyValues + 1;
      }
    }
  }
  else {
    TrapALCError = '\x01';
    TrapALError = '\x01';
  }
  MVar5.keyValues = g_mob_configGlobals.keyValues;
                    /* Begin: inline int MOB_Local_ConfigValueFloat(MOB_ConfigKey key, float * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  if ((g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) &&
     (MVar25 = (g_mob_configGlobals.keyValues)->key, MVar6.keyValues = g_mob_configGlobals.keyValues
     , MVar25 != MOB_ConfigKey_NULL)) {
    do {
      MVar9.keyValues = MVar5.keyValues;
      if (MVar25 == MOB_ConfigKey_reverb_boost) {
        fVar29 = powf(10.0,((MVar6.keyValues)->value).floatVal / 20.0);
        ReverbBoost = fVar29 * ReverbBoost;
        MVar25 = (MVar5.keyValues)->key;
        goto joined_r0x003fe144;
      }
      MVar25 = MVar6.keyValues[1].key;
      MVar6.keyValues = MVar6.keyValues + 1;
    } while (MVar25 != MOB_ConfigKey_NULL);
                    /* Begin: inline int MOB_Local_GetConfigValueBool(MOB_ConfigKey key, int def)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue) */
    MVar25 = (g_mob_configGlobals.keyValues)->key;
joined_r0x003fe144:
    do {
      if (MVar25 == MOB_ConfigKey_NULL) break;
      if (MVar25 == MOB_ConfigKey_reverb_emulate_eax) {
        EmulateEAXReverb = ((MVar9.keyValues)->value).intVal != 0;
        goto LAB_003fe160;
      }
      MVar25 = MVar9.keyValues[1].key;
      MVar9.keyValues = MVar9.keyValues + 1;
    } while( true );
  }
  EmulateEAXReverb = false;
LAB_003fe160:
  pcVar15 = getenv("ALSOFT_DRIVERS");
  if ((pcVar15 != (char *)0x0) && (*pcVar15 != '\0')) {
LAB_003fe1c0:
    iVar12 = 0;
LAB_003fe1c8:
                    /* Begin: lexical_block_14
                       Unresolved local var: char * next@[???]
                       Unresolved local var: int endlist@[???]
                       Unresolved local var: size_t len@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int delitem@[???] */
    pcVar23 = strchr(pcVar15,0x2c);
    cVar3 = *pcVar15;
    pcVar21 = pcVar15 + 1;
    if (cVar3 != '-') {
      pcVar21 = pcVar15;
    }
    bVar7 = false;
    if ((*pcVar21 != '\0') && (*pcVar21 != ',')) {
      if (pcVar23 == (char *)0x0) {
        sVar22 = strlen(pcVar21);
      }
      else {
        sVar22 = (long)pcVar23 - (long)pcVar21;
      }
      if (BackendList[iVar12].Init != (_func_ALCboolean_BackendFuncs_ptr *)0x0) {
        lVar28 = (long)iVar12;
        iVar13 = 0;
        lVar18 = lVar28 << 0x20;
        pBVar20 = BackendList + lVar28;
        iVar27 = iVar12;
LAB_003fe238:
        pcVar15 = pBVar20->name;
        sVar19 = strlen(pcVar15);
        if ((sVar22 != sVar19) || (iVar14 = strncmp(pcVar15,pcVar21,sVar22), iVar14 != 0))
        goto LAB_003fe260;
        if (cVar3 != '-') {
                    /* Begin: lexical_block_14_0 - Disjoint
                       Unresolved local var: BackendInfo Bkp@[???] */
          memcpy(local_468,pBVar20,0x90);
          lVar18 = lVar18 >> 0x20;
          if (iVar12 < iVar12 + iVar13) {
            lVar26 = lVar18 - (ulong)(iVar13 - 1);
            pBVar20 = BackendList + iVar27;
            do {
              lVar18 = lVar18 + -1;
              memcpy(pBVar20,pBVar20 + -1,0x90);
              pBVar20 = pBVar20 + -1;
            } while (lVar28 < lVar18);
            pBVar20 = (BackendInfo *)((long)readers + lVar26 * 0x90 + 0x160);
          }
          else {
            pBVar20 = BackendList + lVar18;
          }
          memcpy(pBVar20,local_468,0x90);
          iVar12 = iVar12 + 1;
          goto joined_r0x003fe2a4;
        }
        pBVar20 = BackendList + (long)iVar27 + 1;
        do {
          memcpy(pBVar20 + -1,pBVar20,0x90);
          pp_Var1 = &pBVar20->Init;
          pBVar20 = pBVar20 + 1;
        } while (*pp_Var1 != (_func_ALCboolean_BackendFuncs_ptr *)0x0);
        bVar7 = true;
        goto joined_r0x003fe2a4;
      }
joined_r0x003fe2a4:
      bVar7 = true;
    }
    goto joined_r0x003fe2a4;
  }
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue) */
  if (MVar5.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar25 = (MVar5.keyValues)->key;
    while (MVar25 != MOB_ConfigKey_NULL) {
      if (MVar25 == MOB_ConfigKey_root_drivers) {
        pcVar15 = ((MVar5.keyValues)->value).stringVal;
        goto LAB_003fe1c0;
      }
      MVar25 = MVar5.keyValues[1].key;
      MVar5.keyValues = MVar5.keyValues + 1;
    }
  }
LAB_003fe3b8:
  if (BackendList[0].Init != (_func_ALCboolean_BackendFuncs_ptr *)0x0) {
    pBVar20 = BackendList;
    p_Var24 = BackendList[0].Init;
    do {
      if ((PlaybackBackend.name != (char *)0x0) && (CaptureBackend.name != (char *)0x0)) break;
      AVar11 = (*p_Var24)(&pBVar20->Funcs);
      if (AVar11 == '\0') {
        if (LogError < LogLevel) {
          pcVar23 = pBVar20->name;
          pcVar15 = "(WW)";
          pcVar21 = "Failed to initialize backend \"%s\"\n";
          goto LAB_003fe500;
        }
      }
      else {
        if (LogWarning < LogLevel) {
          al_print("(II)","alc_initconfig","Initialized backend \"%s\"\n",pBVar20->name);
        }
        if ((((pBVar20->Funcs).OpenPlayback != (_func_ALCenum_ALCdevice_ptr_ALCchar_ptr *)0x0) &&
            (PlaybackBackend.name == (char *)0x0)) &&
           (memcpy(&PlaybackBackend,pBVar20,0x90), LogWarning < LogLevel)) {
          al_print("(II)","alc_initconfig","Added \"%s\" for playback\n",PlaybackBackend.name);
        }
        if ((((pBVar20->Funcs).OpenCapture != (_func_ALCenum_ALCdevice_ptr_ALCchar_ptr *)0x0) &&
            (CaptureBackend.name == (char *)0x0)) &&
           (memcpy(&CaptureBackend,pBVar20,0x90), LogWarning < LogLevel)) {
          pcVar15 = "(II)";
          pcVar21 = "Added \"%s\" for capture\n";
          pcVar23 = CaptureBackend.name;
LAB_003fe500:
          al_print(pcVar15,"alc_initconfig",pcVar21,pcVar23);
        }
      }
      p_Var24 = pBVar20[1].Init;
      pBVar20 = pBVar20 + 1;
    } while (p_Var24 != (_func_ALCboolean_BackendFuncs_ptr *)0x0);
  }
  (*BackendLoopback.Init)((BackendFuncs *)0x95dbc8);
                    /* Begin: inline int ConfigValueStr(char * blockName, char * keyName, char * *
                       ret)
                       Unresolved local var: char * val@[???] */
  pcVar15 = GetConfigValue((char *)0x0,"excludefx","");
  cVar3 = *pcVar15;
  if (cVar3 != '\0') {
    while( true ) {
      pcVar21 = strchr(pcVar15,0x2c);
      sVar22 = (long)pcVar21 - (long)pcVar15;
      if ((sVar22 != 0) && (cVar3 != '\0')) {
        if (pcVar21 == (char *)0x0) {
          sVar22 = strlen(pcVar15);
        }
        if (sVar22 == 4) {
          iVar12 = strncmp("echo",pcVar15,4);
          if (iVar12 == 0) {
            DisabledEffects[2] = '\x01';
          }
        }
        else if (sVar22 == 6) {
          iVar12 = strncmp("reverb",pcVar15,6);
          if (iVar12 == 0) {
            DisabledEffects[1] = '\x01';
          }
        }
        else if (sVar22 == 9) {
          iVar12 = strncmp("eaxreverb",pcVar15,9);
          if (iVar12 == 0) {
            DisabledEffects[0] = '\x01';
          }
          iVar12 = strncmp("modulator",pcVar15,9);
          if (iVar12 == 0) {
            DisabledEffects[3] = '\x01';
          }
          iVar12 = strncmp("dedicated",pcVar15,9);
          if (iVar12 == 0) {
            DisabledEffects[4] = '\x01';
          }
          iVar12 = strncmp("dedicated",pcVar15,9);
          if (iVar12 == 0) {
            DisabledEffects[4] = '\x01';
          }
        }
      }
      if (pcVar21 == (char *)0x0) break;
                    /* Begin: lexical_block_16
                       Unresolved local var: char * next@[???]
                       Unresolved local var: size_t len@[???] */
      pcVar15 = pcVar21 + 1;
      cVar3 = *pcVar15;
    }
  }
  DefaultEffect.SetParami = alEffect_null_SetParami;
  DefaultEffect.SetParamiv = alEffect_null_SetParamiv;
  DefaultEffect.GetParamiv = alEffect_null_GetParamiv;
  DefaultEffect.GetParami = alEffect_null_GetParami;
  DefaultEffect.SetParamf = alEffect_null_SetParamf;
  DefaultEffect.SetParamfv = alEffect_null_SetParamfv;
  DefaultEffect.GetParamfv = alEffect_null_GetParamfv;
  DefaultEffect.GetParamf = alEffect_null_GetParamf;
  DefaultEffect.type = 0;
  pcVar15 = getenv("ALSOFT_DEFAULT_REVERB");
  if ((pcVar15 == (char *)0x0) || (*pcVar15 == '\0')) {
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
    if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
      MVar25 = (g_mob_configGlobals.keyValues)->key;
      MVar5 = g_mob_configGlobals;
      while (MVar25 != MOB_ConfigKey_NULL) {
        if (MVar25 == MOB_ConfigKey_root_default_reverb) {
          pcVar15 = ((MVar5.keyValues)->value).stringVal;
          goto LAB_003fe738;
        }
        MVar25 = MVar5.keyValues[1].key;
        MVar5.keyValues = MVar5.keyValues + 1;
      }
    }
  }
  else {
LAB_003fe738:
    LoadReverbPreset(pcVar15,&DefaultEffect);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_003fe260:
  pBVar8 = pBVar20 + 1;
  lVar18 = lVar18 + 0x100000000;
  iVar13 = iVar13 + 1;
  pBVar20 = pBVar20 + 1;
  iVar27 = iVar27 + 1;
  if (pBVar8->Init == (_func_ALCboolean_BackendFuncs_ptr *)0x0) goto code_r0x003fe27c;
  goto LAB_003fe238;
code_r0x003fe27c:
  bVar7 = true;
joined_r0x003fe2a4:
  pcVar15 = pcVar23 + 1;
  if (pcVar23 == (char *)0x0) goto LAB_003fe3a4;
  goto LAB_003fe1c8;
LAB_003fe3a4:
  if (bVar7) {
    BackendList[iVar12].Init = (_func_ALCboolean_BackendFuncs_ptr *)0x0;
    BackendList[iVar12].name = (char *)0x0;
    BackendList[iVar12].Probe = (_func_void_DevProbe *)0x0;
    BackendList[iVar12].Deinit = (_func_void *)0x0;
  }
  goto LAB_003fe3b8;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fdbb4` | **CALLOTHER** | `(unique, 0x10000225, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3fdbbc` | **INT_ADD** | `(unique, 0x100011e5, 8)` | `(unique, 0x10000225, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3fdbbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3fdbbc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100011e5, 8)` | Type cast without changing bit representation |
| 4 | `0x3fdbcc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x100004b2, 8)` | Direct function call |
| 5 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x3fdbcc` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x3fdbcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3fdbcc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3fdbcc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3fdbcc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3fdbcc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3fdbcc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x3fdbcc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3fdbcc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x3fdbcc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x3fdbcc` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x3fdbcc` | **COPY** | `(unique, 0x100004b2, 8)` | `(const, 0x83627a, 8)` | Direct copy/assignment of a value |
| 38 | `0x3fdbd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x3fdbd0` | **CBRANCH** | `` | `(ram, 0x3fdbf4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x3fdbdc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 41 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x3fdbdc` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x3fdbdc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x3fdbdc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3fdbdc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x3fdbdc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3fdbdc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x3fdbdc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x3fdbdc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x3fdbdc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x3fdbdc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x3fdbdc` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3fdbe4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Unsigned integer less-than (<) |
| 74 | `0x3fdbe4` | **CBRANCH** | `` | `(ram, 0x3fdbf4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x3fdbf0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3fdbf4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3fdbf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x3fdbf4` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x3fdbfc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x100004ba, 8)` | Direct function call |
| 109 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x3fdbfc` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x3fdbfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3fdbfc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x3fdbfc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x3fdbfc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x3fdbfc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x3fdbfc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x3fdbfc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3fdbfc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x3fdbfc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3fdbfc` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x3fdbfc` | **COPY** | `(unique, 0x100004ba, 8)` | `(const, 0x83628a, 8)` | Direct copy/assignment of a value |
| 142 | `0x3fdc04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 143 | `0x3fdc04` | **CBRANCH** | `` | `(ram, 0x3fdc64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3fdc04` | **COPY** | `(unique, 0x10001121, 8)` | `(unique, 0x100011ed, 8)` | Direct copy/assignment of a value |
| 145 | `0x3fdc04` | **CAST** | `(unique, 0x100011ed, 8)` | `(ram, 0xe3de70, 8)` | Type cast without changing bit representation |
| 146 | `0x3fdc08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 147 | `0x3fdc0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x3fdc0c` | **CBRANCH** | `` | `(ram, 0x3fdc64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3fdc1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x100004c2, 8)` | Direct function call |
| 150 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x3fdc1c` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x3fdc1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x3fdc1c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x3fdc1c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x3fdc1c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x3fdc1c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x3fdc1c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x3fdc1c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x3fdc1c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x3fdc1c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x3fdc1c` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x3fdc1c` | **COPY** | `(unique, 0x100004c2, 8)` | `(const, 0x836299, 8)` | Direct copy/assignment of a value |
| 183 | `0x3fdc20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 184 | `0x3fdc20` | **CBRANCH** | `` | `(ram, 0x3fdc34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 185 | `0x3fdc20` | **COPY** | `(unique, 0x10001141, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 186 | `0x3fdc40` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 187 | `0x3fdc40` | **CBRANCH** | `` | `(ram, 0x3fdc64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 188 | `0x3fdc40` | **COPY** | `(unique, 0x10001131, 8)` | `(unique, 0x100011f5, 8)` | Direct copy/assignment of a value |
| 189 | `0x3fdc40` | **CAST** | `(unique, 0x100011f5, 8)` | `(ram, 0xe3de70, 8)` | Type cast without changing bit representation |
| 190 | `0x3fdc60` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000044a, 8), (unique, 0x100004d2, 8),...` | Direct function call |
| 191 | `0x3fdc60` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x3fdc60` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x3fdc60` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3fdc60` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x3fdc60` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x3fdc60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3fdc60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x3fdc60` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3fdc60` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x3fdc60` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x3fdc60` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3fdc60` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3fdc60` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x3fdc60` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x3fdc60` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x3fdc60` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x3fdc60` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x3fdc60` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x90c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x3fdc60` | **COPY** | `(unique, 0x1000044a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 224 | `0x3fdc60` | **COPY** | `(unique, 0x100004d2, 8)` | `(const, 0x83629d, 8)` | Direct copy/assignment of a value |
| 225 | `0x3fdc60` | **COPY** | `(unique, 0x10000502, 8)` | `(const, 0x8362ac, 8)` | Direct copy/assignment of a value |
| 226 | `0x3fdc60` | **COPY** | `(unique, 0x10001139, 8)` | `(unique, 0x100011fd, 8)` | Direct copy/assignment of a value |
| 227 | `0x3fdc60` | **CAST** | `(unique, 0x100011fd, 8)` | `(ram, 0xe3de70, 8)` | Type cast without changing bit representation |
| 228 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x3fdc64` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x3fdc64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3fdc64` | **MULTIEQUAL** | `(unique, 0x10001149, 8)` | `(unique, 0x10001121, 8), (unique, 0x10001121, 8), (unique, 0x10001131...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x3fdc64` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x3fdc64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3fdc64` | **COPY** | `(ram, 0xe3de70, 8)` | `(unique, 0x10001205, 8)` | Direct copy/assignment of a value |
| 262 | `0x3fdc64` | **CAST** | `(unique, 0x10001205, 8)` | `(unique, 0x10001149, 8)` | Type cast without changing bit representation |
| 263 | `0x3fdc74` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 264 | `0x3fdc74` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x3fdc74` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x3fdc74` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x3fdc74` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x3fdc74` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x3fdc74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x3fdc74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x3fdc74` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x3fdc74` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x3fdc74` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x3fdc74` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x3fdc74` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x3fdc74` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3fdc74` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3fdc74` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x3fdc74` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x3fdc74` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x3fdc74` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x3fdc8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x3fdc94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2d0, 8), (unique, 0x1000120d, 8), (const, 0x400, 8), (uniq...` | Direct function call |
| 298 | `0x3fdc94` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3fdc94` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x3fdc94` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x3fdc94` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x3fdc94` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x3fdc94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x3fdc94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x3fdc94` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x3fdc94` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x3fdc94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x3fdc94` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x3fdc94` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x3fdc94` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x3fdc94` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x3fdc94` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x3fdc94` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x3fdc94` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x3fdc94` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x3fdc94` | **COPY** | `(unique, 0x10000512, 8)` | `(const, 0x8362cc, 8)` | Direct copy/assignment of a value |
| 331 | `0x3fdc94` | **CAST** | `(unique, 0x1000120d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 332 | `0x3fdca0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x95d9f8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 333 | `0x3fdca0` | **CBRANCH** | `` | `(ram, 0x3fdcd4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 334 | `0x3fdca4` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x3fdca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000064a, 8), (const, 0x2, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x3fdcb0` | **COPY** | `(unique, 0x100010b9, 8)` | `(ram, 0x95d9f8, 8)` | Direct copy/assignment of a value |
| 337 | `0x3fdcb0` | **COPY** | `(unique, 0x100010c9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 338 | `0x3fdcb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000265, 4)` | Sign-extend integer to a larger bit-width |
| 339 | `0x3fdcb4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100010b9, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x3fdcb4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x100010c9, 8), (unique, 0x100010d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x3fdcb4` | **MULTIEQUAL** | `(unique, 0x10000265, 4)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x3fdcb4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x3fdcb4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x3fdcb4` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x3fdcb8` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x3fdcb8` | **INT_ADD** | `(unique, 0x1000121d, 8)` | `(unique, 0x10001215, 8), (register, 0x4040, 8)` | Integer addition |
| 376 | `0x3fdcb8` | **CAST** | `(unique, 0x10001215, 8)` | `(unique, 0x10000692, 8)` | Type cast without changing bit representation |
| 377 | `0x3fdcb8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000121d, 8)` | Type cast without changing bit representation |
| 378 | `0x3fdcbc` | **INT_SUB** | `(register, 0x4008, 8)` | `(const, 0x400, 8), (register, 0x4040, 8)` | Integer subtraction |
| 379 | `0x3fdcc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2d0, 8), (unique, 0x24100, 8), (register, 0x4008, 8), (uni...` | Direct function call |
| 380 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x3fdcc4` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x3fdcc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x3fdcc4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x3fdcc4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x3fdcc4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x3fdcc4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x3fdcc4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x3fdcc4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x3fdcc4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x3fdcc4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x3fdcc4` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x3fdcc4` | **COPY** | `(unique, 0x1000050a, 8)` | `(const, 0x8362ca, 8)` | Direct copy/assignment of a value |
| 413 | `0x3fdcc8` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c9b, 8)` | Load value from memory address |
| 414 | `0x3fdcc8` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x3fdcc8` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x3fdccc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (unique, 0x10000265, 4)` | Integer addition |
| 417 | `0x3fdcd0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 418 | `0x3fdcd0` | **CBRANCH** | `` | `(ram, 0x3fdcb4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 419 | `0x3fdcd0` | **COPY** | `(unique, 0x100010d1, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 420 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x3fdcd4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x3fdcd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x3fdcd4` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x3fdce0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 453 | `0x3fdce4` | **CBRANCH** | `` | `(ram, 0x3fdd08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 454 | `0x3fdd00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x3fdd04` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000412, 8), (unique, 0x100004da, 8),...` | Direct function call |
| 456 | `0x3fdd04` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x3fdd04` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x3fdd04` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x3fdd04` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x3fdd04` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x3fdd04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x3fdd04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x3fdd04` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x3fdd04` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x3fdd04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x3fdd04` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x3fdd04` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x3fdd04` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x3fdd04` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x3fdd04` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x3fdd04` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x3fdd04` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x3fdd04` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x3fdd04` | **COPY** | `(unique, 0x10000412, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 489 | `0x3fdd04` | **COPY** | `(unique, 0x100004da, 8)` | `(const, 0x83629d, 8)` | Direct copy/assignment of a value |
| 490 | `0x3fdd04` | **COPY** | `(unique, 0x1000051a, 8)` | `(const, 0x8362cf, 8)` | Direct copy/assignment of a value |
| 491 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x3fdd08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x3fdd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x3fdd08` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x3fdd14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 524 | `0x3fdd14` | **CBRANCH** | `` | `(ram, 0x3fde18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 525 | `0x3fdd18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8)` | Load value from memory address |
| 526 | `0x3fdd18` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x3fdd1c` | **INT_NOTEQUAL** | `(unique, 0x100008d6, 1)` | `(unique, 0x100008d2, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 528 | `0x3fdd1c` | **CBRANCH** | `` | `(ram, 0x3fde18, 1), (unique, 0x100008d6, 1)` | Conditional branch based on boolean condition |
| 529 | `0x3fdd1c` | **MULTIEQUAL** | `(unique, 0x100008d2, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x3fdd1c` | **MULTIEQUAL** | `(unique, 0x100008d7, 8)` | `(unique, 0x10001155, 8), (unique, 0x1000115d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x3fdd1c` | **COPY** | `(unique, 0x10001155, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 532 | `0x3fdd20` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100008d7, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x3fdd24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100008d2, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 534 | `0x3fdd28` | **CBRANCH** | `` | `(ram, 0x3fdd38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 535 | `0x3fdd2c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c2, 8)` | Load value from memory address |
| 536 | `0x3fdd2c` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x3fdd30` | **COPY** | `(unique, 0x1000115d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 538 | `0x3fdd38` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10001225, 8)` | Load value from memory address |
| 539 | `0x3fdd38` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100008d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x3fdd38` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 541 | `0x3fdd48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40c8, 8), (unique, 0x100005c2, 8)` | Direct function call |
| 542 | `0x3fdd48` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x3fdd48` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x3fdd48` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x3fdd48` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x3fdd48` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x3fdd48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x3fdd48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x3fdd48` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x3fdd48` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x3fdd48` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x3fdd48` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x3fdd48` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x3fdd48` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x3fdd48` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x3fdd48` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x3fdd48` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x3fdd48` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x3fdd48` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x3fdd48` | **COPY** | `(unique, 0x100005c2, 8)` | `(const, 0x85cad0, 8)` | Direct copy/assignment of a value |
| 575 | `0x3fdd4c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 576 | `0x3fdd4c` | **CBRANCH** | `` | `(ram, 0x3fde18, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 577 | `0x3fdd78` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x3fdd78` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x3fdd78` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x3fdd78` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x3fdd80` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x40c8, 8), (const, 0x2c, 4)` | Direct function call |
| 611 | `0x3fdd80` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x3fdd80` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x3fdd80` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x3fdd80` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x3fdd80` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x3fdd80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x3fdd80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x3fdd80` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x3fdd80` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x3fdd80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x3fdd80` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x3fdd80` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x3fdd80` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x3fdd80` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x3fdd80` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x3fdd80` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x3fdd80` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x3fdd80` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x89b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x3fdd88` | **PTRADD** | `(unique, 0x1000122d, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x3fdd88` | **CAST** | `(register, 0x40c8, 8)` | `(unique, 0x1000122d, 8)` | Type cast without changing bit representation |
| 645 | `0x3fdd8c` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x3fdd8c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 647 | `0x3fdd8c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x3fdd8c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x3fdd8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x3fdd8c` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x3fdd94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 681 | `0x3fdd94` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 682 | `0x3fdd94` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x3fdd94` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x3fdd94` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x3fdd94` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x3fdd94` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x3fdd94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x3fdd94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x3fdd94` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x3fdd94` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x3fdd94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x3fdd94` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x3fdd94` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x3fdd94` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x3fdd94` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x3fdd94` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x3fdd94` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x3fdd94` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x3fdd94` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x3fdd98` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 715 | `0x3fdd98` | **CBRANCH** | `` | `(ram, 0x3fdd8c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 716 | `0x3fdd9c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 717 | `0x3fdd9c` | **CBRANCH** | `` | `(ram, 0x3fde10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 718 | `0x3fdda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2c, 1)` | Integer inequality comparison (!=) |
| 719 | `0x3fdda4` | **CBRANCH** | `` | `(ram, 0x3fde10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 720 | `0x3fdda8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 721 | `0x3fdda8` | **CBRANCH** | `` | `(ram, 0x3fddb4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 722 | `0x3fddac` | **INT_SUB** | `(register, 0x40d0, 8)` | `(unique, 0x1000123d, 8), (unique, 0x10001245, 8)` | Integer subtraction |
| 723 | `0x3fddac` | **CAST** | `(unique, 0x1000123d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 724 | `0x3fddac` | **CAST** | `(unique, 0x10001245, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 725 | `0x3fddb0` | **BRANCH** | `` | `(ram, 0x3fddc0, 1)` | Unconditional jump to target address |
| 726 | `0x3fddb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10001235, 8)` | Direct function call |
| 727 | `0x3fddb8` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x3fddb8` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x3fddb8` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x3fddb8` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x3fddb8` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x3fddb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x3fddb8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x3fddb8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x3fddb8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x3fddb8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x3fddb8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x3fddb8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x3fddb8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x3fddb8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x3fddb8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x3fddb8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x3fddb8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x3fddb8` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x8e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x3fddb8` | **CAST** | `(unique, 0x10001235, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 760 | `0x3fddc0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x3fddc0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x3fddc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x3fddc0` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x3fddcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x1000124d, 8), (unique, 0x10000522, 8),...` | Direct function call |
| 794 | `0x3fddcc` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x3fddcc` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x3fddcc` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x3fddcc` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x3fddcc` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x3fddcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x3fddcc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x3fddcc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x3fddcc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x3fddcc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x3fddcc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x3fddcc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x3fddcc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x3fddcc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x3fddcc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x3fddcc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x3fddcc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x3fddcc` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x8bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x3fddcc` | **COPY** | `(unique, 0x10000522, 8)` | `(const, 0x8362e7, 8)` | Direct copy/assignment of a value |
| 827 | `0x3fddcc` | **CAST** | `(unique, 0x1000124d, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 828 | `0x3fddd0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 829 | `0x3fddd0` | **CBRANCH** | `` | `(ram, 0x3fde10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 830 | `0x3fdde0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x10001255, 8), (unique, 0x1000052a, 8),...` | Direct function call |
| 831 | `0x3fdde0` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x3fdde0` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x3fdde0` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x3fdde0` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x3fdde0` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x3fdde0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x3fdde0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x3fdde0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x3fdde0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x3fdde0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x3fdde0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x3fdde0` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x3fdde0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x3fdde0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x3fdde0` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x3fdde0` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x3fdde0` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x3fdde0` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x3fdde0` | **COPY** | `(unique, 0x1000052a, 8)` | `(const, 0x8362eb, 8)` | Direct copy/assignment of a value |
| 864 | `0x3fdde0` | **CAST** | `(unique, 0x10001255, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 865 | `0x3fdde4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 866 | `0x3fdde4` | **CBRANCH** | `` | `(ram, 0x3fde10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 867 | `0x3fddf4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 868 | `0x3fddf8` | **CBRANCH** | `` | `(ram, 0x3fde10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 869 | `0x3fde0c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000452, 8), (unique, 0x100004e2, 8),...` | Direct function call |
| 870 | `0x3fde0c` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x3fde0c` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x3fde0c` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x3fde0c` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x3fde0c` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x3fde0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x3fde0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x3fde0c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x3fde0c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x3fde0c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x3fde0c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x3fde0c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x3fde0c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x3fde0c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x3fde0c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x3fde0c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x3fde0c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x3fde0c` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x3fde0c` | **COPY** | `(unique, 0x10000452, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 903 | `0x3fde0c` | **COPY** | `(unique, 0x100004e2, 8)` | `(const, 0x83629d, 8)` | Direct copy/assignment of a value |
| 904 | `0x3fde0c` | **COPY** | `(unique, 0x10000532, 8)` | `(const, 0x8362f0, 8)` | Direct copy/assignment of a value |
| 905 | `0x3fde10` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x3fde10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x3fde10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 927 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 928 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 929 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 930 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 931 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 934 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 935 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 937 | `0x3fde10` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x3fde14` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 939 | `0x3fde14` | **CBRANCH** | `` | `(ram, 0x3fdd78, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 940 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 951 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x3fde18` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x3fde18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 969 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x3fde18` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x3fde24` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 973 | `0x3fde28` | **CBRANCH** | `` | `(ram, 0x3fde5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 974 | `0x3fde58` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000041a, 8), (unique, 0x1000048a, 8),...` | Direct function call |
| 975 | `0x3fde58` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x3fde58` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x3fde58` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x3fde58` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x3fde58` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x3fde58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x3fde58` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x3fde58` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x3fde58` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x3fde58` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x3fde58` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x3fde58` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x3fde58` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x3fde58` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x3fde58` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x3fde58` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x3fde58` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x3fde58` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x3fde58` | **COPY** | `(unique, 0x1000041a, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 1008 | `0x3fde58` | **COPY** | `(unique, 0x1000048a, 8)` | `(const, 0x8340c0, 8)` | Direct copy/assignment of a value |
| 1009 | `0x3fde58` | **COPY** | `(unique, 0x10000492, 8)` | `(const, 0x8340cc, 8)` | Direct copy/assignment of a value |
| 1010 | `0x3fde58` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(const, 0x0, 8), (const, 0x8340dd, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x3fde58` | **COPY** | `(unique, 0x100005aa, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1012 | `0x3fde58` | **COPY** | `(unique, 0x100005b2, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 1013 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x3fde5c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x3fde5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x3fde5c` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x3fde68` | **COPY** | `(ram, 0x9b4104, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1044 | `0x3fde74` | **COPY** | `(ram, 0xe3e2e8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1045 | `0x3fde78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1046 | `0x3fde78` | **CBRANCH** | `` | `(ram, 0x3fdf60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1047 | `0x3fde78` | **COPY** | `(unique, 0x100010f9, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 1048 | `0x3fde7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d2, 8)` | Load value from memory address |
| 1049 | `0x3fde7c` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x3fde80` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1051 | `0x3fde80` | **CBRANCH** | `` | `(ram, 0x3fdf60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x3fde80` | **COPY** | `(unique, 0x100010e1, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1053 | `0x3fde84` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x1000038d, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x3fde88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1055 | `0x3fde88` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x3fde88` | **MULTIEQUAL** | `(unique, 0x1000038d, 8)` | `(unique, 0x100010d9, 8), (unique, 0x100010e1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x3fde8c` | **CBRANCH** | `` | `(ram, 0x3fdea4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x3fde8c` | **COPY** | `(unique, 0x100011d5, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1059 | `0x3fde90` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e2, 8)` | Load value from memory address |
| 1060 | `0x3fde90` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1061 | `0x3fde94` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1062 | `0x3fde94` | **CBRANCH** | `` | `(ram, 0x3fde88, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x3fde94` | **COPY** | `(unique, 0x100010d9, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1064 | `0x3fde98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ea, 8)` | Load value from memory address |
| 1065 | `0x3fde98` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x3fdea4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 1067 | `0x3fdea4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000038d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1068 | `0x3fdea8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1069 | `0x3fdeac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006fa, 8)` | Load value from memory address |
| 1070 | `0x3fdeac` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1071 | `0x3fdeb0` | **INT_EQUAL** | `(unique, 0x10000e18, 1)` | `(unique, 0x10000e14, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1072 | `0x3fdeb0` | **CBRANCH** | `` | `(ram, 0x3fdf60, 1), (unique, 0x10000e18, 1)` | Conditional branch based on boolean condition |
| 1073 | `0x3fdeb0` | **MULTIEQUAL** | `(unique, 0x10000e10, 4)` | `(register, 0x4050, 4), (ram, 0xe3e2e8, 4), (unique, 0x10000e10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x3fdeb0` | **MULTIEQUAL** | `(unique, 0x10000e14, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x3fdeb0` | **MULTIEQUAL** | `(unique, 0x10000e19, 8)` | `(unique, 0x100011d5, 8), (unique, 0x100011d5, 8), (unique, 0x100011b5...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x3fdeb4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000e19, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1077 | `0x3fdeb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000e14, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 1078 | `0x3fdebc` | **CBRANCH** | `` | `(ram, 0x3fdecc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x3fdec0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070a, 8)` | Load value from memory address |
| 1080 | `0x3fdec0` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x3fdec4` | **COPY** | `(unique, 0x100011b5, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1082 | `0x3fdecc` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000125d, 8)` | Load value from memory address |
| 1083 | `0x3fdecc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000e19, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x3fdecc` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1085 | `0x3fdedc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4098, 8), (unique, 0x1000059a, 8)` | Direct function call |
| 1086 | `0x3fdedc` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x3fdedc` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x3fdedc` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x3fdedc` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x3fdedc` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x3fdedc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x3fdedc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x3fdedc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x3fdedc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x3fdedc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x3fdedc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x3fdedc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x3fdedc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x3fdedc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x3fdedc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x3fdedc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x3fdedc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x3fdedc` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(unique, 0x10000e10, 4), (const, 0x7c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x3fdedc` | **COPY** | `(unique, 0x1000059a, 8)` | `(const, 0x85496c, 8)` | Direct copy/assignment of a value |
| 1119 | `0x3fdee0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1120 | `0x3fdee0` | **CBRANCH** | `` | `(ram, 0x3fdf54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1121 | `0x3fdef0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4098, 8), (unique, 0x1000053a, 8)` | Direct function call |
| 1122 | `0x3fdef0` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x3fdef0` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x3fdef0` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x3fdef0` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x3fdef0` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x3fdef0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x3fdef0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x3fdef0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x3fdef0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x3fdef0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x3fdef0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x3fdef0` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x3fdef0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x3fdef0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x3fdef0` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x3fdef0` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x3fdef0` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x3fdef0` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x3fdef0` | **COPY** | `(unique, 0x1000053a, 8)` | `(const, 0x83630c, 8)` | Direct copy/assignment of a value |
| 1155 | `0x3fdef4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1156 | `0x3fdef4` | **CBRANCH** | `` | `(ram, 0x3fdf54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x3fdf04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4098, 8), (unique, 0x1000040a, 8)` | Direct function call |
| 1158 | `0x3fdf04` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x3fdf04` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x3fdf04` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x3fdf04` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x3fdf04` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x3fdf04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x3fdf04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x3fdf04` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x3fdf04` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x3fdf04` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x3fdf04` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x3fdf04` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x3fdf04` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x3fdf04` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x3fdf04` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x3fdf04` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x3fdf04` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x3fdf04` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x7e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x3fdf04` | **COPY** | `(unique, 0x1000040a, 8)` | `(const, 0x810bf6, 8)` | Direct copy/assignment of a value |
| 1191 | `0x3fdf08` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1192 | `0x3fdf08` | **CBRANCH** | `` | `(ram, 0x3fe778, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1193 | `0x3fdf18` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4098, 8), (unique, 0x10000542, 8)` | Direct function call |
| 1194 | `0x3fdf18` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x3fdf18` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x3fdf18` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x3fdf18` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x3fdf18` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x3fdf18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x3fdf18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x3fdf18` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x3fdf18` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x3fdf18` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x3fdf18` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x3fdf18` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x3fdf18` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x3fdf18` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x3fdf18` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x3fdf18` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x3fdf18` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x3fdf18` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x3fdf18` | **COPY** | `(unique, 0x10000542, 8)` | `(const, 0x836311, 8)` | Direct copy/assignment of a value |
| 1227 | `0x3fdf1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1228 | `0x3fdf1c` | **CBRANCH** | `` | `(ram, 0x3fe78c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1229 | `0x3fdf20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x3fdf2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1231 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x3fdf2c` | **INDIRECT** | `(stack, 0xfffffffffffffb98, 8)` | `(stack, 0xfffffffffffffb98, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x3fdf2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x3fdf2c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x3fdf2c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x3fdf2c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x3fdf2c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x3fdf2c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x3fdf2c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x3fdf2c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x3fdf2c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x3fdf2c` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x7fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x3fdf30` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x3fdf34` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 1265 | `0x3fdf34` | **CBRANCH** | `` | `(ram, 0x3fe7a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1266 | `0x3fdf3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (stack, 0xfffffffffffffb98, 8)` | Load value from memory address |
| 1267 | `0x3fdf40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1268 | `0x3fdf40` | **CBRANCH** | `` | `(ram, 0x3fe7a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x3fdf40` | **COPY** | `(unique, 0x10001119, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1270 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x3fdf54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x3fdf54` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x3fdf5c` | **COPY** | `(ram, 0x95dc3c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1301 | `0x3fdf5c` | **COPY** | `(unique, 0x10001111, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 1302 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x3fdf60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x3fdf60` | **MULTIEQUAL** | `(unique, 0x1000111d, 4)` | `(unique, 0x100010f9, 4), (unique, 0x100010f9, 4), (unique, 0x10001101...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x3fdf60` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x3fdf60` | **COPY** | `(ram, 0x95dc3c, 4)` | `(unique, 0x1000111d, 4)` | Direct copy/assignment of a value |
| 1334 | `0x3fdf68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x10000552, 8)` | Direct function call |
| 1335 | `0x3fdf68` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x3fdf68` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x3fdf68` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x3fdf68` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x3fdf68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x3fdf68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x3fdf68` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x3fdf68` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x3fdf68` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x3fdf68` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x3fdf68` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x3fdf68` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x3fdf68` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x3fdf68` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x3fdf68` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x3fdf68` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x3fdf68` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x3fdf68` | **COPY** | `(unique, 0x10000552, 8)` | `(const, 0x83632e, 8)` | Direct copy/assignment of a value |
| 1367 | `0x3fdf70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1368 | `0x3fdf70` | **CBRANCH** | `` | `(ram, 0x3fdfc0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1369 | `0x3fdf80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000432, 8)` | Direct function call |
| 1370 | `0x3fdf80` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x3fdf80` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x3fdf80` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x3fdf80` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x3fdf80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x3fdf80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x3fdf80` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x3fdf80` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x3fdf80` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x3fdf80` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x3fdf80` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x3fdf80` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x3fdf80` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x3fdf80` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x3fdf80` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x3fdf80` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x3fdf80` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x3fdf80` | **COPY** | `(unique, 0x10000432, 8)` | `(const, 0x833aed, 8)` | Direct copy/assignment of a value |
| 1402 | `0x3fdf84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1403 | `0x3fdf84` | **CBRANCH** | `` | `(ram, 0x3fdfa0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1404 | `0x3fdf94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 1405 | `0x3fdf94` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x3fdf94` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x3fdf94` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x3fdf94` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x3fdf94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x3fdf94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x3fdf94` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x3fdf94` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x3fdf94` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x3fdf94` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x3fdf94` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x3fdf94` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x3fdf94` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x3fdf94` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x3fdf94` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x3fdf94` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x3fdf94` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x3fdf98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer inequality comparison (!=) |
| 1437 | `0x3fdf9c` | **CBRANCH** | `` | `(ram, 0x3fdfc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1438 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x3fdfa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x3fdfa0` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x3fdfac` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1468 | `0x3fdfb8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1469 | `0x3fdfbc` | **BRANCH** | `` | `(ram, 0x3fe0e4, 1)` | Unconditional jump to target address |
| 1470 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x3fdfc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x3fdfc0` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x3fdfc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x1000055a, 8)` | Direct function call |
| 1502 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x3fdfc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x3fdfc8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x3fdfc8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x3fdfc8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x3fdfc8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x3fdfc8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x3fdfc8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x3fdfc8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x3fdfc8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x3fdfc8` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x3fdfc8` | **COPY** | `(unique, 0x1000055a, 8)` | `(const, 0x836340, 8)` | Direct copy/assignment of a value |
| 1534 | `0x3fdfd8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1535 | `0x3fdfd8` | **CBRANCH** | `` | `(ram, 0x3fe018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1536 | `0x3fdfe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x1000043a, 8)` | Direct function call |
| 1537 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x3fdfe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x3fdfe8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x3fdfe8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x3fdfe8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x3fdfe8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x3fdfe8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x3fdfe8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x3fdfe8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x3fdfe8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x3fdfe8` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x3fdfe8` | **COPY** | `(unique, 0x1000043a, 8)` | `(const, 0x833aed, 8)` | Direct copy/assignment of a value |
| 1569 | `0x3fdfec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1570 | `0x3fdfec` | **CBRANCH** | `` | `(ram, 0x3fe008, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1571 | `0x3fdffc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 1572 | `0x3fdffc` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x3fdffc` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x3fdffc` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x3fdffc` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x3fdffc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x3fdffc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x3fdffc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x3fdffc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x3fdffc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x3fdffc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x3fdffc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x3fdffc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x3fdffc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x3fdffc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x3fdffc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x3fdffc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x3fdffc` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x6ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x3fe000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 1604 | `0x3fe004` | **CBRANCH** | `` | `(ram, 0x3fe018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x3fe008` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x3fe008` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x3fe014` | **COPY** | `(ram, 0x9b45fd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1636 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x3fe018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x3fe018` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x3fe028` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1668 | `0x3fe028` | **CBRANCH** | `` | `(ram, 0x3fe058, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1669 | `0x3fe02c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000722, 8)` | Load value from memory address |
| 1670 | `0x3fe02c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x3fe030` | **INT_NOTEQUAL** | `(unique, 0x100008f4, 1)` | `(unique, 0x100008f0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1672 | `0x3fe030` | **CBRANCH** | `` | `(ram, 0x3fe058, 1), (unique, 0x100008f4, 1)` | Conditional branch based on boolean condition |
| 1673 | `0x3fe030` | **MULTIEQUAL** | `(unique, 0x100008f0, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x3fe030` | **MULTIEQUAL** | `(unique, 0x100008f5, 8)` | `(unique, 0x10001165, 8), (unique, 0x1000116d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x3fe030` | **COPY** | `(unique, 0x10001165, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1676 | `0x3fe034` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100008f5, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1677 | `0x3fe038` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100008f0, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 1678 | `0x3fe03c` | **CBRANCH** | `` | `(ram, 0x3fe04c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1679 | `0x3fe040` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000732, 8)` | Load value from memory address |
| 1680 | `0x3fe040` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x3fe044` | **COPY** | `(unique, 0x1000116d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1682 | `0x3fe04c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001265, 8)` | Load value from memory address |
| 1683 | `0x3fe04c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100008f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1684 | `0x3fe04c` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1685 | `0x3fe050` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1686 | `0x3fe058` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x3fe064` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x10000562, 8)` | Direct function call |
| 1688 | `0x3fe064` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x3fe064` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x3fe064` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x3fe064` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x3fe064` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x3fe064` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x3fe064` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x3fe064` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x3fe064` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(register, 0x4048, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x3fe064` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x3fe064` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x3fe064` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x3fe064` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x3fe064` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x3fe064` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x3fe064` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x3fe064` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x735, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x3fe064` | **COPY** | `(unique, 0x10000562, 8)` | `(const, 0x836355, 8)` | Direct copy/assignment of a value |
| 1720 | `0x3fe06c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1721 | `0x3fe06c` | **CBRANCH** | `` | `(ram, 0x3fe0a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1722 | `0x3fe07c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (unique, 0x10000442, 8)` | Direct function call |
| 1723 | `0x3fe07c` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x3fe07c` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x3fe07c` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x3fe07c` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x3fe07c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x3fe07c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x3fe07c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x3fe07c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x3fe07c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x3fe07c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x3fe07c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x3fe07c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x3fe07c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x3fe07c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x3fe07c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x3fe07c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x3fe07c` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x3fe07c` | **COPY** | `(unique, 0x10000442, 8)` | `(const, 0x833aed, 8)` | Direct copy/assignment of a value |
| 1755 | `0x3fe080` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1756 | `0x3fe080` | **CBRANCH** | `` | `(ram, 0x3fe09c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x3fe090` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 1758 | `0x3fe090` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x3fe090` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x3fe090` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x3fe090` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x3fe090` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x3fe090` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x3fe090` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x3fe090` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x3fe090` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x3fe090` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x3fe090` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x3fe090` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x3fe090` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x3fe090` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x3fe090` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x3fe090` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x3fe090` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x74b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x3fe094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer equality comparison (==) |
| 1790 | `0x3fe098` | **CBRANCH** | `` | `(ram, 0x3fe0a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1791 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x3fe09c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x3fe09c` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x3fe0a4` | **COPY** | `(ram, 0x9b4648, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1822 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x3fe0a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x3fe0a8` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x3fe0b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1854 | `0x3fe0b4` | **CBRANCH** | `` | `(ram, 0x3fe0e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1855 | `0x3fe0b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000742, 8)` | Load value from memory address |
| 1856 | `0x3fe0b8` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x3fe0bc` | **INT_NOTEQUAL** | `(unique, 0x10000901, 1)` | `(unique, 0x100008fd, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1858 | `0x3fe0bc` | **CBRANCH** | `` | `(ram, 0x3fe0e4, 1), (unique, 0x10000901, 1)` | Conditional branch based on boolean condition |
| 1859 | `0x3fe0bc` | **MULTIEQUAL** | `(unique, 0x100008fd, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x3fe0bc` | **MULTIEQUAL** | `(unique, 0x10000902, 8)` | `(unique, 0x10001175, 8), (unique, 0x1000117d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x3fe0bc` | **COPY** | `(unique, 0x10001175, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1862 | `0x3fe0c0` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000902, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1863 | `0x3fe0c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100008fd, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1864 | `0x3fe0c8` | **CBRANCH** | `` | `(ram, 0x3fe0d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1865 | `0x3fe0cc` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000752, 8)` | Load value from memory address |
| 1866 | `0x3fe0cc` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1867 | `0x3fe0d0` | **COPY** | `(unique, 0x1000117d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1868 | `0x3fe0d8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000126d, 8)` | Load value from memory address |
| 1869 | `0x3fe0d8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000902, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1870 | `0x3fe0d8` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1871 | `0x3fe0dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1872 | `0x3fe0e4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (regis...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x3fe0e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x3fe0e4` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x3fe0e4` | **COPY** | `(unique, 0x10001069, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1904 | `0x3fe0ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1905 | `0x3fe0ec` | **CBRANCH** | `` | `(ram, 0x3fe15c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1906 | `0x3fe0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000762, 8)` | Load value from memory address |
| 1907 | `0x3fe0f0` | **PTRSUB** | `(unique, 0x10000762, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x3fe0f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1909 | `0x3fe0f4` | **CBRANCH** | `` | `(ram, 0x3fe15c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1910 | `0x3fe0f4` | **COPY** | `(unique, 0x100010f1, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1911 | `0x3fe0f8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000039d, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1912 | `0x3fe0fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x1b, 4)` | Integer equality comparison (==) |
| 1913 | `0x3fe0fc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x49300, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1914 | `0x3fe0fc` | **MULTIEQUAL** | `(unique, 0x1000039d, 8)` | `(unique, 0x100010e9, 8), (unique, 0x100010f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1915 | `0x3fe100` | **CBRANCH** | `` | `(ram, 0x3fe118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1916 | `0x3fe100` | **COPY** | `(unique, 0x100011dd, 8)` | `(unique, 0x10001069, 8)` | Direct copy/assignment of a value |
| 1917 | `0x3fe104` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000772, 8)` | Load value from memory address |
| 1918 | `0x3fe104` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x3fe108` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1920 | `0x3fe108` | **CBRANCH** | `` | `(ram, 0x3fe0fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1921 | `0x3fe108` | **COPY** | `(unique, 0x100010e9, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 1922 | `0x3fe10c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077a, 8)` | Load value from memory address |
| 1923 | `0x3fe10c` | **PTRSUB** | `(unique, 0x1000077a, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x3fe118` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001275, 8)` | Load value from memory address |
| 1925 | `0x3fe118` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000039d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x3fe118` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1927 | `0x3fe120` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point division |
| 1928 | `0x3fe128` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x41200000, 4), (register, 0x5020, 4)` | Direct function call |
| 1929 | `0x3fe128` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x3fe128` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x3fe128` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x3fe128` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(register, 0x4040, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x3fe128` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x3fe128` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x3fe128` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x3fe128` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x3fe128` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x3fe128` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x3fe128` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x3fe128` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x3fe128` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x3fe128` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x3fe128` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x3fe128` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x3fe128` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x3fe138` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0x95dc38, 4)` | Floating-point multiplication |
| 1961 | `0x3fe140` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078a, 8)` | Load value from memory address |
| 1962 | `0x3fe140` | **PTRSUB** | `(unique, 0x1000078a, 8)` | `(unique, 0x10001069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x3fe144` | **INT_EQUAL** | `(unique, 0x10000e29, 1)` | `(unique, 0x10000e25, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1964 | `0x3fe144` | **CBRANCH** | `` | `(ram, 0x3fe15c, 1), (unique, 0x10000e29, 1)` | Conditional branch based on boolean condition |
| 1965 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e21, 4)` | `(register, 0x5000, 4), (ram, 0x95dc38, 4), (unique, 0x10000e21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e25, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e2a, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (unique, 0x10000e2a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e32, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (unique, 0x10000e32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e3a, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (unique, 0x10000e3a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e42, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (unique, 0x10000e42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e4a, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (unique, 0x10000e4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e52, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (unique, 0x10000e52, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e5a, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (unique, 0x10000e5a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e5e, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (unique, 0x10000e5e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e66, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (unique, 0x10000e66, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e6e, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (unique, 0x10000e6e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e76, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (unique, 0x10000e76, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e7e, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (unique, 0x10000e7e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e86, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (unique, 0x10000e86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e8e, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (unique, 0x10000e8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e96, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (unique, 0x10000e96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e9e, 1)` | `(ram, 0x9b4648, 1), (register, 0x4040, 1), (unique, 0x10000e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000e9f, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ea7, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x10000ea7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000eab, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (unique, 0x10000eab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000eaf, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (unique, 0x10000eaf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000eb3, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (unique, 0x10000eb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000eb4, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (unique, 0x10000eb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ebc, 8)` | `(unique, 0x100011dd, 8), (unique, 0x100011dd, 8), (unique, 0x100011cd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ec4, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (unique, 0x10000ec4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ecc, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (unique, 0x10000ecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ecd, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (unique, 0x10000ecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ece, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (unique, 0x10000ece, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ecf, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (unique, 0x10000ecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ed0, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (unique, 0x10000ed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x3fe144` | **MULTIEQUAL** | `(unique, 0x10000ed1, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (unique, 0x10000ed1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x3fe148` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000ebc, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1998 | `0x3fe14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000e25, 4), (const, 0x1c, 4)` | Integer equality comparison (==) |
| 1999 | `0x3fe150` | **CBRANCH** | `` | `(ram, 0x3fe1ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2000 | `0x3fe154` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x1000079a, 8)` | Load value from memory address |
| 2001 | `0x3fe154` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x3fe158` | **COPY** | `(unique, 0x100011cd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2003 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (unique, 0x10000e2a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (unique, 0x10000e32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (unique, 0x10000e3a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (unique, 0x10000e42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (unique, 0x10000e4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (unique, 0x10000e52, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (unique, 0x10000e5a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (unique, 0x10000e5e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (unique, 0x10000e66, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (unique, 0x10000e6e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (unique, 0x10000e76, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (unique, 0x10000e7e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (unique, 0x10000e86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (unique, 0x10000e8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (unique, 0x10000e96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(register, 0x4040, 1), (register, 0x4040, 1), (unique, 0x10000e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x3fe15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x3fe15c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2021 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x10000ea7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (unique, 0x10000e21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (unique, 0x10000eab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (unique, 0x10000eaf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (unique, 0x10000eb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (unique, 0x10000eb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (unique, 0x10000ec4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (unique, 0x10000ecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (unique, 0x10000ecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (unique, 0x10000ece, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2031 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (unique, 0x10000ecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (unique, 0x10000ed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2033 | `0x3fe15c` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (unique, 0x10000ed1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (unique, 0x10000e2a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2035 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (unique, 0x10000e32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (unique, 0x10000e3a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (unique, 0x10000e42, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x10000e4a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2039 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (unique, 0x10000e52, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (unique, 0x10000e5a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (unique, 0x10000e5e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (unique, 0x10000e66, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (unique, 0x10000e6e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (unique, 0x10000e76, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (unique, 0x10000e7e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (unique, 0x10000e86, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (unique, 0x10000e8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (unique, 0x10000e96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10000e9e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x3fe160` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000e9f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x3fe160` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x10000ea7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (unique, 0x10000e21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (unique, 0x10000eab, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (unique, 0x10000eaf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x10000eb3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (unique, 0x10000eb4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (unique, 0x10000ec4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (unique, 0x10000ecc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2060 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (unique, 0x10000ecd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (unique, 0x10000ece, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2062 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (unique, 0x10000ecf, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (unique, 0x10000ed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x3fe160` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (unique, 0x10000ed1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x3fe174` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x1000056a, 8)` | Direct function call |
| 2066 | `0x3fe174` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x3fe174` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x3fe174` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x3fe174` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x3fe174` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x3fe174` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x3fe174` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x3fe174` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(register, 0x4040, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x3fe174` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x3fe174` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x3fe174` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x3fe174` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x3fe174` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x3fe174` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x3fe174` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x3fe174` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x3fe174` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x218, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x3fe174` | **COPY** | `(unique, 0x1000056a, 8)` | `(const, 0x83636b, 8)` | Direct copy/assignment of a value |
| 2098 | `0x3fe17c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2099 | `0x3fe17c` | **CBRANCH** | `` | `(ram, 0x3fe188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2100 | `0x3fe180` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 2101 | `0x3fe184` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2102 | `0x3fe184` | **CBRANCH** | `` | `(ram, 0x3fe1c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2103 | `0x3fe188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x10001069, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2104 | `0x3fe188` | **CBRANCH** | `` | `(ram, 0x3fe3b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2105 | `0x3fe18c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007a2, 8)` | Load value from memory address |
| 2106 | `0x3fe18c` | **PTRSUB** | `(unique, 0x100007a2, 8)` | `(unique, 0x10001069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x3fe190` | **INT_NOTEQUAL** | `(unique, 0x100009c2, 1)` | `(unique, 0x100009be, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2108 | `0x3fe190` | **CBRANCH** | `` | `(ram, 0x3fe3b8, 1), (unique, 0x100009c2, 1)` | Conditional branch based on boolean condition |
| 2109 | `0x3fe190` | **MULTIEQUAL** | `(unique, 0x100009be, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2110 | `0x3fe190` | **MULTIEQUAL** | `(unique, 0x100009c3, 8)` | `(unique, 0x10001185, 8), (unique, 0x1000118d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x3fe190` | **COPY** | `(unique, 0x10001185, 8)` | `(unique, 0x10001069, 8)` | Direct copy/assignment of a value |
| 2112 | `0x3fe194` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100009c3, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2113 | `0x3fe198` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100009be, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2114 | `0x3fe19c` | **CBRANCH** | `` | `(ram, 0x3fe1bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2115 | `0x3fe1a0` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x100007b2, 8)` | Load value from memory address |
| 2116 | `0x3fe1a0` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2117 | `0x3fe1a4` | **COPY** | `(unique, 0x1000118d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2118 | `0x3fe1ac` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000127d, 8)` | Load value from memory address |
| 2119 | `0x3fe1ac` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000ebc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x3fe1ac` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2121 | `0x3fe1b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2122 | `0x3fe1b8` | **BRANCH** | `` | `(ram, 0x3fe160, 1)` | Unconditional jump to target address |
| 2123 | `0x3fe1bc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001285, 8)` | Load value from memory address |
| 2124 | `0x3fe1bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100009c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x3fe1bc` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2126 | `0x3fe1c0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2127 | `0x3fe1c0` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2128 | `0x3fe1c8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x10000d43, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2129 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (unique, 0x10000d4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2130 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (unique, 0x10000d54, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2131 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (unique, 0x10000d5c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (unique, 0x10000d64, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x10000d6c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (unique, 0x10000d74, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (unique, 0x10000d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (unique, 0x10000d80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (unique, 0x10000d88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (unique, 0x10000d90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (unique, 0x10000d98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (unique, 0x10000da0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (unique, 0x10000da8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (unique, 0x10000db0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (unique, 0x10000db8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10000dc0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x3fe1c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000dc1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x10000dca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (unique, 0x10000dce, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (unique, 0x10000dd2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (unique, 0x10000dd6, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (unique, 0x10000dda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x10000ddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (unique, 0x10000ddc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (unique, 0x10000de4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (unique, 0x10000dec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (unique, 0x10000ded, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (unique, 0x10000dee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (unique, 0x10000def, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (unique, 0x10000df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x3fe1c8` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (unique, 0x10000df1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x3fe1c8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000df5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x3fe1d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x40a0, 8), (const, 0x2c, 4)` | Direct function call |
| 2162 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x3fe1d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x3fe1d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x3fe1d0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x3fe1d0` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x3fe1d0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x3fe1d0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x3fe1d0` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x3fe1d0` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x3fe1d0` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x3fe1d0` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x516, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x3fe1d8` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2194 | `0x3fe1d8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 2195 | `0x3fe1e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| 2196 | `0x3fe1e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2197 | `0x3fe1e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001071, 8), (unique, 0x10001079, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x3fe1e4` | **COPY** | `(unique, 0x10001071, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2199 | `0x3fe1e4` | **COPY** | `(unique, 0x10001079, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 2200 | `0x3fe1e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 2201 | `0x3fe1ec` | **COPY** | `(unique, 0x100003e6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2202 | `0x3fe1f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2203 | `0x3fe1f0` | **CBRANCH** | `` | `(ram, 0x3fe290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2204 | `0x3fe1f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer inequality comparison (!=) |
| 2205 | `0x3fe1f8` | **CBRANCH** | `` | `(ram, 0x3fe290, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2206 | `0x3fe1fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2207 | `0x3fe1fc` | **CBRANCH** | `` | `(ram, 0x3fe208, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2208 | `0x3fe200` | **INT_SUB** | `(register, 0x40a8, 8)` | `(unique, 0x1000128d, 8), (unique, 0x10001295, 8)` | Integer subtraction |
| 2209 | `0x3fe200` | **CAST** | `(unique, 0x1000128d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2210 | `0x3fe200` | **CAST** | `(unique, 0x10001295, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 2211 | `0x3fe204` | **BRANCH** | `` | `(ram, 0x3fe214, 1)` | Unconditional jump to target address |
| 2212 | `0x3fe20c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x3b500, 8)` | Direct function call |
| 2213 | `0x3fe20c` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x3fe20c` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x3fe20c` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x3fe20c` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x3fe20c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x3fe20c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x3fe20c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x3fe20c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x3fe20c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x3fe20c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x3fe20c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x3fe20c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x3fe20c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x3fe20c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x3fe20c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x3fe20c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x3fe20c` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x3fe214` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 2245 | `0x3fe214` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2260 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x3fe214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2264 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2266 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2268 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2270 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2272 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2274 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2276 | `0x3fe214` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x3fe218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2278 | `0x3fe218` | **PTRSUB** | `(unique, 0x100005fa, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x3fe218` | **PTRADD** | `(unique, 0x10000882, 8)` | `(unique, 0x100005fa, 8), (unique, 0x6db00, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2280 | `0x3fe218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000882, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2281 | `0x3fe21c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2282 | `0x3fe21c` | **CBRANCH** | `` | `(ram, 0x3fe29c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2283 | `0x3fe220` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 2284 | `0x3fe228` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2285 | `0x3fe22c` | **INT_LEFT** | `(register, 0x40d0, 8)` | `(register, 0x40d8, 8), (const, 0x20, 8)` | Left bit shift |
| 2286 | `0x3fe230` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2287 | `0x3fe230` | **PTRADD** | `(register, 0x40b0, 8)` | `(unique, 0x100005f2, 8), (register, 0x40d8, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2288 | `0x3fe234` | **COPY** | `(unique, 0x10001151, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 2289 | `0x3fe238` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cab, 8)` | Load value from memory address |
| 2290 | `0x3fe238` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x3fe238` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x3fe238` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x3fe238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x3fe238` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x3fe238` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10001151, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x3fe238` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x3fe240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40b8, 8)` | Direct function call |
| 2327 | `0x3fe240` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x3fe240` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x3fe240` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x3fe240` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x3fe240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x3fe240` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x3fe240` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x3fe240` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x3fe240` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x3fe240` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x3fe240` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x3fe240` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x3fe240` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x3fe240` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x3fe240` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x3fe240` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x3fe240` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x556, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x3fe244` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 2359 | `0x3fe248` | **CBRANCH** | `` | `(ram, 0x3fe260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2360 | `0x3fe258` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x40b8, 8), (unique, 0x3b500, 8), (reg...` | Direct function call |
| 2361 | `0x3fe258` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x3fe258` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x3fe258` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x3fe258` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x3fe258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x3fe258` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x3fe258` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x3fe258` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x3fe258` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x3fe258` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x3fe258` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x3fe258` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x3fe258` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x3fe258` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x3fe258` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x3fe258` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x3fe258` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x3fe25c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2393 | `0x3fe25c` | **CBRANCH** | `` | `(ram, 0x3fe2ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2394 | `0x3fe260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2395 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x3fe260` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x3fe260` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x3fe260` | **PTRADD** | `(unique, 0x10000cb3, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2427 | `0x3fe260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2428 | `0x3fe268` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40d0, 8), (const, 0x100000000, 8)` | Integer addition |
| 2429 | `0x3fe26c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 2430 | `0x3fe270` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2431 | `0x3fe274` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 2432 | `0x3fe278` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2433 | `0x3fe278` | **CBRANCH** | `` | `(ram, 0x3fe238, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2434 | `0x3fe284` | **COPY** | `(unique, 0x100003e5, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2435 | `0x3fe2a0` | **PTRADD** | `(unique, 0x10000d43, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2436 | `0x3fe2a4` | **INT_EQUAL** | `(unique, 0x10000d4b, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2437 | `0x3fe2a4` | **CBRANCH** | `` | `(ram, 0x3fe1c8, 1), (unique, 0x10000d4b, 1)` | Conditional branch based on boolean condition |
| 2438 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x100009d4, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x100009dc, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x100009e4, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x100009ec, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x100009f4, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x100009fc, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a04, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a08, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a10, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a18, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a20, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a28, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a30, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a38, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a40, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a48, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a49, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x3fe2a4` | **COPY** | `(unique, 0x10000a51, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2456 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a52, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a56, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2458 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a5a, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a5e, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2460 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a62, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2461 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a63, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2462 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a64, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a6c, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2464 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a74, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2465 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a75, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2466 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a76, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2467 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a77, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a78, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a79, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2470 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000a7d, 4)` | `(unique, 0x22f00, 4), (register, 0x40c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2471 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d4c, 8)` | `(unique, 0x100009d4, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2472 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d54, 8)` | `(unique, 0x100009dc, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2473 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d5c, 8)` | `(unique, 0x100009e4, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2474 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d64, 8)` | `(unique, 0x100009ec, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2475 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d6c, 8)` | `(unique, 0x100009f4, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2476 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d74, 8)` | `(unique, 0x100009fc, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2477 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d7c, 4)` | `(unique, 0x10000a04, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2478 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d80, 8)` | `(unique, 0x10000a08, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2479 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000a10, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2480 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d90, 8)` | `(unique, 0x10000a18, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2481 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000d98, 8)` | `(unique, 0x10000a20, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2482 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000da0, 8)` | `(unique, 0x10000a28, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2483 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000da8, 8)` | `(unique, 0x10000a30, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2484 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000db0, 8)` | `(unique, 0x10000a38, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2485 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000a40, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dc0, 1)` | `(unique, 0x10000a48, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2487 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dc1, 8)` | `(unique, 0x10000a49, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2488 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dc9, 1)` | `(unique, 0x10000a51, 1), (unique, 0x100003e3, 1), (unique, 0x100003e6...` | SSA phi-node: merge values from multiple control-flow paths |
| 2489 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dca, 4)` | `(unique, 0x10000a52, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dce, 4)` | `(unique, 0x10000a56, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2491 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dd2, 4)` | `(unique, 0x10000a5a, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dd6, 4)` | `(unique, 0x10000a5e, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dda, 1)` | `(unique, 0x10000a62, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000ddb, 1)` | `(unique, 0x10000a63, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10000a64, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000a6c, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2497 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dec, 1)` | `(unique, 0x10000a74, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000ded, 1)` | `(unique, 0x10000a75, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2499 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000dee, 1)` | `(unique, 0x10000a76, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000def, 1)` | `(unique, 0x10000a77, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2501 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000df0, 1)` | `(unique, 0x10000a78, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000df1, 4)` | `(unique, 0x10000a79, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x3fe2a4` | **MULTIEQUAL** | `(unique, 0x10000df5, 4)` | `(unique, 0x10000a7d, 4), (register, 0x40c0, 4), (register, 0x40c0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x3fe2ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2d, 1)` | Integer inequality comparison (!=) |
| 2505 | `0x3fe2b0` | **CBRANCH** | `` | `(ram, 0x3fe300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2506 | `0x3fe2c4` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 2507 | `0x3fe2cc` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2508 | `0x3fe2cc` | **INT_ADD** | `(unique, 0x10000892, 8)` | `(unique, 0x6db00, 8), (const, 0x1, 8)` | Integer addition |
| 2509 | `0x3fe2cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000063a, 8), (unique, 0x10000892, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2510 | `0x3fe2d0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2511 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2513 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2515 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2517 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2519 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2521 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2523 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2525 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2527 | `0x3fe2d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2529 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2531 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2535 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2537 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2541 | `0x3fe2d0` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x3fe2d0` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8), (const, 0xffffffffffffffff, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2543 | `0x3fe2dc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 2544 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x3fe2dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x3fe2dc` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x3fe2dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x3fe2dc` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x3fe2dc` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x3fe2dc` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x3fe2dc` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x3fe2dc` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x3fe2dc` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x3fe2dc` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x3fe2e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2576 | `0x3fe2e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x3fe2e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2578 | `0x3fe2e8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2579 | `0x3fe2e8` | **CBRANCH** | `` | `(ram, 0x3fe2d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2580 | `0x3fe2f0` | **COPY** | `(unique, 0x100003e3, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2581 | `0x3fe304` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x3fe310` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x40c8, 4)` | Integer addition |
| 2583 | `0x3fe314` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x23700, 8), (register, 0x40b0, 8), (con...` | Direct function call |
| 2584 | `0x3fe314` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x3fe314` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x3fe314` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x3fe314` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x3fe314` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x3fe314` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x3fe314` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x3fe314` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x3fe314` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x3fe314` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x3fe314` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x3fe314` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x3fe314` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x3fe314` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x3fe314` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x3fe314` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x3fe314` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x3fe31c` | **INT_SRIGHT** | `(register, 0x40a8, 8)` | `(register, 0x40d0, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 2616 | `0x3fe320` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 2617 | `0x3fe320` | **CBRANCH** | `` | `(ram, 0x3fe374, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 2618 | `0x3fe324` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer subtraction |
| 2619 | `0x3fe324` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 2620 | `0x3fe328` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40a8, 8), (register, 0x4040, 8)` | Integer subtraction |
| 2621 | `0x3fe338` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x40c0, 4)` | Sign-extend integer to a larger bit-width |
| 2622 | `0x3fe338` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x3fe338` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100005da, 8), (unique, 0x6db00, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2624 | `0x3fe33c` | **COPY** | `(unique, 0x10001081, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2625 | `0x3fe340` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001081, 8), (unique, 0x10001089, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x3fe340` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2631 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x3fe340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2645 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2646 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x3fe340` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x3fe340` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2659 | `0x3fe34c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 2660 | `0x3fe350` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (register, 0x40a0, 8), (co...` | Direct function call |
| 2661 | `0x3fe350` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x3fe350` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x3fe350` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x3fe350` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x3fe350` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x3fe350` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x3fe350` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x3fe350` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x3fe350` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x3fe350` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x3fe350` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x3fe350` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x3fe350` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x3fe350` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x3fe350` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x3fe350` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x3fe350` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x3fe35c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x40d8, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 2693 | `0x3fe35c` | **CBRANCH** | `` | `(ram, 0x3fe340, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2694 | `0x3fe35c` | **COPY** | `(unique, 0x10001089, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 2695 | `0x3fe364` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x40b0, 8), (const, 0x90, 8)` | Integer multiplication |
| 2696 | `0x3fe36c` | **INT_ADD** | `(unique, 0x100012a5, 8)` | `(unique, 0x1000129d, 8), (unique, 0x10000802, 8)` | Integer addition |
| 2697 | `0x3fe36c` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 2698 | `0x3fe36c` | **INT_ADD** | `(unique, 0x10000802, 8)` | `(unique, 0x51700, 8), (const, 0x160, 8)` | Integer addition |
| 2699 | `0x3fe36c` | **CAST** | `(unique, 0x1000129d, 8)` | `(unique, 0x100005ca, 8)` | Type cast without changing bit representation |
| 2700 | `0x3fe36c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012a5, 8)` | Type cast without changing bit representation |
| 2701 | `0x3fe370` | **BRANCH** | `` | `(ram, 0x3fe384, 1)` | Unconditional jump to target address |
| 2702 | `0x3fe380` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x3fe380` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100005e2, 8), (register, 0x40a8, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2704 | `0x3fe384` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2705 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2706 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2708 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2709 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2711 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2712 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2713 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2714 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2715 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2716 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2717 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2719 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2720 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2721 | `0x3fe384` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2722 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2724 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2725 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2726 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2727 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x3fe384` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x3fe388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffb98, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x3fe390` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2738 | `0x3fe390` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x3fe390` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x3fe390` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x3fe390` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x3fe390` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x3fe390` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x3fe390` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x3fe390` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x3fe390` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x3fe390` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x3fe390` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x3fe390` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x3fe390` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x3fe390` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x3fe390` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x3fe390` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x3fe390` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x3fe394` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 2770 | `0x3fe3a4` | **CBRANCH** | `` | `(ram, 0x3fe3b8, 1), (unique, 0x10000dc9, 1)` | Conditional branch based on boolean condition |
| 2771 | `0x3fe3b0` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x3fe3b0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100005ea, 8), (unique, 0x10001049, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2773 | `0x3fe3b0` | **INT_SEXT** | `(unique, 0x10001049, 8)` | `(unique, 0x10000df5, 4)` | Sign-extend integer to a larger bit-width |
| 2774 | `0x3fe3b0` | **INT_SEXT** | `(unique, 0x10001051, 8)` | `(unique, 0x10000df5, 4)` | Sign-extend integer to a larger bit-width |
| 2775 | `0x3fe3b0` | **INT_SEXT** | `(unique, 0x10001059, 8)` | `(unique, 0x10000df5, 4)` | Sign-extend integer to a larger bit-width |
| 2776 | `0x3fe3b0` | **INT_SEXT** | `(unique, 0x10001061, 8)` | `(unique, 0x10000df5, 4)` | Sign-extend integer to a larger bit-width |
| 2777 | `0x3fe3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (const, 0x0, 8)` | Store value to memory address |
| 2778 | `0x3fe3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ceb, 8), (const, 0x0, 8)` | Store value to memory address |
| 2779 | `0x3fe3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000245, 8), (const, 0x0, 8)` | Store value to memory address |
| 2780 | `0x3fe3b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 2781 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(unique, 0x10000d4c, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(unique, 0x10000d54, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(unique, 0x10000d5c, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(unique, 0x10000d64, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000d6c, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(unique, 0x10000d74, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000d7c, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(unique, 0x10000d80, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(unique, 0x10000d88, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(unique, 0x10000d90, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(unique, 0x10000d98, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(unique, 0x10000da0, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(unique, 0x10000da8, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(unique, 0x10000db0, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(unique, 0x10000db8, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000dc0, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x10000dca, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(unique, 0x10000dce, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(unique, 0x10000dd2, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(unique, 0x10000dd6, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(unique, 0x10000dda, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000ddb, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x3fe3b4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x10000ddc, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(unique, 0x10000de4, 8), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(unique, 0x10000dec, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(unique, 0x10000ded, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(unique, 0x10000dee, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(unique, 0x10000def, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(unique, 0x10000df0, 1), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(unique, 0x10000df1, 4), (const, 0x9a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x9a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x3fe3b4` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x9a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x3fe3b4` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x3fe3b4` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2903 | `0x3fe3b4` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2904 | `0x3fe3b4` | **PTRADD** | `(unique, 0x100008a2, 8)` | `(unique, 0x1000061a, 8), (unique, 0x10001051, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2905 | `0x3fe3b4` | **PTRSUB** | `(unique, 0x282300, 8)` | `(unique, 0x100008a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2906 | `0x3fe3b4` | **PTRADD** | `(unique, 0x100008b2, 8)` | `(unique, 0x1000060a, 8), (unique, 0x10001059, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2907 | `0x3fe3b4` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100008b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2908 | `0x3fe3b4` | **PTRADD** | `(unique, 0x100008c2, 8)` | `(unique, 0x1000062a, 8), (unique, 0x10001061, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 2909 | `0x3fe3b4` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(unique, 0x100008c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2910 | `0x3fe3b4` | **PTRSUB** | `(unique, 0x10000ceb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (unique, 0x10000d4c, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2912 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (unique, 0x10000d54, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2913 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (unique, 0x10000d5c, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (unique, 0x10000d64, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2915 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (unique, 0x10000d6c, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2916 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (unique, 0x10000d74, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2917 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (unique, 0x10000d7c, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (unique, 0x10000d80, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2919 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (unique, 0x10000d88, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2920 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (unique, 0x10000d90, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2921 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (unique, 0x10000d98, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2922 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (unique, 0x10000da0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (unique, 0x10000da8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (unique, 0x10000db0, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (unique, 0x10000db8, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (unique, 0x10000dc0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x3fe3b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x10000dca, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (unique, 0x10000dce, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (unique, 0x10000dd2, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (unique, 0x10000dd6, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (unique, 0x10000dda, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (unique, 0x10000ddb, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (unique, 0x10000ddc, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (unique, 0x10000de4, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (unique, 0x10000dec, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (unique, 0x10000ded, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (unique, 0x10000dee, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (unique, 0x10000def, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (unique, 0x10000df0, 1), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x3fe3b8` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (unique, 0x10000df1, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x3fe3bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x95d970, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2943 | `0x3fe3bc` | **CBRANCH** | `` | `(ram, 0x3fe510, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2944 | `0x3fe3e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x95d968, 8)` | Pointer subtraction or struct field offset access |
| 2945 | `0x3fe3ec` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 2946 | `0x3fe3f4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83637a, 8)` | Direct copy/assignment of a value |
| 2947 | `0x3fe3f8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 2948 | `0x3fe404` | **COPY** | `(unique, 0x100010c1, 8)` | `(ram, 0x95d970, 8)` | Direct copy/assignment of a value |
| 2949 | `0x3fe408` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100010c1, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x3fe408` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2959 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x3fe408` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2968 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2969 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2970 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2971 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2974 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2975 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2976 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2978 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2979 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2980 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2981 | `0x3fe408` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2982 | `0x3fe40c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b3fa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2983 | `0x3fe40c` | **CBRANCH** | `` | `(ram, 0x3fe418, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2984 | `0x3fe414` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b4030, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2985 | `0x3fe414` | **CBRANCH** | `` | `(ram, 0x3fe510, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2986 | `0x3fe418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2987 | `0x3fe41c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Indirect (virtual/computed) function call |
| 2988 | `0x3fe41c` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x3fe41c` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x3fe41c` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x3fe41c` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x3fe41c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x3fe41c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x3fe41c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x3fe41c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x3fe41c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x3fe41c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x3fe41c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x3fe41c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x3fe41c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x3fe41c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x3fe41c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x3fe41c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x3fe41c` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x3fe430` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3020 | `0x3fe430` | **CBRANCH** | `` | `(ram, 0x3fe4e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3021 | `0x3fe434` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 3022 | `0x3fe438` | **CBRANCH** | `` | `(ram, 0x3fe450, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3023 | `0x3fe43c` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cfb, 8)` | Load value from memory address |
| 3024 | `0x3fe43c` | **PTRSUB** | `(unique, 0x10000cfb, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3025 | `0x3fe44c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000422, 8), (unique, 0x100004ea, 8),...` | Direct function call |
| 3026 | `0x3fe44c` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x3fe44c` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x3fe44c` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x3fe44c` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x3fe44c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x3fe44c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x3fe44c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x3fe44c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x3fe44c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x3fe44c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x3fe44c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x3fe44c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x3fe44c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x3fe44c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x3fe44c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x3fe44c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x3fe44c` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x3fe44c` | **COPY** | `(unique, 0x10000422, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 3058 | `0x3fe44c` | **COPY** | `(unique, 0x100004ea, 8)` | `(const, 0x83629d, 8)` | Direct copy/assignment of a value |
| 3059 | `0x3fe44c` | **COPY** | `(unique, 0x10000572, 8)` | `(const, 0x83639d, 8)` | Direct copy/assignment of a value |
| 3060 | `0x3fe450` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d03, 8)` | Load value from memory address |
| 3061 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3064 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3065 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x3fe450` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3079 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x3fe450` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x3fe450` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x3fe450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x3fe454` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3095 | `0x3fe454` | **CBRANCH** | `` | `(ram, 0x3fe49c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3096 | `0x3fe45c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b3fa0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3097 | `0x3fe45c` | **CBRANCH** | `` | `(ram, 0x3fe49c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3098 | `0x3fe46c` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x10000652, 8), (register, 0x4098, 8), (...` | Direct function call |
| 3099 | `0x3fe46c` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x3fe46c` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x3fe46c` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x3fe46c` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x3fe46c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x3fe46c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x3fe46c` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x3fe46c` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x3fe46c` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x3fe46c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x3fe46c` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x3fe46c` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x3fe46c` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x3fe46c` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x3fe46c` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x3fe46c` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x3fe46c` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x3fe46c` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(const, 0x0, 8), (const, 0x9b3fa0, 8)` | Pointer subtraction or struct field offset access |
| 3131 | `0x3fe47c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 3132 | `0x3fe480` | **CBRANCH** | `` | `(ram, 0x3fe49c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3133 | `0x3fe498` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000042a, 8), (unique, 0x100004f2, 8),...` | Direct function call |
| 3134 | `0x3fe498` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x3fe498` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x3fe498` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x3fe498` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x3fe498` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x3fe498` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x3fe498` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x3fe498` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x3fe498` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x3fe498` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x3fe498` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x3fe498` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x3fe498` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x3fe498` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x3fe498` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x3fe498` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x3fe498` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x3fe498` | **COPY** | `(unique, 0x1000042a, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 3166 | `0x3fe498` | **COPY** | `(unique, 0x100004f2, 8)` | `(const, 0x83629d, 8)` | Direct copy/assignment of a value |
| 3167 | `0x3fe498` | **COPY** | `(unique, 0x1000057a, 8)` | `(const, 0x8363b7, 8)` | Direct copy/assignment of a value |
| 3168 | `0x3fe49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3169 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3170 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3171 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3172 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3173 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3174 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3175 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3176 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3177 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3178 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3180 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3181 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3182 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3183 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3184 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3185 | `0x3fe49c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3186 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3188 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3190 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3191 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3192 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3193 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3194 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3195 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3198 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3199 | `0x3fe49c` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x3fe49c` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(register, 0x4098, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3201 | `0x3fe49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d13, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3202 | `0x3fe4a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3203 | `0x3fe4a0` | **CBRANCH** | `` | `(ram, 0x3fe504, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3204 | `0x3fe4a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9b4030, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3205 | `0x3fe4a8` | **CBRANCH** | `` | `(ram, 0x3fe504, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3206 | `0x3fe4b8` | **CALL** | `` | `(ram, 0x31bd80, 8), (unique, 0x1000065a, 8), (register, 0x4098, 8), (...` | Direct function call |
| 3207 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x3fe4b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x3fe4b8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x3fe4b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x3fe4b8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x3fe4b8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x3fe4b8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x3fe4b8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x3fe4b8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x3fe4b8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x3fe4b8` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x3fe4b8` | **PTRSUB** | `(unique, 0x1000065a, 8)` | `(const, 0x0, 8), (const, 0x9b4030, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x3fe4c8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 3240 | `0x3fe4cc` | **CBRANCH** | `` | `(ram, 0x3fe504, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3241 | `0x3fe4e0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8363d0, 8)` | Direct copy/assignment of a value |
| 3242 | `0x3fe4e4` | **BRANCH** | `` | `(ram, 0x3fe500, 1)` | Unconditional jump to target address |
| 3243 | `0x3fe4e4` | **COPY** | `(unique, 0x10001091, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3244 | `0x3fe4e4` | **COPY** | `(unique, 0x100010a1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3245 | `0x3fe4e4` | **COPY** | `(unique, 0x100010b1, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 3246 | `0x3fe4e8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 3247 | `0x3fe4ec` | **CBRANCH** | `` | `(ram, 0x3fe504, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3248 | `0x3fe4f0` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d23, 8)` | Load value from memory address |
| 3249 | `0x3fe4f0` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3250 | `0x3fe4fc` | **COPY** | `(unique, 0x10001099, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3251 | `0x3fe4fc` | **COPY** | `(unique, 0x100010a9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3252 | `0x3fe500` | **CALL** | `` | `(ram, 0x3f9044, 8), (register, 0x4000, 8), (unique, 0x100004ca, 8), (...` | Direct function call |
| 3253 | `0x3fe500` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001091, 8), (unique, 0x10001099, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x3fe500` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100010a1, 8), (unique, 0x100010a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x3fe500` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x100010b1, 8), (register, 0x4018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x3fe500` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3258 | `0x3fe500` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x3fe500` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3262 | `0x3fe500` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3264 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3266 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3268 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3270 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3272 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x3fe500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x3fe500` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x3fe500` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x3fe500` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x3fe500` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x3fe500` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x3fe500` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x3fe500` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x3fe500` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x3fe500` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x3fe500` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x3fe500` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x3fe500` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x3fe500` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x310, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x3fe500` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x3fe500` | **COPY** | `(unique, 0x100004ca, 8)` | `(const, 0x83629d, 8)` | Direct copy/assignment of a value |
| 3319 | `0x3fe504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3320 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3335 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3336 | `0x3fe504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x3fe504` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x3fe504` | **PTRADD** | `(unique, 0x10000d2b, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 3352 | `0x3fe504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000d2b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3353 | `0x3fe508` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x90, 8)` | Pointer arithmetic with element-size scaling |
| 3354 | `0x3fe50c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3355 | `0x3fe50c` | **CBRANCH** | `` | `(ram, 0x3fe408, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3356 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3357 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3358 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3359 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3360 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x3fe510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3383 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x3fe510` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x3fe520` | **CALLIND** | `` | `(ram, 0x95dbb0, 8), (const, 0x95dbc8, 8)` | Indirect (virtual/computed) function call |
| 3388 | `0x3fe520` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x3fe520` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x3fe520` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x3fe520` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x3fe520` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x3fe520` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x3fe520` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x3fe520` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x3fe520` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x3fe520` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x3fe520` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x3fe520` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x3fe520` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x3fe520` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x3fe520` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x3fe520` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x3fe520` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x3fe538` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4030d8, 8), (const, 0x0, 8), (unique, 0x10000582, 8), (unique...` | Direct function call |
| 3420 | `0x3fe538` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x3fe538` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x3fe538` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x3fe538` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x3fe538` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x3fe538` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x3fe538` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x3fe538` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x3fe538` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x3fe538` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x3fe538` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x3fe538` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x3fe538` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x3fe538` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x3fe538` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x3fe538` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x3fe538` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x3fe538` | **COPY** | `(unique, 0x10000582, 8)` | `(const, 0x8363e8, 8)` | Direct copy/assignment of a value |
| 3452 | `0x3fe538` | **COPY** | `(unique, 0x100005a2, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 3453 | `0x3fe540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3454 | `0x3fe544` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3455 | `0x3fe544` | **CBRANCH** | `` | `(ram, 0x3fe680, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3456 | `0x3fe578` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3457 | `0x3fe57c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 3458 | `0x3fe580` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x3fe580` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(unique, 0x10000ed6, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3461 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(unique, 0x10000ede, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(unique, 0x10000ee6, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3463 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(unique, 0x10000eee, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000ef6, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3465 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(unique, 0x10000efe, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000f06, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3467 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(unique, 0x10000f0a, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(unique, 0x10000f12, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3469 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(unique, 0x10000f1a, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(unique, 0x10000f22, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3471 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(unique, 0x10000f2a, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(unique, 0x10000f32, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(unique, 0x10000f3a, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(unique, 0x10000f42, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(unique, 0x10000f4a, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x3fe580` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10000f4b, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x10000f54, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(unique, 0x10000f58, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(unique, 0x10000f5c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(unique, 0x10000f60, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(unique, 0x10000f64, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(unique, 0x10000f65, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x10000f66, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3484 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(unique, 0x10000f6e, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(unique, 0x10000f76, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3486 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(unique, 0x10000f77, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(unique, 0x10000f53, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3488 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(unique, 0x10000f78, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(unique, 0x10000f79, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x3fe580` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(unique, 0x10000f7a, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x3fe588` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c350, 8), (register, 0x40c8, 8), (const, 0x2c, 4)` | Direct function call |
| 3492 | `0x3fe588` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x3fe588` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x3fe588` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x3fe588` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x3fe588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x3fe588` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x3fe588` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x3fe588` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x3fe588` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x3fe588` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x3fe588` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x3fe588` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x3fe588` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x3fe588` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x3fe588` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x3fe588` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x3fe588` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x371, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x3fe590` | **INT_SUB** | `(unique, 0x7ba00, 8)` | `(unique, 0x100012ad, 8), (unique, 0x100012b5, 8)` | Integer subtraction |
| 3524 | `0x3fe590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7ba00, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3525 | `0x3fe590` | **CAST** | `(unique, 0x100012ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3526 | `0x3fe590` | **CAST** | `(unique, 0x100012b5, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 3527 | `0x3fe594` | **CBRANCH** | `` | `(ram, 0x3fe670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3528 | `0x3fe59c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3529 | `0x3fe59c` | **CBRANCH** | `` | `(ram, 0x3fe670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3530 | `0x3fe5a0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3531 | `0x3fe5a0` | **CBRANCH** | `` | `(ram, 0x3fe624, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3532 | `0x3fe5ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000f97, 8), (const, 0x6, 8)` | Integer equality comparison (==) |
| 3533 | `0x3fe5b0` | **CBRANCH** | `` | `(ram, 0x3fe65c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3534 | `0x3fe5b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000f97, 8), (const, 0x9, 8)` | Integer equality comparison (==) |
| 3535 | `0x3fe5b8` | **CBRANCH** | `` | `(ram, 0x3fe670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3536 | `0x3fe5c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000462, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 3537 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(unique, 0x10000f9f, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(unique, 0x10000fa7, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(unique, 0x10000faf, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(unique, 0x10000fb7, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000fbf, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(unique, 0x10000fc7, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000fcf, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(unique, 0x10000fd3, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(unique, 0x10000fdb, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(unique, 0x10000fe3, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(unique, 0x10000feb, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(unique, 0x10000ff3, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(unique, 0x10000ffb, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(unique, 0x10001003, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(unique, 0x1000100b, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001013, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x3fe5c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10001014, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000101c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(unique, 0x10001020, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(unique, 0x10001024, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(unique, 0x10001028, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(unique, 0x1000102c, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x3fe5c8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x1000102d, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x3fe5c8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x1000102e, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x3fe5c8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(unique, 0x10001036, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x3fe5c8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(unique, 0x1000103e, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x3fe5c8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(unique, 0x1000103f, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x3fe5c8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(unique, 0x10001040, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x3fe5c8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(unique, 0x10001041, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x3fe5c8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(unique, 0x10001042, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x3fe5c8` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(unique, 0x10001043, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x3fe5c8` | **COPY** | `(unique, 0x10000462, 8)` | `(const, 0x833ee0, 8)` | Direct copy/assignment of a value |
| 3569 | `0x3fe5cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3570 | `0x3fe5cc` | **CBRANCH** | `` | `(ram, 0x3fe5d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3571 | `0x3fe5d0` | **COPY** | `(ram, 0xe3de80, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3572 | `0x3fe5d4` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3573 | `0x3fe5e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000472, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 3574 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x3fe5e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x3fe5e0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x3fe5e0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x3fe5e0` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x3fe5e0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x3fe5e0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x3fe5e0` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x3fe5e0` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x3fe5e0` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x3fe5e0` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x3b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x3fe5e0` | **COPY** | `(unique, 0x10000472, 8)` | `(const, 0x833f23, 8)` | Direct copy/assignment of a value |
| 3606 | `0x3fe5e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3607 | `0x3fe5e4` | **CBRANCH** | `` | `(ram, 0x3fe5ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3608 | `0x3fe5e8` | **COPY** | `(ram, 0xe3de83, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3609 | `0x3fe5ec` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x3fe5f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x1000047a, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 3611 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x3fe5f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x3fe5f8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x3fe5f8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x3fe5f8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x3fe5f8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x3fe5f8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x3fe5f8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x3fe5f8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x3fe5f8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x3fe5f8` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x3fe5f8` | **COPY** | `(unique, 0x1000047a, 8)` | `(const, 0x833f46, 8)` | Direct copy/assignment of a value |
| 3643 | `0x3fe5fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3644 | `0x3fe5fc` | **CBRANCH** | `` | `(ram, 0x3fe604, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3645 | `0x3fe600` | **COPY** | `(ram, 0xe3de84, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3646 | `0x3fe604` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x3fe610` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000482, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 3648 | `0x3fe610` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x3fe610` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x3fe610` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x3fe610` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x3fe610` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x3fe610` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x3fe610` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x3fe610` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x3fe610` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x3fe610` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x3fe610` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x3fe610` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x3fe610` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x3fe610` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x3fe610` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x3fe610` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x3fe610` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x3c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x3fe610` | **COPY** | `(unique, 0x10000482, 8)` | `(const, 0x833f46, 8)` | Direct copy/assignment of a value |
| 3680 | `0x3fe614` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3681 | `0x3fe614` | **CBRANCH** | `` | `(ram, 0x3fe670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3682 | `0x3fe618` | **COPY** | `(ram, 0xe3de84, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3683 | `0x3fe628` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40c8, 8)` | Direct function call |
| 3684 | `0x3fe628` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x3fe628` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x3fe628` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x3fe628` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x3fe628` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x3fe628` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x3fe628` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x3fe628` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x3fe628` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x3fe628` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x3fe628` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x3fe628` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x3fe628` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x3fe628` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x3fe628` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x3fe628` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x3fe628` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x4ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x3fe630` | **INT_EQUAL** | `(unique, 0x10000f96, 1)` | `(unique, 0x10000f97, 8), (const, 0x4, 8)` | Integer equality comparison (==) |
| 3716 | `0x3fe634` | **CBRANCH** | `` | `(ram, 0x3fe5ac, 1), (unique, 0x10000f96, 1)` | Conditional branch based on boolean condition |
| 3717 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000f97, 8)` | `(register, 0x4000, 8), (unique, 0x7ba00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000f9f, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000fa7, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000faf, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000fb7, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000fbf, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000fc7, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000fcf, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000fd3, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000fdb, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000fe3, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000feb, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000ff3, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10000ffb, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001003, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x1000100b, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001013, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001014, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x1000101c, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001020, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001024, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001028, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x1000102c, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x1000102d, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x1000102e, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001036, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x1000103e, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x1000103f, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001040, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001041, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001042, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x3fe634` | **MULTIEQUAL** | `(unique, 0x10001043, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x3fe648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x1000046a, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 3750 | `0x3fe648` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(unique, 0x10000f9f, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x3fe648` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(unique, 0x10000fa7, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x3fe648` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(unique, 0x10000faf, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x3fe648` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(unique, 0x10000fb7, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000fbf, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(unique, 0x10000fc7, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000fcf, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(unique, 0x10000fd3, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(unique, 0x10000fdb, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(unique, 0x10000fe3, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(unique, 0x10000feb, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(unique, 0x10000ff3, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(unique, 0x10000ffb, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(unique, 0x10001003, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(unique, 0x1000100b, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001013, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x3fe648` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10001014, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x3fe648` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000101c, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x3fe648` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(unique, 0x10001020, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x3fe648` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(unique, 0x10001024, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(unique, 0x10001028, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(unique, 0x1000102c, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x3fe648` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x1000102d, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x3fe648` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x1000102e, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x3fe648` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(unique, 0x10001036, 8), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x3fe648` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(unique, 0x1000103e, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x3fe648` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(unique, 0x1000103f, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x3fe648` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(unique, 0x10001040, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x3fe648` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(unique, 0x10001041, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x3fe648` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(unique, 0x10001042, 1), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x3fe648` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(unique, 0x10001043, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x3fe648` | **COPY** | `(unique, 0x1000046a, 8)` | `(const, 0x833f0f, 8)` | Direct copy/assignment of a value |
| 3782 | `0x3fe64c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3783 | `0x3fe64c` | **CBRANCH** | `` | `(ram, 0x3fe670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3784 | `0x3fe650` | **COPY** | `(ram, 0xe3de82, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3785 | `0x3fe654` | **INT_EQUAL** | `(unique, 0x10000ed5, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3786 | `0x3fe654` | **CBRANCH** | `` | `(ram, 0x3fe578, 1), (unique, 0x10000ed5, 1)` | Conditional branch based on boolean condition |
| 3787 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000ed6, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000ede, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000ee6, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000eee, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000ef6, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000efe, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f06, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f0a, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f12, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f1a, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f22, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f2a, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f32, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f3a, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f42, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f4a, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f4b, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f53, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f54, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f58, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f5c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f60, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f64, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f65, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f66, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f6e, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f76, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f77, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f78, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f79, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3817 | `0x3fe654` | **MULTIEQUAL** | `(unique, 0x10000f7a, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3818 | `0x3fe668` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x100004aa, 8), (register, 0x40c8, 8), (...` | Direct function call |
| 3819 | `0x3fe668` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(unique, 0x10000f9f, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x3fe668` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(unique, 0x10000fa7, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x3fe668` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(unique, 0x10000faf, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x3fe668` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(unique, 0x10000fb7, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(unique, 0x10000fbf, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(unique, 0x10000fc7, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(unique, 0x10000fcf, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(unique, 0x10000fd3, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(unique, 0x10000fdb, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(unique, 0x10000fe3, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(unique, 0x10000feb, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(unique, 0x10000ff3, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(unique, 0x10000ffb, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(unique, 0x10001003, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(unique, 0x1000100b, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(unique, 0x10001013, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x3fe668` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x10001014, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x3fe668` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000101c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x3fe668` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(unique, 0x10001020, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x3fe668` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(unique, 0x10001024, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(unique, 0x10001028, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(unique, 0x1000102c, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x3fe668` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(unique, 0x1000102d, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x3fe668` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x1000102e, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x3fe668` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(unique, 0x10001036, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x3fe668` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(unique, 0x1000103e, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x3fe668` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(unique, 0x1000103f, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x3fe668` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(unique, 0x10001040, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x3fe668` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(unique, 0x10001041, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x3fe668` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(unique, 0x10001042, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x3fe668` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(unique, 0x10001043, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x3fe668` | **COPY** | `(unique, 0x100004aa, 8)` | `(const, 0x83429c, 8)` | Direct copy/assignment of a value |
| 3851 | `0x3fe66c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3852 | `0x3fe66c` | **CBRANCH** | `` | `(ram, 0x3fe678, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3853 | `0x3fe678` | **COPY** | `(ram, 0xe3de81, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3854 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (unique, 0x10000ed6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (unique, 0x10000ede, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (unique, 0x10000ee6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (unique, 0x10000eee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (unique, 0x10000ef6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (unique, 0x10000efe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (unique, 0x10000f4a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x3fe680` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x10000f4b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (unique, 0x10000f54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (unique, 0x10000f58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (unique, 0x10000f5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (unique, 0x10000f60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (unique, 0x10000f64, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (unique, 0x10000f65, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (unique, 0x10000f66, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (unique, 0x10000f6e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (unique, 0x10000f76, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (unique, 0x10000f77, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (unique, 0x10000f53, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (unique, 0x10000f78, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (unique, 0x10000f79, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x3fe680` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (unique, 0x10000f7a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x3fe698` | **PTRSUB** | `(ram, 0x9b41a0, 8)` | `(const, 0x0, 8), (const, 0x419050, 8)` | Pointer subtraction or struct field offset access |
| 3877 | `0x3fe698` | **PTRSUB** | `(ram, 0x9b41a8, 8)` | `(const, 0x0, 8), (const, 0x4190a4, 8)` | Pointer subtraction or struct field offset access |
| 3878 | `0x3fe6bc` | **PTRSUB** | `(ram, 0x9b41c8, 8)` | `(const, 0x0, 8), (const, 0x4191f4, 8)` | Pointer subtraction or struct field offset access |
| 3879 | `0x3fe6bc` | **PTRSUB** | `(ram, 0x9b41c0, 8)` | `(const, 0x0, 8), (const, 0x4191a0, 8)` | Pointer subtraction or struct field offset access |
| 3880 | `0x3fe6e8` | **PTRSUB** | `(ram, 0x9b41b0, 8)` | `(const, 0x0, 8), (const, 0x4190f8, 8)` | Pointer subtraction or struct field offset access |
| 3881 | `0x3fe6e8` | **PTRSUB** | `(ram, 0x9b41b8, 8)` | `(const, 0x0, 8), (const, 0x41914c, 8)` | Pointer subtraction or struct field offset access |
| 3882 | `0x3fe6ec` | **PTRSUB** | `(ram, 0x9b41d8, 8)` | `(const, 0x0, 8), (const, 0x41929c, 8)` | Pointer subtraction or struct field offset access |
| 3883 | `0x3fe6ec` | **PTRSUB** | `(ram, 0x9b41d0, 8)` | `(const, 0x0, 8), (const, 0x419248, 8)` | Pointer subtraction or struct field offset access |
| 3884 | `0x3fe6f0` | **COPY** | `(ram, 0x9b4108, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3885 | `0x3fe6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d30, 8), (unique, 0x1000058a, 8)` | Direct function call |
| 3886 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x3fe6f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x3fe6f4` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x3fe6f4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x3fe6f4` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x3fe6f4` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x3fe6f4` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x3fe6f4` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x3fe6f4` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x3fe6f4` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x3fe6f4` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x3fe6f4` | **COPY** | `(unique, 0x1000058a, 8)` | `(const, 0x8363f2, 8)` | Direct copy/assignment of a value |
| 3918 | `0x3fe6f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3919 | `0x3fe6f8` | **CBRANCH** | `` | `(ram, 0x3fe704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3920 | `0x3fe6fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3921 | `0x3fe700` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3922 | `0x3fe700` | **CBRANCH** | `` | `(ram, 0x3fe738, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3923 | `0x3fe710` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3924 | `0x3fe710` | **CBRANCH** | `` | `(ram, 0x3fe744, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3925 | `0x3fe714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000862, 8)` | Load value from memory address |
| 3926 | `0x3fe714` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3927 | `0x3fe718` | **INT_NOTEQUAL** | `(unique, 0x10000c89, 1)` | `(unique, 0x10000c85, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3928 | `0x3fe718` | **CBRANCH** | `` | `(ram, 0x3fe744, 1), (unique, 0x10000c89, 1)` | Conditional branch based on boolean condition |
| 3929 | `0x3fe718` | **MULTIEQUAL** | `(unique, 0x10000c85, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x3fe718` | **MULTIEQUAL** | `(unique, 0x10000c8a, 8)` | `(unique, 0x10001195, 8), (unique, 0x1000119d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x3fe718` | **COPY** | `(unique, 0x10001195, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 3932 | `0x3fe71c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000c8a, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3933 | `0x3fe720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000c85, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 3934 | `0x3fe724` | **CBRANCH** | `` | `(ram, 0x3fe734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3935 | `0x3fe728` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000872, 8)` | Load value from memory address |
| 3936 | `0x3fe728` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3937 | `0x3fe72c` | **COPY** | `(unique, 0x1000119d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3938 | `0x3fe734` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100012bd, 8)` | Load value from memory address |
| 3939 | `0x3fe734` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000c8a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3940 | `0x3fe734` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3941 | `0x3fe738` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x3fe740` | **CALL** | `` | `(ram, 0x4065cc, 8), (register, 0x4000, 8), (unique, 0x10000662, 8)` | Direct function call |
| 3943 | `0x3fe740` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x3fe740` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x3fe740` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x3fe740` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x3fe740` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x3fe740` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x3fe740` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x3fe740` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x3fe740` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x3fe740` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x3fe740` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x3fe740` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x3fe740` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x3fe740` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x3fe740` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x3fe740` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x3fe740` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x3fe740` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(const, 0x0, 8), (const, 0x9b4108, 8)` | Pointer subtraction or struct field offset access |
| 3975 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x3fe744` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x3fe744` | **MULTIEQUAL** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x3fe748` | **INT_ADD** | `(unique, 0x100012c5, 8)` | `(unique, 0x10000225, 8), (const, 0x28, 8)` | Integer addition |
| 4007 | `0x3fe748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4008 | `0x3fe748` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100012c5, 8)` | Type cast without changing bit representation |
| 4009 | `0x3fe750` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 4010 | `0x3fe754` | **CBRANCH** | `` | `(ram, 0x3fe7d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4011 | `0x3fe774` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4012 | `0x3fe774` | **COPY** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8)` | Direct copy/assignment of a value |
| 4013 | `0x3fe774` | **COPY** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8)` | Direct copy/assignment of a value |
| 4014 | `0x3fe774` | **COPY** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8)` | Direct copy/assignment of a value |
| 4015 | `0x3fe774` | **COPY** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8)` | Direct copy/assignment of a value |
| 4016 | `0x3fe774` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 4017 | `0x3fe774` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 4018 | `0x3fe774` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 4019 | `0x3fe774` | **COPY** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8)` | Direct copy/assignment of a value |
| 4020 | `0x3fe774` | **COPY** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8)` | Direct copy/assignment of a value |
| 4021 | `0x3fe774` | **COPY** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8)` | Direct copy/assignment of a value |
| 4022 | `0x3fe774` | **COPY** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8)` | Direct copy/assignment of a value |
| 4023 | `0x3fe774` | **COPY** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8)` | Direct copy/assignment of a value |
| 4024 | `0x3fe774` | **COPY** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8)` | Direct copy/assignment of a value |
| 4025 | `0x3fe774` | **COPY** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8)` | Direct copy/assignment of a value |
| 4026 | `0x3fe774` | **COPY** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8)` | Direct copy/assignment of a value |
| 4027 | `0x3fe774` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 4028 | `0x3fe774` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 4029 | `0x3fe774` | **COPY** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4)` | Direct copy/assignment of a value |
| 4030 | `0x3fe774` | **COPY** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 4031 | `0x3fe774` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 4032 | `0x3fe774` | **COPY** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1)` | Direct copy/assignment of a value |
| 4033 | `0x3fe774` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 4034 | `0x3fe774` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 4035 | `0x3fe774` | **COPY** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8)` | Direct copy/assignment of a value |
| 4036 | `0x3fe774` | **COPY** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 4037 | `0x3fe774` | **COPY** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 4038 | `0x3fe774` | **COPY** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1)` | Direct copy/assignment of a value |
| 4039 | `0x3fe774` | **COPY** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1)` | Direct copy/assignment of a value |
| 4040 | `0x3fe774` | **COPY** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1)` | Direct copy/assignment of a value |
| 4041 | `0x3fe774` | **COPY** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4)` | Direct copy/assignment of a value |
| 4042 | `0x3fe784` | **COPY** | `(ram, 0x95dc3c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 4043 | `0x3fe788` | **BRANCH** | `` | `(ram, 0x3fdf60, 1)` | Unconditional jump to target address |
| 4044 | `0x3fe788` | **COPY** | `(unique, 0x1000110d, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 4045 | `0x3fe798` | **COPY** | `(ram, 0x95dc3c, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 4046 | `0x3fe79c` | **BRANCH** | `` | `(ram, 0x3fdf60, 1)` | Unconditional jump to target address |
| 4047 | `0x3fe79c` | **COPY** | `(unique, 0x10001109, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 4048 | `0x3fe7ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 4049 | `0x3fe7b0` | **CBRANCH** | `` | `(ram, 0x3fdf60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4050 | `0x3fe7b0` | **COPY** | `(unique, 0x10001101, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 4051 | `0x3fe7d0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000045a, 8), (unique, 0x100004fa, 8),...` | Direct function call |
| 4052 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x3fe7d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x3fe7d0` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x3fe7d0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x3fe7d0` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x3fe7d0` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x3fe7d0` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x3fe7d0` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x3fe7d0` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x3fe7d0` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x3fe7d0` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x3fe7d0` | **COPY** | `(unique, 0x1000045a, 8)` | `(const, 0x833db6, 8)` | Direct copy/assignment of a value |
| 4084 | `0x3fe7d0` | **COPY** | `(unique, 0x100004fa, 8)` | `(const, 0x83629d, 8)` | Direct copy/assignment of a value |
| 4085 | `0x3fe7d0` | **COPY** | `(unique, 0x1000054a, 8)` | `(const, 0x836317, 8)` | Direct copy/assignment of a value |
| 4086 | `0x3fe7d4` | **BRANCH** | `` | `(ram, 0x3fdf60, 1)` | Unconditional jump to target address |
| 4087 | `0x3fe7d4` | **COPY** | `(unique, 0x10001105, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 4088 | `0x3fe7d8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 4089 | `0x3fe7d8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 4090 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x3fe7d8` | **COPY** | `(ram, 0x95d968, 8)` | `(ram, 0x95d968, 8)` | Direct copy/assignment of a value |
| 4092 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x3fe7d8` | **COPY** | `(ram, 0x95d970, 8)` | `(ram, 0x95d970, 8)` | Direct copy/assignment of a value |
| 4094 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x3fe7d8` | **COPY** | `(ram, 0x95d9f8, 8)` | `(ram, 0x95d9f8, 8)` | Direct copy/assignment of a value |
| 4096 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x3fe7d8` | **COPY** | `(ram, 0x95dbb0, 8)` | `(ram, 0x95dbb0, 8)` | Direct copy/assignment of a value |
| 4098 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x3fe7d8` | **COPY** | `(ram, 0x9b3fa0, 8)` | `(ram, 0x9b3fa0, 8)` | Direct copy/assignment of a value |
| 4100 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x3fe7d8` | **COPY** | `(ram, 0x9b4030, 8)` | `(ram, 0x9b4030, 8)` | Direct copy/assignment of a value |
| 4102 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x3fe7d8` | **COPY** | `(ram, 0x9b4108, 4)` | `(ram, 0x9b4108, 4)` | Direct copy/assignment of a value |
| 4104 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x3fe7d8` | **COPY** | `(ram, 0x9b41a0, 8)` | `(ram, 0x9b41a0, 8)` | Direct copy/assignment of a value |
| 4106 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x3fe7d8` | **COPY** | `(ram, 0x9b41a8, 8)` | `(ram, 0x9b41a8, 8)` | Direct copy/assignment of a value |
| 4108 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x3fe7d8` | **COPY** | `(ram, 0x9b41b0, 8)` | `(ram, 0x9b41b0, 8)` | Direct copy/assignment of a value |
| 4110 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x3fe7d8` | **COPY** | `(ram, 0x9b41b8, 8)` | `(ram, 0x9b41b8, 8)` | Direct copy/assignment of a value |
| 4112 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x3fe7d8` | **COPY** | `(ram, 0x9b41c0, 8)` | `(ram, 0x9b41c0, 8)` | Direct copy/assignment of a value |
| 4114 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x3fe7d8` | **COPY** | `(ram, 0x9b41c8, 8)` | `(ram, 0x9b41c8, 8)` | Direct copy/assignment of a value |
| 4116 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x3fe7d8` | **COPY** | `(ram, 0x9b41d0, 8)` | `(ram, 0x9b41d0, 8)` | Direct copy/assignment of a value |
| 4118 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x3fe7d8` | **COPY** | `(ram, 0x9b41d8, 8)` | `(ram, 0x9b41d8, 8)` | Direct copy/assignment of a value |
| 4120 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x3fe7d8` | **COPY** | `(ram, 0x9b4648, 1)` | `(ram, 0x9b4648, 1)` | Direct copy/assignment of a value |
| 4122 | `0x3fe7d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x3fe7d8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 4125 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x3fe7d8` | **COPY** | `(ram, 0x95dc38, 4)` | `(ram, 0x95dc38, 4)` | Direct copy/assignment of a value |
| 4127 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x3fe7d8` | **COPY** | `(ram, 0x95dc3c, 4)` | `(ram, 0x95dc3c, 4)` | Direct copy/assignment of a value |
| 4129 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x3fe7d8` | **COPY** | `(ram, 0x9b4104, 4)` | `(ram, 0x9b4104, 4)` | Direct copy/assignment of a value |
| 4131 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x3fe7d8` | **COPY** | `(ram, 0x9b45fc, 1)` | `(ram, 0x9b45fc, 1)` | Direct copy/assignment of a value |
| 4133 | `0x3fe7d8` | **INDIRECT** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x3fe7d8` | **COPY** | `(ram, 0x9b45fd, 1)` | `(ram, 0x9b45fd, 1)` | Direct copy/assignment of a value |
| 4135 | `0x3fe7d8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x3fe7d8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 4137 | `0x3fe7d8` | **INDIRECT** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x3fe7d8` | **COPY** | `(ram, 0xe3de70, 8)` | `(ram, 0xe3de70, 8)` | Direct copy/assignment of a value |
| 4139 | `0x3fe7d8` | **INDIRECT** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x3fe7d8` | **COPY** | `(ram, 0xe3de80, 1)` | `(ram, 0xe3de80, 1)` | Direct copy/assignment of a value |
| 4141 | `0x3fe7d8` | **INDIRECT** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x3fe7d8` | **COPY** | `(ram, 0xe3de81, 1)` | `(ram, 0xe3de81, 1)` | Direct copy/assignment of a value |
| 4143 | `0x3fe7d8` | **INDIRECT** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x3fe7d8` | **COPY** | `(ram, 0xe3de82, 1)` | `(ram, 0xe3de82, 1)` | Direct copy/assignment of a value |
| 4145 | `0x3fe7d8` | **INDIRECT** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x3fe7d8` | **COPY** | `(ram, 0xe3de83, 1)` | `(ram, 0xe3de83, 1)` | Direct copy/assignment of a value |
| 4147 | `0x3fe7d8` | **INDIRECT** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x3fe7d8` | **COPY** | `(ram, 0xe3de84, 1)` | `(ram, 0xe3de84, 1)` | Direct copy/assignment of a value |
| 4149 | `0x3fe7d8` | **INDIRECT** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x3fe7d8` | **COPY** | `(ram, 0xe3e2e8, 4)` | `(ram, 0xe3e2e8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| INT_MULT | Integer multiplication |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var1 | (unique, 0xc200, 8) | ? | — | 1497 | 12879 | 11382 |
| bVar7 | (unique, 0x100003e3, 1) | ? | — | 10868 | 12912 | 2044 |
| bVar7 | (unique, 0x100003e5, 1) | ? | — | 10870 | 12912 | 2042 |
| bVar7 | (unique, 0x100003e6, 1) | ? | — | 10871 | 12912 | 2041 |
| bVar7 | (unique, 0x10000a51, 1) | ? | — | 12746 | 12912 | 166 |
| bVar7 | (unique, 0x10000dc9, 1) | ? | — | 1442 | 12912 | 11470 |
| MVar6 | (unique, 0x1000039d, 8) | ? | — | 6905 | 12636 | 5731 |
| MVar6 | (unique, 0x10000e19, 8) | ? | — | 12620 | 12947 | 327 |
| MVar6 | (unique, 0x100010e9, 8) | ? | — | 6905 | 13092 | 6187 |
| MVar6 | (unique, 0x100010f1, 8) | ? | — | 6905 | 13093 | 6188 |
| MVar6 | (unique, 0x100011b5, 8) | ? | — | 12947 | 13123 | 176 |
| MVar6 | (unique, 0x100011d5, 8) | ? | — | 12947 | 13127 | 180 |
| MVar9 | (unique, 0x10000ebc, 8) | ? | — | 12638 | 12973 | 335 |
| MVar9 | (unique, 0x100011cd, 8) | ? | — | 12973 | 13126 | 153 |
| MVar9 | (unique, 0x100011dd, 8) | ? | — | 12973 | 13128 | 155 |
| pBVar8 | (unique, 0x10000cb3, 8) | ? | — | 12875 | 12876 | 1 |
| cVar3 | (unique, 0x49f00, 1) | ? | — | 1306 | 1462 | 156 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 897 | 6860 | 5963 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1224 | 6860 | 5636 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 837 | 6860 | 6023 |
| bVar2 | (unique, 0x49f00, 1) | ? | — | 2207 | 4178 | 1971 |
| MVar5 | (unique, 0x1000038d, 8) | ? | — | 6901 | 12618 | 5717 |
| MVar5 | (unique, 0x100008d7, 8) | ? | — | 12611 | 12680 | 69 |
| MVar5 | (unique, 0x100008f5, 8) | ? | — | 12625 | 12687 | 62 |
| MVar5 | (unique, 0x10000902, 8) | ? | — | 12629 | 12690 | 61 |
| MVar5 | (unique, 0x100009c3, 8) | ? | — | 12641 | 12726 | 85 |
| MVar5 | (unique, 0x10000c8a, 8) | ? | — | 12665 | 12862 | 197 |
| MVar5 | (unique, 0x10001069, 8) | ? | — | 545 | 13128 | 12583 |
| MVar5 | (unique, 0x100010d9, 8) | ? | — | 6901 | 13090 | 6189 |
| MVar5 | (unique, 0x100010e1, 8) | ? | — | 6901 | 13091 | 6190 |
| MVar5 | (unique, 0x10001155, 8) | ? | — | 12680 | 13111 | 431 |
| MVar5 | (unique, 0x1000115d, 8) | ? | — | 12680 | 13112 | 432 |
| MVar5 | (unique, 0x10001165, 8) | ? | — | 12687 | 13113 | 426 |
| MVar5 | (unique, 0x1000116d, 8) | ? | — | 12687 | 13114 | 427 |
| MVar5 | (unique, 0x10001175, 8) | ? | — | 12690 | 13115 | 425 |
| MVar5 | (unique, 0x1000117d, 8) | ? | — | 12690 | 13116 | 426 |
| MVar5 | (unique, 0x10001185, 8) | ? | — | 12726 | 13117 | 391 |
| MVar5 | (unique, 0x1000118d, 8) | ? | — | 12726 | 13118 | 392 |
| MVar5 | (unique, 0x10001195, 8) | ? | — | 12862 | 13119 | 257 |
| MVar5 | (unique, 0x1000119d, 8) | ? | — | 12862 | 13120 | 258 |
| lVar4 | (unique, 0x10000225, 8) | ? | — | 47 | 2459 | 2412 |
| pcVar15 | (unique, 0x23700, 8) | ? | — | 2272 | 5633 | 3361 |
| pcVar15 | (unique, 0x23700, 8) | ? | — | 1219 | 5629 | 4410 |
| pcVar15 | (unique, 0x10000d43, 8) | ? | — | 1639 | 5550 | 3911 |
| pcVar15 | (unique, 0x10001091, 8) | ? | — | 4277 | 13081 | 8804 |
| pcVar15 | (unique, 0x10001099, 8) | ? | — | 4277 | 13082 | 8805 |
| pcVar15 | (unique, 0x100010b9, 8) | ? | — | 4644 | 13086 | 8442 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 61 | 68 | 7 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 96 | 2316 | 2220 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 425 | 447 | 22 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 1743 | 1773 | 30 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 1845 | 1867 | 22 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 536 | 5553 | 5017 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 784 | 4277 | 3493 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 834 | 5629 | 4795 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 1215 | 4285 | 3070 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 1092 | 4285 | 3193 |
| pcVar15 | (register, 0x4000, 8) | ? | — | 1205 | 4285 | 3080 |
| pcVar15 | (register, 0x4018, 8) | ? | — | 203 | 4644 | 4441 |
| pcVar15 | (register, 0x4018, 8) | ? | — | 206 | 4644 | 4438 |
| pcVar15 | (register, 0x4098, 8) | ? | — | 1979 | 2114 | 135 |
| pcVar15 | (register, 0x40a0, 8) | ? | — | 1302 | 13078 | 11776 |
| pcVar15 | (register, 0x40a0, 8) | ? | — | 5550 | 5553 | 3 |
| pcVar15 | (register, 0x40a0, 8) | ? | — | 1295 | 5553 | 4258 |
| pcVar15 | (register, 0x40b8, 8) | ? | — | 1363 | 1382 | 19 |
| pcVar15 | (register, 0x40c8, 8) | ? | — | 2203 | 5633 | 3430 |
| pcVar15 | (register, 0x40c8, 8) | ? | — | 2146 | 5633 | 3487 |
| pcVar15 | (register, 0x40c8, 8) | ? | — | 881 | 13155 | 12274 |
| iVar14 | (register, 0x4000, 4) | ? | — | 1382 | 1383 | 1 |
| pFVar17 | (unique, 0x10001121, 8) | ? | — | 11798 | 13104 | 1306 |
| pFVar17 | (unique, 0x10001131, 8) | ? | — | 11798 | 13106 | 1308 |
| pFVar17 | (unique, 0x10001139, 8) | ? | — | 11798 | 13107 | 1309 |
| pFVar17 | (unique, 0x10001141, 8) | ? | — | 11798 | 13108 | 1310 |
| pFVar17 | (unique, 0x10001149, 8) | ? | — | 11798 | 13133 | 1335 |
| pFVar17 | (register, 0x4000, 8) | ? | — | 115 | 13108 | 12993 |
| uVar16 | (register, 0x4000, 8) | ? | — | 68 | 4147 | 4079 |
| AVar11 | (register, 0x4000, 1) | ? | — | 664 | 673 | 9 |
| RVar10 | (unique, 0x100010f9, 4) | ? | — | 11206 | 13094 | 1888 |
| RVar10 | (unique, 0x10001101, 4) | ? | — | 11206 | 13096 | 1890 |
| RVar10 | (unique, 0x10001105, 4) | ? | — | 11206 | 13097 | 1891 |
| RVar10 | (unique, 0x10001109, 4) | ? | — | 11206 | 13098 | 1892 |
| RVar10 | (unique, 0x1000110d, 4) | ? | — | 11206 | 13099 | 1893 |
| RVar10 | (unique, 0x10001111, 4) | ? | — | 11206 | 13100 | 1894 |
| RVar10 | (unique, 0x10001119, 4) | ? | — | 11206 | 13102 | 1896 |
| RVar10 | (unique, 0x1000111d, 4) | ? | — | 11206 | 13103 | 1897 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 1399 | 6835 | 5436 |
| iVar13 | (register, 0x4000, 4) | ? | — | 203 | 210 | 7 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 1399 | 6835 | 5436 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 6834 | 6835 | 1 |
| iVar12 | (unique, 0x22f00, 4) | ? | — | 1610 | 12761 | 11151 |
| iVar12 | (unique, 0x23d00, 4) | ? | — | 210 | 6714 | 6504 |
| iVar12 | (unique, 0x10000265, 4) | ? | — | 192 | 6714 | 6522 |
| iVar12 | (unique, 0x10000a7d, 4) | ? | — | 12761 | 12927 | 166 |
| iVar12 | (unique, 0x10000df5, 4) | ? | — | 12485 | 13075 | 590 |
| iVar12 | (register, 0x4000, 4) | ? | — | 170 | 6714 | 6544 |
| iVar12 | (register, 0x4000, 4) | ? | — | 2157 | 2158 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 2211 | 2212 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 2235 | 2236 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 2242 | 2243 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1990 | 1991 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 2003 | 2004 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 2016 | 2017 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 2029 | 2030 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 439 | 440 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1765 | 1766 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1859 | 1860 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 939 | 940 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 949 | 950 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 959 | 960 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 969 | 970 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1233 | 1234 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1252 | 1253 | 1 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 1345 | 13110 | 11765 |
| iVar12 | (register, 0x40c0, 4) | ? | — | 12485 | 12490 | 5 |
| pcVar23 | (unique, 0x100010b1, 8) | ? | — | 4608 | 13085 | 8477 |
| pcVar23 | (register, 0x4000, 8) | ? | — | 1302 | 13150 | 11848 |
| pcVar23 | (register, 0x4018, 8) | ? | — | 784 | 4608 | 3824 |
| pcVar23 | (register, 0x4018, 8) | ? | — | 1290 | 4608 | 3318 |
| sVar22 | (unique, 0x7ba00, 8) | ? | — | 886 | 13038 | 12152 |
| sVar22 | (unique, 0x10000f97, 8) | ? | — | 917 | 13038 | 12121 |
| sVar22 | (register, 0x4000, 8) | ? | — | 2280 | 5650 | 3370 |
| sVar22 | (register, 0x4000, 8) | ? | — | 1648 | 5569 | 3921 |
| sVar22 | (register, 0x4000, 8) | ? | — | 1263 | 13038 | 11775 |
| sVar22 | (register, 0x40a8, 8) | ? | — | 1371 | 5569 | 4198 |
| sVar22 | (register, 0x40a8, 8) | ? | — | 1343 | 5569 | 4226 |
| sVar22 | (register, 0x40d0, 8) | ? | — | 2235 | 5650 | 3415 |
| sVar22 | (register, 0x40d0, 8) | ? | — | 2229 | 5650 | 3421 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 275 | 12678 | 12403 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 382 | 6734 | 6352 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 2141 | 12945 | 10804 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 411 | 12945 | 12534 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 1804 | 12685 | 10881 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 1894 | 12688 | 10794 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 485 | 6799 | 6314 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 1730 | 12949 | 11219 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 514 | 12949 | 12435 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 548 | 12724 | 12176 |
| MVar25 | (unique, 0x48f00, 4) | ? | — | 1108 | 12860 | 11752 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 299 | 12678 | 12379 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 406 | 6734 | 6328 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 1973 | 12945 | 10972 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 1828 | 12685 | 10857 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 1918 | 12688 | 10770 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 509 | 6799 | 6290 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 1670 | 12949 | 11279 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 572 | 12724 | 12152 |
| MVar25 | (unique, 0x49300, 4) | ? | — | 1132 | 12860 | 11728 |
| MVar25 | (unique, 0x100008d2, 4) | ? | — | 277 | 12678 | 12401 |
| MVar25 | (unique, 0x100008f0, 4) | ? | — | 1806 | 12685 | 10879 |
| MVar25 | (unique, 0x100008fd, 4) | ? | — | 1896 | 12688 | 10792 |
| MVar25 | (unique, 0x100009be, 4) | ? | — | 550 | 12724 | 12174 |
| MVar25 | (unique, 0x10000c85, 4) | ? | — | 1110 | 12860 | 11750 |
| MVar25 | (unique, 0x10000e14, 4) | ? | — | 1965 | 12945 | 10980 |
| MVar25 | (unique, 0x10000e25, 4) | ? | — | 1662 | 12949 | 11287 |
| MVar25 | (register, 0x4048, 4) | ? | — | 501 | 6799 | 6298 |
| MVar25 | (register, 0x4058, 4) | ? | — | 398 | 6734 | 6336 |
| p_Var24 | (unique, 0x100010c1, 8) | ? | — | 4990 | 13087 | 8097 |
| p_Var24 | (register, 0x4040, 8) | ? | — | 664 | 4990 | 4326 |
| p_Var24 | (register, 0x4040, 8) | ? | — | 786 | 4990 | 4204 |
| sVar19 | (register, 0x4000, 8) | ? | — | 1366 | 1371 | 5 |
| lVar18 | (unique, 0x24100, 8) | ? | — | 1392 | 5641 | 4249 |
| lVar18 | (register, 0x4000, 8) | ? | — | 2043 | 4167 | 2124 |
| lVar18 | (register, 0x4000, 8) | ? | — | 447 | 453 | 6 |
| lVar18 | (register, 0x4000, 8) | ? | — | 1773 | 1779 | 6 |
| lVar18 | (register, 0x4000, 8) | ? | — | 1867 | 1873 | 6 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 1572 | 5565 | 3993 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 1549 | 12653 | 11104 |
| lVar18 | (register, 0x40a8, 8) | ? | — | 1572 | 5565 | 3993 |
| lVar18 | (register, 0x40d0, 8) | ? | — | 1392 | 5641 | 4249 |
| lVar18 | (register, 0x40d0, 8) | ? | — | 1357 | 5641 | 4284 |
| pcVar21 | (unique, 0x3b500, 8) | ? | — | 1324 | 13151 | 11827 |
| pcVar21 | (unique, 0x10001071, 8) | ? | — | 2971 | 13077 | 10106 |
| pcVar21 | (unique, 0x10001079, 8) | ? | — | 2971 | 13078 | 10107 |
| pcVar21 | (unique, 0x100010a1, 8) | ? | — | 4501 | 13083 | 8582 |
| pcVar21 | (unique, 0x100010a9, 8) | ? | — | 4501 | 13084 | 8583 |
| pcVar21 | (register, 0x4000, 8) | ? | — | 2203 | 13140 | 10937 |
| pcVar21 | (register, 0x4000, 8) | ? | — | 881 | 13154 | 12273 |
| pcVar21 | (register, 0x4010, 8) | ? | — | 784 | 4501 | 3717 |
| pBVar20 | (unique, 0x23700, 8) | ? | — | 5581 | 12877 | 7296 |
| pBVar20 | (unique, 0x23700, 8) | ? | — | 5552 | 12671 | 7119 |
| pBVar20 | (unique, 0x23700, 8) | ? | — | 5552 | 12880 | 7328 |
| pBVar20 | (unique, 0x23700, 8) | ? | — | 592 | 5536 | 4944 |
| pBVar20 | (unique, 0x23700, 8) | ? | — | 5536 | 12892 | 7356 |
| pBVar20 | (unique, 0x10001081, 8) | ? | — | 4270 | 13079 | 8809 |
| pBVar20 | (unique, 0x10001089, 8) | ? | — | 4270 | 13080 | 8810 |
| pBVar20 | (unique, 0x100010c9, 8) | ? | — | 5587 | 13088 | 7501 |
| pBVar20 | (unique, 0x100010d1, 8) | ? | — | 5587 | 13089 | 7502 |
| pBVar20 | (register, 0x4000, 8) | ? | — | 1606 | 4269 | 2663 |
| pBVar20 | (register, 0x4000, 8) | ? | — | 4269 | 13153 | 8884 |
| pBVar20 | (register, 0x4000, 8) | ? | — | 4269 | 12653 | 8384 |
| pBVar20 | (register, 0x4000, 8) | ? | — | 1574 | 12881 | 11307 |
| pBVar20 | (register, 0x4098, 8) | ? | — | 706 | 12892 | 12186 |
| pBVar20 | (register, 0x40a0, 8) | ? | — | 1495 | 12880 | 11385 |
| pBVar20 | (register, 0x40b0, 8) | ? | — | 5587 | 12873 | 7286 |
| pBVar20 | (register, 0x40b0, 8) | ? | — | 1539 | 12877 | 11338 |
| pBVar20 | (register, 0x40b0, 8) | ? | — | 5581 | 12646 | 7065 |
| local_68 | (unique, 0x10000a49, 8) | ? | — | 12745 | 12911 | 166 |
| local_68 | (unique, 0x10000dc1, 8) | ? | — | 9489 | 12911 | 3422 |
| local_68 | (unique, 0x10000e9f, 8) | ? | — | 9512 | 12967 | 3455 |
| local_68 | (unique, 0x10000f4b, 8) | ? | — | 9487 | 12998 | 3511 |
| local_68 | (unique, 0x10001014, 8) | ? | — | 9474 | 13055 | 3581 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 9422 | 9374 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9422 | 9528 | 106 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9423 | 9528 | 105 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9424 | 9528 | 104 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9424 | 9524 | 100 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9425 | 9524 | 99 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9426 | 9524 | 98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9427 | 9524 | 97 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9427 | 9428 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9428 | 9527 | 99 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9429 | 9527 | 98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9429 | 9527 | 98 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9430 | 9526 | 96 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9430 | 9525 | 95 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9431 | 9525 | 94 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9431 | 9508 | 77 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9432 | 9508 | 76 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9432 | 9518 | 86 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9433 | 9518 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9433 | 9518 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9434 | 9503 | 69 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9435 | 9503 | 68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9435 | 9498 | 63 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9436 | 9498 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9437 | 9498 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9498 | 9508 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9438 | 9523 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9438 | 9523 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9439 | 9523 | 84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9439 | 9511 | 72 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9440 | 9511 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9441 | 9497 | 56 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9442 | 9497 | 55 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9443 | 9497 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9497 | 9511 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9445 | 9497 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9445 | 9521 | 76 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9446 | 9522 | 76 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9447 | 9522 | 75 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9517 | 9522 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9448 | 9521 | 73 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9448 | 9519 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9449 | 9520 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9450 | 9520 | 70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9519 | 9520 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9451 | 9519 | 68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9451 | 9515 | 64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9452 | 9516 | 64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9453 | 9516 | 63 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9515 | 9516 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9515 | 9517 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9454 | 12967 | 3513 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9454 | 12967 | 3513 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9512 | 9514 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9455 | 9514 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9455 | 9509 | 54 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9456 | 9489 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9456 | 12911 | 3455 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9457 | 9502 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9495 | 12745 | 3250 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9458 | 9495 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9458 | 9494 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9459 | 9494 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9494 | 12911 | 3417 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9463 | 9488 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9463 | 12911 | 3448 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9460 | 9484 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9461 | 9483 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9461 | 9484 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9462 | 9484 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9462 | 12745 | 3283 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9504 | 9509 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9464 | 9505 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9464 | 9501 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9465 | 9501 | 36 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9466 | 9501 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9466 | 9493 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9467 | 9493 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9468 | 9493 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9468 | 9492 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9469 | 9491 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9469 | 9492 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9491 | 9505 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9470 | 9504 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9470 | 9471 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9471 | 9506 | 35 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9472 | 9506 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9472 | 13055 | 3583 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9476 | 9477 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9477 | 9478 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9478 | 9479 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9479 | 12998 | 3519 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9473 | 13055 | 3582 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9474 | 12998 | 3524 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9475 | 12998 | 3523 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9480 | 9487 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9480 | 9510 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9481 | 9510 | 29 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1147 | 9510 | 8363 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9444 | 9497 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 9482 | 9482 | 0 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1712 | 1722 | 10 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9315 | 9315 | 0 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9315 | 9421 | 106 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9316 | 9421 | 105 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9317 | 9421 | 104 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9317 | 9417 | 100 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9318 | 9417 | 99 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9319 | 9417 | 98 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9320 | 9417 | 97 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9320 | 9321 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9321 | 9420 | 99 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9322 | 9420 | 98 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9322 | 9420 | 98 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9323 | 9419 | 96 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9323 | 9418 | 95 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9324 | 9418 | 94 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9324 | 9401 | 77 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9325 | 9401 | 76 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9325 | 9411 | 86 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9326 | 9411 | 85 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9326 | 9411 | 85 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9327 | 9396 | 69 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9328 | 9396 | 68 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9328 | 9391 | 63 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9329 | 9391 | 62 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9330 | 9391 | 61 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9391 | 9401 | 10 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9331 | 9416 | 85 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9331 | 9416 | 85 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9332 | 9416 | 84 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9332 | 9333 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9333 | 9334 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9334 | 9335 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 9335 | 9336 | 1 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | ? | — | 2060 | 9336 | 7276 |
| iVar27 | (unique, 0x22f00, 4) | ? | — | 1413 | 12487 | 11074 |
| iVar27 | (unique, 0x10001151, 4) | ? | — | 12487 | 13110 | 623 |
| iVar27 | (register, 0x40c0, 4) | ? | — | 1413 | 12487 | 11074 |
| lVar26 | (register, 0x40b0, 8) | ? | — | 1554 | 1590 | 36 |
| lVar28 | (register, 0x40d8, 8) | ? | — | 1353 | 12646 | 11293 |
| __s | (register, 0x40c8, 8) | ? | — | 2206 | 5635 | 3429 |
| __s | (register, 0x40c8, 8) | ? | — | 5635 | 13138 | 7503 |
| __s | (register, 0x40c8, 8) | ? | — | 2206 | 13143 | 10937 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar7 | (unique, 0x10000dc9, 1) | 0x3fe2a4 | CBRANCH@0x3fe3a4 |
| MVar6 | (unique, 0x1000039d, 8) | 0x3fe0fc | PTRADD@0x3fe0f8, PTRSUB@0x3fe118 |
| MVar6 | (unique, 0x10000e19, 8) | 0x3fdeb0 | PTRADD@0x3fdeb4, PTRSUB@0x3fdecc |
| MVar9 | (unique, 0x10000ebc, 8) | 0x3fe144 | PTRADD@0x3fe148, PTRSUB@0x3fe1ac |
| cVar3 | (unique, 0x4a100, 1) | 0x3fe580 | INT_NOTEQUAL@0x3fe59c |
| MVar5 | (unique, 0x1000038d, 8) | 0x3fde88 | PTRADD@0x3fde84, PTRSUB@0x3fdea4 |
| MVar5 | (unique, 0x100008d7, 8) | 0x3fdd1c | PTRADD@0x3fdd20, PTRSUB@0x3fdd38 |
| MVar5 | (unique, 0x100008f5, 8) | 0x3fe030 | PTRADD@0x3fe034, PTRSUB@0x3fe04c |
| MVar5 | (unique, 0x10000902, 8) | 0x3fe0bc | PTRADD@0x3fe0c0, PTRSUB@0x3fe0d8 |
| MVar5 | (unique, 0x100009c3, 8) | 0x3fe190 | PTRADD@0x3fe194, PTRSUB@0x3fe1bc |
| MVar5 | (unique, 0x10000c8a, 8) | 0x3fe718 | PTRADD@0x3fe71c, PTRSUB@0x3fe734 |
| pcVar15 | (register, 0x4000, 8) | 0x3fe500 | CALL@0x3fe500 |
| pcVar15 | (register, 0x4000, 8) | 0x3fe738 | CALL@0x3fe740 |
| pcVar15 | (register, 0x4018, 8) | 0x3fdcb4 | CALL@0x3fdcc4 |
| pcVar15 | (register, 0x40a0, 8) | 0x3fe1c8 | CALL@0x3fe1d0, PTRADD@0x3fe1d8, LOAD@0x3fe1d8, COPY@0x3fe1e4 |
| pcVar15 | (register, 0x40a0, 8) | 0x3fe1c0 | MULTIEQUAL@0x3fe1c8 |
| pcVar15 | (register, 0x40c8, 8) | 0x3fdd78 | CALL@0x3fdd80, PTRADD@0x3fdd88 |
| pcVar15 | (register, 0x40c8, 8) | 0x3fe580 | CALL@0x3fe588, CAST@0x3fe590, CALL@0x3fe628, CALL@0x3fe5c8, CALL@0x3fe5e0, CALL@0x3fe5f... |
| pFVar17 | (unique, 0x10001149, 8) | 0x3fdc64 | CAST@0x3fdc64 |
| RVar10 | (unique, 0x1000111d, 4) | 0x3fdf60 | COPY@0x3fdf60 |
| iVar13 | (register, 0x40c8, 4) | 0x3fe238 | INT_ADD@0x3fe26c, INT_ADD@0x3fe310, INT_SUB@0x3fe324 |
| iVar12 | (unique, 0x10000265, 4) | 0x3fdcb4 | INT_SEXT@0x3fdcb4, INT_ADD@0x3fdccc |
| iVar12 | (unique, 0x10000a7d, 4) | 0x3fe2a4 | MULTIEQUAL@0x3fe2a4 |
| iVar12 | (unique, 0x10000df5, 4) | 0x3fe2a4 | MULTIEQUAL@0x3fe1c8, INT_SEXT@0x3fe3b0, INT_SEXT@0x3fe3b0, INT_SEXT@0x3fe3b0, INT_SEXT@... |
| iVar12 | (register, 0x40c0, 4) | 0x3fe1c8 | INT_SEXT@0x3fe214, INT_SEXT@0x3fe220, COPY@0x3fe234, INT_ADD@0x3fe310, INT_SLESS@0x3fe3... |
| pcVar23 | (register, 0x4018, 8) | 0x3fe500 | CALL@0x3fe500 |
| sVar22 | (unique, 0x10000f97, 8) | 0x3fe634 | INT_EQUAL@0x3fe630, INT_EQUAL@0x3fe5ac, INT_EQUAL@0x3fe5b4 |
| sVar22 | (register, 0x40a8, 8) | 0x3fe214 | INT_NOTEQUAL@0x3fe244, CALL@0x3fe258 |
| sVar22 | (register, 0x40d0, 8) | 0x3fddc0 | CALL@0x3fddcc, CALL@0x3fdde0 |
| MVar25 | (unique, 0x100008d2, 4) | 0x3fdd1c | INT_NOTEQUAL@0x3fdd1c, INT_EQUAL@0x3fdd24 |
| MVar25 | (unique, 0x100008f0, 4) | 0x3fe030 | INT_NOTEQUAL@0x3fe030, INT_EQUAL@0x3fe038 |
| MVar25 | (unique, 0x100008fd, 4) | 0x3fe0bc | INT_NOTEQUAL@0x3fe0bc, INT_EQUAL@0x3fe0c4 |
| MVar25 | (unique, 0x100009be, 4) | 0x3fe190 | INT_NOTEQUAL@0x3fe190, INT_EQUAL@0x3fe198 |
| MVar25 | (unique, 0x10000c85, 4) | 0x3fe718 | INT_NOTEQUAL@0x3fe718, INT_EQUAL@0x3fe720 |
| MVar25 | (unique, 0x10000e14, 4) | 0x3fdeb0 | INT_EQUAL@0x3fdeb0, INT_EQUAL@0x3fdeb8 |
| MVar25 | (unique, 0x10000e25, 4) | 0x3fe144 | INT_EQUAL@0x3fe144, INT_EQUAL@0x3fe14c |
| MVar25 | (register, 0x4048, 4) | 0x3fe0fc | INT_EQUAL@0x3fe0fc |
| MVar25 | (register, 0x4058, 4) | 0x3fde88 | INT_EQUAL@0x3fde88 |
| p_Var24 | (register, 0x4040, 8) | 0x3fe408 | CALLIND@0x3fe41c |
| lVar18 | (register, 0x40a8, 8) | 0x3fe340 | INT_ADD@0x3fe34c |
| lVar18 | (register, 0x40d0, 8) | 0x3fe238 | INT_ADD@0x3fe268, INT_SRIGHT@0x3fe31c |
| pcVar21 | (unique, 0x3b500, 8) | 0x3fe1e4 | LOAD@0x3fe1e8, CALL@0x3fe20c, CAST@0x3fe200, CALL@0x3fe258 |
| pcVar21 | (register, 0x4010, 8) | 0x3fe500 | CALL@0x3fe500 |
| pBVar20 | (register, 0x4000, 8) | 0x3fe384 | CALL@0x3fe390 |
| pBVar20 | (register, 0x4000, 8) | 0x3fe340 | PTRADD@0x3fe340, CALL@0x3fe350 |
| pBVar20 | (register, 0x4098, 8) | 0x3fe408 | PTRSUB@0x3fe418, PTRSUB@0x3fe4f0, PTRSUB@0x3fe43c, PTRSUB@0x3fe450, CALL@0x3fe46c, PTRS... |
| pBVar20 | (register, 0x40a0, 8) | 0x3fe2d0 | PTRADD@0x3fe2d0, CALL@0x3fe2dc, PTRSUB@0x3fe2e0, PTRADD@0x3fe2e4 |
| pBVar20 | (register, 0x40b0, 8) | 0x3fdcb4 | PTRADD@0x3fdcc8, PTRSUB@0x3fdcc8 |
| pBVar20 | (register, 0x40b0, 8) | 0x3fe238 | PTRSUB@0x3fe238, PTRADD@0x3fe260, PTRADD@0x3fe270, CALL@0x3fe314 |
| local_68 | (unique, 0x10000a49, 8) | 0x3fe2a4 | MULTIEQUAL@0x3fe2a4 |
| local_68 | (unique, 0x10000dc1, 8) | 0x3fe2a4 | MULTIEQUAL@0x3fe1c8, MULTIEQUAL@0x3fe3b8, MULTIEQUAL@0x3fe3b8 |
| local_68 | (unique, 0x10000e9f, 8) | 0x3fe144 | MULTIEQUAL@0x3fe144, MULTIEQUAL@0x3fe15c, MULTIEQUAL@0x3fe160 |
| local_68 | (unique, 0x10000f4b, 8) | 0x3fe654 | MULTIEQUAL@0x3fe580, MULTIEQUAL@0x3fe680 |
| local_68 | (unique, 0x10001014, 8) | 0x3fe634 | INDIRECT@0x3fe5c8, INDIRECT@0x3fe668, INDIRECT@0x3fe648, MULTIEQUAL@0x3fe654 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdbf4 | INDIRECT@0x3fdbfc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdc64 | INDIRECT@0x3fdc74 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdcb4 | INDIRECT@0x3fdcc4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdcd4 | INDIRECT@0x3fdd04, MULTIEQUAL@0x3fdd08 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdd08 | INDIRECT@0x3fdd48, MULTIEQUAL@0x3fde18, MULTIEQUAL@0x3fde18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdd78 | INDIRECT@0x3fdd80 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdd8c | INDIRECT@0x3fdd94 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fddc0 | INDIRECT@0x3fddcc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fde10 | MULTIEQUAL@0x3fdd78, MULTIEQUAL@0x3fde18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fde18 | INDIRECT@0x3fde58, MULTIEQUAL@0x3fde5c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fde5c | INDIRECT@0x3fdedc, MULTIEQUAL@0x3fdf60, MULTIEQUAL@0x3fdf60, MULTIEQUAL@0x3fdf60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdf54 | MULTIEQUAL@0x3fdf60 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdf60 | INDIRECT@0x3fdf68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdfa0 | MULTIEQUAL@0x3fe0e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fdfc0 | INDIRECT@0x3fdfc8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe008 | MULTIEQUAL@0x3fe018 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe018 | INDIRECT@0x3fe064 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe09c | MULTIEQUAL@0x3fe0a8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe0a8 | MULTIEQUAL@0x3fe0e4, MULTIEQUAL@0x3fe0e4, MULTIEQUAL@0x3fe0e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe0e4 | INDIRECT@0x3fe128, MULTIEQUAL@0x3fe144, MULTIEQUAL@0x3fe15c, MULTIEQUAL@0x3fe15c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe15c | MULTIEQUAL@0x3fe160 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe160 | INDIRECT@0x3fe174 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe1c8 | INDIRECT@0x3fe1d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe214 | MULTIEQUAL@0x3fe238, MULTIEQUAL@0x3fe2a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe238 | INDIRECT@0x3fe240 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe260 | MULTIEQUAL@0x3fe238, MULTIEQUAL@0x3fe2a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe2d0 | INDIRECT@0x3fe2dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe340 | INDIRECT@0x3fe350 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe384 | INDIRECT@0x3fe390 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe3b8 | MULTIEQUAL@0x3fe408, MULTIEQUAL@0x3fe510 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe408 | INDIRECT@0x3fe41c, MULTIEQUAL@0x3fe510 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe450 | INDIRECT@0x3fe46c, MULTIEQUAL@0x3fe49c, MULTIEQUAL@0x3fe49c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe49c | INDIRECT@0x3fe4b8, MULTIEQUAL@0x3fe504, MULTIEQUAL@0x3fe504 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe500 | INDIRECT@0x3fe500 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe504 | MULTIEQUAL@0x3fe408, MULTIEQUAL@0x3fe510 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe510 | INDIRECT@0x3fe520 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe580 | INDIRECT@0x3fe588 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe680 | INDIRECT@0x3fe6f4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3fe744 | INT_NOTEQUAL@0x3fe750, INDIRECT@0x3fe7d8 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fdbf4 | INDIRECT@0x3fdbfc |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fdc64 | INDIRECT@0x3fdc74 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fdcb4 | INDIRECT@0x3fdcc4 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fdcd4 | INDIRECT@0x3fdd04, MULTIEQUAL@0x3fdd08 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fdd08 | INDIRECT@0x3fdd48, MULTIEQUAL@0x3fde18, MULTIEQUAL@0x3fde18 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fdd78 | INDIRECT@0x3fdd80 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fdd8c | INDIRECT@0x3fdd94 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fddc0 | INDIRECT@0x3fddcc |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fde10 | MULTIEQUAL@0x3fdd78, MULTIEQUAL@0x3fde18 |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fde18 | INDIRECT@0x3fde58, MULTIEQUAL@0x3fde5c |
| local_468 | (stack, 0xfffffffffffffb98, 8) | 0x3fde5c | INDIRECT@0x3fdedc |
| iVar27 | (register, 0x40c0, 4) | 0x3fe238 | INT_ADD@0x3fe274, INT_SEXT@0x3fe338, INT_SEXT@0x3fe2c4 |
| __s | (register, 0x40c8, 8) | 0x3fdd8c | PTRADD@0x3fdd8c |

### SSA Def-Use Graph

Nodes: 345 | Edges: 934

## Decompiler AST

Nodes: 8480 | Edges: 8479

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fdb94 | — |
| block_1 | BlockNode | B1 | 0x3fdbd4 | — |
| block_2 | BlockNode | B2 | 0x3fdbe8 | — |
| block_3 | BlockNode | B3 | 0x3fdbf4 | — |
| block_4 | BlockNode | B4 | 0x3fdc08 | — |
| block_5 | BlockNode | B5 | 0x3fdc10 | — |
| block_6 | BlockNode | B6 | 0x3fdc34 | — |
| block_7 | BlockNode | B7 | 0x3fdc44 | — |
| block_8 | BlockNode | B8 | 0x3fdc64 | — |
| block_9 | BlockNode | B9 | 0x3fdca4 | — |
| block_10 | BlockNode | B10 | 0x3fdcb4 | — |
| block_11 | BlockNode | B11 | 0x3fdcd4 | — |
| block_12 | BlockNode | B12 | 0x3fdce8 | — |
| block_13 | BlockNode | B13 | 0x3fdd08 | — |
| block_14 | BlockNode | B14 | 0x3fdd18 | — |
| block_15 | BlockNode | B15 | 0x3fdd1c | — |
| block_16 | BlockNode | B16 | 0x3fdd24 | — |
| block_17 | BlockNode | B17 | 0x3fdd38 | — |
| block_18 | BlockNode | B18 | 0x3fdd78 | — |
| block_19 | BlockNode | B19 | 0x3fdd8c | — |
| block_20 | BlockNode | B20 | 0x3fdd9c | — |
| block_21 | BlockNode | B21 | 0x3fdda0 | — |
| block_22 | BlockNode | B22 | 0x3fdda8 | — |
| block_23 | BlockNode | B23 | 0x3fddb4 | — |
| block_24 | BlockNode | B24 | 0x3fddac | — |
| block_25 | BlockNode | B25 | 0x3fddc0 | — |
| block_26 | BlockNode | B26 | 0x3fddd4 | — |
| block_27 | BlockNode | B27 | 0x3fdde8 | — |
| block_28 | BlockNode | B28 | 0x3fddfc | — |
| block_29 | BlockNode | B29 | 0x3fde10 | — |
| block_30 | BlockNode | B30 | 0x3fdd2c | — |
| block_31 | BlockNode | B31 | 0x3fde18 | — |
| block_32 | BlockNode | B32 | 0x3fde2c | — |
| block_33 | BlockNode | B33 | 0x3fde5c | — |
| block_34 | BlockNode | B34 | 0x3fde7c | — |
| block_35 | BlockNode | B35 | 0x3fde88 | — |
| block_36 | BlockNode | B36 | 0x3fdea4 | — |
| block_37 | BlockNode | B37 | 0x3fde90 | — |
| block_38 | BlockNode | B38 | 0x3fde98 | — |
| block_39 | BlockNode | B39 | 0x3fdeb0 | — |
| block_40 | BlockNode | B40 | 0x3fdeb8 | — |
| block_41 | BlockNode | B41 | 0x3fdecc | — |
| block_42 | BlockNode | B42 | 0x3fdee4 | — |
| block_43 | BlockNode | B43 | 0x3fdf54 | — |
| block_44 | BlockNode | B44 | 0x3fdef8 | — |
| block_45 | BlockNode | B45 | 0x3fe778 | — |
| block_46 | BlockNode | B46 | 0x3fdf0c | — |
| block_47 | BlockNode | B47 | 0x3fe78c | — |
| block_48 | BlockNode | B48 | 0x3fdf20 | — |
| block_49 | BlockNode | B49 | 0x3fdf38 | — |
| block_50 | BlockNode | B50 | 0x3fe7a0 | — |
| block_51 | BlockNode | B51 | 0x3fe7b4 | — |
| block_52 | BlockNode | B52 | 0x3fdec0 | — |
| block_53 | BlockNode | B53 | 0x3fdf60 | — |
| block_54 | BlockNode | B54 | 0x3fdf74 | — |
| block_55 | BlockNode | B55 | 0x3fdf88 | — |
| block_56 | BlockNode | B56 | 0x3fdfc0 | — |
| block_57 | BlockNode | B57 | 0x3fdfdc | — |
| block_58 | BlockNode | B58 | 0x3fdff0 | — |
| block_59 | BlockNode | B59 | 0x3fe008 | — |
| block_60 | BlockNode | B60 | 0x3fe018 | — |
| block_61 | BlockNode | B61 | 0x3fe02c | — |
| block_62 | BlockNode | B62 | 0x3fe030 | — |
| block_63 | BlockNode | B63 | 0x3fe038 | — |
| block_64 | BlockNode | B64 | 0x3fe04c | — |
| block_65 | BlockNode | B65 | 0x3fe040 | — |
| block_66 | BlockNode | B66 | 0x3fe058 | — |
| block_67 | BlockNode | B67 | 0x3fe070 | — |
| block_68 | BlockNode | B68 | 0x3fe084 | — |
| block_69 | BlockNode | B69 | 0x3fe09c | — |
| block_70 | BlockNode | B70 | 0x3fe0a8 | — |
| block_71 | BlockNode | B71 | 0x3fe0b8 | — |
| block_72 | BlockNode | B72 | 0x3fe0bc | — |
| block_73 | BlockNode | B73 | 0x3fe0c4 | — |
| block_74 | BlockNode | B74 | 0x3fe0d8 | — |
| block_75 | BlockNode | B75 | 0x3fe0cc | — |
| block_76 | BlockNode | B76 | 0x3fdfa0 | — |
| block_77 | BlockNode | B77 | 0x3fe0e4 | — |
| block_78 | BlockNode | B78 | 0x3fe0f0 | — |
| block_79 | BlockNode | B79 | 0x3fe0fc | — |
| block_80 | BlockNode | B80 | 0x3fe118 | — |
| block_81 | BlockNode | B81 | 0x3fe104 | — |
| block_82 | BlockNode | B82 | 0x3fe10c | — |
| block_83 | BlockNode | B83 | 0x3fe144 | — |
| block_84 | BlockNode | B84 | 0x3fe14c | — |
| block_85 | BlockNode | B85 | 0x3fe1ac | — |
| block_86 | BlockNode | B86 | 0x3fe154 | — |
| block_87 | BlockNode | B87 | 0x3fe15c | — |
| block_88 | BlockNode | B88 | 0x3fe160 | — |
| block_89 | BlockNode | B89 | 0x3fe180 | — |
| block_90 | BlockNode | B90 | 0x3fe188 | — |
| block_91 | BlockNode | B91 | 0x3fe18c | — |
| block_92 | BlockNode | B92 | 0x3fe190 | — |
| block_93 | BlockNode | B93 | 0x3fe198 | — |
| block_94 | BlockNode | B94 | 0x3fe1bc | — |
| block_95 | BlockNode | B95 | 0x3fe1c0 | — |
| block_96 | BlockNode | B96 | 0x3fe1c8 | — |
| block_97 | BlockNode | B97 | 0x3fe1e4 | — |
| block_98 | BlockNode | B98 | 0x3fe1e4 | — |
| block_99 | BlockNode | B99 | 0x3fe1f4 | — |
| block_100 | BlockNode | B100 | 0x3fe1fc | — |
| block_101 | BlockNode | B101 | 0x3fe208 | — |
| block_102 | BlockNode | B102 | 0x3fe200 | — |
| block_103 | BlockNode | B103 | 0x3fe214 | — |
| block_104 | BlockNode | B104 | 0x3fe220 | — |
| block_105 | BlockNode | B105 | 0x3fe238 | — |
| block_106 | BlockNode | B106 | 0x3fe24c | — |
| block_107 | BlockNode | B107 | 0x3fe260 | — |
| block_108 | BlockNode | B108 | 0x3fe27c | — |
| block_109 | BlockNode | B109 | 0x3fe2ac | — |
| block_110 | BlockNode | B110 | 0x3fe300 | — |
| block_111 | BlockNode | B111 | 0x3fe374 | — |
| block_112 | BlockNode | B112 | 0x3fe324 | — |
| block_113 | BlockNode | B113 | 0x3fe340 | — |
| block_114 | BlockNode | B114 | 0x3fe360 | — |
| block_115 | BlockNode | B115 | 0x3fe384 | — |
| block_116 | BlockNode | B116 | 0x3fe2b4 | — |
| block_117 | BlockNode | B117 | 0x3fe2d0 | — |
| block_118 | BlockNode | B118 | 0x3fe2ec | — |
| block_119 | BlockNode | B119 | 0x3fe2a4 | — |
| block_120 | BlockNode | B120 | 0x3fe2a4 | — |
| block_121 | BlockNode | B121 | 0x3fe3a4 | — |
| block_122 | BlockNode | B122 | 0x3fe3a8 | — |
| block_123 | BlockNode | B123 | 0x3fe1a0 | — |
| block_124 | BlockNode | B124 | 0x3fe3b8 | — |
| block_125 | BlockNode | B125 | 0x3fe3c0 | — |
| block_126 | BlockNode | B126 | 0x3fe408 | — |
| block_127 | BlockNode | B127 | 0x3fe410 | — |
| block_128 | BlockNode | B128 | 0x3fe418 | — |
| block_129 | BlockNode | B129 | 0x3fe4e8 | — |
| block_130 | BlockNode | B130 | 0x3fe4f0 | — |
| block_131 | BlockNode | B131 | 0x3fe434 | — |
| block_132 | BlockNode | B132 | 0x3fe43c | — |
| block_133 | BlockNode | B133 | 0x3fe450 | — |
| block_134 | BlockNode | B134 | 0x3fe458 | — |
| block_135 | BlockNode | B135 | 0x3fe460 | — |
| block_136 | BlockNode | B136 | 0x3fe484 | — |
| block_137 | BlockNode | B137 | 0x3fe49c | — |
| block_138 | BlockNode | B138 | 0x3fe4a4 | — |
| block_139 | BlockNode | B139 | 0x3fe4ac | — |
| block_140 | BlockNode | B140 | 0x3fe4d0 | — |
| block_141 | BlockNode | B141 | 0x3fe500 | — |
| block_142 | BlockNode | B142 | 0x3fe504 | — |
| block_143 | BlockNode | B143 | 0x3fe510 | — |
| block_144 | BlockNode | B144 | 0x3fe580 | — |
| block_145 | BlockNode | B145 | 0x3fe598 | — |
| block_146 | BlockNode | B146 | 0x3fe5a0 | — |
| block_147 | BlockNode | B147 | 0x3fe624 | — |
| block_148 | BlockNode | B148 | 0x3fe634 | — |
| block_149 | BlockNode | B149 | 0x3fe5ac | — |
| block_150 | BlockNode | B150 | 0x3fe5b4 | — |
| block_151 | BlockNode | B151 | 0x3fe5bc | — |
| block_152 | BlockNode | B152 | 0x3fe5d0 | — |
| block_153 | BlockNode | B153 | 0x3fe5d4 | — |
| block_154 | BlockNode | B154 | 0x3fe5e8 | — |
| block_155 | BlockNode | B155 | 0x3fe5ec | — |
| block_156 | BlockNode | B156 | 0x3fe600 | — |
| block_157 | BlockNode | B157 | 0x3fe604 | — |
| block_158 | BlockNode | B158 | 0x3fe618 | — |
| block_159 | BlockNode | B159 | 0x3fe65c | — |
| block_160 | BlockNode | B160 | 0x3fe678 | — |
| block_161 | BlockNode | B161 | 0x3fe638 | — |
| block_162 | BlockNode | B162 | 0x3fe650 | — |
| block_163 | BlockNode | B163 | 0x3fe654 | — |
| block_164 | BlockNode | B164 | 0x3fe578 | — |
| block_165 | BlockNode | B165 | 0x3fe680 | — |
| block_166 | BlockNode | B166 | 0x3fe6fc | — |
| block_167 | BlockNode | B167 | 0x3fe704 | — |
| block_168 | BlockNode | B168 | 0x3fe714 | — |
| block_169 | BlockNode | B169 | 0x3fe718 | — |
| block_170 | BlockNode | B170 | 0x3fe720 | — |
| block_171 | BlockNode | B171 | 0x3fe734 | — |
| block_172 | BlockNode | B172 | 0x3fe728 | — |
| block_173 | BlockNode | B173 | 0x3fe738 | — |
| block_174 | BlockNode | B174 | 0x3fe744 | — |
| block_175 | BlockNode | B175 | 0x3fe758 | — |
| block_176 | BlockNode | B176 | 0x3fe7d8 | — |
| stmt_0 | StmtNode | call | 0x3fdbb4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000225, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fdbbc | 1 |
| expr_3 | ExprNode | (unique, 0x100011e5, 8) (unique, 0x10000225, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3fdbbc | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fdbbc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100011e5, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3fdbcc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x327d30, 8), (unique, 0x100004b2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3fdbcc | 5 |
| expr_11 | ExprNode | (ram, 0x95d968, 8) (ram, 0x95d968, 8), (const, 0x3d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fdbcc | 6 |
| expr_13 | ExprNode | (ram, 0x95d970, 8) (ram, 0x95d970, 8), (const, 0x3d, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fdbcc | 7 |
| expr_15 | ExprNode | (ram, 0x95d9f8, 8) (ram, 0x95d9f8, 8), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fdbcc | 8 |
| expr_17 | ExprNode | (ram, 0x95dbb0, 8) (ram, 0x95dbb0, 8), (const, 0x3d, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fdbcc | 9 |
| expr_19 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x3d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fdbcc | 10 |
| expr_21 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x3d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fdbcc | 11 |
| expr_23 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fdbcc | 12 |
| expr_25 | ExprNode | (ram, 0x9b41a0, 8) (ram, 0x9b41a0, 8), (const, 0x3d, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fdbcc | 13 |
| expr_27 | ExprNode | (ram, 0x9b41a8, 8) (ram, 0x9b41a8, 8), (const, 0x3d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fdbcc | 14 |
| expr_29 | ExprNode | (ram, 0x9b41b0, 8) (ram, 0x9b41b0, 8), (const, 0x3d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fdbcc | 15 |
| expr_31 | ExprNode | (ram, 0x9b41b8, 8) (ram, 0x9b41b8, 8), (const, 0x3d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fdbcc | 16 |
| expr_33 | ExprNode | (ram, 0x9b41c0, 8) (ram, 0x9b41c0, 8), (const, 0x3d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fdbcc | 17 |
| expr_35 | ExprNode | (ram, 0x9b41c8, 8) (ram, 0x9b41c8, 8), (const, 0x3d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fdbcc | 18 |
| expr_37 | ExprNode | (ram, 0x9b41d0, 8) (ram, 0x9b41d0, 8), (const, 0x3d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fdbcc | 19 |
| expr_39 | ExprNode | (ram, 0x9b41d8, 8) (ram, 0x9b41d8, 8), (const, 0x3d, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fdbcc | 20 |
| expr_41 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fdbcc | 21 |
| expr_43 | ExprNode | (stack, 0xfffffffffffffb98, 8) (stack, 0xfffffffffffffb98, 8), (const, 0x3d, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3fdbcc | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8), (const, 0x3d, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fdbcc | 23 |
| expr_47 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3fdbcc | 24 |
| expr_49 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fdbcc | 25 |
| expr_51 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fdbcc | 26 |
| expr_53 | ExprNode | (ram, 0x9b4104, 4) (ram, 0x9b4104, 4), (const, 0x3d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x3fdbcc | 27 |
| expr_55 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x3d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fdbcc | 28 |
| expr_57 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x3d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fdbcc | 29 |
| expr_59 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x3d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3fdbcc | 30 |
| expr_61 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x3d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fdbcc | 31 |
| expr_63 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x3d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fdbcc | 32 |
| expr_65 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x3d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fdbcc | 33 |
| expr_67 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x3d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fdbcc | 34 |
| expr_69 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x3d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fdbcc | 35 |
| expr_71 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x3d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fdbcc | 36 |
| expr_73 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (const, 0x3d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fdbcc | 37 |
| expr_75 | ExprNode | (unique, 0x100004b2, 8) (const, 0x83627a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fdbd0 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x3fdbd0 | 39 |
| expr_79 | ExprNode | None (ram, 0x3fdbf4, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x3fdbdc | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_82 | StmtNode | assignment | 0x3fdbdc | 41 |
| expr_83 | ExprNode | (ram, 0x95d968, 8) (ram, 0x95d968, 8), (const, 0x44, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fdbdc | 42 |
| expr_85 | ExprNode | (ram, 0x95d970, 8) (ram, 0x95d970, 8), (const, 0x44, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3fdbdc | 43 |
| expr_87 | ExprNode | (ram, 0x95d9f8, 8) (ram, 0x95d9f8, 8), (const, 0x44, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3fdbdc | 44 |
| expr_89 | ExprNode | (ram, 0x95dbb0, 8) (ram, 0x95dbb0, 8), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3fdbdc | 45 |
| expr_91 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3fdbdc | 46 |
| expr_93 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3fdbdc | 47 |
| expr_95 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x3fdbdc | 48 |
| expr_97 | ExprNode | (ram, 0x9b41a0, 8) (ram, 0x9b41a0, 8), (const, 0x44, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x3fdbdc | 49 |
| expr_99 | ExprNode | (ram, 0x9b41a8, 8) (ram, 0x9b41a8, 8), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3fdbdc | 50 |
| expr_101 | ExprNode | (ram, 0x9b41b0, 8) (ram, 0x9b41b0, 8), (const, 0x44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x3fdbdc | 51 |
| expr_103 | ExprNode | (ram, 0x9b41b8, 8) (ram, 0x9b41b8, 8), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x3fdbdc | 52 |
| expr_105 | ExprNode | (ram, 0x9b41c0, 8) (ram, 0x9b41c0, 8), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3fdbdc | 53 |
| expr_107 | ExprNode | (ram, 0x9b41c8, 8) (ram, 0x9b41c8, 8), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3fdbdc | 54 |
| expr_109 | ExprNode | (ram, 0x9b41d0, 8) (ram, 0x9b41d0, 8), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3fdbdc | 55 |
| expr_111 | ExprNode | (ram, 0x9b41d8, 8) (ram, 0x9b41d8, 8), (const, 0x44, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3fdbdc | 56 |
| expr_113 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x3fdbdc | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffb98, 8) (stack, 0xfffffffffffffb98, 8), (const, 0x44, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3fdbdc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x44, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x3fdbdc | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x44, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3fdbdc | 60 |
| expr_121 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x44, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3fdbdc | 61 |
| expr_123 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x44, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3fdbdc | 62 |
| expr_125 | ExprNode | (ram, 0x9b4104, 4) (ram, 0x9b4104, 4), (const, 0x44, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3fdbdc | 63 |
| expr_127 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x44, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x3fdbdc | 64 |
| expr_129 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x44, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3fdbdc | 65 |
| expr_131 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x44, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3fdbdc | 66 |
| expr_133 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x44, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3fdbdc | 67 |
| expr_135 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x44, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x3fdbdc | 68 |
| expr_137 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x44, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3fdbdc | 69 |
| expr_139 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x44, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x3fdbdc | 70 |
| expr_141 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x44, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x3fdbdc | 71 |
| expr_143 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x44, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3fdbdc | 72 |
| expr_145 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (const, 0x44, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3fdbe4 | 73 |
| expr_147 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3fdbe4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3fdbf4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3fdbf0 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3fdbf4 | 76 |
| expr_153 | ExprNode | (ram, 0x95d968, 8) (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3fdbf4 | 77 |
| expr_155 | ExprNode | (ram, 0x95d970, 8) (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3fdbf4 | 78 |
| expr_157 | ExprNode | (ram, 0x95d9f8, 8) (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3fdbf4 | 79 |
| expr_159 | ExprNode | (ram, 0x95dbb0, 8) (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3fdbf4 | 80 |
| expr_161 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3fdbf4 | 81 |
| expr_163 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3fdbf4 | 82 |
| expr_165 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3fdbf4 | 83 |
| expr_167 | ExprNode | (ram, 0x9b41a0, 8) (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3fdbf4 | 84 |
| expr_169 | ExprNode | (ram, 0x9b41a8, 8) (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3fdbf4 | 85 |
| expr_171 | ExprNode | (ram, 0x9b41b0, 8) (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3fdbf4 | 86 |
| expr_173 | ExprNode | (ram, 0x9b41b8, 8) (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x3fdbf4 | 87 |
| expr_175 | ExprNode | (ram, 0x9b41c0, 8) (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x3fdbf4 | 88 |
| expr_177 | ExprNode | (ram, 0x9b41c8, 8) (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3fdbf4 | 89 |
| expr_179 | ExprNode | (ram, 0x9b41d0, 8) (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3fdbf4 | 90 |
| expr_181 | ExprNode | (ram, 0x9b41d8, 8) (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x3fdbf4 | 91 |
| expr_183 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x3fdbf4 | 92 |
| expr_185 | ExprNode | (stack, 0xfffffffffffffb98, 8) (stack, 0xfffffffffffffb98, 8), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x3fdbf4 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x3fdbf4 | 94 |
| expr_189 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3fdbf4 | 95 |
| expr_191 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3fdbf4 | 96 |
| expr_193 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x3fdbf4 | 97 |
| expr_195 | ExprNode | (ram, 0x9b4104, 4) (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x3fdbf4 | 98 |
| expr_197 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x3fdbf4 | 99 |
| expr_199 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x3fdbf4 | 100 |
| expr_201 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x3fdbf4 | 101 |
| expr_203 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x3fdbf4 | 102 |
| expr_205 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x3fdbf4 | 103 |
| expr_207 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x3fdbf4 | 104 |
| expr_209 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x3fdbf4 | 105 |
| expr_211 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x3fdbf4 | 106 |
| expr_213 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x3fdbf4 | 107 |
| expr_215 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4) | — | — |
| stmt_216 | StmtNode | call | 0x3fdbfc | 108 |
| expr_217 | ExprNode | (register, 0x4000, 8) (ram, 0x327d30, 8), (unique, 0x100004ba, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3fdbfc | 109 |
| expr_219 | ExprNode | (ram, 0x95d968, 8) (ram, 0x95d968, 8), (const, 0x60, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x3fdbfc | 110 |
| expr_221 | ExprNode | (ram, 0x95d970, 8) (ram, 0x95d970, 8), (const, 0x60, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x3fdbfc | 111 |
| expr_223 | ExprNode | (ram, 0x95d9f8, 8) (ram, 0x95d9f8, 8), (const, 0x60, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3fdbfc | 112 |
| expr_225 | ExprNode | (ram, 0x95dbb0, 8) (ram, 0x95dbb0, 8), (const, 0x60, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3fdbfc | 113 |
| expr_227 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x60, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x3fdbfc | 114 |
| expr_229 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x60, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x3fdbfc | 115 |
| expr_231 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x60, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x3fdbfc | 116 |
| expr_233 | ExprNode | (ram, 0x9b41a0, 8) (ram, 0x9b41a0, 8), (const, 0x60, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3fdbfc | 117 |
| expr_235 | ExprNode | (ram, 0x9b41a8, 8) (ram, 0x9b41a8, 8), (const, 0x60, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x3fdbfc | 118 |
| expr_237 | ExprNode | (ram, 0x9b41b0, 8) (ram, 0x9b41b0, 8), (const, 0x60, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x3fdbfc | 119 |
| expr_239 | ExprNode | (ram, 0x9b41b8, 8) (ram, 0x9b41b8, 8), (const, 0x60, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x3fdbfc | 120 |
| expr_241 | ExprNode | (ram, 0x9b41c0, 8) (ram, 0x9b41c0, 8), (const, 0x60, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x3fdbfc | 121 |
| expr_243 | ExprNode | (ram, 0x9b41c8, 8) (ram, 0x9b41c8, 8), (const, 0x60, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x3fdbfc | 122 |
| expr_245 | ExprNode | (ram, 0x9b41d0, 8) (ram, 0x9b41d0, 8), (const, 0x60, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3fdbfc | 123 |
| expr_247 | ExprNode | (ram, 0x9b41d8, 8) (ram, 0x9b41d8, 8), (const, 0x60, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3fdbfc | 124 |
| expr_249 | ExprNode | (ram, 0x9b4648, 1) (ram, 0x9b4648, 1), (const, 0x60, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x3fdbfc | 125 |
| expr_251 | ExprNode | (stack, 0xfffffffffffffb98, 8) (stack, 0xfffffffffffffb98, 8), (const, 0x60, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x3fdbfc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x60, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x3fdbfc | 127 |
| expr_255 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x60, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3fdbfc | 128 |
| expr_257 | ExprNode | (ram, 0x95dc38, 4) (ram, 0x95dc38, 4), (const, 0x60, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x3fdbfc | 129 |
| expr_259 | ExprNode | (ram, 0x95dc3c, 4) (ram, 0x95dc3c, 4), (const, 0x60, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x3fdbfc | 130 |
| expr_261 | ExprNode | (ram, 0x9b4104, 4) (ram, 0x9b4104, 4), (const, 0x60, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x3fdbfc | 131 |
| expr_263 | ExprNode | (ram, 0x9b45fc, 1) (ram, 0x9b45fc, 1), (const, 0x60, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3fdbfc | 132 |
| expr_265 | ExprNode | (ram, 0x9b45fd, 1) (ram, 0x9b45fd, 1), (const, 0x60, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x3fdbfc | 133 |
| expr_267 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x60, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x3fdbfc | 134 |
| expr_269 | ExprNode | (ram, 0xe3de70, 8) (ram, 0xe3de70, 8), (const, 0x60, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x3fdbfc | 135 |
| expr_271 | ExprNode | (ram, 0xe3de80, 1) (ram, 0xe3de80, 1), (const, 0x60, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x3fdbfc | 136 |
| expr_273 | ExprNode | (ram, 0xe3de81, 1) (ram, 0xe3de81, 1), (const, 0x60, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3fdbfc | 137 |
| expr_275 | ExprNode | (ram, 0xe3de82, 1) (ram, 0xe3de82, 1), (const, 0x60, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x3fdbfc | 138 |
| expr_277 | ExprNode | (ram, 0xe3de83, 1) (ram, 0xe3de83, 1), (const, 0x60, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x3fdbfc | 139 |
| expr_279 | ExprNode | (ram, 0xe3de84, 1) (ram, 0xe3de84, 1), (const, 0x60, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3fdbfc | 140 |
| expr_281 | ExprNode | (ram, 0xe3e2e8, 4) (ram, 0xe3e2e8, 4), (const, 0x60, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x3fdbfc | 141 |
| expr_283 | ExprNode | (unique, 0x100004ba, 8) (const, 0x83628a, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3fdc04 | 142 |
| expr_285 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x3fdc04 | 143 |
| expr_287 | ExprNode | None (ram, 0x3fdc64, 1), (unique, 0x31600, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3fdc04 | 144 |
| expr_289 | ExprNode | (unique, 0x10001121, 8) (unique, 0x100011ed, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x3fdc04 | 145 |
| expr_291 | ExprNode | (unique, 0x100011ed, 8) (ram, 0xe3de70, 8) | — | — |
| stmt_292 | StmtNode | load | 0x3fdc08 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x3fdc0c | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x3fdc0c | 148 |
| expr_297 | ExprNode | None (ram, 0x3fdc64, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | call | 0x3fdc1c | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_300 | StmtNode | assignment | 0x3fdc1c | 150 |
| expr_301 | ExprNode | (ram, 0x95d968, 8) (ram, 0x95d968, 8), (const, 0x73, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3fdc1c | 151 |
| expr_303 | ExprNode | (ram, 0x95d970, 8) (ram, 0x95d970, 8), (const, 0x73, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3fdc1c | 152 |
| expr_305 | ExprNode | (ram, 0x95d9f8, 8) (ram, 0x95d9f8, 8), (const, 0x73, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x3fdc1c | 153 |
| expr_307 | ExprNode | (ram, 0x95dbb0, 8) (ram, 0x95dbb0, 8), (const, 0x73, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x3fdc1c | 154 |
| expr_309 | ExprNode | (ram, 0x9b3fa0, 8) (ram, 0x9b3fa0, 8), (const, 0x73, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x3fdc1c | 155 |
| expr_311 | ExprNode | (ram, 0x9b4030, 8) (ram, 0x9b4030, 8), (const, 0x73, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3fdc1c | 156 |
| expr_313 | ExprNode | (ram, 0x9b4108, 4) (ram, 0x9b4108, 4), (const, 0x73, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x3fdc1c | 157 |
| expr_315 | ExprNode | (ram, 0x9b41a0, 8) (ram, 0x9b41a0, 8), (const, 0x73, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x3fdc1c | 158 |
| expr_317 | ExprNode | (ram, 0x9b41a8, 8) (ram, 0x9b41a8, 8), (const, 0x73, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x3fdc1c | 159 |
| expr_319 | ExprNode | (ram, 0x9b41b0, 8) (ram, 0x9b41b0, 8), (const, 0x73, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x3fdc1c | 160 |
| expr_321 | ExprNode | (ram, 0x9b41b8, 8) (ram, 0x9b41b8, 8), (const, 0x73, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fdbb4 | (unique, 0x10000225, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000225, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3fdbbc | (unique, 0x100011e5, 8) = (unique, 0x10000225, 8) + (const, 0x28, 8) | (unique, 0x100011e5, 8) | (unique, 0x10000225, 8), (const, 0x28, 8) | exact |
| 2 | 0x3fdbbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3fdbbc | (unique, 0xc200, 8) = cast((unique, 0x100011e5, 8)) | (unique, 0xc200, 8) | (unique, 0x100011e5, 8) | inferred |
| 4 | 0x3fdbcc | (register, 0x4000, 8) = (ram, 0x327d30, 8)((unique, 0x100004b2, 8)) | (register, 0x4000, 8) | (ram, 0x327d30, 8), (unique, 0x100004b2, 8) | inferred |
| 5 | 0x3fdbcc | (ram, 0x95d968, 8) = indirect((ram, 0x95d968, 8), (const, 0x3d, 4)) | (ram, 0x95d968, 8) | (ram, 0x95d968, 8), (const, 0x3d, 4) | inferred |
| 6 | 0x3fdbcc | (ram, 0x95d970, 8) = indirect((ram, 0x95d970, 8), (const, 0x3d, 4)) | (ram, 0x95d970, 8) | (ram, 0x95d970, 8), (const, 0x3d, 4) | inferred |
| 7 | 0x3fdbcc | (ram, 0x95d9f8, 8) = indirect((ram, 0x95d9f8, 8), (const, 0x3d, 4)) | (ram, 0x95d9f8, 8) | (ram, 0x95d9f8, 8), (const, 0x3d, 4) | inferred |
| 8 | 0x3fdbcc | (ram, 0x95dbb0, 8) = indirect((ram, 0x95dbb0, 8), (const, 0x3d, 4)) | (ram, 0x95dbb0, 8) | (ram, 0x95dbb0, 8), (const, 0x3d, 4) | inferred |
| 9 | 0x3fdbcc | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x3d, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x3d, 4) | inferred |
| 10 | 0x3fdbcc | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x3d, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x3d, 4) | inferred |
| 11 | 0x3fdbcc | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x3d, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x3fdbcc | (ram, 0x9b41a0, 8) = indirect((ram, 0x9b41a0, 8), (const, 0x3d, 4)) | (ram, 0x9b41a0, 8) | (ram, 0x9b41a0, 8), (const, 0x3d, 4) | inferred |
| 13 | 0x3fdbcc | (ram, 0x9b41a8, 8) = indirect((ram, 0x9b41a8, 8), (const, 0x3d, 4)) | (ram, 0x9b41a8, 8) | (ram, 0x9b41a8, 8), (const, 0x3d, 4) | inferred |
| 14 | 0x3fdbcc | (ram, 0x9b41b0, 8) = indirect((ram, 0x9b41b0, 8), (const, 0x3d, 4)) | (ram, 0x9b41b0, 8) | (ram, 0x9b41b0, 8), (const, 0x3d, 4) | inferred |
| 15 | 0x3fdbcc | (ram, 0x9b41b8, 8) = indirect((ram, 0x9b41b8, 8), (const, 0x3d, 4)) | (ram, 0x9b41b8, 8) | (ram, 0x9b41b8, 8), (const, 0x3d, 4) | inferred |
| 16 | 0x3fdbcc | (ram, 0x9b41c0, 8) = indirect((ram, 0x9b41c0, 8), (const, 0x3d, 4)) | (ram, 0x9b41c0, 8) | (ram, 0x9b41c0, 8), (const, 0x3d, 4) | inferred |
| 17 | 0x3fdbcc | (ram, 0x9b41c8, 8) = indirect((ram, 0x9b41c8, 8), (const, 0x3d, 4)) | (ram, 0x9b41c8, 8) | (ram, 0x9b41c8, 8), (const, 0x3d, 4) | inferred |
| 18 | 0x3fdbcc | (ram, 0x9b41d0, 8) = indirect((ram, 0x9b41d0, 8), (const, 0x3d, 4)) | (ram, 0x9b41d0, 8) | (ram, 0x9b41d0, 8), (const, 0x3d, 4) | inferred |
| 19 | 0x3fdbcc | (ram, 0x9b41d8, 8) = indirect((ram, 0x9b41d8, 8), (const, 0x3d, 4)) | (ram, 0x9b41d8, 8) | (ram, 0x9b41d8, 8), (const, 0x3d, 4) | inferred |
| 20 | 0x3fdbcc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x3d, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x3d, 4) | inferred |
| 21 | 0x3fdbcc | (stack, 0xfffffffffffffb98, 8) = indirect((stack, 0xfffffffffffffb98, 8), (const, 0x3d, 4)) | (stack, 0xfffffffffffffb98, 8) | (stack, 0xfffffffffffffb98, 8), (const, 0x3d, 4) | inferred |
| 22 | 0x3fdbcc | (stack, 0xffffffffffffff98, 8) = indirect((register, 0x4040, 8), (const, 0x3d, 4)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8), (const, 0x3d, 4) | inferred |
| 23 | 0x3fdbcc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x3d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x3d, 4) | inferred |
| 24 | 0x3fdbcc | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x3d, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x3fdbcc | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x3d, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x3d, 4) | inferred |
| 26 | 0x3fdbcc | (ram, 0x9b4104, 4) = indirect((ram, 0x9b4104, 4), (const, 0x3d, 4)) | (ram, 0x9b4104, 4) | (ram, 0x9b4104, 4), (const, 0x3d, 4) | inferred |
| 27 | 0x3fdbcc | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x3d, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x3d, 4) | inferred |
| 28 | 0x3fdbcc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x3d, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x3d, 4) | inferred |
| 29 | 0x3fdbcc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x3d, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x3d, 4) | inferred |
| 30 | 0x3fdbcc | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x3d, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x3d, 4) | inferred |
| 31 | 0x3fdbcc | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x3d, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x3d, 4) | inferred |
| 32 | 0x3fdbcc | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x3d, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x3d, 4) | inferred |
| 33 | 0x3fdbcc | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x3d, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x3d, 4) | inferred |
| 34 | 0x3fdbcc | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x3d, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x3d, 4) | inferred |
| 35 | 0x3fdbcc | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x3d, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x3d, 4) | inferred |
| 36 | 0x3fdbcc | (ram, 0xe3e2e8, 4) = indirect((ram, 0xe3e2e8, 4), (const, 0x3d, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (const, 0x3d, 4) | inferred |
| 37 | 0x3fdbcc | (unique, 0x100004b2, 8) = copy((const, 0x83627a, 8)) | (unique, 0x100004b2, 8) | (const, 0x83627a, 8) | inferred |
| 38 | 0x3fdbd0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3fdbd0 | if ((unique, 0x31600, 1)) goto (ram, 0x3fdbf4, 1) |  | (ram, 0x3fdbf4, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x3fdbdc | (register, 0x4000, 8) = (ram, 0x329f00, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 41 | 0x3fdbdc | (ram, 0x95d968, 8) = indirect((ram, 0x95d968, 8), (const, 0x44, 4)) | (ram, 0x95d968, 8) | (ram, 0x95d968, 8), (const, 0x44, 4) | inferred |
| 42 | 0x3fdbdc | (ram, 0x95d970, 8) = indirect((ram, 0x95d970, 8), (const, 0x44, 4)) | (ram, 0x95d970, 8) | (ram, 0x95d970, 8), (const, 0x44, 4) | inferred |
| 43 | 0x3fdbdc | (ram, 0x95d9f8, 8) = indirect((ram, 0x95d9f8, 8), (const, 0x44, 4)) | (ram, 0x95d9f8, 8) | (ram, 0x95d9f8, 8), (const, 0x44, 4) | inferred |
| 44 | 0x3fdbdc | (ram, 0x95dbb0, 8) = indirect((ram, 0x95dbb0, 8), (const, 0x44, 4)) | (ram, 0x95dbb0, 8) | (ram, 0x95dbb0, 8), (const, 0x44, 4) | inferred |
| 45 | 0x3fdbdc | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x44, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x44, 4) | inferred |
| 46 | 0x3fdbdc | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x44, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x44, 4) | inferred |
| 47 | 0x3fdbdc | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x44, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x44, 4) | inferred |
| 48 | 0x3fdbdc | (ram, 0x9b41a0, 8) = indirect((ram, 0x9b41a0, 8), (const, 0x44, 4)) | (ram, 0x9b41a0, 8) | (ram, 0x9b41a0, 8), (const, 0x44, 4) | inferred |
| 49 | 0x3fdbdc | (ram, 0x9b41a8, 8) = indirect((ram, 0x9b41a8, 8), (const, 0x44, 4)) | (ram, 0x9b41a8, 8) | (ram, 0x9b41a8, 8), (const, 0x44, 4) | inferred |
| 50 | 0x3fdbdc | (ram, 0x9b41b0, 8) = indirect((ram, 0x9b41b0, 8), (const, 0x44, 4)) | (ram, 0x9b41b0, 8) | (ram, 0x9b41b0, 8), (const, 0x44, 4) | inferred |
| 51 | 0x3fdbdc | (ram, 0x9b41b8, 8) = indirect((ram, 0x9b41b8, 8), (const, 0x44, 4)) | (ram, 0x9b41b8, 8) | (ram, 0x9b41b8, 8), (const, 0x44, 4) | inferred |
| 52 | 0x3fdbdc | (ram, 0x9b41c0, 8) = indirect((ram, 0x9b41c0, 8), (const, 0x44, 4)) | (ram, 0x9b41c0, 8) | (ram, 0x9b41c0, 8), (const, 0x44, 4) | inferred |
| 53 | 0x3fdbdc | (ram, 0x9b41c8, 8) = indirect((ram, 0x9b41c8, 8), (const, 0x44, 4)) | (ram, 0x9b41c8, 8) | (ram, 0x9b41c8, 8), (const, 0x44, 4) | inferred |
| 54 | 0x3fdbdc | (ram, 0x9b41d0, 8) = indirect((ram, 0x9b41d0, 8), (const, 0x44, 4)) | (ram, 0x9b41d0, 8) | (ram, 0x9b41d0, 8), (const, 0x44, 4) | inferred |
| 55 | 0x3fdbdc | (ram, 0x9b41d8, 8) = indirect((ram, 0x9b41d8, 8), (const, 0x44, 4)) | (ram, 0x9b41d8, 8) | (ram, 0x9b41d8, 8), (const, 0x44, 4) | inferred |
| 56 | 0x3fdbdc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x44, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x44, 4) | inferred |
| 57 | 0x3fdbdc | (stack, 0xfffffffffffffb98, 8) = indirect((stack, 0xfffffffffffffb98, 8), (const, 0x44, 4)) | (stack, 0xfffffffffffffb98, 8) | (stack, 0xfffffffffffffb98, 8), (const, 0x44, 4) | inferred |
| 58 | 0x3fdbdc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x44, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x44, 4) | inferred |
| 59 | 0x3fdbdc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x44, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x44, 4) | inferred |
| 60 | 0x3fdbdc | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x44, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x44, 4) | inferred |
| 61 | 0x3fdbdc | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x44, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x44, 4) | inferred |
| 62 | 0x3fdbdc | (ram, 0x9b4104, 4) = indirect((ram, 0x9b4104, 4), (const, 0x44, 4)) | (ram, 0x9b4104, 4) | (ram, 0x9b4104, 4), (const, 0x44, 4) | inferred |
| 63 | 0x3fdbdc | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x44, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x44, 4) | inferred |
| 64 | 0x3fdbdc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x44, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x44, 4) | inferred |
| 65 | 0x3fdbdc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x44, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x44, 4) | inferred |
| 66 | 0x3fdbdc | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x44, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x44, 4) | inferred |
| 67 | 0x3fdbdc | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x44, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x44, 4) | inferred |
| 68 | 0x3fdbdc | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x44, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x44, 4) | inferred |
| 69 | 0x3fdbdc | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x44, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x44, 4) | inferred |
| 70 | 0x3fdbdc | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x44, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x44, 4) | inferred |
| 71 | 0x3fdbdc | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x44, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x44, 4) | inferred |
| 72 | 0x3fdbdc | (ram, 0xe3e2e8, 4) = indirect((ram, 0xe3e2e8, 4), (const, 0x44, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (const, 0x44, 4) | inferred |
| 73 | 0x3fdbe4 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x1d00, 1) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 74 | 0x3fdbe4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3fdbf4, 1) |  | (ram, 0x3fdbf4, 1), (unique, 0x1d00, 1) | inferred |
| 75 | 0x3fdbf0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x3fdbf4 | (ram, 0x95d968, 8) = phi((ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8)) | (ram, 0x95d968, 8) | (ram, 0x95d968, 8), (ram, 0x95d968, 8), (ram, 0x95d968, 8) | inferred |
| 77 | 0x3fdbf4 | (ram, 0x95d970, 8) = phi((ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8)) | (ram, 0x95d970, 8) | (ram, 0x95d970, 8), (ram, 0x95d970, 8), (ram, 0x95d970, 8) | inferred |
| 78 | 0x3fdbf4 | (ram, 0x95d9f8, 8) = phi((ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8)) | (ram, 0x95d9f8, 8) | (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8), (ram, 0x95d9f8, 8) | inferred |
| 79 | 0x3fdbf4 | (ram, 0x95dbb0, 8) = phi((ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8)) | (ram, 0x95dbb0, 8) | (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8), (ram, 0x95dbb0, 8) | inferred |
| 80 | 0x3fdbf4 | (ram, 0x9b3fa0, 8) = phi((ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8), (ram, 0x9b3fa0, 8) | inferred |
| 81 | 0x3fdbf4 | (ram, 0x9b4030, 8) = phi((ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (ram, 0x9b4030, 8), (ram, 0x9b4030, 8) | inferred |
| 82 | 0x3fdbf4 | (ram, 0x9b4108, 4) = phi((ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (ram, 0x9b4108, 4), (ram, 0x9b4108, 4) | inferred |
| 83 | 0x3fdbf4 | (ram, 0x9b41a0, 8) = phi((ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8)) | (ram, 0x9b41a0, 8) | (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8), (ram, 0x9b41a0, 8) | inferred |
| 84 | 0x3fdbf4 | (ram, 0x9b41a8, 8) = phi((ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8)) | (ram, 0x9b41a8, 8) | (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8), (ram, 0x9b41a8, 8) | inferred |
| 85 | 0x3fdbf4 | (ram, 0x9b41b0, 8) = phi((ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8)) | (ram, 0x9b41b0, 8) | (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8), (ram, 0x9b41b0, 8) | inferred |
| 86 | 0x3fdbf4 | (ram, 0x9b41b8, 8) = phi((ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8)) | (ram, 0x9b41b8, 8) | (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8), (ram, 0x9b41b8, 8) | inferred |
| 87 | 0x3fdbf4 | (ram, 0x9b41c0, 8) = phi((ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8)) | (ram, 0x9b41c0, 8) | (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8), (ram, 0x9b41c0, 8) | inferred |
| 88 | 0x3fdbf4 | (ram, 0x9b41c8, 8) = phi((ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8)) | (ram, 0x9b41c8, 8) | (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8), (ram, 0x9b41c8, 8) | inferred |
| 89 | 0x3fdbf4 | (ram, 0x9b41d0, 8) = phi((ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8)) | (ram, 0x9b41d0, 8) | (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8), (ram, 0x9b41d0, 8) | inferred |
| 90 | 0x3fdbf4 | (ram, 0x9b41d8, 8) = phi((ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8)) | (ram, 0x9b41d8, 8) | (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8), (ram, 0x9b41d8, 8) | inferred |
| 91 | 0x3fdbf4 | (ram, 0x9b4648, 1) = phi((ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (ram, 0x9b4648, 1), (ram, 0x9b4648, 1) | inferred |
| 92 | 0x3fdbf4 | (stack, 0xfffffffffffffb98, 8) = phi((stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8)) | (stack, 0xfffffffffffffb98, 8) | (stack, 0xfffffffffffffb98, 8), (stack, 0xfffffffffffffb98, 8), (st... | inferred |
| 93 | 0x3fdbf4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 94 | 0x3fdbf4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (register, 0x4000, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (register, 0x4000, 4) | inferred |
| 95 | 0x3fdbf4 | (ram, 0x95dc38, 4) = phi((ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (ram, 0x95dc38, 4), (ram, 0x95dc38, 4) | inferred |
| 96 | 0x3fdbf4 | (ram, 0x95dc3c, 4) = phi((ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4), (ram, 0x95dc3c, 4) | inferred |
| 97 | 0x3fdbf4 | (ram, 0x9b4104, 4) = phi((ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4)) | (ram, 0x9b4104, 4) | (ram, 0x9b4104, 4), (ram, 0x9b4104, 4), (ram, 0x9b4104, 4) | inferred |
| 98 | 0x3fdbf4 | (ram, 0x9b45fc, 1) = phi((ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1), (ram, 0x9b45fc, 1) | inferred |
| 99 | 0x3fdbf4 | (ram, 0x9b45fd, 1) = phi((ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1), (ram, 0x9b45fd, 1) | inferred |
| 100 | 0x3fdbf4 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 101 | 0x3fdbf4 | (ram, 0xe3de70, 8) = phi((ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (ram, 0xe3de70, 8), (ram, 0xe3de70, 8) | inferred |
| 102 | 0x3fdbf4 | (ram, 0xe3de80, 1) = phi((ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (ram, 0xe3de80, 1), (ram, 0xe3de80, 1) | inferred |
| 103 | 0x3fdbf4 | (ram, 0xe3de81, 1) = phi((ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (ram, 0xe3de81, 1), (ram, 0xe3de81, 1) | inferred |
| 104 | 0x3fdbf4 | (ram, 0xe3de82, 1) = phi((ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (ram, 0xe3de82, 1), (ram, 0xe3de82, 1) | inferred |
| 105 | 0x3fdbf4 | (ram, 0xe3de83, 1) = phi((ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (ram, 0xe3de83, 1), (ram, 0xe3de83, 1) | inferred |
| 106 | 0x3fdbf4 | (ram, 0xe3de84, 1) = phi((ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (ram, 0xe3de84, 1), (ram, 0xe3de84, 1) | inferred |
| 107 | 0x3fdbf4 | (ram, 0xe3e2e8, 4) = phi((ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4), (ram, 0xe3e2e8, 4) | inferred |
| 108 | 0x3fdbfc | (register, 0x4000, 8) = (ram, 0x327d30, 8)((unique, 0x100004ba, 8)) | (register, 0x4000, 8) | (ram, 0x327d30, 8), (unique, 0x100004ba, 8) | inferred |
| 109 | 0x3fdbfc | (ram, 0x95d968, 8) = indirect((ram, 0x95d968, 8), (const, 0x60, 4)) | (ram, 0x95d968, 8) | (ram, 0x95d968, 8), (const, 0x60, 4) | inferred |
| 110 | 0x3fdbfc | (ram, 0x95d970, 8) = indirect((ram, 0x95d970, 8), (const, 0x60, 4)) | (ram, 0x95d970, 8) | (ram, 0x95d970, 8), (const, 0x60, 4) | inferred |
| 111 | 0x3fdbfc | (ram, 0x95d9f8, 8) = indirect((ram, 0x95d9f8, 8), (const, 0x60, 4)) | (ram, 0x95d9f8, 8) | (ram, 0x95d9f8, 8), (const, 0x60, 4) | inferred |
| 112 | 0x3fdbfc | (ram, 0x95dbb0, 8) = indirect((ram, 0x95dbb0, 8), (const, 0x60, 4)) | (ram, 0x95dbb0, 8) | (ram, 0x95dbb0, 8), (const, 0x60, 4) | inferred |
| 113 | 0x3fdbfc | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x60, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x60, 4) | inferred |
| 114 | 0x3fdbfc | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x60, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x60, 4) | inferred |
| 115 | 0x3fdbfc | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x60, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x60, 4) | inferred |
| 116 | 0x3fdbfc | (ram, 0x9b41a0, 8) = indirect((ram, 0x9b41a0, 8), (const, 0x60, 4)) | (ram, 0x9b41a0, 8) | (ram, 0x9b41a0, 8), (const, 0x60, 4) | inferred |
| 117 | 0x3fdbfc | (ram, 0x9b41a8, 8) = indirect((ram, 0x9b41a8, 8), (const, 0x60, 4)) | (ram, 0x9b41a8, 8) | (ram, 0x9b41a8, 8), (const, 0x60, 4) | inferred |
| 118 | 0x3fdbfc | (ram, 0x9b41b0, 8) = indirect((ram, 0x9b41b0, 8), (const, 0x60, 4)) | (ram, 0x9b41b0, 8) | (ram, 0x9b41b0, 8), (const, 0x60, 4) | inferred |
| 119 | 0x3fdbfc | (ram, 0x9b41b8, 8) = indirect((ram, 0x9b41b8, 8), (const, 0x60, 4)) | (ram, 0x9b41b8, 8) | (ram, 0x9b41b8, 8), (const, 0x60, 4) | inferred |
| 120 | 0x3fdbfc | (ram, 0x9b41c0, 8) = indirect((ram, 0x9b41c0, 8), (const, 0x60, 4)) | (ram, 0x9b41c0, 8) | (ram, 0x9b41c0, 8), (const, 0x60, 4) | inferred |
| 121 | 0x3fdbfc | (ram, 0x9b41c8, 8) = indirect((ram, 0x9b41c8, 8), (const, 0x60, 4)) | (ram, 0x9b41c8, 8) | (ram, 0x9b41c8, 8), (const, 0x60, 4) | inferred |
| 122 | 0x3fdbfc | (ram, 0x9b41d0, 8) = indirect((ram, 0x9b41d0, 8), (const, 0x60, 4)) | (ram, 0x9b41d0, 8) | (ram, 0x9b41d0, 8), (const, 0x60, 4) | inferred |
| 123 | 0x3fdbfc | (ram, 0x9b41d8, 8) = indirect((ram, 0x9b41d8, 8), (const, 0x60, 4)) | (ram, 0x9b41d8, 8) | (ram, 0x9b41d8, 8), (const, 0x60, 4) | inferred |
| 124 | 0x3fdbfc | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x60, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x60, 4) | inferred |
| 125 | 0x3fdbfc | (stack, 0xfffffffffffffb98, 8) = indirect((stack, 0xfffffffffffffb98, 8), (const, 0x60, 4)) | (stack, 0xfffffffffffffb98, 8) | (stack, 0xfffffffffffffb98, 8), (const, 0x60, 4) | inferred |
| 126 | 0x3fdbfc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x60, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x60, 4) | inferred |
| 127 | 0x3fdbfc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x60, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x60, 4) | inferred |
| 128 | 0x3fdbfc | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x60, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x60, 4) | inferred |
| 129 | 0x3fdbfc | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x60, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x60, 4) | inferred |
| 130 | 0x3fdbfc | (ram, 0x9b4104, 4) = indirect((ram, 0x9b4104, 4), (const, 0x60, 4)) | (ram, 0x9b4104, 4) | (ram, 0x9b4104, 4), (const, 0x60, 4) | inferred |
| 131 | 0x3fdbfc | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x60, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x60, 4) | inferred |
| 132 | 0x3fdbfc | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x60, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x60, 4) | inferred |
| 133 | 0x3fdbfc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x60, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x60, 4) | inferred |
| 134 | 0x3fdbfc | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x60, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x60, 4) | inferred |
| 135 | 0x3fdbfc | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x60, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x60, 4) | inferred |
| 136 | 0x3fdbfc | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x60, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x60, 4) | inferred |
| 137 | 0x3fdbfc | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x60, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x60, 4) | inferred |
| 138 | 0x3fdbfc | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x60, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x60, 4) | inferred |
| 139 | 0x3fdbfc | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x60, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x60, 4) | inferred |
| 140 | 0x3fdbfc | (ram, 0xe3e2e8, 4) = indirect((ram, 0xe3e2e8, 4), (const, 0x60, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (const, 0x60, 4) | inferred |
| 141 | 0x3fdbfc | (unique, 0x100004ba, 8) = copy((const, 0x83628a, 8)) | (unique, 0x100004ba, 8) | (const, 0x83628a, 8) | inferred |
| 142 | 0x3fdc04 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x3fdc04 | if ((unique, 0x31600, 1)) goto (ram, 0x3fdc64, 1) |  | (ram, 0x3fdc64, 1), (unique, 0x31600, 1) | inferred |
| 144 | 0x3fdc04 | (unique, 0x10001121, 8) = copy((unique, 0x100011ed, 8)) | (unique, 0x10001121, 8) | (unique, 0x100011ed, 8) | inferred |
| 145 | 0x3fdc04 | (unique, 0x100011ed, 8) = cast((ram, 0xe3de70, 8)) | (unique, 0x100011ed, 8) | (ram, 0xe3de70, 8) | inferred |
| 146 | 0x3fdc08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 147 | 0x3fdc0c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 148 | 0x3fdc0c | if ((unique, 0x31500, 1)) goto (ram, 0x3fdc64, 1) |  | (ram, 0x3fdc64, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x3fdc1c | (register, 0x4000, 8) = (ram, 0x327d50, 8)((register, 0x4000, 8), (unique, 0x100004c2, 8)) | (register, 0x4000, 8) | (ram, 0x327d50, 8), (register, 0x4000, 8), (unique, 0x100004c2, 8) | inferred |
| 150 | 0x3fdc1c | (ram, 0x95d968, 8) = indirect((ram, 0x95d968, 8), (const, 0x73, 4)) | (ram, 0x95d968, 8) | (ram, 0x95d968, 8), (const, 0x73, 4) | inferred |
| 151 | 0x3fdc1c | (ram, 0x95d970, 8) = indirect((ram, 0x95d970, 8), (const, 0x73, 4)) | (ram, 0x95d970, 8) | (ram, 0x95d970, 8), (const, 0x73, 4) | inferred |
| 152 | 0x3fdc1c | (ram, 0x95d9f8, 8) = indirect((ram, 0x95d9f8, 8), (const, 0x73, 4)) | (ram, 0x95d9f8, 8) | (ram, 0x95d9f8, 8), (const, 0x73, 4) | inferred |
| 153 | 0x3fdc1c | (ram, 0x95dbb0, 8) = indirect((ram, 0x95dbb0, 8), (const, 0x73, 4)) | (ram, 0x95dbb0, 8) | (ram, 0x95dbb0, 8), (const, 0x73, 4) | inferred |
| 154 | 0x3fdc1c | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x73, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x73, 4) | inferred |
| 155 | 0x3fdc1c | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x73, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x73, 4) | inferred |
| 156 | 0x3fdc1c | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x73, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x73, 4) | inferred |
| 157 | 0x3fdc1c | (ram, 0x9b41a0, 8) = indirect((ram, 0x9b41a0, 8), (const, 0x73, 4)) | (ram, 0x9b41a0, 8) | (ram, 0x9b41a0, 8), (const, 0x73, 4) | inferred |
| 158 | 0x3fdc1c | (ram, 0x9b41a8, 8) = indirect((ram, 0x9b41a8, 8), (const, 0x73, 4)) | (ram, 0x9b41a8, 8) | (ram, 0x9b41a8, 8), (const, 0x73, 4) | inferred |
| 159 | 0x3fdc1c | (ram, 0x9b41b0, 8) = indirect((ram, 0x9b41b0, 8), (const, 0x73, 4)) | (ram, 0x9b41b0, 8) | (ram, 0x9b41b0, 8), (const, 0x73, 4) | inferred |
| 160 | 0x3fdc1c | (ram, 0x9b41b8, 8) = indirect((ram, 0x9b41b8, 8), (const, 0x73, 4)) | (ram, 0x9b41b8, 8) | (ram, 0x9b41b8, 8), (const, 0x73, 4) | inferred |
| 161 | 0x3fdc1c | (ram, 0x9b41c0, 8) = indirect((ram, 0x9b41c0, 8), (const, 0x73, 4)) | (ram, 0x9b41c0, 8) | (ram, 0x9b41c0, 8), (const, 0x73, 4) | inferred |
| 162 | 0x3fdc1c | (ram, 0x9b41c8, 8) = indirect((ram, 0x9b41c8, 8), (const, 0x73, 4)) | (ram, 0x9b41c8, 8) | (ram, 0x9b41c8, 8), (const, 0x73, 4) | inferred |
| 163 | 0x3fdc1c | (ram, 0x9b41d0, 8) = indirect((ram, 0x9b41d0, 8), (const, 0x73, 4)) | (ram, 0x9b41d0, 8) | (ram, 0x9b41d0, 8), (const, 0x73, 4) | inferred |
| 164 | 0x3fdc1c | (ram, 0x9b41d8, 8) = indirect((ram, 0x9b41d8, 8), (const, 0x73, 4)) | (ram, 0x9b41d8, 8) | (ram, 0x9b41d8, 8), (const, 0x73, 4) | inferred |
| 165 | 0x3fdc1c | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x73, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x73, 4) | inferred |
| 166 | 0x3fdc1c | (stack, 0xfffffffffffffb98, 8) = indirect((stack, 0xfffffffffffffb98, 8), (const, 0x73, 4)) | (stack, 0xfffffffffffffb98, 8) | (stack, 0xfffffffffffffb98, 8), (const, 0x73, 4) | inferred |
| 167 | 0x3fdc1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x73, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x73, 4) | inferred |
| 168 | 0x3fdc1c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x73, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x73, 4) | inferred |
| 169 | 0x3fdc1c | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x73, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x73, 4) | inferred |
| 170 | 0x3fdc1c | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x73, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x73, 4) | inferred |
| 171 | 0x3fdc1c | (ram, 0x9b4104, 4) = indirect((ram, 0x9b4104, 4), (const, 0x73, 4)) | (ram, 0x9b4104, 4) | (ram, 0x9b4104, 4), (const, 0x73, 4) | inferred |
| 172 | 0x3fdc1c | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x73, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x73, 4) | inferred |
| 173 | 0x3fdc1c | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x73, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x73, 4) | inferred |
| 174 | 0x3fdc1c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x73, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x73, 4) | inferred |
| 175 | 0x3fdc1c | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x73, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x73, 4) | inferred |
| 176 | 0x3fdc1c | (ram, 0xe3de80, 1) = indirect((ram, 0xe3de80, 1), (const, 0x73, 4)) | (ram, 0xe3de80, 1) | (ram, 0xe3de80, 1), (const, 0x73, 4) | inferred |
| 177 | 0x3fdc1c | (ram, 0xe3de81, 1) = indirect((ram, 0xe3de81, 1), (const, 0x73, 4)) | (ram, 0xe3de81, 1) | (ram, 0xe3de81, 1), (const, 0x73, 4) | inferred |
| 178 | 0x3fdc1c | (ram, 0xe3de82, 1) = indirect((ram, 0xe3de82, 1), (const, 0x73, 4)) | (ram, 0xe3de82, 1) | (ram, 0xe3de82, 1), (const, 0x73, 4) | inferred |
| 179 | 0x3fdc1c | (ram, 0xe3de83, 1) = indirect((ram, 0xe3de83, 1), (const, 0x73, 4)) | (ram, 0xe3de83, 1) | (ram, 0xe3de83, 1), (const, 0x73, 4) | inferred |
| 180 | 0x3fdc1c | (ram, 0xe3de84, 1) = indirect((ram, 0xe3de84, 1), (const, 0x73, 4)) | (ram, 0xe3de84, 1) | (ram, 0xe3de84, 1), (const, 0x73, 4) | inferred |
| 181 | 0x3fdc1c | (ram, 0xe3e2e8, 4) = indirect((ram, 0xe3e2e8, 4), (const, 0x73, 4)) | (ram, 0xe3e2e8, 4) | (ram, 0xe3e2e8, 4), (const, 0x73, 4) | inferred |
| 182 | 0x3fdc1c | (unique, 0x100004c2, 8) = copy((const, 0x836299, 8)) | (unique, 0x100004c2, 8) | (const, 0x836299, 8) | inferred |
| 183 | 0x3fdc20 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x3fdc20 | if ((unique, 0x31600, 1)) goto (ram, 0x3fdc34, 1) |  | (ram, 0x3fdc34, 1), (unique, 0x31600, 1) | inferred |
| 185 | 0x3fdc20 | (unique, 0x10001141, 8) = copy((register, 0x4000, 8)) | (unique, 0x10001141, 8) | (register, 0x4000, 8) | inferred |
| 186 | 0x3fdc40 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 187 | 0x3fdc40 | if ((unique, 0x31500, 1)) goto (ram, 0x3fdc64, 1) |  | (ram, 0x3fdc64, 1), (unique, 0x31500, 1) | inferred |
| 188 | 0x3fdc40 | (unique, 0x10001131, 8) = copy((unique, 0x100011f5, 8)) | (unique, 0x10001131, 8) | (unique, 0x100011f5, 8) | inferred |
| 189 | 0x3fdc40 | (unique, 0x100011f5, 8) = cast((ram, 0xe3de70, 8)) | (unique, 0x100011f5, 8) | (ram, 0xe3de70, 8) | inferred |
| 190 | 0x3fdc60 | (ram, 0x3f9044, 8)((unique, 0x1000044a, 8), (unique, 0x100004d2, 8), (unique, 0x10000502, 8), (register, 0x4000, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000044a, 8), (unique, 0x100004d2, 8... | inferred |
| 191 | 0x3fdc60 | (ram, 0x95d968, 8) = indirect((ram, 0x95d968, 8), (const, 0x90c, 4)) | (ram, 0x95d968, 8) | (ram, 0x95d968, 8), (const, 0x90c, 4) | inferred |
| 192 | 0x3fdc60 | (ram, 0x95d970, 8) = indirect((ram, 0x95d970, 8), (const, 0x90c, 4)) | (ram, 0x95d970, 8) | (ram, 0x95d970, 8), (const, 0x90c, 4) | inferred |
| 193 | 0x3fdc60 | (ram, 0x95d9f8, 8) = indirect((ram, 0x95d9f8, 8), (const, 0x90c, 4)) | (ram, 0x95d9f8, 8) | (ram, 0x95d9f8, 8), (const, 0x90c, 4) | inferred |
| 194 | 0x3fdc60 | (ram, 0x95dbb0, 8) = indirect((ram, 0x95dbb0, 8), (const, 0x90c, 4)) | (ram, 0x95dbb0, 8) | (ram, 0x95dbb0, 8), (const, 0x90c, 4) | inferred |
| 195 | 0x3fdc60 | (ram, 0x9b3fa0, 8) = indirect((ram, 0x9b3fa0, 8), (const, 0x90c, 4)) | (ram, 0x9b3fa0, 8) | (ram, 0x9b3fa0, 8), (const, 0x90c, 4) | inferred |
| 196 | 0x3fdc60 | (ram, 0x9b4030, 8) = indirect((ram, 0x9b4030, 8), (const, 0x90c, 4)) | (ram, 0x9b4030, 8) | (ram, 0x9b4030, 8), (const, 0x90c, 4) | inferred |
| 197 | 0x3fdc60 | (ram, 0x9b4108, 4) = indirect((ram, 0x9b4108, 4), (const, 0x90c, 4)) | (ram, 0x9b4108, 4) | (ram, 0x9b4108, 4), (const, 0x90c, 4) | inferred |
| 198 | 0x3fdc60 | (ram, 0x9b41a0, 8) = indirect((ram, 0x9b41a0, 8), (const, 0x90c, 4)) | (ram, 0x9b41a0, 8) | (ram, 0x9b41a0, 8), (const, 0x90c, 4) | inferred |
| 199 | 0x3fdc60 | (ram, 0x9b41a8, 8) = indirect((ram, 0x9b41a8, 8), (const, 0x90c, 4)) | (ram, 0x9b41a8, 8) | (ram, 0x9b41a8, 8), (const, 0x90c, 4) | inferred |
| 200 | 0x3fdc60 | (ram, 0x9b41b0, 8) = indirect((ram, 0x9b41b0, 8), (const, 0x90c, 4)) | (ram, 0x9b41b0, 8) | (ram, 0x9b41b0, 8), (const, 0x90c, 4) | inferred |
| 201 | 0x3fdc60 | (ram, 0x9b41b8, 8) = indirect((ram, 0x9b41b8, 8), (const, 0x90c, 4)) | (ram, 0x9b41b8, 8) | (ram, 0x9b41b8, 8), (const, 0x90c, 4) | inferred |
| 202 | 0x3fdc60 | (ram, 0x9b41c0, 8) = indirect((ram, 0x9b41c0, 8), (const, 0x90c, 4)) | (ram, 0x9b41c0, 8) | (ram, 0x9b41c0, 8), (const, 0x90c, 4) | inferred |
| 203 | 0x3fdc60 | (ram, 0x9b41c8, 8) = indirect((ram, 0x9b41c8, 8), (const, 0x90c, 4)) | (ram, 0x9b41c8, 8) | (ram, 0x9b41c8, 8), (const, 0x90c, 4) | inferred |
| 204 | 0x3fdc60 | (ram, 0x9b41d0, 8) = indirect((ram, 0x9b41d0, 8), (const, 0x90c, 4)) | (ram, 0x9b41d0, 8) | (ram, 0x9b41d0, 8), (const, 0x90c, 4) | inferred |
| 205 | 0x3fdc60 | (ram, 0x9b41d8, 8) = indirect((ram, 0x9b41d8, 8), (const, 0x90c, 4)) | (ram, 0x9b41d8, 8) | (ram, 0x9b41d8, 8), (const, 0x90c, 4) | inferred |
| 206 | 0x3fdc60 | (ram, 0x9b4648, 1) = indirect((ram, 0x9b4648, 1), (const, 0x90c, 4)) | (ram, 0x9b4648, 1) | (ram, 0x9b4648, 1), (const, 0x90c, 4) | inferred |
| 207 | 0x3fdc60 | (stack, 0xfffffffffffffb98, 8) = indirect((stack, 0xfffffffffffffb98, 8), (const, 0x90c, 4)) | (stack, 0xfffffffffffffb98, 8) | (stack, 0xfffffffffffffb98, 8), (const, 0x90c, 4) | inferred |
| 208 | 0x3fdc60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x90c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x90c, 4) | inferred |
| 209 | 0x3fdc60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x90c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x90c, 4) | inferred |
| 210 | 0x3fdc60 | (ram, 0x95dc38, 4) = indirect((ram, 0x95dc38, 4), (const, 0x90c, 4)) | (ram, 0x95dc38, 4) | (ram, 0x95dc38, 4), (const, 0x90c, 4) | inferred |
| 211 | 0x3fdc60 | (ram, 0x95dc3c, 4) = indirect((ram, 0x95dc3c, 4), (const, 0x90c, 4)) | (ram, 0x95dc3c, 4) | (ram, 0x95dc3c, 4), (const, 0x90c, 4) | inferred |
| 212 | 0x3fdc60 | (ram, 0x9b4104, 4) = indirect((ram, 0x9b4104, 4), (const, 0x90c, 4)) | (ram, 0x9b4104, 4) | (ram, 0x9b4104, 4), (const, 0x90c, 4) | inferred |
| 213 | 0x3fdc60 | (ram, 0x9b45fc, 1) = indirect((ram, 0x9b45fc, 1), (const, 0x90c, 4)) | (ram, 0x9b45fc, 1) | (ram, 0x9b45fc, 1), (const, 0x90c, 4) | inferred |
| 214 | 0x3fdc60 | (ram, 0x9b45fd, 1) = indirect((ram, 0x9b45fd, 1), (const, 0x90c, 4)) | (ram, 0x9b45fd, 1) | (ram, 0x9b45fd, 1), (const, 0x90c, 4) | inferred |
| 215 | 0x3fdc60 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x90c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x90c, 4) | inferred |
| 216 | 0x3fdc60 | (ram, 0xe3de70, 8) = indirect((ram, 0xe3de70, 8), (const, 0x90c, 4)) | (ram, 0xe3de70, 8) | (ram, 0xe3de70, 8), (const, 0x90c, 4) | inferred |

---

[Next part →](alc_initconfig_0x3fdb94_2.md)