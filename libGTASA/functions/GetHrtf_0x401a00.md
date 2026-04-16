_Part 1 of 2_ | [Next part](GetHrtf_0x401a00_2.md)

---

# Function: `GetHrtf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401a00` |
| **Signature** | `Hrtf * GetHrtf(ALCdevice * device)` |
| **Return Type** | `Hrtf *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 996 |
| **Body Range** | `0x401a00` .. `0x40298f` |

## Function Metadata

**Comment:**

hrtf.c:763
DWARF DIE: 216872
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x401a00
 * Signature: Hrtf * GetHrtf(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: fgetc @ 0x31f730 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: feof @ 0x31d830 | <EXTERNAL>
 * CALLEE: isspace @ 0x325b80 | <EXTERNAL>
 * CALLEE: snprintf @ 0x31f2d0 | <EXTERNAL>
 * CALLEE: strpbrk @ 0x325420 | <EXTERNAL>
 * CALLEE: fopen @ 0x327d50 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ALubyte * | ALubyte
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALushort * | ALushort
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: byte * | byte
 * TYPE: typedef ALubyte uchar | typedef ALubyte uchar
 * TYPE: byte[4096] | byte[4096
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: ushort | ushort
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
 * TYPE: Hrtf * | Hrtf
 * TYPE: int | int
 * TYPE: ALshort * | ALshort
 * TYPE: FILE * | FILE
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: ulong | ulong
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* hrtf.c:763
   DWARF DIE: 216872
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Hrtf * GetHrtf(ALCdevice *device)

{
  long lVar1;
  long lVar2;
  uint param3;
  MOB_ConfigKey MVar3;
  ushort uVar4;
  long lVar5;
  bool bVar6;
  MOB_ConfigGlobals MVar7;
  Hrtf *pHVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  ALshort *__ptr;
  FILE *__stream;
  size_t sVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  byte *pbVar21;
  ALushort *pAVar22;
  byte bVar23;
  Hrtf *pHVar24;
  ulong uVar25;
  ulong uVar26;
  byte *__s;
  ALuint local_10b0;
  ALubyte *local_1098;
  ALuint local_1090;
  ALubyte local_108c;
  ALushort *local_1088;
  byte *local_1080;
  long local_1070;
  byte local_1068 [4096];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (device->FmtChans == DevFmtChannelsDefault) {
    param3 = device->Frequency;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: Hrtf * Hrtf@[???] */
    for (pHVar24 = LoadedHrtfs; pHVar24 != (Hrtf *)0x0; pHVar24 = pHVar24->next) {
      if (param3 == pHVar24->sampleRate) goto LAB_004028c4;
    }
                    /* Begin: inline Hrtf * LoadHrtf(ALuint deviceRate)
                       Unresolved local var: char * fnamelist@[???]
                       Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
    if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
      MVar3 = (g_mob_configGlobals.keyValues)->key;
      MVar7.keyValues = g_mob_configGlobals.keyValues;
      while (MVar3 != MOB_ConfigKey_NULL) {
        if (MVar3 == MOB_ConfigKey_root_hrtf_tables) {
          __s = (byte *)((MVar7.keyValues)->value).stringVal;
          uVar17 = (uint)*__s;
          if (*__s != 0) {
            do {
              iVar13 = isspace(uVar17);
              if (uVar17 == 0x2c) goto LAB_004024e8;
              while (iVar13 != 0) {
LAB_004024e8:
                do {
                  __s = __s + 1;
                  bVar23 = *__s;
                  iVar13 = isspace((uint)bVar23);
                } while (bVar23 == 0x2c);
              }
              uVar17 = 0;
              bVar23 = *__s;
joined_r0x00402508:
              if (bVar23 != 0) {
                do {
                  if (bVar23 == 0x2c) break;
                  pbVar21 = (byte *)strpbrk((char *)__s,"%,");
                  if (((pbVar21 != __s) && (bVar23 != 0)) && (uVar17 < 0x1000)) {
                    lVar20 = 0;
                    do {
                      local_1068[lVar20 + (ulong)uVar17] = bVar23;
                      if (__s + lVar20 + (1 - (long)pbVar21) == (byte *)0x0) {
                        uVar17 = uVar17 + (int)lVar20 + 1;
                        __s = pbVar21;
                        goto joined_r0x0040253c;
                      }
                      bVar23 = __s[lVar20 + 1];
                      lVar1 = lVar20 + 1;
                    } while ((bVar23 != 0) &&
                            (lVar2 = (ulong)uVar17 + lVar20, lVar20 = lVar1, lVar2 + 1U < 0x1000));
                    /* Begin: lexical_block_0_0_1_2 - Disjoint
                       Unresolved local var: char * next@[???] */
                    uVar17 = uVar17 + (int)lVar1;
                    __s = __s + lVar1;
                  }
joined_r0x0040253c:
                  if ((pbVar21 == (byte *)0x0) || (*pbVar21 == 0x2c)) break;
                  __s = pbVar21 + 1;
                  if (*__s == 0x25) {
                    uVar11 = uVar17;
                    if (uVar17 < 0x1000) {
                      uVar11 = uVar17 + 1;
                      local_1068[uVar17] = 0x25;
                    }
                    __s = pbVar21 + 2;
                    bVar23 = *__s;
                    uVar17 = uVar11;
                  }
                  else {
                    if (*__s == 0x72) goto code_r0x00402564;
                    if (LogLevel != NoLog) {
                      al_print("(EE)","LoadHrtf","Invalid marker \'%%%c\'\n");
                    }
                    bVar23 = *__s;
                  }
                  if (bVar23 == 0) break;
                } while( true );
              }
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
              if (0xffe < uVar17) {
                uVar17 = 0xfff;
              }
              local_1068[uVar17] = 0;
              uVar25 = (ulong)uVar17;
              do {
                uVar26 = uVar25;
                if (uVar26 == 0) {
                  uVar26 = 0;
                  break;
                }
                iVar13 = isspace((uint)local_1068[(int)uVar26 - 1]);
                uVar25 = uVar26 - 1;
              } while (iVar13 != 0);
              local_1068[uVar26 & 0xffffffff] = 0;
              if (local_1068[0] != 0) {
                if (LogWarning < LogLevel) {
                  al_print("(II)","LoadHrtf","Loading %s...\n",local_1068);
                }
                __stream = fopen((char *)local_1068,"rb");
                if (__stream == (FILE *)0x0) {
                  if (LogLevel == NoLog) goto LAB_004027dc;
                  pcVar15 = "Could not open %s\n";
                }
                else {
                  sVar14 = fread(&local_1070,1,8,__stream);
                  if (sVar14 == 8) {
                    if (local_1070 == 0x30305248506e694d) {
                    /* Begin: lexical_block_0_0_1 - Disjoint
                       Unresolved local var: char[4096] fname@[DW_OP_breg31(sp): +104]
                       Unresolved local var: ALchar[8] magic@[DW_OP_breg31(sp): +96]
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: ALuint i@[???] */
                      if (LogWarning < LogLevel) {
                        al_print("(II)","LoadHrtf","Detected data set format v0\n");
                      }
                    /* Begin: inline Hrtf * LoadHrtf00(FILE * f, ALuint deviceRate)
                       Unresolved local var: ALubyte maxDelay@[???]
                       Unresolved local var: ALboolean failed@[???]
                       Unresolved local var: ALuint rate@[???]
                       Unresolved local var: ALuint irCount@[???]
                       Unresolved local var: ALushort irSize@[???]
                       Unresolved local var: ALubyte evCount@[???]
                       Unresolved local var: ALubyte * azCount@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALubyte * delays@[???]
                       Unresolved local var: ALuint j@[???]
                       Unresolved local var: Hrtf * Hrtf@[???] */
                      uVar17 = fgetc(__stream);
                      iVar13 = fgetc(__stream);
                      iVar9 = fgetc(__stream);
                      iVar10 = fgetc(__stream);
                      local_1090 = uVar17 | iVar13 << 8 | iVar9 << 0x10 | iVar10 << 0x18;
                      uVar12 = fgetc(__stream);
                      iVar13 = fgetc(__stream);
                      uVar19 = fgetc(__stream);
                      iVar9 = fgetc(__stream);
                      uVar11 = uVar19 | iVar9 << 8;
                      uVar17 = fgetc(__stream);
                      local_108c = (ALubyte)uVar17;
                      if (local_1090 == param3) {
                        bVar6 = false;
                      }
                      else {
                        if (LogLevel != NoLog) {
                          al_print("(EE)","LoadHrtf00",
                                   "HRIR rate does not match device rate: rate=%d (%d)\n",
                                   (ulong)local_1090,(ulong)param3);
                        }
                        bVar6 = true;
                      }
                      local_10b0 = uVar11 & 0xffff;
                      if (((uVar19 & 7) != 0) || (0x78 < local_10b0 - 8)) {
                        if (LogLevel != NoLog) {
                          al_print("(EE)","LoadHrtf00",
                                   "Unsupported HRIR size: irSize=%d (%d to %d by %d)\n",
                                   (ulong)local_10b0,8,0x80,8);
                        }
                        bVar6 = true;
                      }
                      uVar17 = uVar17 & 0xff;
                      uVar25 = (ulong)uVar17;
                      if (uVar17 - 5 < 0x7c) {
                        if (!bVar6) {
                          local_1080 = malloc(uVar25);
                          local_1088 = malloc((ulong)(uVar17 << 1));
                          if ((local_1080 == (byte *)0x0) || (local_1088 == (ALushort *)0x0)) {
                            if (LogLevel != NoLog) {
                              pcVar15 = "LoadHrtf00";
LAB_00402140:
                              al_print("(EE)",pcVar15,"Out of memory.\n");
                            }
                          }
                          else {
                            uVar19 = uVar12 | iVar13 << 8;
                            iVar13 = fgetc(__stream);
                            iVar9 = fgetc(__stream);
                            uVar26 = 0;
                            bVar6 = false;
                            *local_1088 = (ushort)iVar13 | (ushort)(iVar9 << 8);
                            do {
                              iVar13 = fgetc(__stream);
                              pAVar22 = local_1088 + uVar26;
                              pAVar22[1] = (ALushort)iVar13;
                              iVar13 = fgetc(__stream);
                              uVar4 = pAVar22[1];
                              uVar16 = (uint)*pAVar22;
                              uVar18 = (uint)uVar4 | iVar13 << 8;
                              pAVar22[1] = (ALushort)uVar18;
                              if (((uint)uVar4 | iVar13 << 8 & 0xffffU) <= (uint)*pAVar22) {
                                if (LogLevel == NoLog) {
                                  bVar6 = true;
                                }
                                else {
                                  al_print("(EE)","LoadHrtf00",
                                           "Invalid evOffset: evOffset[%d]=%d (last=%d)\n",
                                           (ulong)((int)uVar26 + 1));
                                  uVar18 = (uint)pAVar22[1];
                                  bVar6 = true;
                                  uVar16 = (uint)local_1088[uVar26];
                                }
                              }
                              uVar16 = (uVar18 & 0xffff) - uVar16;
                              uVar18 = uVar16 & 0xff;
                              local_1080[uVar26] = (byte)uVar16;
                              if (0x7f < uVar18 - 1) {
                                if (LogLevel == NoLog) {
                                  bVar6 = true;
                                }
                                else {
                                  bVar6 = true;
                                  al_print("(EE)","LoadHrtf00",
                                           "Unsupported azimuth count: azCount[%d]=%d (%d to %d)\n",
                                           uVar26 & 0xffffffff,(ulong)uVar18,1,0x80);
                                }
                              }
                              uVar26 = uVar26 + 1;
                            } while (uVar25 - 1 != uVar26);
                            uVar26 = (ulong)(uVar17 - 1);
                            uVar25 = (ulong)local_1088[uVar26];
                            if (uVar19 <= local_1088[uVar26]) {
                              if (LogLevel != NoLog) {
                                al_print("(EE)","LoadHrtf00",
                                         "Invalid evOffset: evOffset[%d]=%d (irCount=%d)\n",uVar26,
                                         uVar25,uVar19);
                                uVar25 = (ulong)local_1088[uVar26];
                              }
                              bVar6 = true;
                            }
                            uVar12 = uVar12 - (int)uVar25;
                            uVar17 = uVar12 & 0xff;
                            local_1080[uVar26] = (byte)uVar12;
                            if (uVar17 - 1 < 0x80) {
                              if (!bVar6) {
                                __ptr = malloc((ulong)((uVar11 & 0xffff) << 1) * (ulong)uVar19);
                                local_1098 = malloc((ulong)uVar19);
                                if ((__ptr == (ALshort *)0x0) || (local_1098 == (ALubyte *)0x0)) {
                                  if (LogLevel != NoLog) {
                                    pcVar15 = "LoadHrtf00";
                                    goto LAB_00402378;
                                  }
                                }
                                else {
                                  if (local_10b0 * uVar19 != 0) {
                                    uVar17 = 0;
                                    do {
                                      uVar25 = (ulong)local_10b0;
                                      uVar11 = uVar17;
                                      if (local_10b0 != 0) {
                                        do {
                                          iVar13 = fgetc(__stream);
                                          iVar9 = fgetc(__stream);
                                          uVar25 = uVar25 - 1;
                                          __ptr[uVar11] = (ushort)iVar13 | (ushort)(iVar9 << 8);
                                          uVar11 = uVar11 + 1;
                                        } while (uVar25 != 0);
                                      }
                                      uVar17 = uVar17 + local_10b0;
                                    } while (uVar17 < local_10b0 * uVar19);
                                  }
                                  if (uVar19 == 0) {
                                    bVar6 = false;
                                  }
                                  else {
                                    uVar25 = 0;
                                    bVar6 = false;
                                    do {
                                      uVar17 = fgetc(__stream);
                                      local_1098[uVar25] = (ALubyte)uVar17;
                                      if (0x3f < (uVar17 & 0xff)) {
                                        if (LogLevel != NoLog) {
                                          al_print("(EE)","LoadHrtf00",
                                                   "Invalid delays[%d]: %d (%d)\n",
                                                   uVar25 & 0xffffffff,(ulong)(uVar17 & 0xff),0x3f);
                                        }
                                        bVar6 = true;
                                      }
                                      uVar25 = uVar25 + 1;
                                    } while (uVar19 != uVar25);
                                  }
                                  iVar13 = feof(__stream);
                                  if (iVar13 == 0) {
                                    if (!bVar6) {
                                      pHVar24 = malloc(0x38);
                                      if (pHVar24 != (Hrtf *)0x0) goto LAB_004028fc;
                                      if (LogLevel != NoLog) {
                                        al_print("(EE)","LoadHrtf00","Out of memory.\n");
                                      }
                                    }
                                  }
                                  else if (LogLevel != NoLog) {
                                    pcVar15 = "LoadHrtf00";
                                    goto LAB_0040245c;
                                  }
                                }
                                goto LAB_004021f8;
                              }
                            }
                            else if (LogLevel != NoLog) {
                              al_print("(EE)","LoadHrtf00",
                                       "Unsupported azimuth count: azCount[%d]=%d (%d to %d)\n",
                                       uVar26,(ulong)uVar17,1,0x80);
                            }
                          }
                          goto LAB_004021f0;
                        }
                      }
                      else if (LogLevel != NoLog) {
                        al_print("(EE)","LoadHrtf00",
                                 "Unsupported elevation count: evCount=%d (%d to %d)\n",uVar25,5,
                                 0x80);
                      }
                    }
                    else if (local_1070 == 0x31305248506e694d) {
                      if (LogWarning < LogLevel) {
                        al_print("(II)","LoadHrtf","Detected data set format v1\n");
                      }
                    /* Begin: inline Hrtf * LoadHrtf01(FILE * f, ALuint deviceRate)
                       Unresolved local var: ALubyte maxDelay@[???]
                       Unresolved local var: ALboolean failed@[???]
                       Unresolved local var: ALuint rate@[???]
                       Unresolved local var: ALuint irCount@[???]
                       Unresolved local var: ALubyte irSize@[???]
                       Unresolved local var: ALubyte evCount@[???]
                       Unresolved local var: ALubyte * azCount@[???]
                       Unresolved local var: ALuint i@[???]
                       Unresolved local var: ALubyte * delays@[???]
                       Unresolved local var: ALuint j@[???] */
                      uVar17 = fgetc(__stream);
                      iVar13 = fgetc(__stream);
                      iVar9 = fgetc(__stream);
                      iVar10 = fgetc(__stream);
                      local_1090 = uVar17 | iVar13 << 8 | iVar9 << 0x10 | iVar10 << 0x18;
                      uVar11 = fgetc(__stream);
                      uVar17 = fgetc(__stream);
                      local_108c = (ALubyte)uVar17;
                      if (local_1090 == param3) {
                        bVar6 = false;
                      }
                      else {
                        if (LogLevel != NoLog) {
                          al_print("(EE)","LoadHrtf01",
                                   "HRIR rate does not match device rate: rate=%d (%d)\n",
                                   (ulong)local_1090,(ulong)param3);
                        }
                        bVar6 = true;
                      }
                      local_10b0 = uVar11 & 0xff;
                      if (((uVar11 & 7) != 0) || (0x78 < local_10b0 - 8)) {
                        if (LogLevel != NoLog) {
                          al_print("(EE)","LoadHrtf01",
                                   "Unsupported HRIR size: irSize=%d (%d to %d by %d)\n",
                                   (ulong)local_10b0,8,0x80,8);
                        }
                        bVar6 = true;
                      }
                      uVar17 = uVar17 & 0xff;
                      uVar25 = (ulong)uVar17;
                      if (uVar17 - 5 < 0x7c) {
                        if (!bVar6) {
                          local_1080 = malloc(uVar25);
                          local_1088 = malloc((ulong)(uVar17 << 1));
                          if ((local_1080 == (byte *)0x0) || (local_1088 == (ALushort *)0x0)) {
                            if (LogLevel != NoLog) {
                              pcVar15 = "LoadHrtf01";
                              goto LAB_00402140;
                            }
LAB_004021f0:
                            __ptr = (ALshort *)0x0;
                            local_1098 = (ALubyte *)0x0;
                          }
                          else {
                            uVar26 = 0;
                            bVar6 = false;
                            do {
                              uVar12 = fgetc(__stream);
                              local_1080[uVar26] = (byte)uVar12;
                              if (0x7f < (uVar12 & 0xff) - 1) {
                                if (LogLevel == NoLog) {
                                  bVar6 = true;
                                }
                                else {
                                  bVar6 = true;
                                  al_print("(EE)","LoadHrtf01",
                                           "Unsupported azimuth count: azCount[%d]=%d (%d to %d)\n",
                                           uVar26 & 0xffffffff,(ulong)(uVar12 & 0xff),1,0x80);
                                }
                              }
                              uVar26 = uVar26 + 1;
                            } while (uVar25 != uVar26);
                            if (bVar6) goto LAB_004021f0;
                            uVar19 = (uint)*local_1080;
                            *local_1088 = 0;
                            uVar12 = uVar19;
                            if (1 < uVar17) {
                              uVar17 = 0;
                              lVar20 = uVar25 - 1;
                              pbVar21 = local_1080;
                              pAVar22 = local_1088;
                              do {
                                pAVar22 = pAVar22 + 1;
                                pbVar21 = pbVar21 + 1;
                                uVar17 = (uVar17 & 0xffff) + uVar19;
                                *pAVar22 = (ALushort)uVar17;
                                uVar19 = (uint)*pbVar21;
                                lVar20 = lVar20 + -1;
                                uVar12 = uVar12 + uVar19;
                              } while (lVar20 != 0);
                            }
                            __ptr = malloc((ulong)uVar12 * (ulong)((uVar11 & 0xff) << 1));
                            local_1098 = malloc((ulong)uVar12);
                            if ((__ptr == (ALshort *)0x0) || (local_1098 == (ALubyte *)0x0)) {
                              if (LogLevel != NoLog) {
                                pcVar15 = "LoadHrtf01";
LAB_00402378:
                                al_print("(EE)",pcVar15,"Out of memory.\n");
                              }
                            }
                            else {
                              if (uVar12 * local_10b0 != 0) {
                                uVar17 = 0;
                                do {
                                  uVar25 = (ulong)local_10b0;
                                  uVar11 = uVar17;
                                  if (local_10b0 != 0) {
                                    do {
                                      iVar13 = fgetc(__stream);
                                      iVar9 = fgetc(__stream);
                                      uVar25 = uVar25 - 1;
                                      __ptr[uVar11] = (ushort)iVar13 | (ushort)(iVar9 << 8);
                                      uVar11 = uVar11 + 1;
                                    } while (uVar25 != 0);
                                  }
                                  uVar17 = uVar17 + local_10b0;
                                } while (uVar17 < uVar12 * local_10b0);
                              }
                              if (uVar12 == 0) {
                                bVar6 = false;
                              }
                              else {
                                uVar25 = 0;
                                bVar6 = false;
                                do {
                                  uVar17 = fgetc(__stream);
                                  local_1098[uVar25] = (ALubyte)uVar17;
                                  if (0x3f < (uVar17 & 0xff)) {
                                    if (LogLevel != NoLog) {
                                      al_print("(EE)","LoadHrtf01","Invalid delays[%d]: %d (%d)\n",
                                               uVar25 & 0xffffffff,(ulong)(uVar17 & 0xff),0x3f);
                                    }
                                    bVar6 = true;
                                  }
                                  uVar25 = uVar25 + 1;
                                } while (uVar12 != uVar25);
                              }
                              iVar13 = feof(__stream);
                              if (iVar13 == 0) {
                                if (!bVar6) {
                                  pHVar24 = malloc(0x38);
                                  if (pHVar24 != (Hrtf *)0x0) {
LAB_004028fc:
                                    pHVar24->sampleRate = local_1090;
                                    pHVar24->irSize = local_10b0;
                                    pHVar24->evCount = local_108c;
                                    pHVar24->azCount = local_1080;
                                    pHVar24->evOffset = local_1088;
                                    pHVar24->coeffs = __ptr;
                                    pHVar24->delays = local_1098;
                                    pHVar24->next = (Hrtf *)0x0;
                                    fclose(__stream);
                                    pHVar8 = pHVar24;
                                    pHVar24->next = LoadedHrtfs;
                                    LoadedHrtfs = pHVar8;
                                    if (LogWarning < LogLevel) {
                                      al_print("(II)","LoadHrtf",
                                               "Loaded HRTF support for format: %s %uhz\n","Stereo",
                                               (ulong)pHVar24->sampleRate);
                                    }
                                    goto LAB_004028c4;
                                  }
                                  if (LogLevel != NoLog) {
                                    al_print("(EE)","LoadHrtf01","Out of memory.\n");
                                  }
                                }
                              }
                              else if (LogLevel != NoLog) {
                                pcVar15 = "LoadHrtf01";
LAB_0040245c:
                                al_print("(EE)",pcVar15,"Premature end of data\n");
                              }
                            }
                          }
LAB_004021f8:
                          free(local_1080);
                          free(local_1088);
                          free(__ptr);
                          free(local_1098);
                        }
                      }
                      else if (LogLevel != NoLog) {
                        al_print("(EE)","LoadHrtf01",
                                 "Unsupported elevation count: evCount=%d (%d to %d)\n",
                                 (ulong)uVar17,5,0x80);
                      }
                    }
                    else if (LogLevel != NoLog) {
                      al_print("(EE)","LoadHrtf","Invalid header in %s: \"%.8s\"\n",local_1068,
                               &local_1070);
                    }
                  }
                  else if (LogLevel != NoLog) {
                    al_print("(EE)","LoadHrtf","Failed to read header from %s\n",local_1068);
                  }
                  fclose(__stream);
                  if (LogLevel == NoLog) goto LAB_004027dc;
                  pcVar15 = "Failed to load %s\n";
                }
                al_print("(EE)","LoadHrtf",pcVar15,local_1068);
              }
LAB_004027dc:
              uVar17 = (uint)*__s;
              if (uVar17 == 0) break;
            } while( true );
          }
          break;
        }
        MVar3 = MVar7.keyValues[1].key;
        MVar7.keyValues = MVar7.keyValues + 1;
      }
    }
    if (device->Frequency == 0xac44) {
      pHVar24 = &DefaultHrtf;
      goto LAB_004028c4;
    }
  }
  if (LogLevel != NoLog) {
                    /* Begin: inline ALCchar * DevFmtChannelsString(DevFmtChannels chans) */
    pcVar15 = "Mono";
    switch(device->FmtChans) {
    case DevFmtMono:
      break;
    case DevFmtChannelsDefault:
      pcVar15 = "Stereo";
      break;
    case 0x1502:
switchD_00402840_caseD_1502:
      pcVar15 = "(unknown channels)";
      break;
    case DevFmtQuad:
      pcVar15 = "Quadraphonic";
      break;
    case DevFmtX51:
      pcVar15 = "5.1 Surround";
      break;
    case DevFmtX61:
      pcVar15 = "6.1 Surround";
      break;
    case DevFmtX71:
      pcVar15 = "7.1 Surround";
      break;
    default:
      if (device->FmtChans != DevFmtX51Side) goto switchD_00402840_caseD_1502;
      pcVar15 = "5.1 Side";
    }
    al_print("(EE)","GetHrtf","Incompatible format: %s %uhz\n",pcVar15,(ulong)device->Frequency);
  }
  pHVar24 = (Hrtf *)0x0;
LAB_004028c4:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pHVar24;
code_r0x00402564:
                    /* Begin: lexical_block_0_0_1_2_0
                       Unresolved local var: int wrote@[???] */
  sVar14 = 0x1000 - (ulong)uVar17;
  uVar12 = snprintf((char *)(local_1068 + uVar17),sVar14,"%u",param3);
                    /* Begin: inline ALuint minu(ALuint a, ALuint b) */
  uVar11 = (uint)sVar14;
  if (uVar12 <= uVar11) {
    uVar11 = uVar12;
  }
  uVar17 = uVar11 + uVar17;
  __s = pbVar21 + 2;
  bVar23 = *__s;
  goto joined_r0x00402508;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x401a24` | **CALLOTHER** | `(unique, 0x100002c7, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x401a28` | **INT_ADD** | `(unique, 0x10000ac6, 8)` | `(unique, 0x100002c7, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x401a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x401a28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000ac6, 8)` | Type cast without changing bit representation |
| 4 | `0x401a34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x401a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x401a38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1501, 4)` | Integer equality comparison (==) |
| 7 | `0x401a3c` | **CBRANCH** | `` | `(ram, 0x402804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x401a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x401a48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x401a4c` | **INT_NOTEQUAL** | `(unique, 0x100004aa, 1)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x401a4c` | **CBRANCH** | `` | `(ram, 0x401a64, 1), (unique, 0x100004aa, 1)` | Conditional branch based on boolean condition |
| 12 | `0x401a4c` | **MULTIEQUAL** | `(unique, 0x100004ab, 8)` | `(unique, 0x10000a82, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x401a4c` | **COPY** | `(unique, 0x10000a82, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 14 | `0x401a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000772, 8)` | Load value from memory address |
| 15 | `0x401a50` | **PTRSUB** | `(unique, 0x10000772, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x401a54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 17 | `0x401a58` | **CBRANCH** | `` | `(ram, 0x4028c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x401a5c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x401a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ab, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x401a74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x401a74` | **CBRANCH** | `` | `(ram, 0x4027e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x401a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000782, 8)` | Load value from memory address |
| 23 | `0x401a78` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x401a7c` | **INT_NOTEQUAL** | `(unique, 0x10000976, 1)` | `(unique, 0x10000972, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 25 | `0x401a7c` | **CBRANCH** | `` | `(ram, 0x4027e4, 1), (unique, 0x10000976, 1)` | Conditional branch based on boolean condition |
| 26 | `0x401a7c` | **MULTIEQUAL** | `(unique, 0x10000972, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x401a7c` | **MULTIEQUAL** | `(unique, 0x10000977, 8)` | `(unique, 0x10000a8a, 8), (unique, 0x10000a92, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x401a7c` | **COPY** | `(unique, 0x10000a8a, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 29 | `0x401a80` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000977, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x401a84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000972, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 31 | `0x401a88` | **CBRANCH** | `` | `(ram, 0x401a98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x401a8c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000792, 8)` | Load value from memory address |
| 33 | `0x401a8c` | **PTRSUB** | `(unique, 0x10000792, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x401a90` | **COPY** | `(unique, 0x10000a92, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 35 | `0x401a98` | **LOAD** | `(unique, 0x10000ad6, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ace, 8)` | Load value from memory address |
| 36 | `0x401a98` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000977, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x401a98` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x401a98` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10000ad6, 8)` | Type cast without changing bit representation |
| 39 | `0x401a9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 40 | `0x401a9c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x401aa0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 42 | `0x401aa0` | **CBRANCH** | `` | `(ram, 0x4027e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x401ac8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 44 | `0x401acc` | **CBRANCH** | `` | `(ram, 0x401ae8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x401ae4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100004da, 8), (unique, 0x100005da, 8),...` | Direct function call |
| 46 | `0x401ae4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x401ae4` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x401ae4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x401ae4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x401ae4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x401ae4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x401ae4` | **COPY** | `(unique, 0x100004da, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 53 | `0x401ae4` | **COPY** | `(unique, 0x100005da, 8)` | `(const, 0x8367e0, 8)` | Direct copy/assignment of a value |
| 54 | `0x401ae4` | **COPY** | `(unique, 0x10000632, 8)` | `(const, 0x836841, 8)` | Direct copy/assignment of a value |
| 55 | `0x401ae8` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x401ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x401ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x401ae8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x401ae8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x401ae8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x401aec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x401aec` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x401aec` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x401aec` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x401aec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x401aec` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x401aec` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x67a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x401af8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 69 | `0x401af8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x401af8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x401af8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x401af8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x401af8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x401af8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x401afc` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Left bit shift |
| 76 | `0x401afc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 77 | `0x401b04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x401b04` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x401b04` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x401b04` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x401b04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x401b04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x401b04` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x684, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x401b08` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Left bit shift |
| 85 | `0x401b08` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 86 | `0x401b10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 87 | `0x401b10` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x401b10` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x401b10` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x401b10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x401b10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x401b10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x401b14` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Left bit shift |
| 94 | `0x401b14` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 95 | `0x401b1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x401b1c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x401b1c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x401b1c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x401b1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x401b1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x401b1c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x690, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x401b28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 103 | `0x401b28` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x401b28` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x401b28` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x401b28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x401b28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x401b28` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x401b34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 110 | `0x401b34` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x401b34` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x401b34` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x401b34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x401b34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x401b34` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x401b40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 117 | `0x401b40` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x401b40` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x401b40` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x401b40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x401b40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x401b40` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x401b44` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Left bit shift |
| 124 | `0x401b44` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 125 | `0x401b4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 126 | `0x401b4c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x401b4c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x401b4c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x401b4c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x401b4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x401b4c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x6a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x401b4c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 133 | `0x401b50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 134 | `0x401b58` | **CBRANCH** | `` | `(ram, 0x401be0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x401b5c` | **COPY** | `(unique, 0x1000045a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x401b60` | **BRANCH** | `` | `(ram, 0x401c10, 1)` | Unconditional jump to target address |
| 137 | `0x401b64` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 138 | `0x401b68` | **CBRANCH** | `` | `(ram, 0x401b84, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x401b80` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100004e2, 8), (unique, 0x100005e2, 8),...` | Direct function call |
| 140 | `0x401b80` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x401b80` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x401b80` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x401b80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x401b80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x401b80` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x401b80` | **COPY** | `(unique, 0x100004e2, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 147 | `0x401b80` | **COPY** | `(unique, 0x100005e2, 8)` | `(const, 0x8367e0, 8)` | Direct copy/assignment of a value |
| 148 | `0x401b80` | **COPY** | `(unique, 0x1000063a, 8)` | `(const, 0x83685e, 8)` | Direct copy/assignment of a value |
| 149 | `0x401b84` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x401b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x401b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x401b84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x401b84` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x401b84` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x401b88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 156 | `0x401b88` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x401b88` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x401b88` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x401b88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x401b88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x401b88` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x401b94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 163 | `0x401b94` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x401b94` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x401b94` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x401b94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x401b94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x401b94` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x401b98` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Left bit shift |
| 170 | `0x401b98` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 171 | `0x401ba0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x401ba0` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x401ba0` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x401ba0` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x401ba0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x401ba0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x401ba0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x401ba4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Left bit shift |
| 179 | `0x401ba4` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 180 | `0x401bac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x401bac` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x401bac` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x401bac` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x401bac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x401bac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x401bac` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x401bb0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x18, 4)` | Left bit shift |
| 188 | `0x401bb0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x5a100, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 189 | `0x401bb8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 190 | `0x401bb8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x401bb8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x401bb8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x401bb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x401bb8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x401bb8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x401bc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 197 | `0x401bc4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x401bc4` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x401bc4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x401bc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x401bc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x401bc4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x401bc4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 204 | `0x401bc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x5a100, 4), (unique, 0x48f00, 4)` | Integer equality comparison (==) |
| 205 | `0x401bd4` | **CBRANCH** | `` | `(ram, 0x401e2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 206 | `0x401bd8` | **COPY** | `(unique, 0x10000465, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x401bdc` | **BRANCH** | `` | `(ram, 0x401e5c, 1)` | Unconditional jump to target address |
| 208 | `0x401be4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 209 | `0x401be4` | **CBRANCH** | `` | `(ram, 0x401c0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 210 | `0x401c00` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x401c04` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 212 | `0x401c08` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000502, 8), (unique, 0x10000652, 8),...` | Direct function call |
| 213 | `0x401c08` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x401c08` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x401c08` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x401c08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x401c08` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x401c08` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x401c08` | **COPY** | `(unique, 0x10000502, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 220 | `0x401c08` | **COPY** | `(unique, 0x10000652, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 221 | `0x401c08` | **COPY** | `(unique, 0x1000069a, 8)` | `(const, 0x8368e0, 8)` | Direct copy/assignment of a value |
| 222 | `0x401c0c` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x401c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x401c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x401c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x401c0c` | **COPY** | `(unique, 0x10000459, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 227 | `0x401c0c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x401c0c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x401c10` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 230 | `0x401c10` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x401c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x401c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x401c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x401c10` | **MULTIEQUAL** | `(unique, 0x10000458, 1)` | `(unique, 0x1000045a, 1), (unique, 0x10000459, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x401c10` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x401c10` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x401c24` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x5a100, 4), (const, 0xffff, 4)` | Bitwise AND |
| 238 | `0x401c24` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 239 | `0x401c28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 240 | `0x401c28` | **CBRANCH** | `` | `(ram, 0x401c38, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 241 | `0x401c2c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer subtraction |
| 242 | `0x401c30` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x78, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 243 | `0x401c34` | **CBRANCH** | `` | `(ram, 0x401c70, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 244 | `0x401c3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 245 | `0x401c3c` | **CBRANCH** | `` | `(ram, 0x401c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x401c68` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000050a, 8), (unique, 0x1000065a, 8),...` | Direct function call |
| 247 | `0x401c68` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x401c68` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x401c68` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x401c68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x401c68` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x401c68` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x6fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x401c68` | **COPY** | `(unique, 0x1000050a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 254 | `0x401c68` | **COPY** | `(unique, 0x1000065a, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 255 | `0x401c68` | **COPY** | `(unique, 0x100006aa, 8)` | `(const, 0x836914, 8)` | Direct copy/assignment of a value |
| 256 | `0x401c6c` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x401c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x401c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x401c6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x401c6c` | **COPY** | `(unique, 0x10000457, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 261 | `0x401c6c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x401c6c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x401c70` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 264 | `0x401c70` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 265 | `0x401c70` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x401c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x401c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x401c70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x401c70` | **MULTIEQUAL** | `(unique, 0x10000456, 1)` | `(unique, 0x10000458, 1), (unique, 0x10000457, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x401c70` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x401c70` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x401c74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer subtraction |
| 273 | `0x401c78` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7c, 4)` | Unsigned integer less-than (<) |
| 274 | `0x401c7c` | **CBRANCH** | `` | `(ram, 0x401cb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 275 | `0x401c84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 276 | `0x401c84` | **CBRANCH** | `` | `(ram, 0x4027b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 277 | `0x401cac` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000512, 8), (unique, 0x10000662, 8),...` | Direct function call |
| 278 | `0x401cac` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x401cac` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x401cac` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x401cac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x401cac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x401cac` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x72f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x401cac` | **COPY** | `(unique, 0x10000512, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 285 | `0x401cac` | **COPY** | `(unique, 0x10000662, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 286 | `0x401cac` | **COPY** | `(unique, 0x100006ba, 8)` | `(const, 0x836947, 8)` | Direct copy/assignment of a value |
| 287 | `0x401cb0` | **BRANCH** | `` | `(ram, 0x4027b0, 1)` | Unconditional jump to target address |
| 288 | `0x401cb4` | **CBRANCH** | `` | `(ram, 0x4027b0, 1), (unique, 0x1000045b, 1)` | Conditional branch based on boolean condition |
| 289 | `0x401cb4` | **BOOL_NEGATE** | `(unique, 0x1000045b, 1)` | `(unique, 0x10000456, 1)` | Boolean NOT (logical negation) |
| 290 | `0x401cc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c0, 8)` | Direct function call |
| 291 | `0x401cc0` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x401cc0` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x401cc0` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x401cc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x401cc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x401cc0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x737, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x401cc8` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Left bit shift |
| 298 | `0x401cc8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 299 | `0x401ccc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 300 | `0x401ccc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x401ccc` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x401ccc` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x401ccc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x401ccc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x401ccc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x401cd4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 307 | `0x401cd4` | **CBRANCH** | `` | `(ram, 0x40210c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 308 | `0x401cd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 309 | `0x401cd8` | **CBRANCH** | `` | `(ram, 0x40210c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 310 | `0x401cf0` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Left bit shift |
| 311 | `0x401cf0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 312 | `0x401cf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x401cf8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x401cf8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x401cf8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x401cf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x401cf8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x401cf8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x757, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x401d04` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 320 | `0x401d04` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x401d04` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x401d04` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x401d04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x401d04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x401d04` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x401d0c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 327 | `0x401d10` | **COPY** | `(unique, 0x10000373, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 328 | `0x401d18` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Left bit shift |
| 329 | `0x401d18` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000428, 2), (unique, 0x1000042a, 2)` | Bitwise OR |
| 330 | `0x401d1c` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 331 | `0x401d20` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 332 | `0x401d20` | **SUBPIECE** | `(unique, 0x10000428, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 333 | `0x401d20` | **SUBPIECE** | `(unique, 0x1000042a, 2)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x401d20` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x401d20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x401d20` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x76b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x401d24` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x401d24` | **MULTIEQUAL** | `(unique, 0x10000372, 1)` | `(unique, 0x10000373, 1), (unique, 0x10000371, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x401d24` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x401d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x401d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x401d24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x401d24` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x401d24` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x401d28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 346 | `0x401d28` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x401d28` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x401d28` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x401d28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x401d28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x401d28` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x401d2c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x401d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 354 | `0x401d30` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 355 | `0x401d30` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x401d30` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x401d30` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x779, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x401d30` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x401d38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 360 | `0x401d38` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x401d38` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x401d38` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x401d38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x401d38` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x401d38` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x401d3c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 367 | `0x401d3c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x401d40` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 369 | `0x401d40` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 370 | `0x401d44` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Left bit shift |
| 371 | `0x401d44` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4040, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 372 | `0x401d44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 373 | `0x401d48` | **INT_OR** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (unique, 0x10000430, 4)` | Bitwise OR |
| 374 | `0x401d48` | **INT_AND** | `(unique, 0x10000430, 4)` | `(unique, 0x7d00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 375 | `0x401d4c` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 376 | `0x401d50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 377 | `0x401d50` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 378 | `0x401d50` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x401d50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x401d50` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x793, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x401d50` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x401d54` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x24300, 4), (register, 0x4028, 4)` | Unsigned integer less-than-or-equal (<=) |
| 383 | `0x401d54` | **CBRANCH** | `` | `(ram, 0x401d60, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 384 | `0x401d54` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 385 | `0x401d64` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 386 | `0x401d64` | **CBRANCH** | `` | `(ram, 0x401d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 387 | `0x401d74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 388 | `0x401d74` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 389 | `0x401d84` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000051a, 8), (unique, 0x1000066a, 8),...` | Direct function call |
| 390 | `0x401d84` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x401d84` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x401d84` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x401d84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x401d84` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x401d84` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x9e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x401d84` | **COPY** | `(unique, 0x1000051a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 397 | `0x401d84` | **COPY** | `(unique, 0x1000066a, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 398 | `0x401d84` | **COPY** | `(unique, 0x100006ea, 8)` | `(const, 0x83698b, 8)` | Direct copy/assignment of a value |
| 399 | `0x401d88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 400 | `0x401d88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 401 | `0x401d88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x401d90` | **COPY** | `(unique, 0x10000378, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 403 | `0x401d94` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 404 | `0x401d94` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 405 | `0x401d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x401d98` | **BRANCH** | `` | `(ram, 0x401da4, 1)` | Unconditional jump to target address |
| 407 | `0x401da0` | **COPY** | `(unique, 0x10000377, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 408 | `0x401da4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xffff, 4)` | Bitwise AND |
| 409 | `0x401da4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x401da4` | **MULTIEQUAL** | `(unique, 0x10000376, 1)` | `(unique, 0x10000378, 1), (unique, 0x10000377, 1), (unique, 0x10000372...` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x401da4` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x401da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x401da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x401da4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x401da4` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x401da4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x401da4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x401da8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x24300, 4), (register, 0x4028, 4)` | Integer subtraction |
| 419 | `0x401dac` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 420 | `0x401dac` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 421 | `0x401db0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 422 | `0x401db4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 423 | `0x401dbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x401dbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 425 | `0x401dbc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x401dbc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x401dbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x401dbc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x401dc0` | **CBRANCH** | `` | `(ram, 0x401e00, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 430 | `0x401dc8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 431 | `0x401dc8` | **CBRANCH** | `` | `(ram, 0x401dfc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 432 | `0x401dec` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 433 | `0x401df0` | **COPY** | `(unique, 0x10000375, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 434 | `0x401df4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000522, 8), (unique, 0x10000672, 8),...` | Direct function call |
| 435 | `0x401df4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x401df4` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x401df4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x401df4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x401df4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x401df4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x7d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x401df4` | **COPY** | `(unique, 0x10000522, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 442 | `0x401df4` | **COPY** | `(unique, 0x10000672, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 443 | `0x401df4` | **COPY** | `(unique, 0x100006f2, 8)` | `(const, 0x8369b8, 8)` | Direct copy/assignment of a value |
| 444 | `0x401df8` | **BRANCH** | `` | `(ram, 0x401e00, 1)` | Unconditional jump to target address |
| 445 | `0x401dfc` | **COPY** | `(unique, 0x10000374, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 446 | `0x401e00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 447 | `0x401e00` | **MULTIEQUAL** | `(unique, 0x10000371, 1)` | `(unique, 0x10000376, 1), (unique, 0x10000375, 1), (unique, 0x10000374...` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x401e00` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x401e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x401e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x401e00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x401e00` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x401e00` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x401e04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 455 | `0x401e08` | **CBRANCH** | `` | `(ram, 0x401d24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 456 | `0x401e10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 457 | `0x401e10` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 458 | `0x401e14` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 459 | `0x401e14` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 460 | `0x401e14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x401e1c` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 462 | `0x401e20` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x5a100, 4), (register, 0x4020, 4)` | Unsigned integer less-than-or-equal (<=) |
| 463 | `0x401e20` | **CBRANCH** | `` | `(ram, 0x402150, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 464 | `0x401e30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 465 | `0x401e30` | **CBRANCH** | `` | `(ram, 0x401e58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 466 | `0x401e4c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 467 | `0x401e50` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 468 | `0x401e54` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000052a, 8), (unique, 0x1000072a, 8),...` | Direct function call |
| 469 | `0x401e54` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x401e54` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x401e54` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x401e54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x401e54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x401e54` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x401e54` | **COPY** | `(unique, 0x1000052a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 476 | `0x401e54` | **COPY** | `(unique, 0x100006a2, 8)` | `(const, 0x8368e0, 8)` | Direct copy/assignment of a value |
| 477 | `0x401e54` | **COPY** | `(unique, 0x1000072a, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 478 | `0x401e58` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x401e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x401e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x401e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x401e58` | **COPY** | `(unique, 0x10000464, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 483 | `0x401e58` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x401e58` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x401e5c` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x401e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x401e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x401e5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x401e5c` | **MULTIEQUAL** | `(unique, 0x10000463, 1)` | `(unique, 0x10000465, 1), (unique, 0x10000464, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x401e5c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x401e5c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x401e64` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Bitwise AND |
| 493 | `0x401e68` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 494 | `0x401e68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 495 | `0x401e70` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 496 | `0x401e70` | **CBRANCH** | `` | `(ram, 0x401e80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 497 | `0x401e74` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer subtraction |
| 498 | `0x401e78` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x78, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 499 | `0x401e7c` | **CBRANCH** | `` | `(ram, 0x401ec0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 500 | `0x401e84` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 501 | `0x401e84` | **CBRANCH** | `` | `(ram, 0x401ebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 502 | `0x401eb4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000532, 8), (unique, 0x10000732, 8),...` | Direct function call |
| 503 | `0x401eb4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x401eb4` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x401eb4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x401eb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x401eb4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x401eb4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x401eb4` | **COPY** | `(unique, 0x10000532, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 510 | `0x401eb4` | **COPY** | `(unique, 0x100006b2, 8)` | `(const, 0x836914, 8)` | Direct copy/assignment of a value |
| 511 | `0x401eb4` | **COPY** | `(unique, 0x10000732, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 512 | `0x401ebc` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x401ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x401ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x401ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x401ebc` | **COPY** | `(unique, 0x10000462, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 517 | `0x401ebc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x401ebc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x401ec0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 520 | `0x401ec0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 521 | `0x401ec0` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x401ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x401ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x401ec0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x401ec0` | **MULTIEQUAL** | `(unique, 0x10000461, 1)` | `(unique, 0x10000463, 1), (unique, 0x10000462, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x401ec0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x401ec0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x401ec4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x5, 4)` | Integer subtraction |
| 529 | `0x401ec8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7c, 4)` | Unsigned integer less-than (<) |
| 530 | `0x401ecc` | **CBRANCH** | `` | `(ram, 0x401f04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 531 | `0x401ed4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 532 | `0x401ed4` | **CBRANCH** | `` | `(ram, 0x4027b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 533 | `0x401ef8` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 534 | `0x401efc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000053a, 8), (unique, 0x1000073a, 8),...` | Direct function call |
| 535 | `0x401efc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x401efc` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x401efc` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x401efc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x401efc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x401efc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x401efc` | **COPY** | `(unique, 0x1000053a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 542 | `0x401efc` | **COPY** | `(unique, 0x100006c2, 8)` | `(const, 0x836947, 8)` | Direct copy/assignment of a value |
| 543 | `0x401efc` | **COPY** | `(unique, 0x1000073a, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 544 | `0x401f00` | **BRANCH** | `` | `(ram, 0x4027b0, 1)` | Unconditional jump to target address |
| 545 | `0x401f04` | **CBRANCH** | `` | `(ram, 0x4027b0, 1), (unique, 0x10000466, 1)` | Conditional branch based on boolean condition |
| 546 | `0x401f04` | **BOOL_NEGATE** | `(unique, 0x10000466, 1)` | `(unique, 0x10000461, 1)` | Boolean NOT (logical negation) |
| 547 | `0x401f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40b8, 8)` | Direct function call |
| 548 | `0x401f14` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x401f14` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x401f14` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x401f14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x401f14` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x401f14` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x38a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x401f1c` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Left bit shift |
| 555 | `0x401f1c` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 556 | `0x401f20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 557 | `0x401f20` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x401f20` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x401f20` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x401f20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x401f20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x401f20` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x401f28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 564 | `0x401f28` | **CBRANCH** | `` | `(ram, 0x402128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 565 | `0x401f2c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 566 | `0x401f2c` | **CBRANCH** | `` | `(ram, 0x402128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 567 | `0x401f34` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 568 | `0x401f38` | **COPY** | `(unique, 0x1000033a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 569 | `0x401f3c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x401f3c` | **MULTIEQUAL** | `(unique, 0x10000339, 1)` | `(unique, 0x1000033a, 1), (unique, 0x10000335, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x401f3c` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x401f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x401f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x401f3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x401f3c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x401f3c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x401f40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 578 | `0x401f40` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x401f40` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x401f40` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x401f40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x401f40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x401f40` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x401f44` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 585 | `0x401f44` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 586 | `0x401f48` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 587 | `0x401f4c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7f, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 588 | `0x401f54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x401f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 590 | `0x401f54` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 591 | `0x401f54` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x401f54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x401f54` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x401f58` | **CBRANCH** | `` | `(ram, 0x401f98, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 595 | `0x401f60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 596 | `0x401f60` | **CBRANCH** | `` | `(ram, 0x401f94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 597 | `0x401f84` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x40c0, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 598 | `0x401f88` | **COPY** | `(unique, 0x10000338, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 599 | `0x401f8c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000542, 8), (unique, 0x10000742, 8),...` | Direct function call |
| 600 | `0x401f8c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x401f8c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x401f8c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x401f8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x401f8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x401f8c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x401f8c` | **COPY** | `(unique, 0x10000542, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 607 | `0x401f8c` | **COPY** | `(unique, 0x100006fa, 8)` | `(const, 0x8369b8, 8)` | Direct copy/assignment of a value |
| 608 | `0x401f8c` | **COPY** | `(unique, 0x10000742, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 609 | `0x401f90` | **BRANCH** | `` | `(ram, 0x401f98, 1)` | Unconditional jump to target address |
| 610 | `0x401f94` | **COPY** | `(unique, 0x10000337, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 611 | `0x401f98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 612 | `0x401f98` | **MULTIEQUAL** | `(unique, 0x10000335, 1)` | `(unique, 0x10000339, 1), (unique, 0x10000338, 1), (unique, 0x10000337...` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x401f98` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x401f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x401f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x401f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x401f98` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x401f98` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x401f9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 620 | `0x401fa0` | **CBRANCH** | `` | `(ram, 0x401f3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x401fa8` | **CBRANCH** | `` | `(ram, 0x4021ec, 1), (unique, 0x10000335, 1)` | Conditional branch based on boolean condition |
| 622 | `0x401fb4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 623 | `0x401fb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 624 | `0x401fb8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 625 | `0x401fbc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 2)` | Store value to memory address |
| 626 | `0x401fbc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x401fbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x401fbc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x40c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x401fc0` | **CBRANCH** | `` | `(ram, 0x401ff4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 630 | `0x401fc0` | **COPY** | `(unique, 0x10000a4e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 631 | `0x401fc4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 632 | `0x401fc8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer subtraction |
| 633 | `0x401fcc` | **PTRADD** | `(register, 0x4058, 8)` | `(unique, 0x10000418, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x401fd0` | **PTRADD** | `(register, 0x4060, 8)` | `(unique, 0x10000420, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x401fd4` | **COPY** | `(unique, 0x10000a62, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 636 | `0x401fd4` | **COPY** | `(unique, 0x10000a6a, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 637 | `0x401fd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xffff, 4)` | Bitwise AND |
| 638 | `0x401fd8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x401fd8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x401fd8` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 641 | `0x401fd8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000a4e, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x401fd8` | **MULTIEQUAL** | `(unique, 0x10000418, 8)` | `(unique, 0x10000a62, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x401fd8` | **MULTIEQUAL** | `(unique, 0x10000420, 8)` | `(unique, 0x10000a6a, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x401fd8` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x401fd8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x401fd8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x401fdc` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x24300, 4), (register, 0x4068, 4)` | Integer addition |
| 648 | `0x401fe0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74b00, 2)` | Store value to memory address |
| 649 | `0x401fe0` | **SUBPIECE** | `(unique, 0x74b00, 2)` | `(unique, 0x22400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 650 | `0x401fe0` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x401fe0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x401fe0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x401fe4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 654 | `0x401fe4` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 655 | `0x401fe8` | **INT_ADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 656 | `0x401fec` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4068, 4)` | Integer addition |
| 657 | `0x401ff0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 658 | `0x401ff0` | **CBRANCH** | `` | `(ram, 0x401fd8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 659 | `0x401ff4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000a4e, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x401ff4` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x401ff4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x401ff4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x401ff8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 664 | `0x401ffc` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000438, 4), (const, 0x1, 4)` | Left bit shift |
| 665 | `0x401ffc` | **INT_AND** | `(unique, 0x10000438, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 666 | `0x402000` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 667 | `0x402000` | **INT_ZEXT** | `(unique, 0x85200, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 668 | `0x402000` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (unique, 0x85200, 8)` | Integer multiplication |
| 669 | `0x402004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 670 | `0x402004` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x402004` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x402004` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x402004` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x402004` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x402004` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x402014` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x40c0, 8)` | Direct function call |
| 677 | `0x402014` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x402014` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x402014` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x402014` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x402014` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x402014` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x402018` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 684 | `0x402018` | **CBRANCH** | `` | `(ram, 0x402338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 685 | `0x40201c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 686 | `0x40201c` | **CBRANCH** | `` | `(ram, 0x402338, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x402030` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4040, 4), (unique, 0x24300, 4)` | Integer multiplication |
| 688 | `0x402038` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 689 | `0x402038` | **CBRANCH** | `` | `(ram, 0x40208c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 690 | `0x40203c` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 691 | `0x402040` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000034f, 4)` | Zero-extend integer to a larger bit-width |
| 692 | `0x402040` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x402040` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x402040` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x402040` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x402040` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x402040` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x402040` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x402048` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 700 | `0x402048` | **CBRANCH** | `` | `(ram, 0x402078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 701 | `0x402048` | **COPY** | `(unique, 0x10000a46, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 702 | `0x402048` | **COPY** | `(unique, 0x10000a56, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 703 | `0x40204c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000a46, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x40204c` | **MULTIEQUAL** | `(unique, 0x1000034f, 4)` | `(unique, 0x10000a56, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x40204c` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x40204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x40204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x40204c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x40204c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x40204c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x402050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 712 | `0x402050` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x402050` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x402050` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x402050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x402050` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x402050` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x470, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x40205c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 719 | `0x40205c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x40205c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x40205c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x40205c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x40205c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x40205c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x402060` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Left bit shift |
| 726 | `0x402060` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x1000043c, 2), (unique, 0x1000043e, 2)` | Bitwise OR |
| 727 | `0x402068` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 728 | `0x40206c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 729 | `0x40206c` | **SUBPIECE** | `(unique, 0x1000043c, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 730 | `0x40206c` | **SUBPIECE** | `(unique, 0x1000043e, 2)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 731 | `0x40206c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x40206c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x40206c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x47f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x40206c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x402070` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000034f, 4), (const, 0x1, 4)` | Integer addition |
| 736 | `0x402074` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 737 | `0x402074` | **CBRANCH** | `` | `(ram, 0x40204c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 738 | `0x402078` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x402078` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x402078` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x402078` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x402078` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x402078` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x402080` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (unique, 0x24300, 4)` | Integer addition |
| 745 | `0x402084` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 746 | `0x402088` | **CBRANCH** | `` | `(ram, 0x402040, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 747 | `0x40208c` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x40208c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x40208c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x40208c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x40208c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x40208c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x402090` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 754 | `0x402090` | **CBRANCH** | `` | `(ram, 0x402388, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 755 | `0x402098` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 756 | `0x40209c` | **COPY** | `(unique, 0x10000399, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 757 | `0x4020a4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x4020a4` | **MULTIEQUAL** | `(unique, 0x10000398, 1)` | `(unique, 0x10000399, 1), (unique, 0x10000396, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x4020a4` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x4020a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 761 | `0x4020a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x4020a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x4020a4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x4020a4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x4020a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 766 | `0x4020a8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4020a8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4020a8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4020a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4020a8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4020a8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4020b0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 773 | `0x4020b0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 774 | `0x4020b4` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 775 | `0x4020b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x4020b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 777 | `0x4020b8` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 778 | `0x4020b8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4020b8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4020b8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4020bc` | **CBRANCH** | `` | `(ram, 0x4020f8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 782 | `0x4020cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 783 | `0x4020cc` | **CBRANCH** | `` | `(ram, 0x4020f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 784 | `0x4020ec` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 785 | `0x4020f0` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000054a, 8), (unique, 0x1000074a, 8),...` | Direct function call |
| 786 | `0x4020f0` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4020f0` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4020f0` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4020f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4020f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4020f0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4020f0` | **COPY** | `(unique, 0x1000054a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 793 | `0x4020f0` | **COPY** | `(unique, 0x10000712, 8)` | `(const, 0x836a1e, 8)` | Direct copy/assignment of a value |
| 794 | `0x4020f0` | **COPY** | `(unique, 0x1000074a, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 795 | `0x4020f4` | **COPY** | `(unique, 0x10000397, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 796 | `0x4020f4` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x4020f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4020f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 799 | `0x4020f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x4020f4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 801 | `0x4020f4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x4020f8` | **MULTIEQUAL** | `(unique, 0x10000396, 1)` | `(unique, 0x10000398, 1), (unique, 0x10000397, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x4020f8` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x4020f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x4020f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x4020f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x4020f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x4020f8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x4020fc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 810 | `0x402100` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 811 | `0x402104` | **CBRANCH** | `` | `(ram, 0x4020a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 812 | `0x402110` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 813 | `0x402110` | **CBRANCH** | `` | `(ram, 0x4021f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 814 | `0x402120` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 815 | `0x402124` | **BRANCH** | `` | `(ram, 0x402140, 1)` | Unconditional jump to target address |
| 816 | `0x40212c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 817 | `0x40212c` | **CBRANCH** | `` | `(ram, 0x4021f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 818 | `0x40213c` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 819 | `0x402140` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x402140` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 821 | `0x402140` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x402140` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 823 | `0x402140` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x402140` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 825 | `0x402140` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x402140` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 827 | `0x402140` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 828 | `0x402148` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000552, 8), (register, 0x4008, 8), (...` | Direct function call |
| 829 | `0x402148` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x402148` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x402148` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x402148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x402148` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x402148` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x402148` | **COPY** | `(unique, 0x10000552, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 836 | `0x402148` | **COPY** | `(unique, 0x100006ca, 8)` | `(const, 0x83697b, 8)` | Direct copy/assignment of a value |
| 837 | `0x40214c` | **BRANCH** | `` | `(ram, 0x4021f0, 1)` | Unconditional jump to target address |
| 838 | `0x402158` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 839 | `0x402158` | **CBRANCH** | `` | `(ram, 0x402184, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 840 | `0x40217c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000055a, 8), (unique, 0x1000067a, 8),...` | Direct function call |
| 841 | `0x40217c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x40217c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x40217c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x40217c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x40217c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x40217c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x9b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x40217c` | **COPY** | `(unique, 0x1000055a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 848 | `0x40217c` | **COPY** | `(unique, 0x1000067a, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 849 | `0x40217c` | **COPY** | `(unique, 0x1000070a, 8)` | `(const, 0x8369ee, 8)` | Direct copy/assignment of a value |
| 850 | `0x402180` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 851 | `0x402180` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 852 | `0x402180` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x402184` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x402184` | **COPY** | `(unique, 0x10000370, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 855 | `0x402184` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x402184` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 857 | `0x402184` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 858 | `0x402184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 859 | `0x402184` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x402184` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x402188` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 862 | `0x402188` | **MULTIEQUAL** | `(unique, 0x1000036e, 1)` | `(unique, 0x10000370, 1), (unique, 0x10000371, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x402188` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x402188` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x402188` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x402188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x402188` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x402188` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x402194` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4020, 4)` | Integer subtraction |
| 870 | `0x402194` | **SUBPIECE** | `(register, 0x4020, 4)` | `(register, 0x4020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 871 | `0x402198` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x79a00, 4), (const, 0xff, 4)` | Bitwise AND |
| 872 | `0x402198` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 873 | `0x40219c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer subtraction |
| 874 | `0x4021a0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x80, 4)` | Unsigned integer less-than (<) |
| 875 | `0x4021a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 876 | `0x4021a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 877 | `0x4021a4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(unique, 0x79a00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 878 | `0x4021a4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4021a4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4021a4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4021a8` | **CBRANCH** | `` | `(ram, 0x4021e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 882 | `0x4021b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 883 | `0x4021b4` | **CBRANCH** | `` | `(ram, 0x4021f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 884 | `0x4021dc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000562, 8), (unique, 0x10000682, 8),...` | Direct function call |
| 885 | `0x4021dc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4021dc` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4021dc` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4021dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4021dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4021dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x84e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4021dc` | **COPY** | `(unique, 0x10000562, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 892 | `0x4021dc` | **COPY** | `(unique, 0x10000682, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 893 | `0x4021dc` | **COPY** | `(unique, 0x10000702, 8)` | `(const, 0x8369b8, 8)` | Direct copy/assignment of a value |
| 894 | `0x4021e0` | **BRANCH** | `` | `(ram, 0x4021f0, 1)` | Unconditional jump to target address |
| 895 | `0x4021e8` | **CBRANCH** | `` | `(ram, 0x40221c, 1), (unique, 0x10000990, 1)` | Conditional branch based on boolean condition |
| 896 | `0x4021e8` | **BOOL_NEGATE** | `(unique, 0x10000990, 1)` | `(unique, 0x1000036e, 1)` | Boolean NOT (logical negation) |
| 897 | `0x4021f0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 898 | `0x4021f0` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x4021f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffef78, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4021f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffef80, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4021f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4021f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x4021f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4021f0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x4021f0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x4021f4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 907 | `0x4021f8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x40b8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x4021f8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x40c0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x4021f8` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x4021f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffef78, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x4021f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 8)` | `(register, 0x4000, 8), (stack, 0xffffffffffffef80, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x4021f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4021f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4021f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x4021f8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x4021f8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x4021fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffef80, 8)` | Direct function call |
| 918 | `0x4021fc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4021fc` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4021fc` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4021fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4021fc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4021fc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x536, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x402204` | **CALL** | `` | `(ram, 0x32dd10, 8), (stack, 0xffffffffffffef78, 8)` | Direct function call |
| 925 | `0x402204` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x402204` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x402204` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x402204` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x402204` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x402204` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x53a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x40220c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b8, 8)` | Direct function call |
| 932 | `0x40220c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x40220c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x40220c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x40220c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x40220c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x40220c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x53d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x402214` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40c0, 8)` | Direct function call |
| 939 | `0x402214` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x402214` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x402214` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x402214` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x402214` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x402214` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x402218` | **BRANCH** | `` | `(ram, 0x4027b0, 1)` | Unconditional jump to target address |
| 946 | `0x402224` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000444, 4), (const, 0x1, 4)` | Left bit shift |
| 947 | `0x402224` | **INT_AND** | `(unique, 0x10000444, 4)` | `(unique, 0x5a100, 4), (const, 0xffff, 4)` | Bitwise AND |
| 948 | `0x402228` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x7f400, 4)` | Zero-extend integer to a larger bit-width |
| 949 | `0x402228` | **INT_MULT** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (unique, 0x1000049a, 8)` | Integer multiplication |
| 950 | `0x402228` | **INT_ZEXT** | `(unique, 0x1000049a, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 951 | `0x40222c` | **INT_ZEXT** | `(unique, 0x100004a2, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 952 | `0x402230` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 953 | `0x402230` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x402230` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x402230` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x402230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x402230` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x402230` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x867, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x402240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x100004a2, 8)` | Direct function call |
| 960 | `0x402240` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x402240` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x402240` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x402240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x402240` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x402240` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x402244` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 967 | `0x402244` | **CBRANCH** | `` | `(ram, 0x402358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 968 | `0x402248` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 969 | `0x402248` | **CBRANCH** | `` | `(ram, 0x402358, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 970 | `0x40225c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x24300, 4), (unique, 0x5a100, 4)` | Integer multiplication |
| 971 | `0x402264` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x55e00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 972 | `0x402264` | **CBRANCH** | `` | `(ram, 0x4022b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 973 | `0x402268` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 974 | `0x40226c` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x1000037d, 4)` | Zero-extend integer to a larger bit-width |
| 975 | `0x40226c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 976 | `0x40226c` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 977 | `0x40226c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 978 | `0x40226c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 979 | `0x40226c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x40226c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x40226c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x402274` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 983 | `0x402274` | **CBRANCH** | `` | `(ram, 0x4022a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 984 | `0x402274` | **COPY** | `(unique, 0x10000a3e, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 985 | `0x402274` | **COPY** | `(unique, 0x10000a5a, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 986 | `0x402278` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x10000a3e, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x402278` | **MULTIEQUAL** | `(unique, 0x1000037d, 4)` | `(unique, 0x10000a5a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x402278` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x402278` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x402278` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x402278` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x402278` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x402278` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x40227c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 995 | `0x40227c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x40227c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x40227c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x40227c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x40227c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x40227c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x888, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x402288` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 1002 | `0x402288` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x402288` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x402288` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x402288` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x402288` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x402288` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x40228c` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Left bit shift |
| 1009 | `0x40228c` | **INT_OR** | `(unique, 0x74c00, 2)` | `(unique, 0x10000448, 2), (unique, 0x1000044a, 2)` | Bitwise OR |
| 1010 | `0x402294` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer subtraction |
| 1011 | `0x402298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74c00, 2)` | Store value to memory address |
| 1012 | `0x402298` | **SUBPIECE** | `(unique, 0x10000448, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1013 | `0x402298` | **SUBPIECE** | `(unique, 0x1000044a, 2)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1014 | `0x402298` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x402298` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x402298` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x897, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x402298` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x40229c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000037d, 4), (const, 0x1, 4)` | Integer addition |
| 1019 | `0x4022a0` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1020 | `0x4022a0` | **CBRANCH** | `` | `(ram, 0x402278, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x4022a4` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x4022a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x4022a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x4022a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x4022a4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x4022a4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4022ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (unique, 0x24300, 4)` | Integer addition |
| 1028 | `0x4022b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (unique, 0x55e00, 4)` | Unsigned integer less-than (<) |
| 1029 | `0x4022b4` | **CBRANCH** | `` | `(ram, 0x40226c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x4022b8` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x4022b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4022b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4022b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4022b8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x4022b8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4022bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x5a100, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1037 | `0x4022bc` | **CBRANCH** | `` | `(ram, 0x40241c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x4022c4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1039 | `0x4022c8` | **COPY** | `(unique, 0x100003a3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1040 | `0x4022d0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x4022d0` | **MULTIEQUAL** | `(unique, 0x100003a2, 1)` | `(unique, 0x100003a3, 1), (unique, 0x100003a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4022d0` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x4022d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4022d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x4022d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4022d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4022d0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4022d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f730, 8), (register, 0x4000, 8)` | Direct function call |
| 1049 | `0x4022d4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4022d4` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4022d4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4022d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4022d4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4022d4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4022dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 1056 | `0x4022dc` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 1057 | `0x4022e0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3f, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 1058 | `0x4022e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1059 | `0x4022e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 1060 | `0x4022e4` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1061 | `0x4022e4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4022e4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4022e4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4022e8` | **CBRANCH** | `` | `(ram, 0x402324, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1065 | `0x4022f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1066 | `0x4022f8` | **CBRANCH** | `` | `(ram, 0x402320, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x402318` | **INT_AND** | `(register, 0x4018, 8)` | `(register, 0x40b8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1068 | `0x40231c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000056a, 8), (unique, 0x1000068a, 8),...` | Direct function call |
| 1069 | `0x40231c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x40231c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x40231c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x40231c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x40231c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x40231c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x906, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x40231c` | **COPY** | `(unique, 0x1000056a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1076 | `0x40231c` | **COPY** | `(unique, 0x1000068a, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 1077 | `0x40231c` | **COPY** | `(unique, 0x1000071a, 8)` | `(const, 0x836a1e, 8)` | Direct copy/assignment of a value |
| 1078 | `0x402320` | **COPY** | `(unique, 0x100003a1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1079 | `0x402320` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x402320` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x402320` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x402320` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x402320` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x402320` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x402324` | **MULTIEQUAL** | `(unique, 0x100003a0, 1)` | `(unique, 0x100003a2, 1), (unique, 0x100003a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x402324` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x402324` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x402324` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x402324` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x402324` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x402324` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x402328` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 1093 | `0x40232c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100004a2, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 1094 | `0x402330` | **CBRANCH** | `` | `(ram, 0x4022d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1095 | `0x402340` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1096 | `0x402340` | **CBRANCH** | `` | `(ram, 0x4021f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1097 | `0x402350` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 1098 | `0x402354` | **BRANCH** | `` | `(ram, 0x402378, 1)` | Unconditional jump to target address |
| 1099 | `0x402364` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1100 | `0x402364` | **CBRANCH** | `` | `(ram, 0x4021f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x402374` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 1102 | `0x402378` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x402378` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x402378` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x402378` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x402378` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x402378` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x402378` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x402378` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x402378` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x402378` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x402378` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x402380` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000572, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1114 | `0x402380` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x402380` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x402380` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x402380` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x402380` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x402380` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x60d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x402380` | **COPY** | `(unique, 0x10000572, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1121 | `0x402380` | **COPY** | `(unique, 0x100006d2, 8)` | `(const, 0x83697b, 8)` | Direct copy/assignment of a value |
| 1122 | `0x402384` | **BRANCH** | `` | `(ram, 0x4021f8, 1)` | Unconditional jump to target address |
| 1123 | `0x40238c` | **COPY** | `(unique, 0x10000395, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1124 | `0x402394` | **MULTIEQUAL** | `(unique, 0x10000393, 1)` | `(unique, 0x10000395, 1), (unique, 0x10000396, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x402394` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x402394` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x402394` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x402394` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x402394` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x402394` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x402398` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d830, 8), (register, 0x4000, 8)` | Direct function call |
| 1132 | `0x402398` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x402398` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x402398` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x402398` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x402398` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x402398` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x506, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4023a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1139 | `0x4023a0` | **CBRANCH** | `` | `(ram, 0x4023cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x4023b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1141 | `0x4023b4` | **CBRANCH** | `` | `(ram, 0x4024c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1142 | `0x4023c4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 1143 | `0x4023c8` | **BRANCH** | `` | `(ram, 0x40245c, 1)` | Unconditional jump to target address |
| 1144 | `0x4023d0` | **CBRANCH** | `` | `(ram, 0x402474, 1), (unique, 0x10000993, 1)` | Conditional branch based on boolean condition |
| 1145 | `0x4023d0` | **BOOL_NEGATE** | `(unique, 0x10000993, 1)` | `(unique, 0x10000393, 1)` | Boolean NOT (logical negation) |
| 1146 | `0x4023d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x38, 8)` | Direct function call |
| 1147 | `0x4023d8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4023d8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4023d8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4023d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4023d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4023d8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4023e4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1154 | `0x4023e4` | **CBRANCH** | `` | `(ram, 0x4028fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x4023f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1156 | `0x4023f8` | **CBRANCH** | `` | `(ram, 0x4024c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x402414` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000057a, 8), (unique, 0x10000752, 8),...` | Direct function call |
| 1158 | `0x402414` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x402414` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x402414` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x402414` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x402414` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x402414` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x402414` | **COPY** | `(unique, 0x1000057a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1165 | `0x402414` | **COPY** | `(unique, 0x100006da, 8)` | `(const, 0x83697b, 8)` | Direct copy/assignment of a value |
| 1166 | `0x402414` | **COPY** | `(unique, 0x10000752, 8)` | `(const, 0x836a52, 8)` | Direct copy/assignment of a value |
| 1167 | `0x402418` | **BRANCH** | `` | `(ram, 0x4024c0, 1)` | Unconditional jump to target address |
| 1168 | `0x402420` | **COPY** | `(unique, 0x1000039f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1169 | `0x402428` | **MULTIEQUAL** | `(unique, 0x1000039d, 1)` | `(unique, 0x1000039f, 1), (unique, 0x100003a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x402428` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x402428` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x402428` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x402428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x402428` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x402428` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x40242c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d830, 8), (register, 0x4000, 8)` | Direct function call |
| 1177 | `0x40242c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x40242c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x40242c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x40242c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x40242c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x40242c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x91f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x402434` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1184 | `0x402434` | **CBRANCH** | `` | `(ram, 0x40246c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x402448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1186 | `0x402448` | **CBRANCH** | `` | `(ram, 0x4024c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1187 | `0x402458` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 1188 | `0x40245c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x40245c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x40245c` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x40245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef68, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x40245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x40245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x40245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x40245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x40245c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x40245c` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x40245c` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x402464` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000582, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1200 | `0x402464` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x402464` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x402464` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x402464` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x402464` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x402464` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x52e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x402464` | **COPY** | `(unique, 0x10000582, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1207 | `0x402464` | **COPY** | `(unique, 0x10000722, 8)` | `(const, 0x836a3b, 8)` | Direct copy/assignment of a value |
| 1208 | `0x402468` | **BRANCH** | `` | `(ram, 0x4024c8, 1)` | Unconditional jump to target address |
| 1209 | `0x402470` | **CBRANCH** | `` | `(ram, 0x40247c, 1), (unique, 0x10000994, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x402470` | **BOOL_NEGATE** | `(unique, 0x10000994, 1)` | `(unique, 0x1000039d, 1)` | Boolean NOT (logical negation) |
| 1211 | `0x402480` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x38, 8)` | Direct function call |
| 1212 | `0x402480` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x402480` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x402480` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x402480` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x402480` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x402480` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x945, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x402488` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1219 | `0x402488` | **CBRANCH** | `` | `(ram, 0x4028fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x402498` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1221 | `0x402498` | **CBRANCH** | `` | `(ram, 0x4024b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x4024b4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000058a, 8), (unique, 0x10000692, 8),...` | Direct function call |
| 1223 | `0x4024b4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4024b4` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4024b4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4024b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4024b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4024b4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4024b4` | **COPY** | `(unique, 0x1000058a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1230 | `0x4024b4` | **COPY** | `(unique, 0x10000692, 8)` | `(const, 0x8368d5, 8)` | Direct copy/assignment of a value |
| 1231 | `0x4024b4` | **COPY** | `(unique, 0x100006e2, 8)` | `(const, 0x83697b, 8)` | Direct copy/assignment of a value |
| 1232 | `0x4024d0` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x4024d0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x4024d0` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x4024d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x4024d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x4024d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x4024d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x4024d0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x4024d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4040, 4)` | Direct function call |
| 1241 | `0x4024d8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4024d8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4024d8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4024d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4024d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4024d8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4024dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2c, 4)` | Integer equality comparison (==) |
| 1248 | `0x4024e0` | **CBRANCH** | `` | `(ram, 0x4024e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1249 | `0x4024e4` | **INT_NOTEQUAL** | `(unique, 0x100004b3, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1250 | `0x4024e4` | **CBRANCH** | `` | `(ram, 0x402500, 1), (unique, 0x100004b3, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x4024e4` | **MULTIEQUAL** | `(unique, 0x100004b4, 8)` | `(register, 0x40d8, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x4024e4` | **MULTIEQUAL** | `(unique, 0x100004bc, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x4024e4` | **MULTIEQUAL** | `(unique, 0x100004c4, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x4024e4` | **MULTIEQUAL** | `(unique, 0x100004cc, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x4024e4` | **MULTIEQUAL** | `(unique, 0x100004cd, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x4024e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x4024e4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x4024e4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x4024e8` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1260 | `0x4024e8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1261 | `0x4024e8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x100004b4, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x4024e8` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (unique, 0x100004bc, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4024e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (unique, 0x100004c4, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x4024e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (unique, 0x100004cc, 1), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4024e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x100004cd, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x4024e8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x4024e8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x4024f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 1269 | `0x4024f0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 1270 | `0x4024f0` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4024f0` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4024f0` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4024f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4024f0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4024f0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4024f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 1277 | `0x4024f8` | **CBRANCH** | `` | `(ram, 0x4024e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1278 | `0x402500` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1279 | `0x402504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8)` | Load value from memory address |
| 1280 | `0x402508` | **INT_NOTEQUAL** | `(unique, 0x100009a2, 1)` | `(unique, 0x100009a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1281 | `0x402508` | **CBRANCH** | `` | `(ram, 0x4025e8, 1), (unique, 0x100009a2, 1)` | Conditional branch based on boolean condition |
| 1282 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009a1, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009a3, 4)` | `(register, 0x40c0, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009a7, 8)` | `(unique, 0x100004b4, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009af, 8)` | `(unique, 0x100004bc, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009b7, 8)` | `(unique, 0x100004c4, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009bf, 1)` | `(unique, 0x100004cc, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009c0, 8)` | `(unique, 0x100004cd, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009c8, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x402508` | **MULTIEQUAL** | `(unique, 0x100009cc, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x402510` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x4060, 4)` | Integer addition |
| 1292 | `0x402510` | **SUBPIECE** | `(register, 0x4060, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1293 | `0x402514` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1294 | `0x402518` | **COPY** | `(unique, 0x10000a9a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 1295 | `0x402520` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x402520` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x10000a5e, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x402520` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(unique, 0x1000098c, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x402524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1299 | `0x402528` | **INT_EQUAL** | `(unique, 0x100009dd, 1)` | `(unique, 0x100009dc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1300 | `0x402528` | **CBRANCH** | `` | `(ram, 0x4025e8, 1), (unique, 0x100009dd, 1)` | Conditional branch based on boolean condition |
| 1301 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009d4, 8)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009dc, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009de, 4)` | `(unique, 0x10000ac2, 4), (unique, 0x10000988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009e2, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009ea, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009f2, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009f3, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009fb, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x402528` | **MULTIEQUAL** | `(unique, 0x100009ff, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x402528` | **COPY** | `(unique, 0x10000ac2, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 1311 | `0x402530` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c0, 4), (register, 0x4048, 4)` | Integer addition |
| 1312 | `0x402530` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1313 | `0x402534` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x1, 4)` | Integer addition |
| 1314 | `0x402538` | **COPY** | `(unique, 0x10000aba, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1315 | `0x40253c` | **INT_EQUAL** | `(unique, 0x1000097f, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1316 | `0x40253c` | **CBRANCH** | `` | `(ram, 0x402660, 1), (unique, 0x1000097f, 1)` | Conditional branch based on boolean condition |
| 1317 | `0x40253c` | **MULTIEQUAL** | `(unique, 0x10000980, 8)` | `(unique, 0x10000a9a, 8), (unique, 0x10000aa2, 8), (unique, 0x10000aaa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x40253c` | **MULTIEQUAL** | `(unique, 0x10000988, 4)` | `(unique, 0x23d00, 4), (register, 0x40c0, 4), (register, 0x40c0, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x40253c` | **MULTIEQUAL** | `(unique, 0x1000098c, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x402540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1321 | `0x402544` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 1322 | `0x402548` | **CBRANCH** | `` | `(ram, 0x402660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1323 | `0x402550` | **PTRADD** | `(register, 0x40d8, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1324 | `0x402550` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1325 | `0x402554` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x25, 1)` | Integer equality comparison (==) |
| 1326 | `0x402558` | **CBRANCH** | `` | `(ram, 0x4025a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1327 | `0x40255c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x72, 1)` | Integer equality comparison (==) |
| 1328 | `0x402560` | **CBRANCH** | `` | `(ram, 0x4025c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1329 | `0x402564` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000988, 4)` | Zero-extend integer to a larger bit-width |
| 1330 | `0x40256c` | **INT_SUB** | `(register, 0x40b8, 8)` | `(const, 0x1000, 8), (register, 0x4040, 8)` | Integer subtraction |
| 1331 | `0x402574` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x402574` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000832, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1333 | `0x402584` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f2d0, 8), (unique, 0x10000af6, 8), (register, 0x40b8, 8), (...` | Direct function call |
| 1334 | `0x402584` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x402584` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x402584` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(unique, 0x1000098c, 1), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x402584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x402584` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x402584` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x402584` | **COPY** | `(unique, 0x100005d2, 8)` | `(const, 0x8367dd, 8)` | Direct copy/assignment of a value |
| 1341 | `0x402584` | **CAST** | `(unique, 0x10000af6, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1342 | `0x402588` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1343 | `0x40258c` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4000, 4), (register, 0x40b8, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1344 | `0x40258c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1345 | `0x40258c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a0e, 4), (unique, 0x10000a12, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1346 | `0x40258c` | **COPY** | `(unique, 0x10000a0e, 4)` | `(register, 0x40b8, 4)` | Direct copy/assignment of a value |
| 1347 | `0x40258c` | **COPY** | `(unique, 0x10000a12, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1348 | `0x402590` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (unique, 0x10000988, 4)` | Integer addition |
| 1349 | `0x402594` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x402598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 1351 | `0x4025a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000988, 4), (const, 0x1000, 4)` | Unsigned integer less-than (<) |
| 1352 | `0x4025a8` | **CBRANCH** | `` | `(ram, 0x402520, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1353 | `0x4025a8` | **COPY** | `(unique, 0x10000a5e, 4)` | `(unique, 0x10000988, 4)` | Direct copy/assignment of a value |
| 1354 | `0x4025ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000988, 4), (const, 0x1, 4)` | Integer addition |
| 1355 | `0x4025b4` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x10000988, 4)` | Zero-extend integer to a larger bit-width |
| 1356 | `0x4025b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x25, 1)` | Store value to memory address |
| 1357 | `0x4025b4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(unique, 0x1000098c, 1), (const, 0xb8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4025b4` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x4025b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000084a, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1360 | `0x4025bc` | **BRANCH** | `` | `(ram, 0x402520, 1)` | Unconditional jump to target address |
| 1361 | `0x4025c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1362 | `0x4025c4` | **CBRANCH** | `` | `(ram, 0x4025e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1363 | `0x4025dc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000592, 8), (unique, 0x100005ea, 8),...` | Direct function call |
| 1364 | `0x4025dc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4025dc` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4025dc` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(unique, 0x1000098c, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4025dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4025dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4025dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4025dc` | **COPY** | `(unique, 0x10000592, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1371 | `0x4025dc` | **COPY** | `(unique, 0x100005ea, 8)` | `(const, 0x8367e0, 8)` | Direct copy/assignment of a value |
| 1372 | `0x4025dc` | **COPY** | `(unique, 0x1000061a, 8)` | `(const, 0x8367e9, 8)` | Direct copy/assignment of a value |
| 1373 | `0x4025e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1374 | `0x4025e0` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1375 | `0x4025e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1376 | `0x4025e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(unique, 0x1000098c, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1377 | `0x4025e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1378 | `0x4025e0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x4025e0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x4025e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 1381 | `0x4025e8` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x100009a7, 8), (unique, 0x100009d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1382 | `0x4025e8` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(unique, 0x100009a3, 4), (unique, 0x100009de, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x4025e8` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(unique, 0x100009af, 8), (unique, 0x100009e2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x4025e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(unique, 0x100009b7, 8), (unique, 0x100009ea, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x4025e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(unique, 0x100009bf, 1), (unique, 0x100009f2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1386 | `0x4025e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100009c0, 8), (unique, 0x100009f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x4025e8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(unique, 0x100009c8, 4), (unique, 0x100009fb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1388 | `0x4025e8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(unique, 0x100009cc, 8), (unique, 0x100009ff, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x4025e8` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(unique, 0x100009a1, 1), (unique, 0x100009dc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1390 | `0x4025ec` | **CBRANCH** | `` | `(ram, 0x402660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1391 | `0x4025f8` | **CALL** | `(unique, 0x10000ae6, 8)` | `(ram, 0x325420, 8), (unique, 0x10000ade, 8), (unique, 0x100005ca, 8)` | Direct function call |
| 1392 | `0x4025f8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4025f8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4025f8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4025f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4025f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4025f8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4025f8` | **COPY** | `(unique, 0x100005ca, 8)` | `(const, 0x8367da, 8)` | Direct copy/assignment of a value |
| 1399 | `0x4025f8` | **CAST** | `(unique, 0x10000ade, 8)` | `(register, 0x40d8, 8)` | Type cast without changing bit representation |
| 1400 | `0x4025f8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ae6, 8)` | Type cast without changing bit representation |
| 1401 | `0x402600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x40d8, 8)` | Integer inequality comparison (!=) |
| 1402 | `0x402604` | **CBRANCH** | `` | `(ram, 0x40253c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1403 | `0x402604` | **COPY** | `(unique, 0x10000aa2, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 1404 | `0x402608` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40b8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1405 | `0x402608` | **CBRANCH** | `` | `(ram, 0x40253c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1406 | `0x402608` | **COPY** | `(unique, 0x10000aaa, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 1407 | `0x402610` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40c0, 4), (const, 0x1000, 4)` | Unsigned integer less-than (<) |
| 1408 | `0x402610` | **CBRANCH** | `` | `(ram, 0x40253c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1409 | `0x402610` | **COPY** | `(unique, 0x10000ab2, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 1410 | `0x402618` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 1411 | `0x40261c` | **INT_SUB** | `(register, 0x4058, 8)` | `(const, 0x1, 8), (unique, 0x10000aee, 8)` | Integer subtraction |
| 1412 | `0x40261c` | **CAST** | `(unique, 0x10000aee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1413 | `0x402620` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1414 | `0x402628` | **COPY** | `(unique, 0x10000a16, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1415 | `0x40262c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40d8, 8), (unique, 0x10000862, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1416 | `0x40262c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000a16, 8), (unique, 0x10000a1e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x40262c` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x40262c` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x40262c` | **INT_ADD** | `(unique, 0x10000862, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8)` | Integer addition |
| 1420 | `0x402630` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40b8, 1)` | Store value to memory address |
| 1421 | `0x402630` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x402630` | **INT_ADD** | `(unique, 0x1000085a, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 1423 | `0x402630` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x402630` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000872, 8), (unique, 0x1000085a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1425 | `0x402634` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1426 | `0x402634` | **CBRANCH** | `` | `(ram, 0x402530, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1427 | `0x40263c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40d8, 8), (unique, 0x10000882, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1428 | `0x40263c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1429 | `0x40263c` | **INT_ADD** | `(unique, 0x10000882, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1430 | `0x402640` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1431 | `0x402644` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1432 | `0x402644` | **CBRANCH** | `` | `(ram, 0x402510, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1433 | `0x402648` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer addition |
| 1434 | `0x40264c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8)` | Integer addition |
| 1435 | `0x402650` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x1000, 8)` | Unsigned integer less-than (<) |
| 1436 | `0x402658` | **CBRANCH** | `` | `(ram, 0x40262c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x402658` | **COPY** | `(unique, 0x10000a1e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1438 | `0x402660` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xffe, 4), (register, 0x40c0, 4)` | Unsigned integer less-than (<) |
| 1439 | `0x402660` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x10000980, 8), (unique, 0x100009d4, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x402660` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x10000988, 4), (unique, 0x100009de, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x402660` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (unique, 0x100009e2, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x402660` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x402660` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (unique, 0x1000098c, 1), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x402660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x402660` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (unique, 0x100009fb, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x402660` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (unique, 0x100009ff, 8), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x402668` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1448 | `0x402668` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xfff, 4)` | Direct copy/assignment of a value |
| 1449 | `0x402668` | **INT_ZEXT** | `(register, 0x4098, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 1450 | `0x402668` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x40c0, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x40266c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1452 | `0x40266c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x40266c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x40266c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000892, 8), (register, 0x4098, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x40266c` | **COPY** | `(unique, 0x10000a26, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1456 | `0x402670` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1457 | `0x402670` | **CBRANCH** | `` | `(ram, 0x402690, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1458 | `0x402670` | **MULTIEQUAL** | `(unique, 0x10000a36, 8)` | `(unique, 0x10000a26, 8), (unique, 0x10000a2e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x402670` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x402670` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x402670` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x402670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x402670` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x402670` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x402670` | **COPY** | `(register, 0x4098, 8)` | `(unique, 0x10000a36, 8)` | Direct copy/assignment of a value |
| 1466 | `0x402674` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer subtraction |
| 1467 | `0x402674` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1468 | `0x402678` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 1469 | `0x402678` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1470 | `0x402678` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x402678` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008aa, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1472 | `0x40267c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 1473 | `0x40267c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1474 | `0x40267c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x40267c` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x40267c` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x40267c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x40267c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x40267c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x402680` | **INT_SUB** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (const, 0x1, 8)` | Integer subtraction |
| 1481 | `0x402684` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1482 | `0x402684` | **CBRANCH** | `` | `(ram, 0x402670, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x402684` | **COPY** | `(unique, 0x10000a2e, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1484 | `0x402690` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1485 | `0x402694` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4040, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 1486 | `0x402694` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1487 | `0x402694` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x402694` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x402694` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x402694` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x402694` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x402694` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x402694` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x402694` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x402694` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x402694` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008c2, 8), (unique, 0xab00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1497 | `0x4026a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1498 | `0x4026a4` | **CBRANCH** | `` | `(ram, 0x4027dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1499 | `0x4026ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1500 | `0x4026b0` | **CBRANCH** | `` | `(ram, 0x4026d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1501 | `0x4026bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x4026cc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100004ea, 8), (unique, 0x100005f2, 8),...` | Direct function call |
| 1503 | `0x4026cc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4026cc` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4026cc` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4026cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4026cc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4026cc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4026cc` | **COPY** | `(unique, 0x100004ea, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 1510 | `0x4026cc` | **COPY** | `(unique, 0x100005f2, 8)` | `(const, 0x8367e0, 8)` | Direct copy/assignment of a value |
| 1511 | `0x4026cc` | **COPY** | `(unique, 0x10000622, 8)` | `(const, 0x836800, 8)` | Direct copy/assignment of a value |
| 1512 | `0x4026d0` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x4026d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x4026d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x4026d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x4026d0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x4026d0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x4026d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x4026dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327d50, 8), (unique, 0x10000afe, 8), (unique, 0x1000075a, 8)` | Direct function call |
| 1520 | `0x4026dc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4026dc` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4026dc` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4026dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4026dc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4026dc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4026dc` | **COPY** | `(unique, 0x1000075a, 8)` | `(const, 0x83e378, 8)` | Direct copy/assignment of a value |
| 1527 | `0x4026dc` | **CAST** | `(unique, 0x10000afe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1528 | `0x4026e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1529 | `0x4026e4` | **CBRANCH** | `` | `(ram, 0x402768, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1530 | `0x4026e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef90, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x4026f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x...` | Direct function call |
| 1532 | `0x4026f8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4026f8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4026f8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4026f8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4026f8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4026f8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4026fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Integer equality comparison (==) |
| 1539 | `0x402700` | **CBRANCH** | `` | `(ram, 0x40278c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1540 | `0x402718` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffef90, 8), (const, 0x30305248506e694d, 8)` | Integer equality comparison (==) |
| 1541 | `0x40271c` | **CBRANCH** | `` | `(ram, 0x401ac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1542 | `0x402738` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffef90, 8), (const, 0x31305248506e694d, 8)` | Integer equality comparison (==) |
| 1543 | `0x40273c` | **CBRANCH** | `` | `(ram, 0x401b64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1544 | `0x402740` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1545 | `0x402740` | **CBRANCH** | `` | `(ram, 0x4027b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1546 | `0x40274c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x402750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef90, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x402760` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x1000059a, 8), (unique, 0x100005fa, 8),...` | Direct function call |
| 1549 | `0x402760` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x402760` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x402760` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x402760` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x402760` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x402760` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x402760` | **COPY** | `(unique, 0x1000059a, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1556 | `0x402760` | **COPY** | `(unique, 0x100005fa, 8)` | `(const, 0x8367e0, 8)` | Direct copy/assignment of a value |
| 1557 | `0x402760` | **COPY** | `(unique, 0x10000642, 8)` | `(const, 0x83687b, 8)` | Direct copy/assignment of a value |
| 1558 | `0x402764` | **BRANCH** | `` | `(ram, 0x4027b0, 1)` | Unconditional jump to target address |
| 1559 | `0x40276c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1560 | `0x40276c` | **CBRANCH** | `` | `(ram, 0x4027dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1561 | `0x402784` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83680f, 8)` | Direct copy/assignment of a value |
| 1562 | `0x402788` | **BRANCH** | `` | `(ram, 0x4027d8, 1)` | Unconditional jump to target address |
| 1563 | `0x402790` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1564 | `0x402790` | **CBRANCH** | `` | `(ram, 0x4027b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x40279c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x4027ac` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005a2, 8), (unique, 0x10000602, 8),...` | Direct function call |
| 1567 | `0x4027ac` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4027ac` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4027ac` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4027ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4027ac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4027ac` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4027ac` | **COPY** | `(unique, 0x100005a2, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1574 | `0x4027ac` | **COPY** | `(unique, 0x10000602, 8)` | `(const, 0x8367e0, 8)` | Direct copy/assignment of a value |
| 1575 | `0x4027ac` | **COPY** | `(unique, 0x1000062a, 8)` | `(const, 0x836822, 8)` | Direct copy/assignment of a value |
| 1576 | `0x4027b0` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x4027b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x4027b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x4027b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x4027b0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x4027b0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x4027b4` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 1583 | `0x4027b4` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4027b4` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4027b4` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4027b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4027b4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4027b4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4027bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1590 | `0x4027bc` | **CBRANCH** | `` | `(ram, 0x4027dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1591 | `0x4027c8` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 1592 | `0x4027d4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8368c2, 8)` | Direct copy/assignment of a value |
| 1593 | `0x4027d8` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005b2, 8), (unique, 0x10000612, 8),...` | Direct function call |
| 1594 | `0x4027d8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x4027d8` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4027d8` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x4027d8` | **INDIRECT** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4027d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1599 | `0x4027d8` | **INDIRECT** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4027d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1601 | `0x4027d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4027d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1603 | `0x4027d8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4027d8` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x4027d8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4027d8` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x4027d8` | **COPY** | `(unique, 0x100005b2, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1608 | `0x4027d8` | **COPY** | `(unique, 0x10000612, 8)` | `(const, 0x8367e0, 8)` | Direct copy/assignment of a value |
| 1609 | `0x4027dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1610 | `0x4027dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1611 | `0x4027dc` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x4027dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef90, 8)` | `(stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x4027dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef98, 1)` | `(stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x4027dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x4027dc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x4027dc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x4027e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1618 | `0x4027e0` | **CBRANCH** | `` | `(ram, 0x4024d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1619 | `0x4027e4` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x4027e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x4027e4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x4027e4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x4027ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1624 | `0x4027ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x4027f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xac44, 4)` | Integer equality comparison (==) |
| 1626 | `0x4027f4` | **CBRANCH** | `` | `(ram, 0x402804, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x4027fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x9249f0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x402800` | **BRANCH** | `` | `(ram, 0x4028c4, 1)` | Unconditional jump to target address |
| 1629 | `0x402804` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x402804` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x402804` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x402804` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x402810` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1634 | `0x402810` | **CBRANCH** | `` | `(ram, 0x4028c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x402814` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1636 | `0x402814` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x402838` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b62, 8)` | Direct copy/assignment of a value |
| 1638 | `0x402840` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 1639 | `0x402848` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b67, 8)` | Direct copy/assignment of a value |
| 1640 | `0x40284c` | **BRANCH** | `` | `(ram, 0x4028a0, 1)` | Unconditional jump to target address |
| 1641 | `0x402854` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| 1642 | `0x402858` | **CBRANCH** | `` | `(ram, 0x402868, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x402860` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833b88, 8)` | Direct copy/assignment of a value |
| 1644 | `0x402864` | **BRANCH** | `` | `(ram, 0x4028a0, 1)` | Unconditional jump to target address |
| 1645 | `0x40286c` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833bab, 8)` | Direct copy/assignment of a value |
| 1646 | `0x402870` | **BRANCH** | `` | `(ram, 0x4028a0, 1)` | Unconditional jump to target address |
| 1647 | `0x402878` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b6e, 8)` | Direct copy/assignment of a value |
| 1648 | `0x40287c` | **BRANCH** | `` | `(ram, 0x4028a0, 1)` | Unconditional jump to target address |
| 1649 | `0x402884` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b7b, 8)` | Direct copy/assignment of a value |
| 1650 | `0x402888` | **BRANCH** | `` | `(ram, 0x4028a0, 1)` | Unconditional jump to target address |
| 1651 | `0x402890` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b91, 8)` | Direct copy/assignment of a value |
| 1652 | `0x402894` | **BRANCH** | `` | `(ram, 0x4028a0, 1)` | Unconditional jump to target address |
| 1653 | `0x40289c` | **COPY** | `(register, 0x4018, 8)` | `(const, 0x833b9e, 8)` | Direct copy/assignment of a value |
| 1654 | `0x4028a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1655 | `0x4028a0` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1656 | `0x4028a0` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4018, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x4028a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x4028bc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100005aa, 8), (unique, 0x100005ba, 8),...` | Direct function call |
| 1659 | `0x4028bc` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4028bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4028bc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4028bc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4028bc` | **COPY** | `(unique, 0x100005aa, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 1664 | `0x4028bc` | **COPY** | `(unique, 0x100005ba, 8)` | `(const, 0x834325, 8)` | Direct copy/assignment of a value |
| 1665 | `0x4028bc` | **COPY** | `(unique, 0x100005c2, 8)` | `(const, 0x83432d, 8)` | Direct copy/assignment of a value |
| 1666 | `0x4028c0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1667 | `0x4028c0` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x4028c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x4028c0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x4028c0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x4028c4` | **INT_ADD** | `(unique, 0x10000b06, 8)` | `(unique, 0x100002c7, 8), (const, 0x28, 8)` | Integer addition |
| 1672 | `0x4028c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1673 | `0x4028c4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x100004ab, 8), (unique, 0x23700, 8), (register, 0x40b8, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x4028c4` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x4028c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x4028c4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x4028c4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x4028c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000b06, 8)` | Type cast without changing bit representation |
| 1679 | `0x4028cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer inequality comparison (!=) |
| 1680 | `0x4028d0` | **CBRANCH** | `` | `(ram, 0x40298c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x4028d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1682 | `0x4028f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1683 | `0x4028f8` | **COPY** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 1684 | `0x4028f8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1685 | `0x4028f8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 1686 | `0x4028fc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x4028fc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x4028fc` | **MULTIEQUAL** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (ram, 0x9b4640, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x4028fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef68, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x4028fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef70, 4)` | `(unique, 0x5a100, 4), (unique, 0x5a100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x4028fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef78, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x4028fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef80, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x4028fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x4028fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef50, 4)` | `(unique, 0x24300, 4), (unique, 0x24300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x4028fc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x4028fc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x4028fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffef74, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x402904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000922, 8), (stack, 0xffffffffffffef7...` | Store value to memory address |
| 1699 | `0x402904` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x402904` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x402904` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x57c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x402904` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x40290c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffef50, 4)` | Store value to memory address |
| 1704 | `0x40290c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x40290c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x40290c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x40290c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x402914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffef74, 1)` | Store value to memory address |
| 1709 | `0x402914` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x402914` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x402914` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x586, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x402914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x40291c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffef80, 8)` | Store value to memory address |
| 1714 | `0x40291c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x40291c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x40291c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x58a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x40291c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x402924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffef78, 8)` | Store value to memory address |
| 1719 | `0x402924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 1720 | `0x402924` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x402924` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x402924` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x402924` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x402924` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x590, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x402924` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x592, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x402924` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x402924` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1728 | `0x40292c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffef68, 8)` | Store value to memory address |
| 1729 | `0x40292c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 1730 | `0x40292c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x40292c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x40292c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x40292c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x40292c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x599, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x40292c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x40292c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x40292c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x402930` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 1739 | `0x402930` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x402930` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x402930` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x402930` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x59d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x40294c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (ram, 0x9b4640, 8)` | Store value to memory address |
| 1744 | `0x40294c` | **INDIRECT** | `(unique, 0x10000a7a, 8)` | `(unique, 0x10000a72, 8), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x40294c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x40294c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x40294c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1748 | `0x40294c` | **COPY** | `(unique, 0x10000a72, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 1749 | `0x40294c` | **COPY** | `(ram, 0x9b4640, 8)` | `(unique, 0x10000a7a, 8)` | Direct copy/assignment of a value |
| 1750 | `0x402954` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x2, 4), (ram, 0x95d958, 4)` | Unsigned integer less-than (<) |
| 1751 | `0x402958` | **CBRANCH** | `` | `(ram, 0x402984, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1752 | `0x40295c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000096a, 8)` | Load value from memory address |
| 1753 | `0x40295c` | **INT_ZEXT** | `(register, 0x4020, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 1754 | `0x40295c` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x402980` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x100004f2, 8), (unique, 0x1000060a, 8),...` | Direct function call |
| 1756 | `0x402980` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x402980` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x402980` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x402980` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x402980` | **COPY** | `(unique, 0x100004f2, 8)` | `(const, 0x833ab1, 8)` | Direct copy/assignment of a value |
| 1761 | `0x402980` | **COPY** | `(unique, 0x100004fa, 8)` | `(const, 0x833b67, 8)` | Direct copy/assignment of a value |
| 1762 | `0x402980` | **COPY** | `(unique, 0x1000060a, 8)` | `(const, 0x8367e0, 8)` | Direct copy/assignment of a value |
| 1763 | `0x402980` | **COPY** | `(unique, 0x1000064a, 8)` | `(const, 0x836899, 8)` | Direct copy/assignment of a value |
| 1764 | `0x40298c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 1765 | `0x40298c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1766 | `0x40298c` | **INDIRECT** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x40298c` | **COPY** | `(ram, 0x9b4640, 8)` | `(ram, 0x9b4640, 8)` | Direct copy/assignment of a value |
| 1768 | `0x40298c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x40298c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x40298c` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 1771 | `0x40298c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x40298c` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_MULT | Integer multiplication |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_1098 | (register, 0x4000, 8) | ? | — | 1110 | 10436 | 9326 |
| local_1098 | (register, 0x4000, 8) | ? | — | 2157 | 10436 | 8279 |
| local_1098 | (register, 0x40c0, 8) | ? | — | 1344 | 8917 | 7573 |
| local_1098 | (register, 0x40c0, 8) | ? | — | 8917 | 8918 | 1 |
| local_1098 | (register, 0x40c0, 8) | ? | — | 1554 | 8917 | 7363 |
| local_1098 | (stack, 0xffffffffffffef68, 8) | ? | — | 8917 | 10436 | 1519 |
| local_1098 | (stack, 0xffffffffffffef68, 8) | ? | — | 1433 | 10423 | 8990 |
| local_10b0 | (unique, 0x24300, 4) | ? | — | 789 | 13541 | 12752 |
| local_10b0 | (unique, 0x24300, 4) | ? | — | 1736 | 13541 | 11805 |
| local_10b0 | (stack, 0xffffffffffffef50, 4) | ? | — | 1408 | 13541 | 12133 |
| local_1088 | (register, 0x4000, 8) | ? | — | 911 | 14129 | 13218 |
| local_1088 | (register, 0x4000, 8) | ? | — | 1852 | 14017 | 12165 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 10884 | 10896 | 12 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 10884 | 10885 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 1338 | 10885 | 9547 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 10885 | 10886 | 1 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 10883 | 10885 | 2 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | ? | — | 1424 | 10870 | 9446 |
| device | (register, 0x4000, 8) | ? | — | 13994 | 14049 | 55 |
| local_1080 | (register, 0x4000, 8) | ? | — | 906 | 14128 | 13222 |
| local_1080 | (register, 0x4000, 8) | ? | — | 1847 | 11045 | 9198 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 11033 | 11045 | 12 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 11033 | 11034 | 1 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 1334 | 11034 | 9700 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 11034 | 11035 | 1 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 11032 | 11034 | 2 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | ? | — | 1418 | 11019 | 9601 |
| local_1090 | (unique, 0x5a100, 4) | ? | — | 753 | 10572 | 9819 |
| local_1090 | (unique, 0x5a100, 4) | ? | — | 1676 | 10572 | 8896 |
| local_1090 | (stack, 0xffffffffffffef70, 4) | ? | — | 1404 | 10572 | 9168 |
| local_108c | (register, 0x4000, 1) | ? | — | 13904 | 13906 | 2 |
| local_108c | (register, 0x4000, 1) | ? | — | 13905 | 13906 | 1 |
| local_108c | (stack, 0xffffffffffffef74, 1) | ? | — | 1414 | 13906 | 12492 |
| local_1068 | (unique, 0x100004cc, 1) | ? | — | 11519 | 14093 | 2574 |
| local_1068 | (unique, 0x1000098c, 1) | ? | — | 11377 | 14066 | 2689 |
| local_1068 | (unique, 0x100009bf, 1) | ? | — | 11508 | 14093 | 2585 |
| local_1068 | (unique, 0x100009f2, 1) | ? | — | 11508 | 14103 | 2595 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11516 | 11516 | 0 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11384 | 11504 | 120 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11385 | 11504 | 119 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11385 | 11386 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11386 | 11387 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11387 | 11388 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11388 | 11389 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11389 | 11390 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11390 | 11391 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11391 | 11392 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11392 | 11393 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11393 | 11500 | 107 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11416 | 11501 | 85 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11417 | 11501 | 84 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11417 | 11418 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11418 | 11419 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11419 | 11420 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11420 | 11421 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11421 | 11422 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11422 | 11496 | 74 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11394 | 11499 | 105 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11499 | 11500 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11395 | 11500 | 105 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11395 | 11497 | 102 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11497 | 11498 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11396 | 11498 | 102 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11415 | 11491 | 76 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11396 | 11397 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11397 | 11492 | 95 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11398 | 11399 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11399 | 11488 | 89 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11400 | 11488 | 88 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11400 | 11401 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11401 | 11490 | 89 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11402 | 11490 | 88 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11403 | 11490 | 87 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11403 | 11487 | 84 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11404 | 11488 | 84 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11423 | 11495 | 72 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11495 | 11496 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11424 | 11496 | 72 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11424 | 11493 | 69 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11493 | 11494 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11425 | 11494 | 69 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11447 | 11491 | 44 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11425 | 11426 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11426 | 11492 | 66 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11428 | 11489 | 61 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11428 | 11486 | 58 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11429 | 11486 | 57 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11430 | 11489 | 59 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11430 | 11431 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11431 | 11482 | 51 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11473 | 11476 | 3 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11433 | 11473 | 40 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11433 | 11434 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11434 | 11474 | 40 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11474 | 11476 | 2 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11467 | 11475 | 8 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11435 | 11467 | 32 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11435 | 11465 | 30 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11436 | 11464 | 28 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11464 | 11465 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11465 | 11468 | 3 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11427 | 11492 | 65 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11427 | 11480 | 53 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11404 | 11483 | 79 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11483 | 11484 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11405 | 11484 | 79 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11414 | 11480 | 66 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11480 | 11481 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11443 | 11481 | 38 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11443 | 11444 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11444 | 11445 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11445 | 11446 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11446 | 11491 | 45 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11405 | 11406 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11406 | 11482 | 76 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11469 | 11472 | 3 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11407 | 11469 | 62 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11407 | 11408 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11408 | 11470 | 62 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11470 | 11472 | 2 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11462 | 11471 | 9 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11409 | 11462 | 53 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11409 | 11461 | 52 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11410 | 11460 | 50 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11460 | 11461 | 1 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11461 | 11463 | 2 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11432 | 11482 | 50 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11432 | 11481 | 49 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11437 | 11468 | 31 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11437 | 11481 | 44 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11438 | 11481 | 43 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11441 | 11481 | 40 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11411 | 11463 | 52 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11411 | 11481 | 70 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11442 | 11479 | 37 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11442 | 11481 | 39 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11412 | 11481 | 69 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11413 | 11481 | 68 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11374 | 11516 | 142 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11374 | 13548 | 2174 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11375 | 11519 | 144 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11375 | 13548 | 2173 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11510 | 14103 | 2593 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11378 | 14093 | 2715 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11456 | 11510 | 54 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11377 | 11507 | 130 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11507 | 14103 | 2596 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11376 | 11509 | 133 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11376 | 14066 | 2690 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11455 | 11513 | 58 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11455 | 14066 | 2611 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11453 | 11509 | 56 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11453 | 11517 | 64 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11379 | 11518 | 139 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11379 | 11518 | 139 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 499 | 11514 | 11015 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11454 | 11518 | 64 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11380 | 11514 | 134 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11381 | 11514 | 133 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11381 | 11506 | 125 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11382 | 11504 | 122 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11448 | 11491 | 43 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11383 | 11491 | 108 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11449 | 11491 | 42 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11449 | 11506 | 57 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11450 | 11505 | 55 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11450 | 11506 | 56 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | ? | — | 11505 | 11516 | 11 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 2752 | 14117 | 11365 |
| local_68 | (unique, 0x100004cd, 8) | ? | — | 11668 | 14094 | 2426 |
| local_68 | (unique, 0x100009c0, 8) | ? | — | 11657 | 14094 | 2437 |
| local_68 | (unique, 0x100009f3, 8) | ? | — | 11657 | 14104 | 2447 |
| local_68 | (register, 0x4040, 8) | ? | — | 48 | 11670 | 11622 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11533 | 11653 | 120 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11534 | 11653 | 119 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11534 | 11535 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11535 | 11536 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11536 | 11537 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11537 | 11538 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11538 | 11539 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11539 | 11540 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11540 | 11541 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11541 | 11542 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11542 | 11649 | 107 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11565 | 11650 | 85 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11566 | 11650 | 84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11566 | 11567 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11567 | 11568 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11568 | 11569 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11569 | 11570 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11570 | 11571 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11571 | 11645 | 74 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11543 | 11648 | 105 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11648 | 11649 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11544 | 11649 | 105 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11544 | 11646 | 102 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11646 | 11647 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11545 | 11647 | 102 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11564 | 11640 | 76 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11545 | 11546 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11546 | 11641 | 95 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11547 | 11548 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11548 | 11637 | 89 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11549 | 11637 | 88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11549 | 11550 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11550 | 11639 | 89 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11551 | 11639 | 88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11552 | 11639 | 87 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11552 | 11636 | 84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11553 | 11637 | 84 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11572 | 11644 | 72 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11644 | 11645 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11573 | 11645 | 72 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11573 | 11642 | 69 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11642 | 11643 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11574 | 11643 | 69 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11596 | 11640 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11574 | 11575 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11575 | 11641 | 66 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11577 | 11638 | 61 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11577 | 11635 | 58 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11578 | 11635 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11579 | 11638 | 59 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11579 | 11580 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11580 | 11631 | 51 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11622 | 11625 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11582 | 11622 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11582 | 11583 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11583 | 11623 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11623 | 11625 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11616 | 11624 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11584 | 11616 | 32 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11584 | 11614 | 30 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11585 | 11613 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11613 | 11614 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11614 | 11617 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11576 | 11641 | 65 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11576 | 11629 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11553 | 11632 | 79 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11632 | 11633 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11554 | 11633 | 79 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11563 | 11629 | 66 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11629 | 11630 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11592 | 11630 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11592 | 11593 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11593 | 11594 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11594 | 11595 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11595 | 11640 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11554 | 11555 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11555 | 11631 | 76 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11618 | 11621 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11556 | 11618 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11556 | 11557 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11557 | 11619 | 62 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11619 | 11621 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11611 | 11620 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11558 | 11611 | 53 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11558 | 11610 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11559 | 11609 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11609 | 11610 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11610 | 11612 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11581 | 11631 | 50 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11581 | 11630 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11586 | 11617 | 31 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11586 | 11630 | 44 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11587 | 11630 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11590 | 11630 | 40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11560 | 11612 | 52 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11560 | 11630 | 70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11591 | 11628 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11591 | 11630 | 39 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11561 | 11630 | 69 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11562 | 11630 | 68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11523 | 11665 | 142 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11523 | 13549 | 2026 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11524 | 11668 | 144 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11524 | 13549 | 2025 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11527 | 14094 | 2567 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11526 | 11656 | 130 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11656 | 14104 | 2448 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11525 | 11658 | 133 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11525 | 14104 | 2579 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11658 | 11666 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11528 | 11667 | 139 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11528 | 11667 | 139 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11529 | 11667 | 138 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11529 | 11663 | 134 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11530 | 11663 | 133 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11530 | 11655 | 125 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11531 | 11653 | 122 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11597 | 11640 | 43 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11532 | 11640 | 108 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11598 | 11640 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11598 | 11655 | 57 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11599 | 11654 | 55 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11599 | 11655 | 56 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11654 | 11665 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11652 | 11670 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11600 | 11671 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11600 | 11671 | 71 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11652 | 11671 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 165 | 11652 | 11487 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11588 | 11615 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11588 | 11652 | 64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11589 | 11652 | 63 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 11601 | 11601 | 0 |
| lVar2 | (unique, 0x24100, 8) | ? | — | 2761 | 2768 | 7 |
| local_1070 | (unique, 0x100004c4, 8) | ? | — | 11370 | 14092 | 2722 |
| local_1070 | (unique, 0x100009b7, 8) | ? | — | 11359 | 14092 | 2733 |
| local_1070 | (unique, 0x100009ea, 8) | ? | — | 11359 | 14102 | 2743 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11367 | 11367 | 0 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11235 | 11355 | 120 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11236 | 11355 | 119 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11236 | 11237 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11237 | 11238 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11238 | 11239 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11239 | 11240 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11240 | 11241 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11241 | 11242 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11242 | 11243 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11243 | 11244 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11244 | 11351 | 107 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11267 | 11352 | 85 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11268 | 11352 | 84 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11268 | 11269 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11269 | 11270 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11270 | 11271 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11271 | 11272 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11272 | 11273 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11273 | 11347 | 74 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11245 | 11350 | 105 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11350 | 11351 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11246 | 11351 | 105 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11246 | 11348 | 102 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11348 | 11349 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11247 | 11349 | 102 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11266 | 11342 | 76 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11247 | 11248 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11248 | 11343 | 95 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11249 | 11250 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11250 | 11339 | 89 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11251 | 11339 | 88 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11251 | 11252 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11252 | 11341 | 89 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11253 | 11341 | 88 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11254 | 11341 | 87 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11254 | 11338 | 84 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11255 | 11339 | 84 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11274 | 11346 | 72 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11346 | 11347 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11275 | 11347 | 72 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11275 | 11344 | 69 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11344 | 11345 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11276 | 11345 | 69 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11298 | 11342 | 44 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11276 | 11277 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11277 | 11343 | 66 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11279 | 11340 | 61 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11279 | 11337 | 58 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11280 | 11337 | 57 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11281 | 11340 | 59 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11281 | 11282 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11282 | 11333 | 51 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11324 | 11327 | 3 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11284 | 11324 | 40 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11284 | 11285 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11285 | 11325 | 40 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11325 | 11327 | 2 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11318 | 11326 | 8 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11286 | 11318 | 32 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11286 | 11316 | 30 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11287 | 11315 | 28 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11315 | 11316 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11316 | 11319 | 3 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11278 | 11343 | 65 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11278 | 11331 | 53 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11255 | 11334 | 79 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11334 | 11335 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11256 | 11335 | 79 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11265 | 11331 | 66 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11331 | 11332 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11294 | 11332 | 38 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11294 | 11295 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11295 | 11296 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11296 | 11297 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11297 | 11342 | 45 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11256 | 11257 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11257 | 11333 | 76 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11320 | 11323 | 3 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11258 | 11320 | 62 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11258 | 11259 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11259 | 11321 | 62 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11321 | 11323 | 2 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11313 | 11322 | 9 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11260 | 11313 | 53 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11260 | 11312 | 52 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11261 | 11311 | 50 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11311 | 11312 | 1 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11312 | 11314 | 2 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11283 | 11333 | 50 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11283 | 11332 | 49 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11288 | 11319 | 31 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11288 | 11332 | 44 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11289 | 11332 | 43 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11292 | 11332 | 40 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11262 | 11314 | 52 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11262 | 11332 | 70 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11293 | 11330 | 37 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11293 | 11332 | 39 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11263 | 11332 | 69 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11264 | 11332 | 68 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11225 | 11367 | 142 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11225 | 13547 | 2322 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11226 | 11370 | 144 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11226 | 13547 | 2321 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11229 | 14092 | 2863 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11228 | 11358 | 130 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11358 | 14102 | 2744 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11227 | 11360 | 133 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11227 | 14102 | 2875 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11360 | 11368 | 8 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11230 | 11369 | 139 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11230 | 11369 | 139 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11231 | 11369 | 138 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11231 | 11365 | 134 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11232 | 11365 | 133 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11232 | 11357 | 125 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 599 | 11355 | 10756 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11299 | 11342 | 43 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11234 | 11342 | 108 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11300 | 11342 | 42 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11300 | 11357 | 57 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11301 | 11356 | 55 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11301 | 11357 | 56 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | ? | — | 11356 | 11367 | 11 |
| param3 | (unique, 0x48f00, 4) | ? | — | 71 | 2866 | 2795 |
| MVar3 | (unique, 0x48f00, 4) | ? | — | 102 | 14060 | 13958 |
| MVar3 | (unique, 0x49300, 4) | ? | — | 126 | 14060 | 13934 |
| MVar3 | (unique, 0x10000972, 4) | ? | — | 104 | 14060 | 13956 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 1918 | 7703 | 5785 |
| lVar5 | (unique, 0x100002c7, 8) | ? | — | 47 | 3226 | 3179 |
| bVar6 | (unique, 0x10000335, 1) | ? | — | 1011 | 9192 | 8181 |
| bVar6 | (unique, 0x10000337, 1) | ? | — | 9188 | 9190 | 2 |
| bVar6 | (unique, 0x10000338, 1) | ? | — | 9188 | 9191 | 3 |
| bVar6 | (unique, 0x10000339, 1) | ? | — | 9188 | 9192 | 4 |
| bVar6 | (unique, 0x1000033a, 1) | ? | — | 9192 | 9193 | 1 |
| bVar6 | (unique, 0x1000036e, 1) | ? | — | 9240 | 14070 | 4830 |
| bVar6 | (unique, 0x10000370, 1) | ? | — | 9240 | 9242 | 2 |
| bVar6 | (unique, 0x10000371, 1) | ? | — | 9240 | 9244 | 4 |
| bVar6 | (unique, 0x10000372, 1) | ? | — | 9244 | 9248 | 4 |
| bVar6 | (unique, 0x10000373, 1) | ? | — | 9244 | 9245 | 1 |
| bVar6 | (unique, 0x10000374, 1) | ? | — | 9243 | 9246 | 3 |
| bVar6 | (unique, 0x10000375, 1) | ? | — | 9243 | 9247 | 4 |
| bVar6 | (unique, 0x10000376, 1) | ? | — | 9243 | 9248 | 5 |
| bVar6 | (unique, 0x10000377, 1) | ? | — | 9248 | 9249 | 1 |
| bVar6 | (unique, 0x10000378, 1) | ? | — | 9248 | 9250 | 2 |
| bVar6 | (unique, 0x10000393, 1) | ? | — | 9283 | 14073 | 4790 |
| bVar6 | (unique, 0x10000395, 1) | ? | — | 9283 | 9285 | 2 |
| bVar6 | (unique, 0x10000396, 1) | ? | — | 9283 | 9288 | 5 |
| bVar6 | (unique, 0x10000397, 1) | ? | — | 9286 | 9287 | 1 |
| bVar6 | (unique, 0x10000398, 1) | ? | — | 9286 | 9288 | 2 |
| bVar6 | (unique, 0x10000399, 1) | ? | — | 9288 | 9289 | 1 |
| bVar6 | (unique, 0x1000039d, 1) | ? | — | 9296 | 14074 | 4778 |
| bVar6 | (unique, 0x1000039f, 1) | ? | — | 9296 | 9298 | 2 |
| bVar6 | (unique, 0x100003a0, 1) | ? | — | 9296 | 9301 | 5 |
| bVar6 | (unique, 0x100003a1, 1) | ? | — | 9299 | 9300 | 1 |
| bVar6 | (unique, 0x100003a2, 1) | ? | — | 9299 | 9301 | 2 |
| bVar6 | (unique, 0x100003a3, 1) | ? | — | 9301 | 9302 | 1 |
| bVar6 | (unique, 0x10000456, 1) | ? | — | 13470 | 13475 | 5 |
| bVar6 | (unique, 0x10000457, 1) | ? | — | 13470 | 13471 | 1 |
| bVar6 | (unique, 0x10000458, 1) | ? | — | 13470 | 13472 | 2 |
| bVar6 | (unique, 0x10000459, 1) | ? | — | 13472 | 13473 | 1 |
| bVar6 | (unique, 0x1000045a, 1) | ? | — | 13472 | 13474 | 2 |
| bVar6 | (unique, 0x10000461, 1) | ? | — | 13485 | 13490 | 5 |
| bVar6 | (unique, 0x10000462, 1) | ? | — | 13485 | 13486 | 1 |
| bVar6 | (unique, 0x10000463, 1) | ? | — | 13485 | 13487 | 2 |
| bVar6 | (unique, 0x10000464, 1) | ? | — | 13487 | 13488 | 1 |
| bVar6 | (unique, 0x10000465, 1) | ? | — | 13487 | 13489 | 2 |
| MVar7 | (unique, 0x10000977, 8) | ? | — | 13999 | 14062 | 63 |
| MVar7 | (unique, 0x10000a8a, 8) | ? | — | 14062 | 14133 | 71 |
| MVar7 | (unique, 0x10000a92, 8) | ? | — | 14062 | 14134 | 72 |
| pHVar8 | (unique, 0x10000a72, 8) | ? | — | 9480 | 14130 | 4650 |
| pHVar8 | (unique, 0x10000a7a, 8) | ? | — | 9480 | 14131 | 4651 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1668 | 1669 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1694 | 1695 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1884 | 1893 | 9 |
| iVar9 | (register, 0x4000, 4) | ? | — | 2188 | 2189 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 745 | 746 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1140 | 1141 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1674 | 1675 | 1 |
| iVar10 | (register, 0x4000, 4) | ? | — | 751 | 752 | 1 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 2947 | 9318 | 6371 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 2203 | 9260 | 7057 |
| uVar11 | (unique, 0x22f00, 4) | ? | — | 1155 | 9214 | 8059 |
| uVar11 | (unique, 0x3b200, 4) | ? | — | 2885 | 4499 | 1614 |
| uVar11 | (unique, 0x5a100, 4) | ? | — | 1696 | 9381 | 7685 |
| uVar11 | (unique, 0x1000034f, 4) | ? | — | 1130 | 9214 | 8084 |
| uVar11 | (unique, 0x1000037d, 4) | ? | — | 2178 | 9260 | 7082 |
| uVar11 | (unique, 0x10000a0e, 4) | ? | — | 4499 | 14114 | 9615 |
| uVar11 | (unique, 0x10000a12, 4) | ? | — | 4499 | 14115 | 9616 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_1098 | ALubyte * | (register, 0x4000, 8) |
| local_1098 | ALubyte * | (register, 0x4000, 8) |
| local_1088 | ALushort * | (register, 0x4000, 8) |
| local_1088 | ALushort * | (register, 0x4000, 8) |
| device | ALCdevice * | (register, 0x4000, 8) |
| local_1080 | byte * | (register, 0x4000, 8) |
| local_1080 | byte * | (register, 0x4000, 8) |
| __ptr | ALshort * | (register, 0x4000, 8) |
| __ptr | ALshort * | (register, 0x4000, 8) |
| __stream | FILE * | (register, 0x4000, 8) |
| sVar14 | typedef size_t ulong | (register, 0x4000, 8) |
| pbVar21 | byte * | (register, 0x4000, 8) |
| pHVar24 | Hrtf * | (register, 0x4000, 8) |
| pHVar24 | Hrtf * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_1098 | (register, 0x40c0, 8) | 0x4021f8 | CALL@0x402214 |
| local_1098 | (register, 0x40c0, 8) | 0x402378 | MULTIEQUAL@0x4021f8 |
| local_1098 | (stack, 0xffffffffffffef68, 8) | 0x40245c | MULTIEQUAL@0x4021f8 |
| local_1098 | (stack, 0xffffffffffffef68, 8) | 0x4028fc | STORE@0x40292c |
| local_10b0 | (stack, 0xffffffffffffef50, 4) | 0x4028fc | STORE@0x40290c |
| local_1088 | (stack, 0xffffffffffffef78, 8) | 0x402140 | MULTIEQUAL@0x4021f0 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | 0x4021f0 | MULTIEQUAL@0x4021f8 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | 0x4021f8 | CALL@0x402204 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | 0x402378 | MULTIEQUAL@0x4021f8 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | 0x40245c | MULTIEQUAL@0x4021f8 |
| local_1088 | (stack, 0xffffffffffffef78, 8) | 0x4028fc | STORE@0x402924 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | 0x402140 | MULTIEQUAL@0x4021f0 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | 0x4021f0 | MULTIEQUAL@0x4021f8 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | 0x4021f8 | CALL@0x4021fc |
| local_1080 | (stack, 0xffffffffffffef80, 8) | 0x402378 | MULTIEQUAL@0x4021f8 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | 0x40245c | MULTIEQUAL@0x4021f8 |
| local_1080 | (stack, 0xffffffffffffef80, 8) | 0x4028fc | STORE@0x40291c |
| local_1090 | (stack, 0xffffffffffffef70, 4) | 0x4028fc | STORE@0x402904 |
| local_108c | (stack, 0xffffffffffffef74, 1) | 0x4028fc | STORE@0x402914 |
| local_1068 | (unique, 0x100004cc, 1) | 0x4024e4 | MULTIEQUAL@0x4024e8, MULTIEQUAL@0x402508 |
| local_1068 | (unique, 0x1000098c, 1) | 0x40253c | INDIRECT@0x4025b4, MULTIEQUAL@0x402520, INDIRECT@0x402584, INDIRECT@0x4025dc, MULTIEQUA... |
| local_1068 | (unique, 0x100009bf, 1) | 0x402508 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| local_1068 | (unique, 0x100009f2, 1) | 0x402528 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401ae8 | INDIRECT@0x401aec |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401b84 | INDIRECT@0x401b88 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401c0c | MULTIEQUAL@0x401c10 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401c10 | INDIRECT@0x401c68, MULTIEQUAL@0x401c6c, MULTIEQUAL@0x401c70 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401c6c | MULTIEQUAL@0x401c70 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401c70 | INDIRECT@0x401cc0, INDIRECT@0x401cac, MULTIEQUAL@0x4027b0, MULTIEQUAL@0x4027b0 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401d24 | INDIRECT@0x401d28 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401da4 | INDIRECT@0x401df4, MULTIEQUAL@0x401e00, MULTIEQUAL@0x401e00 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401e00 | MULTIEQUAL@0x401d24, INDIRECT@0x40217c, MULTIEQUAL@0x402184, MULTIEQUAL@0x402188 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401e58 | MULTIEQUAL@0x401e5c |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401e5c | INDIRECT@0x401eb4, MULTIEQUAL@0x401ebc, MULTIEQUAL@0x401ec0 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401ebc | MULTIEQUAL@0x401ec0 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401ec0 | INDIRECT@0x401f14, INDIRECT@0x401efc, MULTIEQUAL@0x4027b0, MULTIEQUAL@0x4027b0 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401f3c | INDIRECT@0x401f40 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x401f98 | MULTIEQUAL@0x401f3c, MULTIEQUAL@0x4021f0, INDIRECT@0x402004 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402040 | MULTIEQUAL@0x40204c, MULTIEQUAL@0x402078 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x40204c | INDIRECT@0x402050 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402078 | MULTIEQUAL@0x402040, MULTIEQUAL@0x40208c |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x40208c | MULTIEQUAL@0x4020a4, MULTIEQUAL@0x402394 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4020a4 | INDIRECT@0x4020a8 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4020f4 | MULTIEQUAL@0x4020f8 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4020f8 | MULTIEQUAL@0x4020a4, MULTIEQUAL@0x402394 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402140 | INDIRECT@0x402148 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402184 | MULTIEQUAL@0x402188 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402188 | INDIRECT@0x4021dc, INDIRECT@0x402230, MULTIEQUAL@0x4021f0, MULTIEQUAL@0x4021f0 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4021f0 | MULTIEQUAL@0x4021f8 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4021f8 | INDIRECT@0x4021fc |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x40226c | MULTIEQUAL@0x402278, MULTIEQUAL@0x4022a4 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402278 | INDIRECT@0x40227c |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4022a4 | MULTIEQUAL@0x40226c, MULTIEQUAL@0x4022b8 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4022b8 | MULTIEQUAL@0x4022d0, MULTIEQUAL@0x402428 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4022d0 | INDIRECT@0x4022d4 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402320 | MULTIEQUAL@0x402324 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402324 | MULTIEQUAL@0x4022d0, MULTIEQUAL@0x402428 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402378 | INDIRECT@0x402380 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402394 | INDIRECT@0x402398 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402428 | INDIRECT@0x40242c |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x40245c | INDIRECT@0x402464 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4024d0 | INDIRECT@0x4024d8 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4024e8 | INDIRECT@0x4024f0 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402520 | MULTIEQUAL@0x402528 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4025e0 | MULTIEQUAL@0x402528 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4025e8 | INDIRECT@0x4025f8, MULTIEQUAL@0x402660 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x40262c | INDIRECT@0x402630 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402660 | INDIRECT@0x40266c |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402670 | INDIRECT@0x40267c, MULTIEQUAL@0x402694 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x402694 | INDIRECT@0x402694 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4026d0 | INDIRECT@0x4026dc |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4027b0 | INDIRECT@0x4027b4 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4027d8 | INDIRECT@0x4027d8 |
| local_1068 | (stack, 0xffffffffffffef98, 1) | 0x4027dc | MULTIEQUAL@0x4024d0 |
| local_68 | (unique, 0x100004cd, 8) | 0x4024e4 | MULTIEQUAL@0x4024e8, MULTIEQUAL@0x402508 |
| local_68 | (unique, 0x100009c0, 8) | 0x402508 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| local_68 | (unique, 0x100009f3, 8) | 0x402528 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401ae8 | INDIRECT@0x401aec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401b84 | INDIRECT@0x401b88 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401c0c | MULTIEQUAL@0x401c10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401c10 | INDIRECT@0x401c68, MULTIEQUAL@0x401c6c, MULTIEQUAL@0x401c70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401c6c | MULTIEQUAL@0x401c70 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401c70 | INDIRECT@0x401cc0, INDIRECT@0x401cac, MULTIEQUAL@0x4027b0, MULTIEQUAL@0x4027b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401d24 | INDIRECT@0x401d28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401da4 | INDIRECT@0x401df4, MULTIEQUAL@0x401e00, MULTIEQUAL@0x401e00 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401e00 | MULTIEQUAL@0x401d24, INDIRECT@0x40217c, MULTIEQUAL@0x402184, MULTIEQUAL@0x402188 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401e58 | MULTIEQUAL@0x401e5c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401e5c | INDIRECT@0x401eb4, MULTIEQUAL@0x401ebc, MULTIEQUAL@0x401ec0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401ebc | MULTIEQUAL@0x401ec0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401ec0 | INDIRECT@0x401f14, INDIRECT@0x401efc, MULTIEQUAL@0x4027b0, MULTIEQUAL@0x4027b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401f3c | INDIRECT@0x401f40 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x401f98 | MULTIEQUAL@0x401f3c, MULTIEQUAL@0x4021f0, INDIRECT@0x402004 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402040 | MULTIEQUAL@0x40204c, MULTIEQUAL@0x402078 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x40204c | INDIRECT@0x402050 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402078 | MULTIEQUAL@0x402040, MULTIEQUAL@0x40208c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x40208c | MULTIEQUAL@0x4020a4, MULTIEQUAL@0x402394 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4020a4 | INDIRECT@0x4020a8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4020f4 | MULTIEQUAL@0x4020f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4020f8 | MULTIEQUAL@0x4020a4, MULTIEQUAL@0x402394 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402140 | INDIRECT@0x402148 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402184 | MULTIEQUAL@0x402188 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402188 | INDIRECT@0x4021dc, INDIRECT@0x402230, MULTIEQUAL@0x4021f0, MULTIEQUAL@0x4021f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4021f0 | MULTIEQUAL@0x4021f8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4021f8 | INDIRECT@0x4021fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x40226c | MULTIEQUAL@0x402278, MULTIEQUAL@0x4022a4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402278 | INDIRECT@0x40227c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4022a4 | MULTIEQUAL@0x40226c, MULTIEQUAL@0x4022b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4022b8 | MULTIEQUAL@0x4022d0, MULTIEQUAL@0x402428 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4022d0 | INDIRECT@0x4022d4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402320 | MULTIEQUAL@0x402324 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402324 | MULTIEQUAL@0x4022d0, MULTIEQUAL@0x402428 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402378 | INDIRECT@0x402380 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402394 | INDIRECT@0x402398 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402428 | INDIRECT@0x40242c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x40245c | INDIRECT@0x402464 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4024d0 | INDIRECT@0x4024d8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4024e8 | INDIRECT@0x4024f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4025e0 | MULTIEQUAL@0x402528 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4025e8 | INDIRECT@0x4025f8, MULTIEQUAL@0x402660 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402660 | MULTIEQUAL@0x402670 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402670 | INDIRECT@0x40267c, MULTIEQUAL@0x402694 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402694 | INDIRECT@0x4026cc, MULTIEQUAL@0x4026d0, MULTIEQUAL@0x4027dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4026d0 | INDIRECT@0x4026dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4027b0 | INDIRECT@0x4027b4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4027d8 | INDIRECT@0x4027d8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4027dc | MULTIEQUAL@0x4024d0, MULTIEQUAL@0x4027e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4027e4 | MULTIEQUAL@0x402804, MULTIEQUAL@0x4028c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x402804 | INDIRECT@0x4028bc, MULTIEQUAL@0x4028c0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4028c0 | MULTIEQUAL@0x4028c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4028c4 | INT_NOTEQUAL@0x4028cc, INDIRECT@0x40298c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x4028fc | INDIRECT@0x402930 |
| local_1070 | (unique, 0x100004c4, 8) | 0x4024e4 | MULTIEQUAL@0x4024e8, MULTIEQUAL@0x402508 |
| local_1070 | (unique, 0x100009b7, 8) | 0x402508 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| local_1070 | (unique, 0x100009ea, 8) | 0x402528 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401ae8 | INDIRECT@0x401aec |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401b84 | INDIRECT@0x401b88 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401c0c | MULTIEQUAL@0x401c10 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401c10 | INDIRECT@0x401c68, MULTIEQUAL@0x401c6c, MULTIEQUAL@0x401c70 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401c6c | MULTIEQUAL@0x401c70 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401c70 | INDIRECT@0x401cc0, INDIRECT@0x401cac, MULTIEQUAL@0x4027b0, MULTIEQUAL@0x4027b0 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401d24 | INDIRECT@0x401d28 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401da4 | INDIRECT@0x401df4, MULTIEQUAL@0x401e00, MULTIEQUAL@0x401e00 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401e00 | MULTIEQUAL@0x401d24, INDIRECT@0x40217c, MULTIEQUAL@0x402184, MULTIEQUAL@0x402188 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401e58 | MULTIEQUAL@0x401e5c |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401e5c | INDIRECT@0x401eb4, MULTIEQUAL@0x401ebc, MULTIEQUAL@0x401ec0 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401ebc | MULTIEQUAL@0x401ec0 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401ec0 | INDIRECT@0x401f14, INDIRECT@0x401efc, MULTIEQUAL@0x4027b0, MULTIEQUAL@0x4027b0 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401f3c | INDIRECT@0x401f40 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x401f98 | MULTIEQUAL@0x401f3c, MULTIEQUAL@0x4021f0, INDIRECT@0x402004 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402040 | MULTIEQUAL@0x40204c, MULTIEQUAL@0x402078 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x40204c | INDIRECT@0x402050 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402078 | MULTIEQUAL@0x402040, MULTIEQUAL@0x40208c |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x40208c | MULTIEQUAL@0x4020a4, MULTIEQUAL@0x402394 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4020a4 | INDIRECT@0x4020a8 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4020f4 | MULTIEQUAL@0x4020f8 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4020f8 | MULTIEQUAL@0x4020a4, MULTIEQUAL@0x402394 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402140 | INDIRECT@0x402148 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402184 | MULTIEQUAL@0x402188 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402188 | INDIRECT@0x4021dc, INDIRECT@0x402230, MULTIEQUAL@0x4021f0, MULTIEQUAL@0x4021f0 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4021f0 | MULTIEQUAL@0x4021f8 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4021f8 | INDIRECT@0x4021fc |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x40226c | MULTIEQUAL@0x402278, MULTIEQUAL@0x4022a4 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402278 | INDIRECT@0x40227c |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4022a4 | MULTIEQUAL@0x40226c, MULTIEQUAL@0x4022b8 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4022b8 | MULTIEQUAL@0x4022d0, MULTIEQUAL@0x402428 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4022d0 | INDIRECT@0x4022d4 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402320 | MULTIEQUAL@0x402324 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402324 | MULTIEQUAL@0x4022d0, MULTIEQUAL@0x402428 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402378 | INDIRECT@0x402380 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402394 | INDIRECT@0x402398 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402428 | INDIRECT@0x40242c |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x40245c | INDIRECT@0x402464 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4024d0 | INDIRECT@0x4024d8 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4024e8 | INDIRECT@0x4024f0 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4025e0 | MULTIEQUAL@0x402528 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4025e8 | INDIRECT@0x4025f8, MULTIEQUAL@0x402660 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402660 | MULTIEQUAL@0x402670 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402670 | INDIRECT@0x40267c, MULTIEQUAL@0x402694 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x402694 | INDIRECT@0x4026cc, MULTIEQUAL@0x4026d0, MULTIEQUAL@0x4027dc |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4026d0 | INDIRECT@0x4026dc |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4027b0 | INDIRECT@0x4027b4 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4027d8 | INDIRECT@0x4027d8 |
| local_1070 | (stack, 0xffffffffffffef90, 8) | 0x4027dc | MULTIEQUAL@0x4024d0 |
| MVar3 | (unique, 0x10000972, 4) | 0x401a7c | INT_NOTEQUAL@0x401a7c, INT_EQUAL@0x401a84 |
| bVar6 | (unique, 0x10000335, 1) | 0x401f98 | MULTIEQUAL@0x401f3c, CBRANCH@0x401fa8 |
| bVar6 | (unique, 0x10000339, 1) | 0x401f3c | MULTIEQUAL@0x401f98 |
| bVar6 | (unique, 0x1000036e, 1) | 0x402188 | BOOL_NEGATE@0x4021e8 |
| bVar6 | (unique, 0x10000371, 1) | 0x401e00 | MULTIEQUAL@0x401d24, MULTIEQUAL@0x402188 |
| bVar6 | (unique, 0x10000372, 1) | 0x401d24 | MULTIEQUAL@0x401da4 |
| bVar6 | (unique, 0x10000376, 1) | 0x401da4 | MULTIEQUAL@0x401e00 |
| bVar6 | (unique, 0x10000393, 1) | 0x402394 | BOOL_NEGATE@0x4023d0 |
| bVar6 | (unique, 0x10000396, 1) | 0x4020f8 | MULTIEQUAL@0x4020a4, MULTIEQUAL@0x402394 |
| bVar6 | (unique, 0x10000398, 1) | 0x4020a4 | MULTIEQUAL@0x4020f8 |
| bVar6 | (unique, 0x1000039d, 1) | 0x402428 | BOOL_NEGATE@0x402470 |
| bVar6 | (unique, 0x100003a0, 1) | 0x402324 | MULTIEQUAL@0x4022d0, MULTIEQUAL@0x402428 |
| bVar6 | (unique, 0x100003a2, 1) | 0x4022d0 | MULTIEQUAL@0x402324 |
| bVar6 | (unique, 0x10000456, 1) | 0x401c70 | BOOL_NEGATE@0x401cb4 |
| bVar6 | (unique, 0x10000458, 1) | 0x401c10 | MULTIEQUAL@0x401c70 |
| bVar6 | (unique, 0x10000461, 1) | 0x401ec0 | BOOL_NEGATE@0x401f04 |
| bVar6 | (unique, 0x10000463, 1) | 0x401e5c | MULTIEQUAL@0x401ec0 |
| MVar7 | (unique, 0x10000977, 8) | 0x401a7c | PTRADD@0x401a80, PTRSUB@0x401a98 |
| uVar11 | (unique, 0x3b200, 4) | 0x40258c | INT_ADD@0x402590 |
| uVar11 | (unique, 0x1000034f, 4) | 0x40204c | INT_ZEXT@0x402040, INT_ADD@0x402070 |
| uVar11 | (unique, 0x1000037d, 4) | 0x402278 | INT_ZEXT@0x40226c, INT_ADD@0x40229c |
| uVar11 | (register, 0x40c0, 4) | 0x402520 | COPY@0x402528 |
| uVar12 | (register, 0x4040, 4) | 0x401fd8 | INT_ADD@0x401fec |
| uVar12 | (register, 0x4040, 4) | 0x401ff4 | INT_ZEXT@0x401ff8, INT_ZEXT@0x402000, INT_MULT@0x402030, INT_EQUAL@0x402090 |
| iVar13 | (register, 0x4000, 4) | 0x4024e4 | INT_NOTEQUAL@0x4024e4 |
| __ptr | (register, 0x40b0, 8) | 0x4028fc | STORE@0x402924 |
| __ptr | (register, 0x40b8, 8) | 0x4021f8 | CALL@0x40220c |
| __ptr | (register, 0x40b8, 8) | 0x40245c | MULTIEQUAL@0x4021f8 |
| __ptr | (register, 0x40b8, 8) | 0x402378 | MULTIEQUAL@0x4021f8 |
| pcVar15 | (register, 0x4008, 8) | 0x402140 | CALL@0x402148 |
| pcVar15 | (register, 0x4008, 8) | 0x402378 | CALL@0x402380 |
| pcVar15 | (register, 0x4008, 8) | 0x40245c | CALL@0x402464 |
| pcVar15 | (register, 0x4010, 8) | 0x4027d8 | CALL@0x4027d8 |
| pcVar15 | (register, 0x4018, 8) | 0x4028a0 | CALL@0x4028bc |
| uVar16 | (register, 0x4028, 4) | 0x401da4 | INT_SUB@0x401da8 |
| uVar17 | (unique, 0x3b200, 4) | 0x402668 | INT_ZEXT@0x402668 |
| uVar17 | (unique, 0x10000988, 4) | 0x40253c | INT_LESS@0x4025a8, COPY@0x4025a8, INT_ADD@0x4025ac, INT_ZEXT@0x4025b4, INT_ZEXT@0x40256... |
| uVar17 | (unique, 0x100009a3, 4) | 0x402508 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| uVar17 | (unique, 0x100009de, 4) | 0x402528 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| uVar17 | (register, 0x4040, 4) | 0x4024d0 | CALL@0x4024d8, INT_EQUAL@0x4024dc |
| uVar17 | (register, 0x4048, 4) | 0x401fd8 | INT_AND@0x401fd8 |
| uVar17 | (register, 0x40c0, 4) | 0x402660 | INT_LESS@0x402660, MULTIEQUAL@0x402668 |
| uVar17 | (register, 0x40c0, 4) | 0x4025e8 | INT_LESS@0x402610, INT_ZEXT@0x402618, INT_ADD@0x402530, INT_ADD@0x402510, MULTIEQUAL@0x... |
| uVar17 | (register, 0x40c8, 4) | 0x40226c | COPY@0x402274, INT_ADD@0x4022ac |
| uVar17 | (register, 0x40c8, 4) | 0x402040 | COPY@0x402048, INT_ADD@0x402080 |
| uVar18 | (register, 0x4040, 4) | 0x401da4 | INT_AND@0x401da4 |
| uVar19 | (register, 0x4068, 4) | 0x401fd8 | INT_ADD@0x401fdc |
| lVar20 | (register, 0x4048, 8) | 0x40262c | INT_ADD@0x40262c, INT_ADD@0x402630, SUBPIECE@0x402530, INT_ADD@0x40263c, INT_ADD@0x4026... |
| lVar20 | (register, 0x4050, 8) | 0x401fd8 | INT_ADD@0x401fe8 |
| pbVar21 | (unique, 0x10000418, 8) | 0x401fd8 | PTRADD@0x401fcc |
| pAVar22 | (unique, 0x10000420, 8) | 0x401fd8 | PTRADD@0x401fd0 |
| bVar23 | (unique, 0x100009a1, 1) | 0x402508 | INT_NOTEQUAL@0x402508, MULTIEQUAL@0x4025e8 |
| bVar23 | (unique, 0x100009dc, 1) | 0x402528 | MULTIEQUAL@0x4025e8, INT_EQUAL@0x402528 |
| bVar23 | (register, 0x40b8, 1) | 0x40262c | STORE@0x402630 |
| bVar23 | (register, 0x40b8, 1) | 0x4025e8 | INT_EQUAL@0x4025e8, INT_NOTEQUAL@0x402608, MULTIEQUAL@0x40262c |
| pHVar24 | (unique, 0x100004ab, 8) | 0x401a4c | INT_NOTEQUAL@0x401a4c, PTRSUB@0x401a50, PTRSUB@0x401a5c, MULTIEQUAL@0x4028c4 |
| pHVar24 | (register, 0x40b8, 8) | 0x4028c4 | COPY@0x4028d4 |
| pHVar24 | (register, 0x40b8, 8) | 0x4028fc | PTRSUB@0x402904, PTRSUB@0x40290c, PTRSUB@0x402914, PTRSUB@0x40291c, PTRSUB@0x402924, PT... |
| uVar25 | (unique, 0x10000a36, 8) | 0x402670 | COPY@0x402670 |
| uVar25 | (register, 0x4020, 8) | 0x402188 | SUBPIECE@0x402194 |
| uVar25 | (register, 0x4020, 8) | 0x402184 | MULTIEQUAL@0x402188 |
| uVar25 | (register, 0x40b8, 8) | 0x4022d0 | PTRADD@0x4022e4, INT_AND@0x402318, INT_ADD@0x402328 |
| uVar25 | (register, 0x40b8, 8) | 0x4020a4 | PTRADD@0x4020b8, INT_AND@0x4020ec, INT_ADD@0x4020fc |
| uVar25 | (register, 0x40c0, 8) | 0x402278 | INT_SUB@0x402294 |
| uVar25 | (register, 0x40c0, 8) | 0x40204c | INT_SUB@0x402068 |
| uVar26 | (register, 0x4040, 8) | 0x402694 | INT_AND@0x402694 |
| uVar26 | (register, 0x40b8, 8) | 0x401d24 | PTRADD@0x401d2c, SUBPIECE@0x401d54, PTRADD@0x401d94, PTRADD@0x401dbc, INT_AND@0x401dec,... |
| uVar26 | (register, 0x40c0, 8) | 0x401f3c | PTRADD@0x401f54, INT_AND@0x401f84, INT_ADD@0x401f98 |
| __s | (unique, 0x100004b4, 8) | 0x4024e4 | MULTIEQUAL@0x4024e8, LOAD@0x402504, MULTIEQUAL@0x402508 |
| __s | (unique, 0x10000980, 8) | 0x40253c | MULTIEQUAL@0x402660, MULTIEQUAL@0x402660 |
| __s | (unique, 0x100009a7, 8) | 0x402508 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| __s | (unique, 0x100009d4, 8) | 0x402528 | MULTIEQUAL@0x4025e8, MULTIEQUAL@0x402660 |
| __s | (register, 0x40d8, 8) | 0x4024e8 | PTRADD@0x4024e8 |
| __s | (register, 0x40d8, 8) | 0x4024d0 | MULTIEQUAL@0x4024e4, MULTIEQUAL@0x4024e8 |
| __s | (register, 0x40d8, 8) | 0x402660 | MULTIEQUAL@0x4024d0, LOAD@0x4027dc |
| __s | (register, 0x40d8, 8) | 0x4025e8 | CAST@0x4025f8, INT_NOTEQUAL@0x402600, COPY@0x402604, COPY@0x402608, COPY@0x402610, PTRA... |

### SSA Def-Use Graph

Nodes: 687 | Edges: 1965

## Decompiler AST

Nodes: 3750 | Edges: 3749

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x401a00 | — |
| block_1 | BlockNode | B1 | 0x401a40 | — |
| block_2 | BlockNode | B2 | 0x401a4c | — |
| block_3 | BlockNode | B3 | 0x401a50 | — |
| block_4 | BlockNode | B4 | 0x401a5c | — |
| block_5 | BlockNode | B5 | 0x401a64 | — |
| block_6 | BlockNode | B6 | 0x401a78 | — |
| block_7 | BlockNode | B7 | 0x401a7c | — |
| block_8 | BlockNode | B8 | 0x401a84 | — |
| block_9 | BlockNode | B9 | 0x401a98 | — |
| block_10 | BlockNode | B10 | 0x4024d0 | — |
| block_11 | BlockNode | B11 | 0x4024e4 | — |
| block_12 | BlockNode | B12 | 0x4024e8 | — |
| block_13 | BlockNode | B13 | 0x402500 | — |
| block_14 | BlockNode | B14 | 0x402508 | — |
| block_15 | BlockNode | B15 | 0x4025e8 | — |
| block_16 | BlockNode | B16 | 0x4025f0 | — |
| block_17 | BlockNode | B17 | 0x402608 | — |
| block_18 | BlockNode | B18 | 0x40260c | — |
| block_19 | BlockNode | B19 | 0x402614 | — |
| block_20 | BlockNode | B20 | 0x40262c | — |
| block_21 | BlockNode | B21 | 0x402530 | — |
| block_22 | BlockNode | B22 | 0x402638 | — |
| block_23 | BlockNode | B23 | 0x402648 | — |
| block_24 | BlockNode | B24 | 0x402510 | — |
| block_25 | BlockNode | B25 | 0x40253c | — |
| block_26 | BlockNode | B26 | 0x402540 | — |
| block_27 | BlockNode | B27 | 0x40254c | — |
| block_28 | BlockNode | B28 | 0x4025a4 | — |
| block_29 | BlockNode | B29 | 0x4025ac | — |
| block_30 | BlockNode | B30 | 0x402520 | — |
| block_31 | BlockNode | B31 | 0x40255c | — |
| block_32 | BlockNode | B32 | 0x402564 | — |
| block_33 | BlockNode | B33 | 0x40258c | — |
| block_34 | BlockNode | B34 | 0x40258c | — |
| block_35 | BlockNode | B35 | 0x4025c0 | — |
| block_36 | BlockNode | B36 | 0x4025c8 | — |
| block_37 | BlockNode | B37 | 0x4025e0 | — |
| block_38 | BlockNode | B38 | 0x402528 | — |
| block_39 | BlockNode | B39 | 0x402660 | — |
| block_40 | BlockNode | B40 | 0x402668 | — |
| block_41 | BlockNode | B41 | 0x402668 | — |
| block_42 | BlockNode | B42 | 0x402670 | — |
| block_43 | BlockNode | B43 | 0x402690 | — |
| block_44 | BlockNode | B44 | 0x402674 | — |
| block_45 | BlockNode | B45 | 0x402694 | — |
| block_46 | BlockNode | B46 | 0x4026a8 | — |
| block_47 | BlockNode | B47 | 0x4026b4 | — |
| block_48 | BlockNode | B48 | 0x4026d0 | — |
| block_49 | BlockNode | B49 | 0x402768 | — |
| block_50 | BlockNode | B50 | 0x402770 | — |
| block_51 | BlockNode | B51 | 0x4026e8 | — |
| block_52 | BlockNode | B52 | 0x40278c | — |
| block_53 | BlockNode | B53 | 0x402794 | — |
| block_54 | BlockNode | B54 | 0x402704 | — |
| block_55 | BlockNode | B55 | 0x401ac4 | — |
| block_56 | BlockNode | B56 | 0x401ad0 | — |
| block_57 | BlockNode | B57 | 0x401ae8 | — |
| block_58 | BlockNode | B58 | 0x401be0 | — |
| block_59 | BlockNode | B59 | 0x401be8 | — |
| block_60 | BlockNode | B60 | 0x401c0c | — |
| block_61 | BlockNode | B61 | 0x401b5c | — |
| block_62 | BlockNode | B62 | 0x401c10 | — |
| block_63 | BlockNode | B63 | 0x401c2c | — |
| block_64 | BlockNode | B64 | 0x401c38 | — |
| block_65 | BlockNode | B65 | 0x401c40 | — |
| block_66 | BlockNode | B66 | 0x401c6c | — |
| block_67 | BlockNode | B67 | 0x401c70 | — |
| block_68 | BlockNode | B68 | 0x401cb4 | — |
| block_69 | BlockNode | B69 | 0x401cb8 | — |
| block_70 | BlockNode | B70 | 0x401cd8 | — |
| block_71 | BlockNode | B71 | 0x40210c | — |
| block_72 | BlockNode | B72 | 0x402114 | — |
| block_73 | BlockNode | B73 | 0x401cdc | — |
| block_74 | BlockNode | B74 | 0x401d24 | — |
| block_75 | BlockNode | B75 | 0x401d60 | — |
| block_76 | BlockNode | B76 | 0x401d9c | — |
| block_77 | BlockNode | B77 | 0x401d68 | — |
| block_78 | BlockNode | B78 | 0x401da4 | — |
| block_79 | BlockNode | B79 | 0x401dc4 | — |
| block_80 | BlockNode | B80 | 0x401dfc | — |
| block_81 | BlockNode | B81 | 0x401dcc | — |
| block_82 | BlockNode | B82 | 0x401e00 | — |
| block_83 | BlockNode | B83 | 0x401e0c | — |
| block_84 | BlockNode | B84 | 0x402150 | — |
| block_85 | BlockNode | B85 | 0x40215c | — |
| block_86 | BlockNode | B86 | 0x402184 | — |
| block_87 | BlockNode | B87 | 0x402188 | — |
| block_88 | BlockNode | B88 | 0x4021ac | — |
| block_89 | BlockNode | B89 | 0x4021b8 | — |
| block_90 | BlockNode | B90 | 0x4021e4 | — |
| block_91 | BlockNode | B91 | 0x40221c | — |
| block_92 | BlockNode | B92 | 0x402248 | — |
| block_93 | BlockNode | B93 | 0x402358 | — |
| block_94 | BlockNode | B94 | 0x402368 | — |
| block_95 | BlockNode | B95 | 0x40224c | — |
| block_96 | BlockNode | B96 | 0x402268 | — |
| block_97 | BlockNode | B97 | 0x40226c | — |
| block_98 | BlockNode | B98 | 0x402278 | — |
| block_99 | BlockNode | B99 | 0x4022a4 | — |
| block_100 | BlockNode | B100 | 0x4022b8 | — |
| block_101 | BlockNode | B101 | 0x40241c | — |
| block_102 | BlockNode | B102 | 0x4022c0 | — |
| block_103 | BlockNode | B103 | 0x4022d0 | — |
| block_104 | BlockNode | B104 | 0x4022ec | — |
| block_105 | BlockNode | B105 | 0x4022fc | — |
| block_106 | BlockNode | B106 | 0x402320 | — |
| block_107 | BlockNode | B107 | 0x402324 | — |
| block_108 | BlockNode | B108 | 0x402428 | — |
| block_109 | BlockNode | B109 | 0x40246c | — |
| block_110 | BlockNode | B110 | 0x40247c | — |
| block_111 | BlockNode | B111 | 0x40248c | — |
| block_112 | BlockNode | B112 | 0x40249c | — |
| block_113 | BlockNode | B113 | 0x402438 | — |
| block_114 | BlockNode | B114 | 0x40244c | — |
| block_115 | BlockNode | B115 | 0x401c80 | — |
| block_116 | BlockNode | B116 | 0x401c88 | — |
| block_117 | BlockNode | B117 | 0x402720 | — |
| block_118 | BlockNode | B118 | 0x401b64 | — |
| block_119 | BlockNode | B119 | 0x401b6c | — |
| block_120 | BlockNode | B120 | 0x401b84 | — |
| block_121 | BlockNode | B121 | 0x401e2c | — |
| block_122 | BlockNode | B122 | 0x401e34 | — |
| block_123 | BlockNode | B123 | 0x401e58 | — |
| block_124 | BlockNode | B124 | 0x401bd8 | — |
| block_125 | BlockNode | B125 | 0x401e5c | — |
| block_126 | BlockNode | B126 | 0x401e74 | — |
| block_127 | BlockNode | B127 | 0x401e80 | — |
| block_128 | BlockNode | B128 | 0x401e88 | — |
| block_129 | BlockNode | B129 | 0x401ebc | — |
| block_130 | BlockNode | B130 | 0x401ec0 | — |
| block_131 | BlockNode | B131 | 0x401f04 | — |
| block_132 | BlockNode | B132 | 0x401f08 | — |
| block_133 | BlockNode | B133 | 0x401f2c | — |
| block_134 | BlockNode | B134 | 0x402128 | — |
| block_135 | BlockNode | B135 | 0x402130 | — |
| block_136 | BlockNode | B136 | 0x402140 | — |
| block_137 | BlockNode | B137 | 0x401f30 | — |
| block_138 | BlockNode | B138 | 0x401f3c | — |
| block_139 | BlockNode | B139 | 0x401f5c | — |
| block_140 | BlockNode | B140 | 0x401f94 | — |
| block_141 | BlockNode | B141 | 0x401f64 | — |
| block_142 | BlockNode | B142 | 0x401f98 | — |
| block_143 | BlockNode | B143 | 0x401fa4 | — |
| block_144 | BlockNode | B144 | 0x4021f0 | — |
| block_145 | BlockNode | B145 | 0x401fac | — |
| block_146 | BlockNode | B146 | 0x401fc4 | — |
| block_147 | BlockNode | B147 | 0x401fd8 | — |
| block_148 | BlockNode | B148 | 0x401ff4 | — |
| block_149 | BlockNode | B149 | 0x40201c | — |
| block_150 | BlockNode | B150 | 0x402338 | — |
| block_151 | BlockNode | B151 | 0x402344 | — |
| block_152 | BlockNode | B152 | 0x402378 | — |
| block_153 | BlockNode | B153 | 0x402020 | — |
| block_154 | BlockNode | B154 | 0x40203c | — |
| block_155 | BlockNode | B155 | 0x402040 | — |
| block_156 | BlockNode | B156 | 0x40204c | — |
| block_157 | BlockNode | B157 | 0x402078 | — |
| block_158 | BlockNode | B158 | 0x40208c | — |
| block_159 | BlockNode | B159 | 0x402388 | — |
| block_160 | BlockNode | B160 | 0x402094 | — |
| block_161 | BlockNode | B161 | 0x4020a4 | — |
| block_162 | BlockNode | B162 | 0x4020c0 | — |
| block_163 | BlockNode | B163 | 0x4020d0 | — |
| block_164 | BlockNode | B164 | 0x4020f4 | — |
| block_165 | BlockNode | B165 | 0x4020f8 | — |
| block_166 | BlockNode | B166 | 0x402394 | — |
| block_167 | BlockNode | B167 | 0x4023cc | — |
| block_168 | BlockNode | B168 | 0x4023d4 | — |
| block_169 | BlockNode | B169 | 0x4028fc | — |
| block_170 | BlockNode | B170 | 0x40295c | — |
| block_171 | BlockNode | B171 | 0x4023e8 | — |
| block_172 | BlockNode | B172 | 0x4023fc | — |
| block_173 | BlockNode | B173 | 0x4023a4 | — |
| block_174 | BlockNode | B174 | 0x4023b8 | — |
| block_175 | BlockNode | B175 | 0x40245c | — |
| block_176 | BlockNode | B176 | 0x4021f8 | — |
| block_177 | BlockNode | B177 | 0x401ed0 | — |
| block_178 | BlockNode | B178 | 0x401ed8 | — |
| block_179 | BlockNode | B179 | 0x402740 | — |
| block_180 | BlockNode | B180 | 0x402744 | — |
| block_181 | BlockNode | B181 | 0x4027b0 | — |
| block_182 | BlockNode | B182 | 0x4027c0 | — |
| block_183 | BlockNode | B183 | 0x4027d8 | — |
| block_184 | BlockNode | B184 | 0x4027dc | — |
| block_185 | BlockNode | B185 | 0x401a8c | — |
| block_186 | BlockNode | B186 | 0x4027e4 | — |
| block_187 | BlockNode | B187 | 0x4027f8 | — |
| block_188 | BlockNode | B188 | 0x402804 | — |
| block_189 | BlockNode | B189 | 0x402814 | — |
| block_190 | BlockNode | B190 | 0x402850 | — |
| block_191 | BlockNode | B191 | 0x40285c | — |
| block_192 | BlockNode | B192 | 0x402898 | — |
| block_193 | BlockNode | B193 | 0x40288c | — |
| block_194 | BlockNode | B194 | 0x402880 | — |
| block_195 | BlockNode | B195 | 0x402874 | — |
| block_196 | BlockNode | B196 | 0x402868 | — |
| block_197 | BlockNode | B197 | 0x402844 | — |
| block_198 | BlockNode | B198 | 0x4028a0 | — |
| block_199 | BlockNode | B199 | 0x4028c0 | — |
| block_200 | BlockNode | B200 | 0x4028c4 | — |
| block_201 | BlockNode | B201 | 0x4028d4 | — |
| block_202 | BlockNode | B202 | 0x40298c | — |
| stmt_0 | StmtNode | call | 0x401a24 | 0 |
| expr_1 | ExprNode | (unique, 0x100002c7, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x401a28 | 1 |
| expr_3 | ExprNode | (unique, 0x10000ac6, 8) (unique, 0x100002c7, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x401a28 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x401a28 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000ac6, 8) | — | — |
| stmt_8 | StmtNode | load | 0x401a34 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x401a34 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x401a38 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1501, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x401a3c | 7 |
| expr_15 | ExprNode | None (ram, 0x402804, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | load | 0x401a48 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x401a48 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x401a4c | 10 |
| expr_21 | ExprNode | (unique, 0x100004aa, 1) (unique, 0x100004ab, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x401a4c | 11 |
| expr_23 | ExprNode | None (ram, 0x401a64, 1), (unique, 0x100004aa, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x401a4c | 12 |
| expr_25 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x10000a82, 8), (register, 0x40b8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x401a4c | 13 |
| expr_27 | ExprNode | (unique, 0x10000a82, 8) (ram, 0x9b4640, 8) | — | — |
| stmt_28 | StmtNode | load | 0x401a50 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000772, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x401a50 | 15 |
| expr_31 | ExprNode | (unique, 0x10000772, 8) (unique, 0x100004ab, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x401a54 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x401a58 | 17 |
| expr_35 | ExprNode | None (ram, 0x4028c4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | load | 0x401a5c | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x401a5c | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ab, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x401a74 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x401a74 | 21 |
| expr_43 | ExprNode | None (ram, 0x4027e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x401a78 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000782, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x401a78 | 23 |
| expr_47 | ExprNode | (unique, 0x10000782, 8) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x401a7c | 24 |
| expr_49 | ExprNode | (unique, 0x10000976, 1) (unique, 0x10000972, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x401a7c | 25 |
| expr_51 | ExprNode | None (ram, 0x4027e4, 1), (unique, 0x10000976, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x401a7c | 26 |
| expr_53 | ExprNode | (unique, 0x10000972, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x401a7c | 27 |
| expr_55 | ExprNode | (unique, 0x10000977, 8) (unique, 0x10000a8a, 8), (unique, 0x10000a92, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x401a7c | 28 |
| expr_57 | ExprNode | (unique, 0x10000a8a, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x401a80 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (unique, 0x10000977, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x401a84 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x10000972, 4), (const, 0x13, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x401a88 | 31 |
| expr_63 | ExprNode | None (ram, 0x401a98, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x401a8c | 32 |
| expr_65 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000792, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x401a8c | 33 |
| expr_67 | ExprNode | (unique, 0x10000792, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x401a90 | 34 |
| expr_69 | ExprNode | (unique, 0x10000a92, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | load | 0x401a98 | 35 |
| expr_71 | ExprNode | (unique, 0x10000ad6, 8) (const, 0x1b1, 4), (unique, 0x10000ace, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x401a98 | 36 |
| expr_73 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000977, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x401a98 | 37 |
| expr_75 | ExprNode | (unique, 0x10000ace, 8) (unique, 0xcb00, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x401a98 | 38 |
| expr_77 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000ad6, 8) | — | — |
| stmt_78 | StmtNode | load | 0x401a9c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40d8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x401a9c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x401aa0 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x401aa0 | 42 |
| expr_85 | ExprNode | None (ram, 0x4027e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x401ac8 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x401acc | 44 |
| expr_89 | ExprNode | None (ram, 0x401ae8, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | call | 0x401ae4 | 45 |
| expr_91 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100004da, 8), (unique, 0x100005da, 8), (u... | — | — |
| stmt_92 | StmtNode | assignment | 0x401ae4 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x677, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x401ae4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x677, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x401ae4 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x677, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x401ae4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x677, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x401ae4 | 50 |
| expr_101 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x677, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x401ae4 | 51 |
| expr_103 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x677, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x401ae4 | 52 |
| expr_105 | ExprNode | (unique, 0x100004da, 8) (const, 0x833ab1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x401ae4 | 53 |
| expr_107 | ExprNode | (unique, 0x100005da, 8) (const, 0x8367e0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x401ae4 | 54 |
| expr_109 | ExprNode | (unique, 0x10000632, 8) (const, 0x836841, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x401ae8 | 55 |
| expr_111 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x401ae8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x401ae8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x401ae8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x401ae8 | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x401ae8 | 60 |
| expr_121 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_122 | StmtNode | call | 0x401aec | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x401aec | 62 |
| expr_125 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x67a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x401aec | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x67a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x401aec | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x67a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x401aec | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x67a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x401aec | 66 |
| expr_133 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x67a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x401aec | 67 |
| expr_135 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x67a, 4) | — | — |
| stmt_136 | StmtNode | call | 0x401af8 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x401af8 | 69 |
| expr_139 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x67e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x401af8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x67e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x401af8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x67e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x401af8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x67e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x401af8 | 73 |
| expr_147 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x67e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x401af8 | 74 |
| expr_149 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x67e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x401afc | 75 |
| expr_151 | ExprNode | (unique, 0x7d00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x401afc | 76 |
| expr_153 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_154 | StmtNode | call | 0x401b04 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x401b04 | 78 |
| expr_157 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x684, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x401b04 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x684, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x401b04 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x684, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x401b04 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x684, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x401b04 | 82 |
| expr_165 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x684, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x401b04 | 83 |
| expr_167 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x684, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x401b08 | 84 |
| expr_169 | ExprNode | (unique, 0x7d00, 4) (register, 0x4000, 4), (const, 0x10, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x401b08 | 85 |
| expr_171 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7d00, 4) | — | — |
| stmt_172 | StmtNode | call | 0x401b10 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x401b10 | 87 |
| expr_175 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x68a, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x401b10 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x68a, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x401b10 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x68a, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x401b10 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x68a, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x401b10 | 91 |
| expr_183 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x68a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x401b10 | 92 |
| expr_185 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x68a, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x401b14 | 93 |
| expr_187 | ExprNode | (unique, 0x7d00, 4) (register, 0x4000, 4), (const, 0x18, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x401b14 | 94 |
| expr_189 | ExprNode | (unique, 0x5a100, 4) (unique, 0x5a100, 4), (unique, 0x7d00, 4) | — | — |
| stmt_190 | StmtNode | call | 0x401b1c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x401b1c | 96 |
| expr_193 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x690, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x401b1c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x690, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x401b1c | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x690, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x401b1c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x690, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x401b1c | 100 |
| expr_201 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x690, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x401b1c | 101 |
| expr_203 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x690, 4) | — | — |
| stmt_204 | StmtNode | call | 0x401b28 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x401b28 | 103 |
| expr_207 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x695, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x401b28 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x695, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x401b28 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x695, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x401b28 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x695, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x401b28 | 107 |
| expr_215 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x695, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x401b28 | 108 |
| expr_217 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x695, 4) | — | — |
| stmt_218 | StmtNode | call | 0x401b34 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x401b34 | 110 |
| expr_221 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x69a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x401b34 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x69a, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x401b34 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x69a, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x401b34 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x69a, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x401b34 | 114 |
| expr_229 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x69a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x401b34 | 115 |
| expr_231 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x69a, 4) | — | — |
| stmt_232 | StmtNode | call | 0x401b40 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x401b40 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x69e, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x401b40 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x69e, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x401b40 | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x69e, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x401b40 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x69e, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x401b40 | 121 |
| expr_243 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x69e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x401b40 | 122 |
| expr_245 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x69e, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x401b44 | 123 |
| expr_247 | ExprNode | (unique, 0x7d00, 4) (register, 0x4000, 4), (const, 0x8, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x401b44 | 124 |
| expr_249 | ExprNode | (unique, 0x5a100, 4) (register, 0x4000, 4), (unique, 0x7d00, 4) | — | — |
| stmt_250 | StmtNode | call | 0x401b4c | 125 |
| expr_251 | ExprNode | (register, 0x4000, 4) (ram, 0x31f730, 8), (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x401b4c | 126 |
| expr_253 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x6a4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x401b4c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x6a4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x401b4c | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x6a4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x401b4c | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x6a4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x401b4c | 130 |
| expr_261 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x6a4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x401b4c | 131 |
| expr_263 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x6a4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x401b4c | 132 |
| expr_265 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x401b50 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x5a100, 4), (unique, 0x48f00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x401b58 | 134 |
| expr_269 | ExprNode | None (ram, 0x401be0, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x401b5c | 135 |
| expr_271 | ExprNode | (unique, 0x1000045a, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x401b60 | 136 |
| expr_273 | ExprNode | None (ram, 0x401c10, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x401b64 | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (const, 0x2, 4), (ram, 0x95d958, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x401b68 | 138 |
| expr_277 | ExprNode | None (ram, 0x401b84, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | call | 0x401b80 | 139 |
| expr_279 | ExprNode | None (ram, 0x3f9044, 8), (unique, 0x100004e2, 8), (unique, 0x100005e2, 8), (u... | — | — |
| stmt_280 | StmtNode | assignment | 0x401b80 | 140 |
| expr_281 | ExprNode | (ram, 0x9b4640, 8) (ram, 0x9b4640, 8), (const, 0x2dc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x401b80 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffef90, 8) (stack, 0xffffffffffffef90, 8), (const, 0x2dc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x401b80 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffef98, 1) (stack, 0xffffffffffffef98, 1), (const, 0x2dc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x401b80 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2dc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x401b80 | 144 |
| expr_289 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x2dc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x401b80 | 145 |
| expr_291 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x2dc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x401b80 | 146 |
| expr_293 | ExprNode | (unique, 0x100004e2, 8) (const, 0x833ab1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x401b80 | 147 |
| expr_295 | ExprNode | (unique, 0x100005e2, 8) (const, 0x8367e0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x401a24 | (unique, 0x100002c7, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x100002c7, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x401a28 | (unique, 0x10000ac6, 8) = (unique, 0x100002c7, 8) + (const, 0x28, 8) | (unique, 0x10000ac6, 8) | (unique, 0x100002c7, 8), (const, 0x28, 8) | exact |
| 2 | 0x401a28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x401a28 | (unique, 0xc200, 8) = cast((unique, 0x10000ac6, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ac6, 8) | inferred |
| 4 | 0x401a34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x401a34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x401a38 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1501, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1501, 4) | inferred |
| 7 | 0x401a3c | if ((register, 0x108, 1)) goto (ram, 0x402804, 1) |  | (ram, 0x402804, 1), (register, 0x108, 1) | inferred |
| 8 | 0x401a48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x401a48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 10 | 0x401a4c | (unique, 0x100004aa, 1) = int_notequal((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 1) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 11 | 0x401a4c | if ((unique, 0x100004aa, 1)) goto (ram, 0x401a64, 1) |  | (ram, 0x401a64, 1), (unique, 0x100004aa, 1) | inferred |
| 12 | 0x401a4c | (unique, 0x100004ab, 8) = phi((unique, 0x10000a82, 8), (register, 0x40b8, 8)) | (unique, 0x100004ab, 8) | (unique, 0x10000a82, 8), (register, 0x40b8, 8) | inferred |
| 13 | 0x401a4c | (unique, 0x10000a82, 8) = copy((ram, 0x9b4640, 8)) | (unique, 0x10000a82, 8) | (ram, 0x9b4640, 8) | inferred |
| 14 | 0x401a50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000772, 8) | exact |
| 15 | 0x401a50 | (unique, 0x10000772, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x10000772, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 16 | 0x401a54 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 17 | 0x401a58 | if ((register, 0x108, 1)) goto (ram, 0x4028c4, 1) |  | (ram, 0x4028c4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x401a5c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x401a5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ab, 8), (const, 0x30, 8) | inferred |
| 20 | 0x401a74 | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 21 | 0x401a74 | if ((unique, 0x31600, 1)) goto (ram, 0x4027e4, 1) |  | (ram, 0x4027e4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x401a78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000782, 8) | exact |
| 23 | 0x401a78 | (unique, 0x10000782, 8) = ptrsub((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 24 | 0x401a7c | (unique, 0x10000976, 1) = int_notequal((unique, 0x10000972, 4), (const, 0x0, 4)) | (unique, 0x10000976, 1) | (unique, 0x10000972, 4), (const, 0x0, 4) | inferred |
| 25 | 0x401a7c | if ((unique, 0x10000976, 1)) goto (ram, 0x4027e4, 1) |  | (ram, 0x4027e4, 1), (unique, 0x10000976, 1) | inferred |
| 26 | 0x401a7c | (unique, 0x10000972, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x10000972, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 27 | 0x401a7c | (unique, 0x10000977, 8) = phi((unique, 0x10000a8a, 8), (unique, 0x10000a92, 8)) | (unique, 0x10000977, 8) | (unique, 0x10000a8a, 8), (unique, 0x10000a92, 8) | inferred |
| 28 | 0x401a7c | (unique, 0x10000a8a, 8) = copy((ram, 0xe3de50, 8)) | (unique, 0x10000a8a, 8) | (ram, 0xe3de50, 8) | inferred |
| 29 | 0x401a80 | (register, 0x4040, 8) = ptradd((unique, 0x10000977, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000977, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 30 | 0x401a84 | (register, 0x108, 1) = int_equal((unique, 0x10000972, 4), (const, 0x13, 4)) | (register, 0x108, 1) | (unique, 0x10000972, 4), (const, 0x13, 4) | inferred |
| 31 | 0x401a88 | if ((register, 0x108, 1)) goto (ram, 0x401a98, 1) |  | (ram, 0x401a98, 1), (register, 0x108, 1) | inferred |
| 32 | 0x401a8c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000792, 8) | exact |
| 33 | 0x401a8c | (unique, 0x10000792, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000792, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x401a90 | (unique, 0x10000a92, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000a92, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x401a98 | (unique, 0x10000ad6, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000ad6, 8) | (const, 0x1b1, 4), (unique, 0x10000ace, 8) | exact |
| 36 | 0x401a98 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000977, 8), (const, 0x8, 8) | inferred |
| 37 | 0x401a98 | (unique, 0x10000ace, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 4)) | (unique, 0x10000ace, 8) | (unique, 0xcb00, 8), (const, 0x0, 4) | inferred |
| 38 | 0x401a98 | (register, 0x40d8, 8) = cast((unique, 0x10000ad6, 8)) | (register, 0x40d8, 8) | (unique, 0x10000ad6, 8) | inferred |
| 39 | 0x401a9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40d8, 8) | exact |
| 40 | 0x401a9c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x401aa0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x401aa0 | if ((unique, 0x31500, 1)) goto (ram, 0x4027e4, 1) |  | (ram, 0x4027e4, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x401ac8 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 44 | 0x401acc | if ((register, 0x105, 1)) goto (ram, 0x401ae8, 1) |  | (ram, 0x401ae8, 1), (register, 0x105, 1) | inferred |
| 45 | 0x401ae4 | (ram, 0x3f9044, 8)((unique, 0x100004da, 8), (unique, 0x100005da, 8), (unique, 0x10000632, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100004da, 8), (unique, 0x100005da, 8... | inferred |
| 46 | 0x401ae4 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x677, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x677, 4) | inferred |
| 47 | 0x401ae4 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x677, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x677, 4) | inferred |
| 48 | 0x401ae4 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x677, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x677, 4) | inferred |
| 49 | 0x401ae4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x677, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x677, 4) | inferred |
| 50 | 0x401ae4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x677, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x677, 4) | inferred |
| 51 | 0x401ae4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x677, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x677, 4) | inferred |
| 52 | 0x401ae4 | (unique, 0x100004da, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x100004da, 8) | (const, 0x833ab1, 8) | inferred |
| 53 | 0x401ae4 | (unique, 0x100005da, 8) = copy((const, 0x8367e0, 8)) | (unique, 0x100005da, 8) | (const, 0x8367e0, 8) | inferred |
| 54 | 0x401ae4 | (unique, 0x10000632, 8) = copy((const, 0x836841, 8)) | (unique, 0x10000632, 8) | (const, 0x836841, 8) | inferred |
| 55 | 0x401ae8 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 56 | 0x401ae8 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 57 | 0x401ae8 | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 58 | 0x401ae8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x401ae8 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 60 | 0x401ae8 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 61 | 0x401aec | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x401aec | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x67a, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x67a, 4) | inferred |
| 63 | 0x401aec | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x67a, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x67a, 4) | inferred |
| 64 | 0x401aec | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x67a, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x67a, 4) | inferred |
| 65 | 0x401aec | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x67a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x67a, 4) | inferred |
| 66 | 0x401aec | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x67a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x67a, 4) | inferred |
| 67 | 0x401aec | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x67a, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x67a, 4) | inferred |
| 68 | 0x401af8 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 69 | 0x401af8 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x67e, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x67e, 4) | inferred |
| 70 | 0x401af8 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x67e, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x67e, 4) | inferred |
| 71 | 0x401af8 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x67e, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x67e, 4) | inferred |
| 72 | 0x401af8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x67e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x67e, 4) | inferred |
| 73 | 0x401af8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x67e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x67e, 4) | inferred |
| 74 | 0x401af8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x67e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x67e, 4) | inferred |
| 75 | 0x401afc | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 76 | 0x401afc | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 77 | 0x401b04 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x401b04 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x684, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x684, 4) | inferred |
| 79 | 0x401b04 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x684, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x684, 4) | inferred |
| 80 | 0x401b04 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x684, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x684, 4) | inferred |
| 81 | 0x401b04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x684, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x684, 4) | inferred |
| 82 | 0x401b04 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x684, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x684, 4) | inferred |
| 83 | 0x401b04 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x684, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x684, 4) | inferred |
| 84 | 0x401b08 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 85 | 0x401b08 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 86 | 0x401b10 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x401b10 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x68a, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x68a, 4) | inferred |
| 88 | 0x401b10 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x68a, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x68a, 4) | inferred |
| 89 | 0x401b10 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x68a, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x68a, 4) | inferred |
| 90 | 0x401b10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x68a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x68a, 4) | inferred |
| 91 | 0x401b10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x68a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x68a, 4) | inferred |
| 92 | 0x401b10 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x68a, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x68a, 4) | inferred |
| 93 | 0x401b14 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x18, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 94 | 0x401b14 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 95 | 0x401b1c | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x401b1c | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x690, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x690, 4) | inferred |
| 97 | 0x401b1c | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x690, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x690, 4) | inferred |
| 98 | 0x401b1c | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x690, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x690, 4) | inferred |
| 99 | 0x401b1c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x690, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x690, 4) | inferred |
| 100 | 0x401b1c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x690, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x690, 4) | inferred |
| 101 | 0x401b1c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x690, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x690, 4) | inferred |
| 102 | 0x401b28 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x401b28 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x695, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x695, 4) | inferred |
| 104 | 0x401b28 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x695, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x695, 4) | inferred |
| 105 | 0x401b28 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x695, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x695, 4) | inferred |
| 106 | 0x401b28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x695, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x695, 4) | inferred |
| 107 | 0x401b28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x695, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x695, 4) | inferred |
| 108 | 0x401b28 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x695, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x695, 4) | inferred |
| 109 | 0x401b34 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x401b34 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x69a, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x69a, 4) | inferred |
| 111 | 0x401b34 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x69a, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x69a, 4) | inferred |
| 112 | 0x401b34 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x69a, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x69a, 4) | inferred |
| 113 | 0x401b34 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x69a, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x69a, 4) | inferred |
| 114 | 0x401b34 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x69a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x69a, 4) | inferred |
| 115 | 0x401b34 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x69a, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x69a, 4) | inferred |
| 116 | 0x401b40 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x401b40 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x69e, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x69e, 4) | inferred |
| 118 | 0x401b40 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x69e, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x69e, 4) | inferred |
| 119 | 0x401b40 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x69e, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x69e, 4) | inferred |
| 120 | 0x401b40 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x69e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x69e, 4) | inferred |
| 121 | 0x401b40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x69e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x69e, 4) | inferred |
| 122 | 0x401b40 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x69e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x69e, 4) | inferred |
| 123 | 0x401b44 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 124 | 0x401b44 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 125 | 0x401b4c | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 126 | 0x401b4c | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x6a4, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x6a4, 4) | inferred |
| 127 | 0x401b4c | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x6a4, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x6a4, 4) | inferred |
| 128 | 0x401b4c | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x6a4, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x6a4, 4) | inferred |
| 129 | 0x401b4c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6a4, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6a4, 4) | inferred |
| 130 | 0x401b4c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x6a4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x6a4, 4) | inferred |
| 131 | 0x401b4c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x6a4, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x6a4, 4) | inferred |
| 132 | 0x401b4c | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 133 | 0x401b50 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (unique, 0x48f00, 4) | inferred |
| 134 | 0x401b58 | if ((register, 0x108, 1)) goto (ram, 0x401be0, 1) |  | (ram, 0x401be0, 1), (register, 0x108, 1) | inferred |
| 135 | 0x401b5c | (unique, 0x1000045a, 1) = copy((const, 0x0, 1)) | (unique, 0x1000045a, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x401b60 | branch((ram, 0x401c10, 1)) |  | (ram, 0x401c10, 1) | inferred |
| 137 | 0x401b64 | (register, 0x105, 1) = int_less((const, 0x2, 4), (ram, 0x95d958, 4)) | (register, 0x105, 1) | (const, 0x2, 4), (ram, 0x95d958, 4) | inferred |
| 138 | 0x401b68 | if ((register, 0x105, 1)) goto (ram, 0x401b84, 1) |  | (ram, 0x401b84, 1), (register, 0x105, 1) | inferred |
| 139 | 0x401b80 | (ram, 0x3f9044, 8)((unique, 0x100004e2, 8), (unique, 0x100005e2, 8), (unique, 0x1000063a, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x100004e2, 8), (unique, 0x100005e2, 8... | inferred |
| 140 | 0x401b80 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2dc, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2dc, 4) | inferred |
| 141 | 0x401b80 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x2dc, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x2dc, 4) | inferred |
| 142 | 0x401b80 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x2dc, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x2dc, 4) | inferred |
| 143 | 0x401b80 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2dc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2dc, 4) | inferred |
| 144 | 0x401b80 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2dc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2dc, 4) | inferred |
| 145 | 0x401b80 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x2dc, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x2dc, 4) | inferred |
| 146 | 0x401b80 | (unique, 0x100004e2, 8) = copy((const, 0x833ab1, 8)) | (unique, 0x100004e2, 8) | (const, 0x833ab1, 8) | inferred |
| 147 | 0x401b80 | (unique, 0x100005e2, 8) = copy((const, 0x8367e0, 8)) | (unique, 0x100005e2, 8) | (const, 0x8367e0, 8) | inferred |
| 148 | 0x401b80 | (unique, 0x1000063a, 8) = copy((const, 0x83685e, 8)) | (unique, 0x1000063a, 8) | (const, 0x83685e, 8) | inferred |
| 149 | 0x401b84 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 150 | 0x401b84 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 151 | 0x401b84 | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 152 | 0x401b84 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 153 | 0x401b84 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 154 | 0x401b84 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 155 | 0x401b88 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 156 | 0x401b88 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2df, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2df, 4) | inferred |
| 157 | 0x401b88 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x2df, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x2df, 4) | inferred |
| 158 | 0x401b88 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x2df, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x2df, 4) | inferred |
| 159 | 0x401b88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2df, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2df, 4) | inferred |
| 160 | 0x401b88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2df, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2df, 4) | inferred |
| 161 | 0x401b88 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x2df, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x2df, 4) | inferred |
| 162 | 0x401b94 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 163 | 0x401b94 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2e3, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2e3, 4) | inferred |
| 164 | 0x401b94 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x2e3, 4) | inferred |
| 165 | 0x401b94 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x2e3, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x2e3, 4) | inferred |
| 166 | 0x401b94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2e3, 4) | inferred |
| 167 | 0x401b94 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e3, 4) | inferred |
| 168 | 0x401b94 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x2e3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x2e3, 4) | inferred |
| 169 | 0x401b98 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 170 | 0x401b98 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 171 | 0x401ba0 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x401ba0 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2e9, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2e9, 4) | inferred |
| 173 | 0x401ba0 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x2e9, 4) | inferred |
| 174 | 0x401ba0 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x2e9, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x2e9, 4) | inferred |
| 175 | 0x401ba0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2e9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2e9, 4) | inferred |
| 176 | 0x401ba0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2e9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2e9, 4) | inferred |
| 177 | 0x401ba0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x2e9, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x2e9, 4) | inferred |
| 178 | 0x401ba4 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x10, 4) | inferred |
| 179 | 0x401ba4 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 180 | 0x401bac | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x401bac | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2ef, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2ef, 4) | inferred |
| 182 | 0x401bac | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x2ef, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x2ef, 4) | inferred |
| 183 | 0x401bac | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x2ef, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x2ef, 4) | inferred |
| 184 | 0x401bac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2ef, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2ef, 4) | inferred |
| 185 | 0x401bac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2ef, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2ef, 4) | inferred |
| 186 | 0x401bac | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x2ef, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x2ef, 4) | inferred |
| 187 | 0x401bb0 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x18, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x18, 4) | inferred |
| 188 | 0x401bb0 | (unique, 0x5a100, 4) = int_or((unique, 0x5a100, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x5a100, 4), (unique, 0x7d00, 4) | inferred |
| 189 | 0x401bb8 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 190 | 0x401bb8 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2f5, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2f5, 4) | inferred |
| 191 | 0x401bb8 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x2f5, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x2f5, 4) | inferred |
| 192 | 0x401bb8 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x2f5, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x2f5, 4) | inferred |
| 193 | 0x401bb8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f5, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f5, 4) | inferred |
| 194 | 0x401bb8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2f5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2f5, 4) | inferred |
| 195 | 0x401bb8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x2f5, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x2f5, 4) | inferred |
| 196 | 0x401bc4 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 197 | 0x401bc4 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x2f9, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x2f9, 4) | inferred |
| 198 | 0x401bc4 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x2f9, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x2f9, 4) | inferred |
| 199 | 0x401bc4 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x2f9, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x2f9, 4) | inferred |
| 200 | 0x401bc4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2f9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2f9, 4) | inferred |
| 201 | 0x401bc4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x2f9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x2f9, 4) | inferred |
| 202 | 0x401bc4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x2f9, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x2f9, 4) | inferred |
| 203 | 0x401bc4 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 204 | 0x401bc8 | (register, 0x108, 1) = int_equal((unique, 0x5a100, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x5a100, 4), (unique, 0x48f00, 4) | inferred |
| 205 | 0x401bd4 | if ((register, 0x108, 1)) goto (ram, 0x401e2c, 1) |  | (ram, 0x401e2c, 1), (register, 0x108, 1) | inferred |
| 206 | 0x401bd8 | (unique, 0x10000465, 1) = copy((const, 0x0, 1)) | (unique, 0x10000465, 1) | (const, 0x0, 1) | inferred |
| 207 | 0x401bdc | branch((ram, 0x401e5c, 1)) |  | (ram, 0x401e5c, 1) | inferred |
| 208 | 0x401be4 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 209 | 0x401be4 | if ((unique, 0x31500, 1)) goto (ram, 0x401c0c, 1) |  | (ram, 0x401c0c, 1), (unique, 0x31500, 1) | inferred |
| 210 | 0x401c00 | (register, 0x4018, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4018, 8) | (unique, 0x5a100, 4) | inferred |
| 211 | 0x401c04 | (register, 0x4020, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4020, 8) | (unique, 0x48f00, 4) | inferred |
| 212 | 0x401c08 | (ram, 0x3f9044, 8)((unique, 0x10000502, 8), (unique, 0x10000652, 8), (unique, 0x1000069a, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000502, 8), (unique, 0x10000652, 8... | inferred |
| 213 | 0x401c08 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0xa29, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0xa29, 4) | inferred |
| 214 | 0x401c08 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0xa29, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0xa29, 4) | inferred |
| 215 | 0x401c08 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0xa29, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0xa29, 4) | inferred |
| 216 | 0x401c08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xa29, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xa29, 4) | inferred |
| 217 | 0x401c08 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa29, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa29, 4) | inferred |
| 218 | 0x401c08 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa29, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa29, 4) | inferred |
| 219 | 0x401c08 | (unique, 0x10000502, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000502, 8) | (const, 0x833c76, 8) | inferred |
| 220 | 0x401c08 | (unique, 0x10000652, 8) = copy((const, 0x8368d5, 8)) | (unique, 0x10000652, 8) | (const, 0x8368d5, 8) | inferred |
| 221 | 0x401c08 | (unique, 0x1000069a, 8) = copy((const, 0x8368e0, 8)) | (unique, 0x1000069a, 8) | (const, 0x8368e0, 8) | inferred |
| 222 | 0x401c0c | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 223 | 0x401c0c | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 224 | 0x401c0c | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 225 | 0x401c0c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 226 | 0x401c0c | (unique, 0x10000459, 1) = copy((const, 0x1, 1)) | (unique, 0x10000459, 1) | (const, 0x1, 1) | inferred |
| 227 | 0x401c0c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 228 | 0x401c0c | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 229 | 0x401c10 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 230 | 0x401c10 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 231 | 0x401c10 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 232 | 0x401c10 | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 233 | 0x401c10 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 234 | 0x401c10 | (unique, 0x10000458, 1) = phi((unique, 0x1000045a, 1), (unique, 0x10000459, 1)) | (unique, 0x10000458, 1) | (unique, 0x1000045a, 1), (unique, 0x10000459, 1) | inferred |
| 235 | 0x401c10 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 236 | 0x401c10 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 237 | 0x401c24 | (unique, 0x24300, 4) = int_and((unique, 0x5a100, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x5a100, 4), (const, 0xffff, 4) | inferred |
| 238 | 0x401c24 | (register, 0x40b8, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40b8, 8) | (unique, 0x24300, 4) | inferred |
| 239 | 0x401c28 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 240 | 0x401c28 | if ((unique, 0x31300, 1)) goto (ram, 0x401c38, 1) |  | (ram, 0x401c38, 1), (unique, 0x31300, 1) | inferred |
| 241 | 0x401c2c | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | exact |
| 242 | 0x401c30 | (register, 0x105, 1) = int_less((const, 0x78, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x78, 4), (unique, 0x78c00, 4) | inferred |
| 243 | 0x401c34 | if ((register, 0x105, 1)) goto (ram, 0x401c70, 1) |  | (ram, 0x401c70, 1), (register, 0x105, 1) | inferred |
| 244 | 0x401c3c | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 245 | 0x401c3c | if ((unique, 0x31500, 1)) goto (ram, 0x401c6c, 1) |  | (ram, 0x401c6c, 1), (unique, 0x31500, 1) | inferred |
| 246 | 0x401c68 | (ram, 0x3f9044, 8)((unique, 0x1000050a, 8), (unique, 0x1000065a, 8), (unique, 0x100006aa, 8), (register, 0x40b8, 8), (const, 0x8, 8), (const, 0x80, 8), (const, 0x8, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000050a, 8), (unique, 0x1000065a, 8... | inferred |
| 247 | 0x401c68 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x6fc, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x6fc, 4) | inferred |
| 248 | 0x401c68 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x6fc, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x6fc, 4) | inferred |
| 249 | 0x401c68 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x6fc, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x6fc, 4) | inferred |
| 250 | 0x401c68 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x6fc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x6fc, 4) | inferred |
| 251 | 0x401c68 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x6fc, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x6fc, 4) | inferred |
| 252 | 0x401c68 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x6fc, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x6fc, 4) | inferred |
| 253 | 0x401c68 | (unique, 0x1000050a, 8) = copy((const, 0x833c76, 8)) | (unique, 0x1000050a, 8) | (const, 0x833c76, 8) | inferred |
| 254 | 0x401c68 | (unique, 0x1000065a, 8) = copy((const, 0x8368d5, 8)) | (unique, 0x1000065a, 8) | (const, 0x8368d5, 8) | inferred |
| 255 | 0x401c68 | (unique, 0x100006aa, 8) = copy((const, 0x836914, 8)) | (unique, 0x100006aa, 8) | (const, 0x836914, 8) | inferred |
| 256 | 0x401c6c | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 257 | 0x401c6c | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 258 | 0x401c6c | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 259 | 0x401c6c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 260 | 0x401c6c | (unique, 0x10000457, 1) = copy((const, 0x1, 1)) | (unique, 0x10000457, 1) | (const, 0x1, 1) | inferred |
| 261 | 0x401c6c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 262 | 0x401c6c | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 263 | 0x401c70 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 264 | 0x401c70 | (register, 0x40c0, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x40c0, 8) | (unique, 0x24300, 4) | inferred |
| 265 | 0x401c70 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 266 | 0x401c70 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 267 | 0x401c70 | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 268 | 0x401c70 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 269 | 0x401c70 | (unique, 0x10000456, 1) = phi((unique, 0x10000458, 1), (unique, 0x10000457, 1)) | (unique, 0x10000456, 1) | (unique, 0x10000458, 1), (unique, 0x10000457, 1) | inferred |
| 270 | 0x401c70 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 271 | 0x401c70 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 272 | 0x401c74 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x5, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x5, 4) | exact |
| 273 | 0x401c78 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7c, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7c, 4) | inferred |
| 274 | 0x401c7c | if ((register, 0x105, 1)) goto (ram, 0x401cb4, 1) |  | (ram, 0x401cb4, 1), (register, 0x105, 1) | inferred |
| 275 | 0x401c84 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 276 | 0x401c84 | if ((unique, 0x31500, 1)) goto (ram, 0x4027b0, 1) |  | (ram, 0x4027b0, 1), (unique, 0x31500, 1) | inferred |
| 277 | 0x401cac | (ram, 0x3f9044, 8)((unique, 0x10000512, 8), (unique, 0x10000662, 8), (unique, 0x100006ba, 8), (register, 0x40c0, 8), (const, 0x5, 8), (const, 0x80, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000512, 8), (unique, 0x10000662, 8... | inferred |
| 278 | 0x401cac | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x72f, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x72f, 4) | inferred |
| 279 | 0x401cac | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x72f, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x72f, 4) | inferred |
| 280 | 0x401cac | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x72f, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x72f, 4) | inferred |
| 281 | 0x401cac | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x72f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x72f, 4) | inferred |
| 282 | 0x401cac | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x72f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x72f, 4) | inferred |
| 283 | 0x401cac | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x72f, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x72f, 4) | inferred |
| 284 | 0x401cac | (unique, 0x10000512, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000512, 8) | (const, 0x833c76, 8) | inferred |
| 285 | 0x401cac | (unique, 0x10000662, 8) = copy((const, 0x8368d5, 8)) | (unique, 0x10000662, 8) | (const, 0x8368d5, 8) | inferred |
| 286 | 0x401cac | (unique, 0x100006ba, 8) = copy((const, 0x836947, 8)) | (unique, 0x100006ba, 8) | (const, 0x836947, 8) | inferred |
| 287 | 0x401cb0 | branch((ram, 0x4027b0, 1)) |  | (ram, 0x4027b0, 1) | inferred |
| 288 | 0x401cb4 | if ((unique, 0x1000045b, 1)) goto (ram, 0x4027b0, 1) |  | (ram, 0x4027b0, 1), (unique, 0x1000045b, 1) | inferred |
| 289 | 0x401cb4 | (unique, 0x1000045b, 1) = bool_negate((unique, 0x10000456, 1)) | (unique, 0x1000045b, 1) | (unique, 0x10000456, 1) | inferred |
| 290 | 0x401cc0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x40c0, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x40c0, 8) | inferred |
| 291 | 0x401cc0 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x737, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x737, 4) | inferred |
| 292 | 0x401cc0 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x737, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x737, 4) | inferred |
| 293 | 0x401cc0 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x737, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x737, 4) | inferred |
| 294 | 0x401cc0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x737, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x737, 4) | inferred |
| 295 | 0x401cc0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x737, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x737, 4) | inferred |
| 296 | 0x401cc0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x737, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x737, 4) | inferred |
| 297 | 0x401cc8 | (unique, 0x4fd00, 4) = int_left((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 298 | 0x401cc8 | (register, 0x4000, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4000, 8) | (unique, 0x4fd00, 4) | inferred |
| 299 | 0x401ccc | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 300 | 0x401ccc | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x73c, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x73c, 4) | inferred |
| 301 | 0x401ccc | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x73c, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x73c, 4) | inferred |
| 302 | 0x401ccc | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x73c, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x73c, 4) | inferred |
| 303 | 0x401ccc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x73c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x73c, 4) | inferred |
| 304 | 0x401ccc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x73c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x73c, 4) | inferred |
| 305 | 0x401ccc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x73c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x73c, 4) | inferred |
| 306 | 0x401cd4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x401cd4 | if ((unique, 0x31600, 1)) goto (ram, 0x40210c, 1) |  | (ram, 0x40210c, 1), (unique, 0x31600, 1) | inferred |
| 308 | 0x401cd8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x401cd8 | if ((unique, 0x31600, 1)) goto (ram, 0x40210c, 1) |  | (ram, 0x40210c, 1), (unique, 0x31600, 1) | inferred |
| 310 | 0x401cf0 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 311 | 0x401cf0 | (unique, 0x5a100, 4) = int_or((register, 0x4000, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4000, 4), (unique, 0x7d00, 4) | inferred |
| 312 | 0x401cf8 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x401cf8 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x757, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x757, 4) | inferred |
| 314 | 0x401cf8 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x757, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x757, 4) | inferred |
| 315 | 0x401cf8 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x757, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x757, 4) | inferred |
| 316 | 0x401cf8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x757, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x757, 4) | inferred |
| 317 | 0x401cf8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x757, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x757, 4) | inferred |
| 318 | 0x401cf8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x757, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x757, 4) | inferred |
| 319 | 0x401d04 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 320 | 0x401d04 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x75c, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x75c, 4) | inferred |
| 321 | 0x401d04 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x75c, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x75c, 4) | inferred |
| 322 | 0x401d04 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x75c, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x75c, 4) | inferred |
| 323 | 0x401d04 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x75c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x75c, 4) | inferred |
| 324 | 0x401d04 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x75c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x75c, 4) | inferred |
| 325 | 0x401d04 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x75c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x75c, 4) | inferred |
| 326 | 0x401d0c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 327 | 0x401d10 | (unique, 0x10000373, 1) = copy((const, 0x0, 1)) | (unique, 0x10000373, 1) | (const, 0x0, 1) | inferred |
| 328 | 0x401d18 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 329 | 0x401d18 | (unique, 0x74a00, 2) = int_or((unique, 0x10000428, 2), (unique, 0x1000042a, 2)) | (unique, 0x74a00, 2) | (unique, 0x10000428, 2), (unique, 0x1000042a, 2) | inferred |
| 330 | 0x401d1c | (register, 0x40c0, 8) = (register, 0x40c0, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 331 | 0x401d20 | *((register, 0x4000, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x74a00, 2) | exact |
| 332 | 0x401d20 | (unique, 0x10000428, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x10000428, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 333 | 0x401d20 | (unique, 0x1000042a, 2) = subpiece((unique, 0x7d00, 4), (const, 0x0, 4)) | (unique, 0x1000042a, 2) | (unique, 0x7d00, 4), (const, 0x0, 4) | inferred |
| 334 | 0x401d20 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x76b, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x76b, 4) | inferred |
| 335 | 0x401d20 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x76b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x76b, 4) | inferred |
| 336 | 0x401d20 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x76b, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x76b, 4) | inferred |
| 337 | 0x401d24 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 338 | 0x401d24 | (unique, 0x10000372, 1) = phi((unique, 0x10000373, 1), (unique, 0x10000371, 1)) | (unique, 0x10000372, 1) | (unique, 0x10000373, 1), (unique, 0x10000371, 1) | inferred |
| 339 | 0x401d24 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 340 | 0x401d24 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 341 | 0x401d24 | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 342 | 0x401d24 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 343 | 0x401d24 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 344 | 0x401d24 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 345 | 0x401d28 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 346 | 0x401d28 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x76e, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x76e, 4) | inferred |
| 347 | 0x401d28 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x76e, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x76e, 4) | inferred |
| 348 | 0x401d28 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x76e, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x76e, 4) | inferred |
| 349 | 0x401d28 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x76e, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x76e, 4) | inferred |
| 350 | 0x401d28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x76e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x76e, 4) | inferred |
| 351 | 0x401d28 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x76e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x76e, 4) | inferred |
| 352 | 0x401d2c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 353 | 0x401d30 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 354 | 0x401d30 | (unique, 0x74a00, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 355 | 0x401d30 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x779, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x779, 4) | inferred |
| 356 | 0x401d30 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x779, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x779, 4) | inferred |
| 357 | 0x401d30 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x779, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x779, 4) | inferred |
| 358 | 0x401d30 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 359 | 0x401d38 | (register, 0x4000, 4) = (ram, 0x31f730, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31f730, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x401d38 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x77c, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x77c, 4) | inferred |
| 361 | 0x401d38 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x77c, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x77c, 4) | inferred |
| 362 | 0x401d38 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x77c, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x77c, 4) | inferred |
| 363 | 0x401d38 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x77c, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x77c, 4) | inferred |
| 364 | 0x401d38 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x77c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x77c, 4) | inferred |
| 365 | 0x401d38 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x77c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x77c, 4) | inferred |
| 366 | 0x401d3c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 367 | 0x401d3c | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 368 | 0x401d40 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 369 | 0x401d40 | (register, 0x4028, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4028, 4) | (unique, 0x4a500, 2) | inferred |
| 370 | 0x401d44 | (unique, 0x7d00, 4) = int_left((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x7d00, 4) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 371 | 0x401d44 | (unique, 0x5a100, 4) = int_or((register, 0x4040, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (register, 0x4040, 4), (unique, 0x7d00, 4) | inferred |
| 372 | 0x401d44 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 373 | 0x401d48 | (unique, 0x24300, 4) = int_or((register, 0x4040, 4), (unique, 0x10000430, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (unique, 0x10000430, 4) | inferred |
| 374 | 0x401d48 | (unique, 0x10000430, 4) = int_and((unique, 0x7d00, 4), (const, 0xffff, 4)) | (unique, 0x10000430, 4) | (unique, 0x7d00, 4), (const, 0xffff, 4) | inferred |
| 375 | 0x401d4c | (register, 0x4028, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4028, 4) | (unique, 0x4a500, 2) | inferred |
| 376 | 0x401d50 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 377 | 0x401d50 | (unique, 0x74a00, 2) = subpiece((unique, 0x5a100, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x5a100, 4), (const, 0x0, 4) | inferred |
| 378 | 0x401d50 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x793, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x793, 4) | inferred |
| 379 | 0x401d50 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x793, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x793, 4) | inferred |
| 380 | 0x401d50 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x793, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x793, 4) | inferred |
| 381 | 0x401d50 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 382 | 0x401d54 | (unique, 0x2000, 1) = int_lessequal((unique, 0x24300, 4), (register, 0x4028, 4)) | (unique, 0x2000, 1) | (unique, 0x24300, 4), (register, 0x4028, 4) | inferred |
| 383 | 0x401d54 | if ((unique, 0x2000, 1)) goto (ram, 0x401d60, 1) |  | (ram, 0x401d60, 1), (unique, 0x2000, 1) | inferred |
| 384 | 0x401d54 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 385 | 0x401d64 | (unique, 0x31500, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 386 | 0x401d64 | if ((unique, 0x31500, 1)) goto (ram, 0x401d9c, 1) |  | (ram, 0x401d9c, 1), (unique, 0x31500, 1) | inferred |
| 387 | 0x401d74 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 388 | 0x401d74 | (register, 0x4018, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x4018, 8) | (unique, 0x22f00, 4) | inferred |
| 389 | 0x401d84 | (ram, 0x3f9044, 8)((unique, 0x1000051a, 8), (unique, 0x1000066a, 8), (unique, 0x100006ea, 8), (register, 0x4018, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000051a, 8), (unique, 0x1000066a, 8... | inferred |
| 390 | 0x401d84 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x9e2, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x9e2, 4) | inferred |
| 391 | 0x401d84 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x9e2, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x9e2, 4) | inferred |
| 392 | 0x401d84 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x9e2, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x9e2, 4) | inferred |
| 393 | 0x401d84 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x9e2, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x9e2, 4) | inferred |
| 394 | 0x401d84 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x9e2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x9e2, 4) | inferred |
| 395 | 0x401d84 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x9e2, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x9e2, 4) | inferred |
| 396 | 0x401d84 | (unique, 0x1000051a, 8) = copy((const, 0x833c76, 8)) | (unique, 0x1000051a, 8) | (const, 0x833c76, 8) | inferred |
| 397 | 0x401d84 | (unique, 0x1000066a, 8) = copy((const, 0x8368d5, 8)) | (unique, 0x1000066a, 8) | (const, 0x8368d5, 8) | inferred |
| 398 | 0x401d84 | (unique, 0x100006ea, 8) = copy((const, 0x83698b, 8)) | (unique, 0x100006ea, 8) | (const, 0x83698b, 8) | inferred |
| 399 | 0x401d88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 400 | 0x401d88 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 401 | 0x401d88 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 402 | 0x401d90 | (unique, 0x10000378, 1) = copy((const, 0x1, 1)) | (unique, 0x10000378, 1) | (const, 0x1, 1) | inferred |
| 403 | 0x401d94 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 404 | 0x401d94 | (register, 0x4028, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4028, 4) | (unique, 0x4a900, 2) | inferred |
| 405 | 0x401d94 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 406 | 0x401d98 | branch((ram, 0x401da4, 1)) |  | (ram, 0x401da4, 1) | inferred |
| 407 | 0x401da0 | (unique, 0x10000377, 1) = copy((const, 0x1, 1)) | (unique, 0x10000377, 1) | (const, 0x1, 1) | inferred |
| 408 | 0x401da4 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xffff, 4) | inferred |
| 409 | 0x401da4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x5a100, 4), (unique, 0x5a100, 4) | inferred |
| 410 | 0x401da4 | (unique, 0x10000376, 1) = phi((unique, 0x10000378, 1), (unique, 0x10000377, 1), (unique, 0x10000372, 1)) | (unique, 0x10000376, 1) | (unique, 0x10000378, 1), (unique, 0x10000377, 1), (unique, 0x100003... | inferred |
| 411 | 0x401da4 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 412 | 0x401da4 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (st... | inferred |
| 413 | 0x401da4 | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (st... | inferred |
| 414 | 0x401da4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 415 | 0x401da4 | (register, 0x4028, 4) = phi((register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4)) | (register, 0x4028, 4) | (register, 0x4028, 4), (register, 0x4028, 4), (register, 0x4028, 4) | inferred |
| 416 | 0x401da4 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 417 | 0x401da4 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 418 | 0x401da8 | (unique, 0x79a00, 4) = (unique, 0x24300, 4) - (register, 0x4028, 4) | (unique, 0x79a00, 4) | (unique, 0x24300, 4), (register, 0x4028, 4) | exact |
| 419 | 0x401dac | (unique, 0x24300, 4) = int_and((unique, 0x79a00, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (unique, 0x79a00, 4), (const, 0xff, 4) | inferred |
| 420 | 0x401dac | (register, 0x4020, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4020, 8) | (unique, 0x24300, 4) | inferred |
| 421 | 0x401db0 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 422 | 0x401db4 | (register, 0x105, 1) = int_less((const, 0x7f, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x7f, 4), (unique, 0x78c00, 4) | inferred |
| 423 | 0x401dbc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 424 | 0x401dbc | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 425 | 0x401dbc | (unique, 0x74900, 1) = subpiece((unique, 0x79a00, 4), (const, 0x0, 4)) | (unique, 0x74900, 1) | (unique, 0x79a00, 4), (const, 0x0, 4) | inferred |
| 426 | 0x401dbc | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x7b3, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x7b3, 4) | inferred |
| 427 | 0x401dbc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x7b3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x7b3, 4) | inferred |
| 428 | 0x401dbc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x7b3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x7b3, 4) | inferred |
| 429 | 0x401dc0 | if ((register, 0x105, 1)) goto (ram, 0x401e00, 1) |  | (ram, 0x401e00, 1), (register, 0x105, 1) | inferred |
| 430 | 0x401dc8 | (unique, 0x31500, 1) = int_equal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 431 | 0x401dc8 | if ((unique, 0x31500, 1)) goto (ram, 0x401dfc, 1) |  | (ram, 0x401dfc, 1), (unique, 0x31500, 1) | inferred |
| 432 | 0x401dec | (register, 0x4018, 8) = int_and((register, 0x40b8, 8), (const, 0xffffffff, 8)) | (register, 0x4018, 8) | (register, 0x40b8, 8), (const, 0xffffffff, 8) | inferred |
| 433 | 0x401df0 | (unique, 0x10000375, 1) = copy((const, 0x1, 1)) | (unique, 0x10000375, 1) | (const, 0x1, 1) | inferred |
| 434 | 0x401df4 | (ram, 0x3f9044, 8)((unique, 0x10000522, 8), (unique, 0x10000672, 8), (unique, 0x100006f2, 8), (register, 0x4018, 8), (register, 0x4020, 8), (const, 0x1, 8), (const, 0x80, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x10000522, 8), (unique, 0x10000672, 8... | inferred |
| 435 | 0x401df4 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x7d8, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x7d8, 4) | inferred |
| 436 | 0x401df4 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x7d8, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x7d8, 4) | inferred |
| 437 | 0x401df4 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x7d8, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x7d8, 4) | inferred |
| 438 | 0x401df4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x7d8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x7d8, 4) | inferred |
| 439 | 0x401df4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x7d8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x7d8, 4) | inferred |
| 440 | 0x401df4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x7d8, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x7d8, 4) | inferred |
| 441 | 0x401df4 | (unique, 0x10000522, 8) = copy((const, 0x833c76, 8)) | (unique, 0x10000522, 8) | (const, 0x833c76, 8) | inferred |
| 442 | 0x401df4 | (unique, 0x10000672, 8) = copy((const, 0x8368d5, 8)) | (unique, 0x10000672, 8) | (const, 0x8368d5, 8) | inferred |
| 443 | 0x401df4 | (unique, 0x100006f2, 8) = copy((const, 0x8369b8, 8)) | (unique, 0x100006f2, 8) | (const, 0x8369b8, 8) | inferred |
| 444 | 0x401df8 | branch((ram, 0x401e00, 1)) |  | (ram, 0x401e00, 1) | inferred |
| 445 | 0x401dfc | (unique, 0x10000374, 1) = copy((const, 0x1, 1)) | (unique, 0x10000374, 1) | (const, 0x1, 1) | inferred |
| 446 | 0x401e00 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 447 | 0x401e00 | (unique, 0x10000371, 1) = phi((unique, 0x10000376, 1), (unique, 0x10000375, 1), (unique, 0x10000374, 1)) | (unique, 0x10000371, 1) | (unique, 0x10000376, 1), (unique, 0x10000375, 1), (unique, 0x100003... | inferred |
| 448 | 0x401e00 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 449 | 0x401e00 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8), (st... | inferred |
| 450 | 0x401e00 | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1), (st... | inferred |
| 451 | 0x401e00 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 452 | 0x401e00 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 453 | 0x401e00 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 454 | 0x401e04 | (register, 0x108, 1) = int_notequal((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 455 | 0x401e08 | if ((register, 0x108, 1)) goto (ram, 0x401d24, 1) |  | (ram, 0x401d24, 1), (register, 0x108, 1) | inferred |
| 456 | 0x401e10 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | exact |
| 457 | 0x401e10 | (register, 0x40b8, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x40b8, 8) | (unique, 0x78c00, 4) | inferred |
| 458 | 0x401e14 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 459 | 0x401e14 | (register, 0x4020, 8) = int_zext((unique, 0x4a900, 2)) | (register, 0x4020, 8) | (unique, 0x4a900, 2) | inferred |
| 460 | 0x401e14 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x2, 8) | inferred |
| 461 | 0x401e1c | (register, 0x4020, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4020, 4) | (unique, 0x4a900, 2) | inferred |
| 462 | 0x401e20 | (unique, 0x2000, 1) = int_lessequal((unique, 0x5a100, 4), (register, 0x4020, 4)) | (unique, 0x2000, 1) | (unique, 0x5a100, 4), (register, 0x4020, 4) | inferred |
| 463 | 0x401e20 | if ((unique, 0x2000, 1)) goto (ram, 0x402150, 1) |  | (ram, 0x402150, 1), (unique, 0x2000, 1) | inferred |
| 464 | 0x401e30 | (unique, 0x31500, 1) = int_notequal((ram, 0x95d958, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x95d958, 4), (const, 0x0, 4) | inferred |
| 465 | 0x401e30 | if ((unique, 0x31500, 1)) goto (ram, 0x401e58, 1) |  | (ram, 0x401e58, 1), (unique, 0x31500, 1) | inferred |
| 466 | 0x401e4c | (register, 0x4018, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x4018, 8) | (unique, 0x5a100, 4) | inferred |
| 467 | 0x401e50 | (register, 0x4020, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4020, 8) | (unique, 0x48f00, 4) | inferred |
| 468 | 0x401e54 | (ram, 0x3f9044, 8)((unique, 0x1000052a, 8), (unique, 0x1000072a, 8), (unique, 0x100006a2, 8), (register, 0x4018, 8), (register, 0x4020, 8)) |  | (ram, 0x3f9044, 8), (unique, 0x1000052a, 8), (unique, 0x1000072a, 8... | inferred |
| 469 | 0x401e54 | (ram, 0x9b4640, 8) = indirect((ram, 0x9b4640, 8), (const, 0x654, 4)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (const, 0x654, 4) | inferred |
| 470 | 0x401e54 | (stack, 0xffffffffffffef90, 8) = indirect((stack, 0xffffffffffffef90, 8), (const, 0x654, 4)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (const, 0x654, 4) | inferred |
| 471 | 0x401e54 | (stack, 0xffffffffffffef98, 1) = indirect((stack, 0xffffffffffffef98, 1), (const, 0x654, 4)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (const, 0x654, 4) | inferred |
| 472 | 0x401e54 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x654, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x654, 4) | inferred |
| 473 | 0x401e54 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x654, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x654, 4) | inferred |
| 474 | 0x401e54 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x654, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x654, 4) | inferred |
| 475 | 0x401e54 | (unique, 0x1000052a, 8) = copy((const, 0x833c76, 8)) | (unique, 0x1000052a, 8) | (const, 0x833c76, 8) | inferred |
| 476 | 0x401e54 | (unique, 0x100006a2, 8) = copy((const, 0x8368e0, 8)) | (unique, 0x100006a2, 8) | (const, 0x8368e0, 8) | inferred |
| 477 | 0x401e54 | (unique, 0x1000072a, 8) = copy((const, 0x836a52, 8)) | (unique, 0x1000072a, 8) | (const, 0x836a52, 8) | inferred |
| 478 | 0x401e58 | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 479 | 0x401e58 | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 480 | 0x401e58 | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 481 | 0x401e58 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 482 | 0x401e58 | (unique, 0x10000464, 1) = copy((const, 0x1, 1)) | (unique, 0x10000464, 1) | (const, 0x1, 1) | inferred |
| 483 | 0x401e58 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 484 | 0x401e58 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 485 | 0x401e5c | (ram, 0x9b4640, 8) = phi((ram, 0x9b4640, 8), (ram, 0x9b4640, 8)) | (ram, 0x9b4640, 8) | (ram, 0x9b4640, 8), (ram, 0x9b4640, 8) | inferred |
| 486 | 0x401e5c | (stack, 0xffffffffffffef90, 8) = phi((stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8)) | (stack, 0xffffffffffffef90, 8) | (stack, 0xffffffffffffef90, 8), (stack, 0xffffffffffffef90, 8) | inferred |
| 487 | 0x401e5c | (stack, 0xffffffffffffef98, 1) = phi((stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1)) | (stack, 0xffffffffffffef98, 1) | (stack, 0xffffffffffffef98, 1), (stack, 0xffffffffffffef98, 1) | inferred |
| 488 | 0x401e5c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 489 | 0x401e5c | (unique, 0x10000463, 1) = phi((unique, 0x10000465, 1), (unique, 0x10000464, 1)) | (unique, 0x10000463, 1) | (unique, 0x10000465, 1), (unique, 0x10000464, 1) | inferred |
| 490 | 0x401e5c | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 491 | 0x401e5c | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 492 | 0x401e64 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0x7, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 493 | 0x401e68 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xff, 4) | inferred |
| 494 | 0x401e68 | (register, 0x4050, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4050, 8) | (unique, 0x24300, 4) | inferred |
| 495 | 0x401e70 | (unique, 0x31300, 1) = int_notequal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 496 | 0x401e70 | if ((unique, 0x31300, 1)) goto (ram, 0x401e80, 1) |  | (ram, 0x401e80, 1), (unique, 0x31300, 1) | inferred |
| 497 | 0x401e74 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | exact |
| 498 | 0x401e78 | (register, 0x105, 1) = int_less((const, 0x78, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x78, 4), (unique, 0x78c00, 4) | inferred |
| 499 | 0x401e7c | if ((register, 0x105, 1)) goto (ram, 0x401ec0, 1) |  | (ram, 0x401ec0, 1), (register, 0x105, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4288 | local_10c0 | undefined8 | local | 0 | 0 | 0 |
| -4280 | local_10b8 | undefined8 | local | 0 | 0 | 0 |
| -4272 | local_10b0 | undefined8 | local | 0 | 0 | 0 |
| -4264 | local_10a8 | undefined8 | local | 0 | 0 | 0 |
| -4256 | local_10a0 | undefined8 | local | 0 | 0 | 0 |
| -4248 | local_1098 | undefined8 | local | 0 | 0 | 0 |
| -4240 | local_1090 | undefined4 | local | 0 | 0 | 0 |
| -4236 | local_108c | undefined4 | local | 0 | 0 | 0 |
| -4232 | local_1088 | undefined8 | local | 0 | 0 | 0 |
| -4224 | local_1080 | undefined8 | local | 0 | 0 | 0 |
| -4216 | local_1078 | undefined8 | local | 0 | 0 | 0 |
| -4208 | local_1070 | undefined8 | local | 0 | 0 | 0 |
| -4200 | local_1068 | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 203 | **Edges:** 325

```mermaid
flowchart TD
    BB0["Block 0\n0x401a00\n0x401a3c"]
    BB1["Block 1\n0x401a40\n0x401a4c"]
    BB2["Block 2\n0x401a4c\n0x401a4c"]
    BB3["Block 3\n0x401a50\n0x401a58"]
    BB4["Block 4\n0x401a5c\n0x401a60"]
    BB5["Block 5\n0x401a64\n0x401a74"]
    BB6["Block 6\n0x401a78\n0x401a7c"]
    BB7["Block 7\n0x401a7c\n0x401a7c"]
    BB8["Block 8\n0x401a84\n0x401a88"]
    BB9["Block 9\n0x401a98\n0x401aa0"]
    BB10["Block 10\n0x4024d0\n0x4024e0"]
    BB11["Block 11\n0x4024e4\n0x4024e4"]
    BB12["Block 12\n0x4024e8\n0x4024f8"]
    BB13["Block 13\n0x402500\n0x402508"]
    BB14["Block 14\n0x402508\n0x402508"]
    BB15["Block 15\n0x4025e8\n0x4025ec"]
    BB16["Block 16\n0x4025f0\n0x402604"]
    BB17["Block 17\n0x402608\n0x402608"]
    BB18["Block 18\n0x40260c\n0x402610"]
    BB19["Block 19\n0x402614\n0x402628"]
    BB20["Block 20\n0x40262c\n0x402634"]
    BB21["Block 21\n0x402530\n0x402538"]
    BB22["Block 22\n0x402638\n0x402644"]
    BB23["Block 23\n0x402648\n0x402658"]
    BB24["Block 24\n0x402510\n0x402518"]
    BB25["Block 25\n0x40253c\n0x40253c"]
    BB26["Block 26\n0x402540\n0x402548"]
    BB27["Block 27\n0x40254c\n0x402558"]
    BB28["Block 28\n0x4025a4\n0x4025a8"]
    BB29["Block 29\n0x4025ac\n0x4025bc"]
    BB30["Block 30\n0x402520\n0x402528"]
    BB31["Block 31\n0x40255c\n0x402560"]
    BB32["Block 32\n0x402564\n0x40258c"]
    BB33["Block 33\n0x40258c\n0x40258c"]
    BB34["Block 34\n0x40258c\n0x40259c"]
    BB35["Block 35\n0x4025c0\n0x4025c4"]
    BB36["Block 36\n0x4025c8\n0x4025dc"]
    BB37["Block 37\n0x4025e0\n0x4025e4"]
    BB38["Block 38\n0x402528\n0x402528"]
    BB39["Block 39\n0x402660\n0x402668"]
    BB40["Block 40\n0x402668\n0x402668"]
    BB41["Block 41\n0x402668\n0x40266c"]
    BB42["Block 42\n0x402670\n0x402670"]
    BB43["Block 43\n0x402690\n0x402690"]
    BB44["Block 44\n0x402674\n0x402684"]
    BB45["Block 45\n0x402694\n0x4026a4"]
    BB46["Block 46\n0x4026a8\n0x4026b0"]
    BB47["Block 47\n0x4026b4\n0x4026cc"]
    BB48["Block 48\n0x4026d0\n0x4026e4"]
    BB49["Block 49\n0x402768\n0x40276c"]
    BB50["Block 50\n0x402770\n0x402788"]
    BB51["Block 51\n0x4026e8\n0x402700"]
    BB52["Block 52\n0x40278c\n0x402790"]
    BB53["Block 53\n0x402794\n0x4027ac"]
    BB54["Block 54\n0x402704\n0x40271c"]
    BB55["Block 55\n0x401ac4\n0x401acc"]
    BB56["Block 56\n0x401ad0\n0x401ae4"]
    BB57["Block 57\n0x401ae8\n0x401b58"]
    BB58["Block 58\n0x401be0\n0x401be4"]
    BB59["Block 59\n0x401be8\n0x401c08"]
    BB60["Block 60\n0x401c0c\n0x401c0c"]
    BB61["Block 61\n0x401b5c\n0x401b60"]
    BB62["Block 62\n0x401c10\n0x401c28"]
    BB63["Block 63\n0x401c2c\n0x401c34"]
    BB64["Block 64\n0x401c38\n0x401c3c"]
    BB65["Block 65\n0x401c40\n0x401c68"]
    BB66["Block 66\n0x401c6c\n0x401c6c"]
    BB67["Block 67\n0x401c70\n0x401c7c"]
    BB68["Block 68\n0x401cb4\n0x401cb4"]
    BB69["Block 69\n0x401cb8\n0x401cd4"]
    BB70["Block 70\n0x401cd8\n0x401cd8"]
    BB71["Block 71\n0x40210c\n0x402110"]
    BB72["Block 72\n0x402114\n0x402124"]
    BB73["Block 73\n0x401cdc\n0x401d20"]
    BB74["Block 74\n0x401d24\n0x401d54"]
    BB75["Block 75\n0x401d60\n0x401d64"]
    BB76["Block 76\n0x401d9c\n0x401da0"]
    BB77["Block 77\n0x401d68\n0x401d98"]
    BB78["Block 78\n0x401da4\n0x401dc0"]
    BB79["Block 79\n0x401dc4\n0x401dc8"]
    BB80["Block 80\n0x401dfc\n0x401dfc"]
    BB81["Block 81\n0x401dcc\n0x401df8"]
    BB82["Block 82\n0x401e00\n0x401e08"]
    BB83["Block 83\n0x401e0c\n0x401e20"]
    BB84["Block 84\n0x402150\n0x402158"]
    BB85["Block 85\n0x40215c\n0x402180"]
    BB86["Block 86\n0x402184\n0x402184"]
    BB87["Block 87\n0x402188\n0x4021a8"]
    BB88["Block 88\n0x4021ac\n0x4021b4"]
    BB89["Block 89\n0x4021b8\n0x4021e0"]
    BB90["Block 90\n0x4021e4\n0x4021e8"]
    BB91["Block 91\n0x40221c\n0x402244"]
    BB92["Block 92\n0x402248\n0x402248"]
    BB93["Block 93\n0x402358\n0x402364"]
    BB94["Block 94\n0x402368\n0x402374"]
    BB95["Block 95\n0x40224c\n0x402264"]
    BB96["Block 96\n0x402268\n0x402268"]
    BB97["Block 97\n0x40226c\n0x402274"]
    BB98["Block 98\n0x402278\n0x4022a0"]
    BB99["Block 99\n0x4022a4\n0x4022b4"]
    BB100["Block 100\n0x4022b8\n0x4022bc"]
    BB101["Block 101\n0x40241c\n0x402424"]
    BB102["Block 102\n0x4022c0\n0x4022cc"]
    BB103["Block 103\n0x4022d0\n0x4022e8"]
    BB104["Block 104\n0x4022ec\n0x4022f8"]
    BB105["Block 105\n0x4022fc\n0x40231c"]
    BB106["Block 106\n0x402320\n0x402320"]
    BB107["Block 107\n0x402324\n0x402330"]
    BB108["Block 108\n0x402428\n0x402434"]
    BB109["Block 109\n0x40246c\n0x402470"]
    BB110["Block 110\n0x40247c\n0x402488"]
    BB111["Block 111\n0x40248c\n0x402498"]
    BB112["Block 112\n0x40249c\n0x4024b4"]
    BB113["Block 113\n0x402438\n0x402448"]
    BB114["Block 114\n0x40244c\n0x402458"]
    BB115["Block 115\n0x401c80\n0x401c84"]
    BB116["Block 116\n0x401c88\n0x401cb0"]
    BB117["Block 117\n0x402720\n0x40273c"]
    BB118["Block 118\n0x401b64\n0x401b68"]
    BB119["Block 119\n0x401b6c\n0x401b80"]
    BB120["Block 120\n0x401b84\n0x401bd4"]
    BB121["Block 121\n0x401e2c\n0x401e30"]
    BB122["Block 122\n0x401e34\n0x401e54"]
    BB123["Block 123\n0x401e58\n0x401e58"]
    BB124["Block 124\n0x401bd8\n0x401bdc"]
    BB125["Block 125\n0x401e5c\n0x401e70"]
    BB126["Block 126\n0x401e74\n0x401e7c"]
    BB127["Block 127\n0x401e80\n0x401e84"]
    BB128["Block 128\n0x401e88\n0x401eb8"]
    BB129["Block 129\n0x401ebc\n0x401ebc"]
    BB130["Block 130\n0x401ec0\n0x401ecc"]
    BB131["Block 131\n0x401f04\n0x401f04"]
    BB132["Block 132\n0x401f08\n0x401f28"]
    BB133["Block 133\n0x401f2c\n0x401f2c"]
    BB134["Block 134\n0x402128\n0x40212c"]
    BB135["Block 135\n0x402130\n0x40213c"]
    BB136["Block 136\n0x402140\n0x40214c"]
    BB137["Block 137\n0x401f30\n0x401f38"]
    BB138["Block 138\n0x401f3c\n0x401f58"]
    BB139["Block 139\n0x401f5c\n0x401f60"]
    BB140["Block 140\n0x401f94\n0x401f94"]
    BB141["Block 141\n0x401f64\n0x401f90"]
    BB142["Block 142\n0x401f98\n0x401fa0"]
    BB143["Block 143\n0x401fa4\n0x401fa8"]
    BB144["Block 144\n0x4021f0\n0x4021f4"]
    BB145["Block 145\n0x401fac\n0x401fc0"]
    BB146["Block 146\n0x401fc4\n0x401fd4"]
    BB147["Block 147\n0x401fd8\n0x401ff0"]
    BB148["Block 148\n0x401ff4\n0x402018"]
    BB149["Block 149\n0x40201c\n0x40201c"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB11
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB39
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB39
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB20
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB39
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB39
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB14
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB15
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch true"| BB53
    BB54 -->|"branch false"| BB117
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB61
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB115
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB71
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB144
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB136
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB78
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB82
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB74
    BB83 -->|"branch false"| BB87
    BB83 -->|"branch true"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB90
    BB88 -->|"branch false"| BB144
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB144
    BB90 -->|"branch false"| BB144
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB93
    BB92 -->|"branch false"| BB95
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch true"| BB94
    BB95 -->|"branch false"| BB100
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB99
    BB98 -->|"branch true"| BB98
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB97
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB108
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB107
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB103
    BB108 -->|"branch false"| BB113
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB111
    BB111 -->|"branch true"| BB112
    BB113 -->|"branch true"| BB114
    BB115 -->|"branch true"| BB116
    BB117 -->|"branch true"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"branch false"| BB121
    BB120 -->|"branch true"| BB124
    BB121 -->|"branch false"| BB123
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"fallthrough"| BB125
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch false"| BB126
    BB125 -->|"branch true"| BB127
    BB126 -->|"branch false"| BB130
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"fallthrough"| BB130
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch true"| BB132
    BB132 -->|"branch false"| BB133
    BB132 -->|"branch true"| BB134
    BB133 -->|"branch false"| BB137
    BB133 -->|"branch true"| BB134
    BB134 -->|"branch false"| BB144
    BB134 -->|"branch true"| BB135
    BB135 -->|"fallthrough"| BB136
    BB136 -->|"fallthrough"| BB144
    BB137 -->|"fallthrough"| BB138
    BB138 -->|"branch false"| BB142
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB142
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB138
    BB143 -->|"branch false"| BB145
    BB143 -->|"branch true"| BB144
    BB145 -->|"branch false"| BB148
    BB145 -->|"branch true"| BB146
    BB146 -->|"fallthrough"| BB147
    BB147 -->|"branch false"| BB148
    BB147 -->|"branch true"| BB147
    BB148 -->|"branch false"| BB149
    MORE["... 53 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401a00 | 0x401a3c | 0 | 2 |
| 1 | 0x401a40 | 0x401a4c | 1 | 1 |
| 2 | 0x401a4c | 0x401a4c | 2 | 2 |
| 3 | 0x401a50 | 0x401a58 | 1 | 2 |
| 4 | 0x401a5c | 0x401a60 | 1 | 1 |
| 5 | 0x401a64 | 0x401a74 | 1 | 2 |
| 6 | 0x401a78 | 0x401a7c | 1 | 1 |
| 7 | 0x401a7c | 0x401a7c | 2 | 2 |
| 8 | 0x401a84 | 0x401a88 | 1 | 2 |
| 9 | 0x401a98 | 0x401aa0 | 1 | 2 |
| 10 | 0x4024d0 | 0x4024e0 | 2 | 2 |
| 11 | 0x4024e4 | 0x4024e4 | 2 | 2 |
| 12 | 0x4024e8 | 0x4024f8 | 3 | 2 |
| 13 | 0x402500 | 0x402508 | 1 | 1 |
| 14 | 0x402508 | 0x402508 | 2 | 2 |
| 15 | 0x4025e8 | 0x4025ec | 2 | 2 |
| 16 | 0x4025f0 | 0x402604 | 1 | 2 |
| 17 | 0x402608 | 0x402608 | 1 | 2 |
| 18 | 0x40260c | 0x402610 | 1 | 2 |
| 19 | 0x402614 | 0x402628 | 1 | 1 |
| 20 | 0x40262c | 0x402634 | 2 | 2 |
| 21 | 0x402530 | 0x402538 | 1 | 1 |
| 22 | 0x402638 | 0x402644 | 1 | 2 |
| 23 | 0x402648 | 0x402658 | 1 | 2 |
| 24 | 0x402510 | 0x402518 | 2 | 1 |
| 25 | 0x40253c | 0x40253c | 5 | 2 |
| 26 | 0x402540 | 0x402548 | 1 | 2 |
| 27 | 0x40254c | 0x402558 | 1 | 2 |
| 28 | 0x4025a4 | 0x4025a8 | 1 | 2 |
| 29 | 0x4025ac | 0x4025bc | 1 | 1 |
| 30 | 0x402520 | 0x402528 | 2 | 1 |
| 31 | 0x40255c | 0x402560 | 1 | 2 |
| 32 | 0x402564 | 0x40258c | 1 | 2 |
| 33 | 0x40258c | 0x40258c | 1 | 1 |
| 34 | 0x40258c | 0x40259c | 2 | 1 |
| 35 | 0x4025c0 | 0x4025c4 | 1 | 2 |
| 36 | 0x4025c8 | 0x4025dc | 1 | 1 |
| 37 | 0x4025e0 | 0x4025e4 | 2 | 1 |
| 38 | 0x402528 | 0x402528 | 2 | 2 |
| 39 | 0x402660 | 0x402668 | 5 | 2 |
| 40 | 0x402668 | 0x402668 | 1 | 1 |
| 41 | 0x402668 | 0x40266c | 2 | 1 |
| 42 | 0x402670 | 0x402670 | 2 | 2 |
| 43 | 0x402690 | 0x402690 | 1 | 1 |
| 44 | 0x402674 | 0x402684 | 1 | 2 |
| 45 | 0x402694 | 0x4026a4 | 2 | 2 |
| 46 | 0x4026a8 | 0x4026b0 | 1 | 2 |
| 47 | 0x4026b4 | 0x4026cc | 1 | 1 |
| 48 | 0x4026d0 | 0x4026e4 | 2 | 2 |
| 49 | 0x402768 | 0x40276c | 1 | 2 |
| 50 | 0x402770 | 0x402788 | 1 | 1 |
| 51 | 0x4026e8 | 0x402700 | 1 | 2 |
| 52 | 0x40278c | 0x402790 | 1 | 2 |
| 53 | 0x402794 | 0x4027ac | 1 | 1 |
| 54 | 0x402704 | 0x40271c | 1 | 2 |
| 55 | 0x401ac4 | 0x401acc | 1 | 2 |
| 56 | 0x401ad0 | 0x401ae4 | 1 | 1 |
| 57 | 0x401ae8 | 0x401b58 | 2 | 2 |
| 58 | 0x401be0 | 0x401be4 | 1 | 2 |
| 59 | 0x401be8 | 0x401c08 | 1 | 1 |
| 60 | 0x401c0c | 0x401c0c | 2 | 1 |
| 61 | 0x401b5c | 0x401b60 | 1 | 1 |
| 62 | 0x401c10 | 0x401c28 | 2 | 2 |
| 63 | 0x401c2c | 0x401c34 | 1 | 2 |
| 64 | 0x401c38 | 0x401c3c | 2 | 2 |
| 65 | 0x401c40 | 0x401c68 | 1 | 1 |
| 66 | 0x401c6c | 0x401c6c | 2 | 1 |
| 67 | 0x401c70 | 0x401c7c | 2 | 2 |
| 68 | 0x401cb4 | 0x401cb4 | 1 | 2 |
| 69 | 0x401cb8 | 0x401cd4 | 1 | 2 |
| 70 | 0x401cd8 | 0x401cd8 | 1 | 2 |
| 71 | 0x40210c | 0x402110 | 2 | 2 |
| 72 | 0x402114 | 0x402124 | 1 | 1 |
| 73 | 0x401cdc | 0x401d20 | 1 | 1 |
| 74 | 0x401d24 | 0x401d54 | 2 | 2 |
| 75 | 0x401d60 | 0x401d64 | 1 | 2 |
| 76 | 0x401d9c | 0x401da0 | 1 | 1 |
| 77 | 0x401d68 | 0x401d98 | 1 | 1 |
| 78 | 0x401da4 | 0x401dc0 | 3 | 2 |
| 79 | 0x401dc4 | 0x401dc8 | 1 | 2 |
| 80 | 0x401dfc | 0x401dfc | 1 | 1 |
| 81 | 0x401dcc | 0x401df8 | 1 | 1 |
| 82 | 0x401e00 | 0x401e08 | 3 | 2 |
| 83 | 0x401e0c | 0x401e20 | 1 | 2 |
| 84 | 0x402150 | 0x402158 | 1 | 2 |
| 85 | 0x40215c | 0x402180 | 1 | 1 |
| 86 | 0x402184 | 0x402184 | 2 | 1 |
| 87 | 0x402188 | 0x4021a8 | 2 | 2 |
| 88 | 0x4021ac | 0x4021b4 | 1 | 2 |
| 89 | 0x4021b8 | 0x4021e0 | 1 | 1 |
| 90 | 0x4021e4 | 0x4021e8 | 1 | 2 |
| 91 | 0x40221c | 0x402244 | 1 | 2 |
| 92 | 0x402248 | 0x402248 | 1 | 2 |
| 93 | 0x402358 | 0x402364 | 2 | 2 |
| 94 | 0x402368 | 0x402374 | 1 | 1 |
| 95 | 0x40224c | 0x402264 | 1 | 2 |
| 96 | 0x402268 | 0x402268 | 1 | 1 |
| 97 | 0x40226c | 0x402274 | 2 | 2 |
| 98 | 0x402278 | 0x4022a0 | 2 | 2 |
| 99 | 0x4022a4 | 0x4022b4 | 2 | 2 |
| 100 | 0x4022b8 | 0x4022bc | 2 | 2 |
| 101 | 0x40241c | 0x402424 | 1 | 1 |
| 102 | 0x4022c0 | 0x4022cc | 1 | 1 |
| 103 | 0x4022d0 | 0x4022e8 | 2 | 2 |
| 104 | 0x4022ec | 0x4022f8 | 1 | 2 |
| 105 | 0x4022fc | 0x40231c | 1 | 1 |
| 106 | 0x402320 | 0x402320 | 2 | 1 |
| 107 | 0x402324 | 0x402330 | 2 | 2 |
| 108 | 0x402428 | 0x402434 | 2 | 2 |
| 109 | 0x40246c | 0x402470 | 1 | 2 |
| 110 | 0x40247c | 0x402488 | 1 | 2 |
| 111 | 0x40248c | 0x402498 | 1 | 2 |
| 112 | 0x40249c | 0x4024b4 | 1 | 1 |
| 113 | 0x402438 | 0x402448 | 1 | 2 |
| 114 | 0x40244c | 0x402458 | 1 | 1 |
| 115 | 0x401c80 | 0x401c84 | 1 | 2 |
| 116 | 0x401c88 | 0x401cb0 | 1 | 1 |
| 117 | 0x402720 | 0x40273c | 1 | 2 |
| 118 | 0x401b64 | 0x401b68 | 1 | 2 |
| 119 | 0x401b6c | 0x401b80 | 1 | 1 |
| 120 | 0x401b84 | 0x401bd4 | 2 | 2 |
| 121 | 0x401e2c | 0x401e30 | 1 | 2 |
| 122 | 0x401e34 | 0x401e54 | 1 | 1 |
| 123 | 0x401e58 | 0x401e58 | 2 | 1 |
| 124 | 0x401bd8 | 0x401bdc | 1 | 1 |
| 125 | 0x401e5c | 0x401e70 | 2 | 2 |
| 126 | 0x401e74 | 0x401e7c | 1 | 2 |
| 127 | 0x401e80 | 0x401e84 | 2 | 2 |
| 128 | 0x401e88 | 0x401eb8 | 1 | 1 |
| 129 | 0x401ebc | 0x401ebc | 2 | 1 |
| 130 | 0x401ec0 | 0x401ecc | 2 | 2 |
| 131 | 0x401f04 | 0x401f04 | 1 | 2 |
| 132 | 0x401f08 | 0x401f28 | 1 | 2 |
| 133 | 0x401f2c | 0x401f2c | 1 | 2 |
| 134 | 0x402128 | 0x40212c | 2 | 2 |
| 135 | 0x402130 | 0x40213c | 1 | 1 |
| 136 | 0x402140 | 0x40214c | 2 | 1 |
| 137 | 0x401f30 | 0x401f38 | 1 | 1 |
| 138 | 0x401f3c | 0x401f58 | 2 | 2 |
| 139 | 0x401f5c | 0x401f60 | 1 | 2 |
| 140 | 0x401f94 | 0x401f94 | 1 | 1 |
| 141 | 0x401f64 | 0x401f90 | 1 | 1 |
| 142 | 0x401f98 | 0x401fa0 | 3 | 2 |
| 143 | 0x401fa4 | 0x401fa8 | 1 | 2 |
| 144 | 0x4021f0 | 0x4021f4 | 7 | 1 |
| 145 | 0x401fac | 0x401fc0 | 1 | 2 |
| 146 | 0x401fc4 | 0x401fd4 | 1 | 1 |
| 147 | 0x401fd8 | 0x401ff0 | 2 | 2 |
| 148 | 0x401ff4 | 0x402018 | 2 | 2 |
| 149 | 0x40201c | 0x40201c | 1 | 2 |
| 150 | 0x402338 | 0x402340 | 2 | 2 |
| 151 | 0x402344 | 0x402354 | 1 | 1 |
| 152 | 0x402378 | 0x402384 | 2 | 1 |
| 153 | 0x402020 | 0x402038 | 1 | 2 |
| 154 | 0x40203c | 0x40203c | 1 | 1 |
| 155 | 0x402040 | 0x402048 | 2 | 2 |
| 156 | 0x40204c | 0x402074 | 2 | 2 |
| 157 | 0x402078 | 0x402088 | 2 | 2 |
| 158 | 0x40208c | 0x402090 | 2 | 2 |
| 159 | 0x402388 | 0x402390 | 1 | 1 |
| 160 | 0x402094 | 0x4020a0 | 1 | 1 |
| 161 | 0x4020a4 | 0x4020bc | 2 | 2 |
| 162 | 0x4020c0 | 0x4020cc | 1 | 2 |
| 163 | 0x4020d0 | 0x4020f0 | 1 | 1 |
| 164 | 0x4020f4 | 0x4020f4 | 2 | 1 |
| 165 | 0x4020f8 | 0x402104 | 2 | 2 |
| 166 | 0x402394 | 0x4023a0 | 2 | 2 |
| 167 | 0x4023cc | 0x4023d0 | 1 | 2 |
| 168 | 0x4023d4 | 0x4023e4 | 1 | 2 |
| 169 | 0x4028fc | 0x402958 | 2 | 2 |
| 170 | 0x40295c | 0x402980 | 1 | 1 |
| 171 | 0x4023e8 | 0x4023f8 | 1 | 2 |
| 172 | 0x4023fc | 0x402418 | 1 | 1 |
| 173 | 0x4023a4 | 0x4023b4 | 1 | 2 |
| 174 | 0x4023b8 | 0x4023c8 | 1 | 1 |
| 175 | 0x40245c | 0x402468 | 2 | 1 |
| 176 | 0x4021f8 | 0x402218 | 13 | 1 |
| 177 | 0x401ed0 | 0x401ed4 | 1 | 2 |
| 178 | 0x401ed8 | 0x401f00 | 1 | 1 |
| 179 | 0x402740 | 0x402740 | 1 | 2 |
| 180 | 0x402744 | 0x402764 | 1 | 1 |
| 181 | 0x4027b0 | 0x4027bc | 11 | 2 |
| 182 | 0x4027c0 | 0x4027d4 | 1 | 1 |
| 183 | 0x4027d8 | 0x4027d8 | 2 | 1 |
| 184 | 0x4027dc | 0x4027e0 | 4 | 2 |
| 185 | 0x401a8c | 0x401a90 | 1 | 1 |
| 186 | 0x4027e4 | 0x4027f4 | 4 | 2 |
| 187 | 0x4027f8 | 0x402800 | 1 | 1 |
| 188 | 0x402804 | 0x402810 | 2 | 2 |
| 189 | 0x402814 | 0x402840 | 1 | 8 |
| 190 | 0x402850 | 0x402858 | 1 | 2 |
| 191 | 0x40285c | 0x402864 | 1 | 1 |
| 192 | 0x402898 | 0x40289c | 1 | 1 |
| 193 | 0x40288c | 0x402894 | 1 | 1 |
| 194 | 0x402880 | 0x402888 | 1 | 1 |
| 195 | 0x402874 | 0x40287c | 1 | 1 |
| 196 | 0x402868 | 0x402870 | 2 | 1 |
| 197 | 0x402844 | 0x40284c | 1 | 1 |
| 198 | 0x4028a0 | 0x4028bc | 8 | 1 |
| 199 | 0x4028c0 | 0x4028c0 | 2 | 1 |
| 200 | 0x4028c4 | 0x4028d0 | 5 | 2 |
| 201 | 0x4028d4 | 0x4028f8 | 1 | 0 |
| 202 | 0x40298c | 0x40298c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 218 | **Edges:** 344

```mermaid
flowchart TD
    BB0["Block 0\n0x401a00\n0x401a3f"]
    BB1["Block 1\n0x401a40\n0x401a4f"]
    BB2["Block 2\n0x401a50\n0x401a5b"]
    BB3["Block 3\n0x401a5c\n0x401a63"]
    BB4["Block 4\n0x401a64\n0x401a77"]
    BB5["Block 5\n0x401a78\n0x401a7f"]
    BB6["Block 6\n0x401a80\n0x401a83"]
    BB7["Block 7\n0x401a84\n0x401a8b"]
    BB8["Block 8\n0x401a8c\n0x401a93"]
    BB9["Block 9\n0x401a94\n0x401a97"]
    BB10["Block 10\n0x401a98\n0x401aa3"]
    BB11["Block 11\n0x401aa4\n0x401ac3"]
    BB12["Block 12\n0x401ac4\n0x401acf"]
    BB13["Block 13\n0x401ad0\n0x401ae7"]
    BB14["Block 14\n0x401ae8\n0x401b5b"]
    BB15["Block 15\n0x401b5c\n0x401b63"]
    BB16["Block 16\n0x401b64\n0x401b6b"]
    BB17["Block 17\n0x401b6c\n0x401b83"]
    BB18["Block 18\n0x401b84\n0x401bd7"]
    BB19["Block 19\n0x401bd8\n0x401bdf"]
    BB20["Block 20\n0x401be0\n0x401be7"]
    BB21["Block 21\n0x401be8\n0x401c0b"]
    BB22["Block 22\n0x401c0c\n0x401c0f"]
    BB23["Block 23\n0x401c10\n0x401c2b"]
    BB24["Block 24\n0x401c2c\n0x401c37"]
    BB25["Block 25\n0x401c38\n0x401c3f"]
    BB26["Block 26\n0x401c40\n0x401c6b"]
    BB27["Block 27\n0x401c6c\n0x401c6f"]
    BB28["Block 28\n0x401c70\n0x401c7f"]
    BB29["Block 29\n0x401c80\n0x401c87"]
    BB30["Block 30\n0x401c88\n0x401cb3"]
    BB31["Block 31\n0x401cb4\n0x401cb7"]
    BB32["Block 32\n0x401cb8\n0x401cd7"]
    BB33["Block 33\n0x401cd8\n0x401cdb"]
    BB34["Block 34\n0x401cdc\n0x401d23"]
    BB35["Block 35\n0x401d24\n0x401d57"]
    BB36["Block 36\n0x401d58\n0x401d5f"]
    BB37["Block 37\n0x401d60\n0x401d67"]
    BB38["Block 38\n0x401d68\n0x401d9b"]
    BB39["Block 39\n0x401d9c\n0x401da3"]
    BB40["Block 40\n0x401da4\n0x401dc3"]
    BB41["Block 41\n0x401dc4\n0x401dcb"]
    BB42["Block 42\n0x401dcc\n0x401dfb"]
    BB43["Block 43\n0x401dfc\n0x401dff"]
    BB44["Block 44\n0x401e00\n0x401e0b"]
    BB45["Block 45\n0x401e0c\n0x401e23"]
    BB46["Block 46\n0x401e24\n0x401e2b"]
    BB47["Block 47\n0x401e2c\n0x401e33"]
    BB48["Block 48\n0x401e34\n0x401e57"]
    BB49["Block 49\n0x401e58\n0x401e5b"]
    BB50["Block 50\n0x401e5c\n0x401e73"]
    BB51["Block 51\n0x401e74\n0x401e7f"]
    BB52["Block 52\n0x401e80\n0x401e87"]
    BB53["Block 53\n0x401e88\n0x401ebb"]
    BB54["Block 54\n0x401ebc\n0x401ebf"]
    BB55["Block 55\n0x401ec0\n0x401ecf"]
    BB56["Block 56\n0x401ed0\n0x401ed7"]
    BB57["Block 57\n0x401ed8\n0x401f03"]
    BB58["Block 58\n0x401f04\n0x401f07"]
    BB59["Block 59\n0x401f08\n0x401f2b"]
    BB60["Block 60\n0x401f2c\n0x401f2f"]
    BB61["Block 61\n0x401f30\n0x401f3b"]
    BB62["Block 62\n0x401f3c\n0x401f5b"]
    BB63["Block 63\n0x401f5c\n0x401f63"]
    BB64["Block 64\n0x401f64\n0x401f93"]
    BB65["Block 65\n0x401f94\n0x401f97"]
    BB66["Block 66\n0x401f98\n0x401fa3"]
    BB67["Block 67\n0x401fa4\n0x401fab"]
    BB68["Block 68\n0x401fac\n0x401fc3"]
    BB69["Block 69\n0x401fc4\n0x401fd7"]
    BB70["Block 70\n0x401fd8\n0x401ff3"]
    BB71["Block 71\n0x401ff4\n0x40201b"]
    BB72["Block 72\n0x40201c\n0x40201f"]
    BB73["Block 73\n0x402020\n0x40203b"]
    BB74["Block 74\n0x40203c\n0x40203f"]
    BB75["Block 75\n0x402040\n0x40204b"]
    BB76["Block 76\n0x40204c\n0x402077"]
    BB77["Block 77\n0x402078\n0x40208b"]
    BB78["Block 78\n0x40208c\n0x402093"]
    BB79["Block 79\n0x402094\n0x4020a3"]
    BB80["Block 80\n0x4020a4\n0x4020bf"]
    BB81["Block 81\n0x4020c0\n0x4020cf"]
    BB82["Block 82\n0x4020d0\n0x4020f3"]
    BB83["Block 83\n0x4020f4\n0x4020f7"]
    BB84["Block 84\n0x4020f8\n0x402107"]
    BB85["Block 85\n0x402108\n0x40210b"]
    BB86["Block 86\n0x40210c\n0x402113"]
    BB87["Block 87\n0x402114\n0x402127"]
    BB88["Block 88\n0x402128\n0x40212f"]
    BB89["Block 89\n0x402130\n0x40213f"]
    BB90["Block 90\n0x402140\n0x40214f"]
    BB91["Block 91\n0x402150\n0x40215b"]
    BB92["Block 92\n0x40215c\n0x402183"]
    BB93["Block 93\n0x402184\n0x402187"]
    BB94["Block 94\n0x402188\n0x4021ab"]
    BB95["Block 95\n0x4021ac\n0x4021b7"]
    BB96["Block 96\n0x4021b8\n0x4021e3"]
    BB97["Block 97\n0x4021e4\n0x4021eb"]
    BB98["Block 98\n0x4021ec\n0x4021ef"]
    BB99["Block 99\n0x4021f0\n0x4021f7"]
    BB100["Block 100\n0x4021f8\n0x40221b"]
    BB101["Block 101\n0x40221c\n0x402247"]
    BB102["Block 102\n0x402248\n0x40224b"]
    BB103["Block 103\n0x40224c\n0x402267"]
    BB104["Block 104\n0x402268\n0x40226b"]
    BB105["Block 105\n0x40226c\n0x402277"]
    BB106["Block 106\n0x402278\n0x4022a3"]
    BB107["Block 107\n0x4022a4\n0x4022b7"]
    BB108["Block 108\n0x4022b8\n0x4022bf"]
    BB109["Block 109\n0x4022c0\n0x4022cf"]
    BB110["Block 110\n0x4022d0\n0x4022eb"]
    BB111["Block 111\n0x4022ec\n0x4022fb"]
    BB112["Block 112\n0x4022fc\n0x40231f"]
    BB113["Block 113\n0x402320\n0x402323"]
    BB114["Block 114\n0x402324\n0x402333"]
    BB115["Block 115\n0x402334\n0x402337"]
    BB116["Block 116\n0x402338\n0x402343"]
    BB117["Block 117\n0x402344\n0x402357"]
    BB118["Block 118\n0x402358\n0x402367"]
    BB119["Block 119\n0x402368\n0x402377"]
    BB120["Block 120\n0x402378\n0x402387"]
    BB121["Block 121\n0x402388\n0x402393"]
    BB122["Block 122\n0x402394\n0x4023a3"]
    BB123["Block 123\n0x4023a4\n0x4023b7"]
    BB124["Block 124\n0x4023b8\n0x4023cb"]
    BB125["Block 125\n0x4023cc\n0x4023d3"]
    BB126["Block 126\n0x4023d4\n0x4023e7"]
    BB127["Block 127\n0x4023e8\n0x4023fb"]
    BB128["Block 128\n0x4023fc\n0x40241b"]
    BB129["Block 129\n0x40241c\n0x402427"]
    BB130["Block 130\n0x402428\n0x402437"]
    BB131["Block 131\n0x402438\n0x40244b"]
    BB132["Block 132\n0x40244c\n0x40245b"]
    BB133["Block 133\n0x40245c\n0x40246b"]
    BB134["Block 134\n0x40246c\n0x402473"]
    BB135["Block 135\n0x402474\n0x40247b"]
    BB136["Block 136\n0x40247c\n0x40248b"]
    BB137["Block 137\n0x40248c\n0x40249b"]
    BB138["Block 138\n0x40249c\n0x4024b7"]
    BB139["Block 139\n0x4024b8\n0x4024bf"]
    BB140["Block 140\n0x4024c0\n0x4024c7"]
    BB141["Block 141\n0x4024c8\n0x4024cf"]
    BB142["Block 142\n0x4024d0\n0x4024e3"]
    BB143["Block 143\n0x4024e4\n0x4024e7"]
    BB144["Block 144\n0x4024e8\n0x4024fb"]
    BB145["Block 145\n0x4024fc\n0x4024ff"]
    BB146["Block 146\n0x402500\n0x40250b"]
    BB147["Block 147\n0x40250c\n0x40250f"]
    BB148["Block 148\n0x402510\n0x40251b"]
    BB149["Block 149\n0x40251c\n0x40251f"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB142
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB23
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB47
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB50
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB86
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB86
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB35
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB91
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB94
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB88
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB88
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB62
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB98
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB116
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB116
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB78
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB75
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB121
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB84
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB83
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB80
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB122
    BB86 -->|"CONDITIONAL JUMP"| BB99
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB90
    BB88 -->|"CONDITIONAL JUMP"| BB99
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB99
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB99
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB99
    BB97 -->|"CONDITIONAL JUMP"| BB101
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB101 -->|"CONDITIONAL JUMP"| BB118
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB118
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB108
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB107
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB105
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"CONDITIONAL JUMP"| BB129
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"CONDITIONAL JUMP"| BB114
    BB110 -->|"FALL THROUGH"| BB111
    BB111 -->|"CONDITIONAL JUMP"| BB113
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB114 -->|"CONDITIONAL JUMP"| BB110
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"UNCONDITIONAL JUMP"| BB130
    BB116 -->|"CONDITIONAL JUMP"| BB100
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"UNCONDITIONAL JUMP"| BB120
    BB118 -->|"CONDITIONAL JUMP"| BB100
    BB118 -->|"FALL THROUGH"| BB119
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"UNCONDITIONAL JUMP"| BB100
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"CONDITIONAL JUMP"| BB125
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB141
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"UNCONDITIONAL JUMP"| BB133
    BB125 -->|"CONDITIONAL JUMP"| BB135
    BB125 -->|"FALL THROUGH"| BB126
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"CONDITIONAL JUMP"| BB140
    BB127 -->|"FALL THROUGH"| BB128
    BB128 -->|"UNCONDITIONAL JUMP"| BB140
    BB129 -->|"FALL THROUGH"| BB130
    BB130 -->|"CONDITIONAL JUMP"| BB134
    BB130 -->|"FALL THROUGH"| BB131
    BB131 -->|"CONDITIONAL JUMP"| BB141
    BB131 -->|"FALL THROUGH"| BB132
    BB132 -->|"FALL THROUGH"| BB133
    BB133 -->|"UNCONDITIONAL JUMP"| BB141
    BB134 -->|"CONDITIONAL JUMP"| BB136
    BB134 -->|"FALL THROUGH"| BB135
    BB135 -->|"UNCONDITIONAL JUMP"| BB140
    BB136 -->|"FALL THROUGH"| BB137
    BB137 -->|"CONDITIONAL JUMP"| BB139
    BB137 -->|"FALL THROUGH"| BB138
    BB138 -->|"FALL THROUGH"| BB139
    BB139 -->|"FALL THROUGH"| BB140
    BB140 -->|"FALL THROUGH"| BB141
    BB141 -->|"UNCONDITIONAL JUMP"| BB100
    BB142 -->|"CONDITIONAL JUMP"| BB144
    BB142 -->|"FALL THROUGH"| BB143
    BB143 -->|"CONDITIONAL JUMP"| BB146
    BB143 -->|"FALL THROUGH"| BB144
    BB144 -->|"CONDITIONAL JUMP"| BB144
    BB144 -->|"FALL THROUGH"| BB145
    BB145 -->|"CONDITIONAL JUMP"| BB144
    BB145 -->|"FALL THROUGH"| BB146
    BB146 -->|"FALL THROUGH"| BB147
    BB148 -->|"FALL THROUGH"| BB149
    MORE["... 68 more blocks not shown"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x401a00 | 0x401a3f | 16 |
| 1 | 0x401a40 | 0x401a4f | 4 |
| 2 | 0x401a50 | 0x401a5b | 3 |
| 3 | 0x401a5c | 0x401a63 | 2 |
| 4 | 0x401a64 | 0x401a77 | 5 |
| 5 | 0x401a78 | 0x401a7f | 2 |
| 6 | 0x401a80 | 0x401a83 | 1 |
| 7 | 0x401a84 | 0x401a8b | 2 |
| 8 | 0x401a8c | 0x401a93 | 2 |
| 9 | 0x401a94 | 0x401a97 | 1 |
| 10 | 0x401a98 | 0x401aa3 | 3 |
| 11 | 0x401aa4 | 0x401ac3 | 8 |
| 12 | 0x401ac4 | 0x401acf | 3 |
| 13 | 0x401ad0 | 0x401ae7 | 6 |
| 14 | 0x401ae8 | 0x401b5b | 29 |
| 15 | 0x401b5c | 0x401b63 | 2 |
| 16 | 0x401b64 | 0x401b6b | 2 |
| 17 | 0x401b6c | 0x401b83 | 6 |
| 18 | 0x401b84 | 0x401bd7 | 21 |
| 19 | 0x401bd8 | 0x401bdf | 2 |
| 20 | 0x401be0 | 0x401be7 | 2 |
| 21 | 0x401be8 | 0x401c0b | 9 |
| 22 | 0x401c0c | 0x401c0f | 1 |
| 23 | 0x401c10 | 0x401c2b | 7 |
| 24 | 0x401c2c | 0x401c37 | 3 |
| 25 | 0x401c38 | 0x401c3f | 2 |
| 26 | 0x401c40 | 0x401c6b | 11 |
| 27 | 0x401c6c | 0x401c6f | 1 |
| 28 | 0x401c70 | 0x401c7f | 4 |
| 29 | 0x401c80 | 0x401c87 | 2 |
| 30 | 0x401c88 | 0x401cb3 | 11 |
| 31 | 0x401cb4 | 0x401cb7 | 1 |
| 32 | 0x401cb8 | 0x401cd7 | 8 |
| 33 | 0x401cd8 | 0x401cdb | 1 |
| 34 | 0x401cdc | 0x401d23 | 18 |
| 35 | 0x401d24 | 0x401d57 | 13 |
| 36 | 0x401d58 | 0x401d5f | 2 |
| 37 | 0x401d60 | 0x401d67 | 2 |
| 38 | 0x401d68 | 0x401d9b | 13 |
| 39 | 0x401d9c | 0x401da3 | 2 |
| 40 | 0x401da4 | 0x401dc3 | 8 |
| 41 | 0x401dc4 | 0x401dcb | 2 |
| 42 | 0x401dcc | 0x401dfb | 12 |
| 43 | 0x401dfc | 0x401dff | 1 |
| 44 | 0x401e00 | 0x401e0b | 3 |
| 45 | 0x401e0c | 0x401e23 | 6 |
| 46 | 0x401e24 | 0x401e2b | 2 |
| 47 | 0x401e2c | 0x401e33 | 2 |
| 48 | 0x401e34 | 0x401e57 | 9 |
| 49 | 0x401e58 | 0x401e5b | 1 |
| 50 | 0x401e5c | 0x401e73 | 6 |
| 51 | 0x401e74 | 0x401e7f | 3 |
| 52 | 0x401e80 | 0x401e87 | 2 |
| 53 | 0x401e88 | 0x401ebb | 13 |
| 54 | 0x401ebc | 0x401ebf | 1 |
| 55 | 0x401ec0 | 0x401ecf | 4 |
| 56 | 0x401ed0 | 0x401ed7 | 2 |
| 57 | 0x401ed8 | 0x401f03 | 11 |
| 58 | 0x401f04 | 0x401f07 | 1 |
| 59 | 0x401f08 | 0x401f2b | 9 |
| 60 | 0x401f2c | 0x401f2f | 1 |
| 61 | 0x401f30 | 0x401f3b | 3 |
| 62 | 0x401f3c | 0x401f5b | 8 |
| 63 | 0x401f5c | 0x401f63 | 2 |
| 64 | 0x401f64 | 0x401f93 | 12 |
| 65 | 0x401f94 | 0x401f97 | 1 |
| 66 | 0x401f98 | 0x401fa3 | 3 |
| 67 | 0x401fa4 | 0x401fab | 2 |
| 68 | 0x401fac | 0x401fc3 | 6 |
| 69 | 0x401fc4 | 0x401fd7 | 5 |
| 70 | 0x401fd8 | 0x401ff3 | 7 |
| 71 | 0x401ff4 | 0x40201b | 10 |
| 72 | 0x40201c | 0x40201f | 1 |
| 73 | 0x402020 | 0x40203b | 7 |
| 74 | 0x40203c | 0x40203f | 1 |
| 75 | 0x402040 | 0x40204b | 3 |
| 76 | 0x40204c | 0x402077 | 11 |
| 77 | 0x402078 | 0x40208b | 5 |
| 78 | 0x40208c | 0x402093 | 2 |
| 79 | 0x402094 | 0x4020a3 | 4 |
| 80 | 0x4020a4 | 0x4020bf | 7 |
| 81 | 0x4020c0 | 0x4020cf | 4 |
| 82 | 0x4020d0 | 0x4020f3 | 9 |
| 83 | 0x4020f4 | 0x4020f7 | 1 |
| 84 | 0x4020f8 | 0x402107 | 4 |
| 85 | 0x402108 | 0x40210b | 1 |
| 86 | 0x40210c | 0x402113 | 2 |
| 87 | 0x402114 | 0x402127 | 5 |
| 88 | 0x402128 | 0x40212f | 2 |
| 89 | 0x402130 | 0x40213f | 4 |
| 90 | 0x402140 | 0x40214f | 4 |
| 91 | 0x402150 | 0x40215b | 3 |
| 92 | 0x40215c | 0x402183 | 10 |
| 93 | 0x402184 | 0x402187 | 1 |
| 94 | 0x402188 | 0x4021ab | 9 |
| 95 | 0x4021ac | 0x4021b7 | 3 |
| 96 | 0x4021b8 | 0x4021e3 | 11 |
| 97 | 0x4021e4 | 0x4021eb | 2 |
| 98 | 0x4021ec | 0x4021ef | 1 |
| 99 | 0x4021f0 | 0x4021f7 | 2 |
| 100 | 0x4021f8 | 0x40221b | 9 |
| 101 | 0x40221c | 0x402247 | 11 |
| 102 | 0x402248 | 0x40224b | 1 |
| 103 | 0x40224c | 0x402267 | 7 |
| 104 | 0x402268 | 0x40226b | 1 |
| 105 | 0x40226c | 0x402277 | 3 |
| 106 | 0x402278 | 0x4022a3 | 11 |
| 107 | 0x4022a4 | 0x4022b7 | 5 |
| 108 | 0x4022b8 | 0x4022bf | 2 |
| 109 | 0x4022c0 | 0x4022cf | 4 |
| 110 | 0x4022d0 | 0x4022eb | 7 |
| 111 | 0x4022ec | 0x4022fb | 4 |
| 112 | 0x4022fc | 0x40231f | 9 |
| 113 | 0x402320 | 0x402323 | 1 |
| 114 | 0x402324 | 0x402333 | 4 |
| 115 | 0x402334 | 0x402337 | 1 |
| 116 | 0x402338 | 0x402343 | 3 |
| 117 | 0x402344 | 0x402357 | 5 |
| 118 | 0x402358 | 0x402367 | 4 |
| 119 | 0x402368 | 0x402377 | 4 |
| 120 | 0x402378 | 0x402387 | 4 |
| 121 | 0x402388 | 0x402393 | 3 |
| 122 | 0x402394 | 0x4023a3 | 4 |
| 123 | 0x4023a4 | 0x4023b7 | 5 |
| 124 | 0x4023b8 | 0x4023cb | 5 |
| 125 | 0x4023cc | 0x4023d3 | 2 |
| 126 | 0x4023d4 | 0x4023e7 | 5 |
| 127 | 0x4023e8 | 0x4023fb | 5 |
| 128 | 0x4023fc | 0x40241b | 8 |
| 129 | 0x40241c | 0x402427 | 3 |
| 130 | 0x402428 | 0x402437 | 4 |
| 131 | 0x402438 | 0x40244b | 5 |
| 132 | 0x40244c | 0x40245b | 4 |
| 133 | 0x40245c | 0x40246b | 4 |
| 134 | 0x40246c | 0x402473 | 2 |
| 135 | 0x402474 | 0x40247b | 2 |
| 136 | 0x40247c | 0x40248b | 4 |
| 137 | 0x40248c | 0x40249b | 4 |
| 138 | 0x40249c | 0x4024b7 | 7 |
| 139 | 0x4024b8 | 0x4024bf | 2 |
| 140 | 0x4024c0 | 0x4024c7 | 2 |
| 141 | 0x4024c8 | 0x4024cf | 2 |
| 142 | 0x4024d0 | 0x4024e3 | 5 |
| 143 | 0x4024e4 | 0x4024e7 | 1 |
| 144 | 0x4024e8 | 0x4024fb | 5 |
| 145 | 0x4024fc | 0x4024ff | 1 |
| 146 | 0x402500 | 0x40250b | 3 |
| 147 | 0x40250c | 0x40250f | 1 |
| 148 | 0x402510 | 0x40251b | 3 |
| 149 | 0x40251c | 0x40251f | 1 |
| 150 | 0x402520 | 0x40252b | 3 |
| 151 | 0x40252c | 0x40252f | 1 |
| 152 | 0x402530 | 0x40253b | 3 |
| 153 | 0x40253c | 0x40253f | 1 |
| 154 | 0x402540 | 0x40254b | 3 |
| 155 | 0x40254c | 0x40255b | 4 |
| 156 | 0x40255c | 0x402563 | 2 |
| 157 | 0x402564 | 0x402583 | 8 |
| 158 | 0x402584 | 0x40259f | 7 |
| 159 | 0x4025a0 | 0x4025a3 | 1 |
| 160 | 0x4025a4 | 0x4025ab | 2 |
| 161 | 0x4025ac | 0x4025bf | 5 |
| 162 | 0x4025c0 | 0x4025c7 | 2 |
| 163 | 0x4025c8 | 0x4025df | 6 |
| 164 | 0x4025e0 | 0x4025e7 | 2 |
| 165 | 0x4025e8 | 0x4025ef | 2 |
| 166 | 0x4025f0 | 0x402607 | 6 |
| 167 | 0x402608 | 0x40260b | 1 |
| 168 | 0x40260c | 0x402613 | 2 |
| 169 | 0x402614 | 0x40262b | 6 |
| 170 | 0x40262c | 0x402637 | 3 |
| 171 | 0x402638 | 0x402647 | 4 |
| 172 | 0x402648 | 0x40265b | 5 |
| 173 | 0x40265c | 0x40265f | 1 |
| 174 | 0x402660 | 0x40266f | 4 |
| 175 | 0x402670 | 0x402673 | 1 |
| 176 | 0x402674 | 0x402687 | 5 |
| 177 | 0x402688 | 0x40268f | 2 |
| 178 | 0x402690 | 0x402693 | 1 |
| 179 | 0x402694 | 0x4026a7 | 5 |
| 180 | 0x4026a8 | 0x4026b3 | 3 |
| 181 | 0x4026b4 | 0x4026cf | 7 |
| 182 | 0x4026d0 | 0x4026e7 | 6 |
| 183 | 0x4026e8 | 0x402703 | 7 |
| 184 | 0x402704 | 0x40271f | 7 |
| 185 | 0x402720 | 0x40273f | 8 |
| 186 | 0x402740 | 0x402743 | 1 |
| 187 | 0x402744 | 0x402767 | 9 |
| 188 | 0x402768 | 0x40276f | 2 |
| 189 | 0x402770 | 0x40278b | 7 |
| 190 | 0x40278c | 0x402793 | 2 |
| 191 | 0x402794 | 0x4027af | 7 |
| 192 | 0x4027b0 | 0x4027bf | 4 |
| 193 | 0x4027c0 | 0x4027d7 | 6 |
| 194 | 0x4027d8 | 0x4027db | 1 |
| 195 | 0x4027dc | 0x4027e3 | 2 |
| 196 | 0x4027e4 | 0x4027f7 | 5 |
| 197 | 0x4027f8 | 0x402803 | 3 |
| 198 | 0x402804 | 0x402813 | 4 |
| 199 | 0x402814 | 0x402827 | 5 |
| 200 | 0x402828 | 0x40283f | 6 |
| 201 | 0x402840 | 0x402843 | 1 |
| 202 | 0x402844 | 0x40284f | 3 |
| 203 | 0x402850 | 0x40285b | 3 |
| 204 | 0x40285c | 0x402867 | 3 |
| 205 | 0x402868 | 0x402873 | 3 |
| 206 | 0x402874 | 0x40287f | 3 |
| 207 | 0x402880 | 0x40288b | 3 |
| 208 | 0x40288c | 0x402897 | 3 |
| 209 | 0x402898 | 0x40289f | 2 |
| 210 | 0x4028a0 | 0x4028bf | 8 |
| 211 | 0x4028c0 | 0x4028c3 | 1 |
| 212 | 0x4028c4 | 0x4028d3 | 4 |
| 213 | 0x4028d4 | 0x4028fb | 10 |
| 214 | 0x4028fc | 0x40295b | 24 |
| 215 | 0x40295c | 0x402983 | 10 |
| 216 | 0x402984 | 0x40298b | 2 |
| 217 | 0x40298c | 0x40298f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 22 | 24 |
| 16 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 27 | 31 |
| 31 | 32 |
| 31 | 35 |
| 35 | 36 |
| 35 | 37 |
| 27 | 38 |
| 14 | 39 |
| 41 | 42 |
| 42 | 43 |
| 42 | 44 |
| 42 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 57 | 61 |
| 57 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 62 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 71 | 72 |
| 70 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 75 | 77 |
| 74 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 78 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 84 | 86 |
| 83 | 87 |
| 87 | 88 |
| 88 | 89 |
| 87 | 90 |
| 90 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 92 | 95 |
| 95 | 96 |
| 96 | 97 |
| 97 | 98 |
| 97 | 99 |
| 95 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 103 | 104 |
| 104 | 105 |
| 104 | 106 |
| 103 | 107 |
| 100 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 108 | 113 |
| 113 | 114 |
| 67 | 115 |
| 115 | 116 |
| 54 | 117 |
| 117 | 118 |
| 118 | 119 |
| 118 | 120 |
| 120 | 121 |
| 121 | 122 |
| 121 | 123 |
| 120 | 124 |
| 120 | 125 |
| 125 | 126 |
| 125 | 127 |
| 127 | 128 |
| 127 | 129 |
| 125 | 130 |
| 130 | 131 |
| 131 | 132 |
| 132 | 133 |
| 132 | 134 |
| 134 | 135 |
| 54 | 136 |
| 133 | 137 |
| 137 | 138 |
| 138 | 139 |
| 139 | 140 |
| 139 | 141 |
| 138 | 142 |
| 142 | 143 |
| 54 | 144 |
| 143 | 145 |
| 145 | 146 |
| 146 | 147 |
| 145 | 148 |
| 148 | 149 |
| 148 | 150 |
| 150 | 151 |
| 54 | 152 |
| 149 | 153 |
| 153 | 154 |
| 154 | 155 |
| 155 | 156 |
| 155 | 157 |
| 153 | 158 |
| 158 | 159 |
| 158 | 160 |
| 160 | 161 |
| 161 | 162 |
| 162 | 163 |
| 162 | 164 |
| 161 | 165 |
| 158 | 166 |
| 166 | 167 |
| 167 | 168 |
| 54 | 169 |
| 169 | 170 |
| 168 | 171 |
| 171 | 172 |
| 166 | 173 |
| 173 | 174 |
| 54 | 175 |
| 54 | 176 |
| 130 | 177 |
| 177 | 178 |
| 117 | 179 |
| 179 | 180 |
| 51 | 181 |
| 181 | 182 |
| 48 | 183 |
| 45 | 184 |
| 8 | 185 |
| 186 | 187 |
| 188 | 189 |
| 189 | 190 |
| 190 | 191 |
| 189 | 192 |
| 189 | 193 |
| 189 | 194 |
| 189 | 195 |
| 189 | 196 |
| 189 | 197 |
| 189 | 198 |
| 188 | 199 |
| 200 | 201 |
| 200 | 202 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 189 | — | 8 | 0..7 | 198, 197, 196, 195, 194, 193, 192, 190 | out_edges=8 |
| jump_table_candidate | 189 | 0x402840 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x3f9044, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31f730, 8) |
| global_write | addr: (unique, 0xbe00, 8) |

## Call Graph

```mermaid
flowchart LR
    GetHrtf["GetHrtf"]
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> GetHrtf
    alcDeviceEnableHrtfMOB_caller["alcDeviceEnableHrtfMOB"]
    alcDeviceEnableHrtfMOB_caller --> GetHrtf
    None_callee[""]
    GetHrtf -->|"call"| None_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    free_callee["free"]
    GetHrtf -->|"call"| free_callee
    free_callee["free"]
    GetHrtf -->|"call"| free_callee
    free_callee["free"]
    GetHrtf -->|"call"| free_callee
    free_callee["free"]
    GetHrtf -->|"call"| free_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    fgetc_callee["fgetc"]
    GetHrtf -->|"call"| fgetc_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    feof_callee["feof"]
    GetHrtf -->|"call"| feof_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    feof_callee["feof"]
    GetHrtf -->|"call"| feof_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    malloc_callee["malloc"]
    GetHrtf -->|"call"| malloc_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
    isspace_callee["isspace"]
    GetHrtf -->|"call"| isspace_callee
    isspace_callee["isspace"]
    GetHrtf -->|"call"| isspace_callee
    snprintf_callee["snprintf"]
    GetHrtf -->|"call"| snprintf_callee
    al_print_callee["al_print"]
    GetHrtf -->|"call"| al_print_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcCreateContext` | `—` | `0x3fb588` |
| `alcDeviceEnableHrtfMOB` | `—` | `0x3f916c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x401a24` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x401ae4` | No | No |  |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401aec` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401af8` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b04` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b10` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b1c` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b28` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b34` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b40` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b4c` | No | Yes | fgetc |
| `al_print` | `—` | `0x3f9044` | `0x401b80` | No | No |  |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b88` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401b94` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401ba0` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401bac` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401bb8` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401bc4` | No | Yes | fgetc |
| `al_print` | `—` | `0x3f9044` | `0x401c08` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x401c68` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x401cac` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x401cc0` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x401ccc` | No | Yes | malloc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401cf8` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401d04` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401d28` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401d38` | No | Yes | fgetc |
| `al_print` | `—` | `0x3f9044` | `0x401d84` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x401df4` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x401e54` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x401eb4` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x401efc` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x401f14` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x401f20` | No | Yes | malloc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x401f40` | No | Yes | fgetc |
| `al_print` | `—` | `0x3f9044` | `0x401f8c` | No | No |  |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x402004` | No | Yes | malloc |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x402014` | No | Yes | malloc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x402050` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x40205c` | No | Yes | fgetc |
| `fgetc` | `<EXTERNAL>` | `0x31f730` | `0x4020a8` | No | Yes | fgetc |
| `al_print` | `—` | `0x3f9044` | `0x4020f0` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x402148` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x40217c` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x4021dc` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x4021fc` | No | Yes | free |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x402204` | No | Yes | free |

---

[Next part →](GetHrtf_0x401a00_2.md)