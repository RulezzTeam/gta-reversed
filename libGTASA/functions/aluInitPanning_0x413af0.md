# Function: `aluInitPanning`

| Property | Value |
| -------- | ----- |
| **Address** | `0x413af0` |
| **Signature** | `ALvoid aluInitPanning(ALCdevice * Device)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 443 |
| **Body Range** | `0x413af0` .. `0x4141db` |

## Function Metadata

**Comment:**

panning.c:344
DWARF DIE: 224303
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x413af0
 * Signature: ALvoid aluInitPanning(ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: strdup @ 0x31a9a0 | (global)
 * CALLEE: strchr @ 0x31c350 | <EXTERNAL>
 * CALLEE: isspace @ 0x325b80 | <EXTERNAL>
 * CALLEE: al_print @ 0x3f9044 | (global)
 * CALLEE: strtol @ 0x329f00 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: ulong | ulong
 * TYPE: ALfloat * | ALfloat
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValu | /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValue *   8   keyValues   ""
}
Length: 8 Alignment: 8
 * TYPE: long | long
 * TYPE: byte * | byte
 * TYPE: int | int
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: uint | uint
 * TYPE: Channel * | Channel
 * TYPE: bool | bool
 * TYPE: undefined8 | undefined8
 * TYPE: typedef ALfloat float | typedef ALfloat float
 * TYPE: char * * | char
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* panning.c:344
   DWARF DIE: 224303
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALvoid aluInitPanning(ALCdevice *Device)

{
  bool bVar1;
  Channel *pCVar2;
  ulong uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  ALfloat *pAVar7;
  byte *pbVar8;
  byte *__s;
  int iVar9;
  byte *__ptr;
  byte *pbVar10;
  long lVar11;
  long lVar12;
  MOB_ConfigGlobals MVar13;
  MOB_ConfigKey MVar14;
  ALfloat *pAVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  int iVar19;
  ulong uVar20;
  char *__s2;
  Channel CVar21;
  char **ppcVar22;
  byte *pbVar23;
  byte *pbVar24;
  ALfloat AVar25;
  undefined8 uVar26;
  
                    /* Unresolved local var: Channel * Speaker2Chan@[???]
                       Unresolved local var: char * layoutname@[???]
                       Unresolved local var: ALfloat * SpeakerAngle@[???] */
  pCVar2 = Device->Speaker2Chan;
  switch(Device->FmtChans) {
  case DevFmtMono:
    Device->NumChan = 1;
    Device->Speaker2Chan[0] = FrontCenter;
    Device->SpeakerAngle[0] = 0.0;
    return;
  case DevFmtChannelsDefault:
    AVar25 = 1.5707964;
    Device->NumChan = 2;
    Device->Speaker2Chan[0] = FrontLeft;
    Device->Speaker2Chan[1] = FrontRight;
    Device->SpeakerAngle[0] = -1.5707964;
    __s2 = "layout_stereo";
    lVar12 = 1;
    break;
  case 0x1502:
    goto switchD_00413b3c_caseD_1502;
  case DevFmtQuad:
    AVar25 = 2.3561945;
    __s2 = "layout_quad";
    Device->NumChan = 4;
    Device->Speaker2Chan[2] = FrontRight;
    Device->Speaker2Chan[3] = BackRight;
    pCVar2[0] = BackLeft;
    pCVar2[1] = FrontLeft;
    Device->SpeakerAngle[0] = -2.3561945;
    Device->SpeakerAngle[1] = -0.7853982;
    Device->SpeakerAngle[2] = 0.7853982;
    lVar12 = 3;
    break;
  case DevFmtX51:
    uVar26 = 0xbf060a92bff5be0b;
    AVar25 = 1.9198622;
    __s2 = "layout_surround51";
    Device->NumChan = 5;
    Device->Speaker2Chan[2] = FrontCenter;
    Device->Speaker2Chan[3] = FrontRight;
    pCVar2[0] = BackLeft;
    pCVar2[1] = FrontLeft;
    Device->Speaker2Chan[4] = BackRight;
    goto LAB_00413c54;
  case DevFmtX61:
    Device->NumChan = 6;
    Device->Speaker2Chan[2] = FrontCenter;
    Device->Speaker2Chan[3] = FrontRight;
    pCVar2[0] = SideLeft;
    pCVar2[1] = FrontLeft;
    Device->Speaker2Chan[4] = SideRight;
    Device->Speaker2Chan[5] = BackCenter;
    Device->SpeakerAngle[2] = 0.0;
    Device->SpeakerAngle[3] = 0.5235988;
    Device->SpeakerAngle[0] = -1.5707964;
    Device->SpeakerAngle[1] = -0.5235988;
    AVar25 = 3.1415927;
    __s2 = "layout_surround61";
    Device->SpeakerAngle[4] = 1.5707964;
    lVar12 = 5;
    break;
  case DevFmtX71:
    Device->NumChan = 7;
    Device->Speaker2Chan[2] = FrontLeft;
    Device->Speaker2Chan[3] = FrontCenter;
    pCVar2[0] = BackLeft;
    pCVar2[1] = SideLeft;
    Device->Speaker2Chan[4] = FrontRight;
    Device->Speaker2Chan[5] = SideRight;
    Device->SpeakerAngle[2] = -0.5235988;
    Device->SpeakerAngle[3] = 0.0;
    Device->SpeakerAngle[0] = -2.6179938;
    Device->SpeakerAngle[1] = -1.5707964;
    AVar25 = 2.6179938;
    Device->Speaker2Chan[6] = BackRight;
    __s2 = "layout_surround71";
    lVar12 = 6;
    Device->SpeakerAngle[4] = 0.5235988;
    Device->SpeakerAngle[5] = 1.5707964;
    break;
  default:
    if (Device->FmtChans != DevFmtX51Side) {
      return;
    }
    uVar26 = 0xbf060a92bfc90fdb;
    AVar25 = 1.5707964;
    __s2 = "layout_side51";
    Device->NumChan = 5;
    Device->Speaker2Chan[2] = FrontCenter;
    Device->Speaker2Chan[3] = FrontRight;
    pCVar2[0] = SideLeft;
    pCVar2[1] = FrontLeft;
    Device->Speaker2Chan[4] = SideRight;
LAB_00413c54:
    Device->SpeakerAngle[2] = 0.0;
    Device->SpeakerAngle[3] = 0.5235988;
    *(undefined8 *)Device->SpeakerAngle = uVar26;
    lVar12 = 4;
  }
  Device->SpeakerAngle[lVar12] = AVar25;
  if (Device->Type != Loopback) {
    uVar6 = Device->NumChan;
    ppcVar22 = &g_ex_configPairs[0].key;
    lVar12 = 0;
    do {
                    /* Begin: inline void SetSpeakerArrangement(char * name, ALfloat * SpeakerAngle,
                       Channel * Speaker2Chan, ALint chans)
                       Unresolved local var: char * str@[???]
                       Unresolved local var: char * next@[???]
                       Unresolved local var: char * confkey@[???]
                       Unresolved local var: char * layout_str@[???]
                       Unresolved local var: char * sep@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: Channel val@[???]
                       Begin: inline int MOB_ConfigValueStr_KeyStr(char * blockName, char * keyName,
                       char * * ret)
                       Begin: inline int MOB_ConfigGetEnumByName(char * blockName, char * keyName)
                       Unresolved local var: int arrayLength@[???]
                       Unresolved local var: char * blockSearchName@[???] */
      iVar9 = strcmp(((MOB_BlockKeyPair *)(ppcVar22 + -1))->block,"root");
      if ((iVar9 == 0) && (iVar9 = strcmp(*ppcVar22,__s2), iVar9 == 0)) {
        if (-1 < (int)(MOB_ConfigKey)lVar12) {
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
          if (g_mob_configGlobals.keyValues == (MOB_ConfigKeyValue *)0x0) {
            return;
          }
          MVar14 = (g_mob_configGlobals.keyValues)->key;
          MVar13 = g_mob_configGlobals;
          if (MVar14 != MOB_ConfigKey_NULL) goto LAB_00413dbc;
        }
        break;
      }
      ppcVar22 = ppcVar22 + 2;
      bVar1 = lVar12 < 0x1d;
      lVar12 = lVar12 + 1;
    } while (bVar1);
LAB_00413d74:
                    /* Begin: inline int MOB_Local_ConfigValueStr(MOB_ConfigKey key, char * * ret)
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
    if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
      MVar14 = (g_mob_configGlobals.keyValues)->key;
      MVar13.keyValues = g_mob_configGlobals.keyValues;
      while (MVar14 != MOB_ConfigKey_NULL) {
        if (MVar14 == MOB_ConfigKey_root_layout) goto LAB_00413dd0;
        MVar13.keyValues = MVar13.keyValues + 1;
        MVar14 = (MVar13.keyValues)->key;
      }
    }
  }
switchD_00413b3c_caseD_1502:
  return;
  while( true ) {
    MVar13.keyValues = MVar13.keyValues + 1;
    MVar14 = (MVar13.keyValues)->key;
    if (MVar14 == MOB_ConfigKey_NULL) break;
LAB_00413dbc:
    if (MVar14 == (MOB_ConfigKey)lVar12) goto LAB_00413dd0;
  }
  goto LAB_00413d74;
LAB_00413dd0:
  __ptr = (byte *)strdup(((MVar13.keyValues)->value).stringVal);
  pbVar24 = __ptr;
joined_r0x00413ddc:
  do {
    while( true ) {
      __s = pbVar24;
      if ((__s == (byte *)0x0) || (*__s == 0)) {
        free(__ptr);
        if ((int)uVar6 < 1) {
          return;
        }
                    /* Begin: lexical_block_0_3
                       Unresolved local var: int min@[???] */
        pAVar15 = Device->SpeakerAngle;
        iVar9 = 1;
        uVar17 = 0;
        uVar16 = (ulong)uVar6;
        do {
          pAVar15 = pAVar15 + 1;
          uVar16 = uVar16 - 1;
          uVar3 = uVar17 + 1;
          if ((long)uVar3 < (long)(int)uVar6) {
            uVar20 = 0;
            uVar18 = uVar17 & 0xffffffff;
            do {
              pAVar7 = pAVar15 + uVar20;
              iVar19 = (int)uVar20;
              uVar20 = uVar20 + 1;
              uVar4 = iVar9 + iVar19;
              if (Device->SpeakerAngle[(int)(uint)uVar18] <= *pAVar7) {
                uVar4 = (uint)uVar18;
              }
              uVar18 = (ulong)uVar4;
            } while (uVar16 != uVar20);
          }
          else {
            uVar18 = uVar17 & 0xffffffff;
          }
          if (uVar17 != uVar18) {
                    /* Begin: lexical_block_0_3_0
                       Unresolved local var: Channel tmpc@[???] */
            uVar18 = -(uVar18 >> 0x1f) & 0xfffffffc00000000 | uVar18 << 2;
            AVar25 = Device->SpeakerAngle[uVar17];
            Device->SpeakerAngle[uVar17] = *(ALfloat *)((long)Device->SpeakerAngle + uVar18);
            *(ALfloat *)((long)Device->SpeakerAngle + uVar18) = AVar25;
            CVar21 = Device->Speaker2Chan[uVar17];
            Device->Speaker2Chan[uVar17] = *(Channel *)((long)Device->Speaker2Chan + uVar18);
            *(Channel *)((long)Device->Speaker2Chan + uVar18) = CVar21;
          }
          iVar9 = iVar9 + 1;
          uVar17 = uVar3;
        } while (uVar3 != uVar6);
        return;
      }
      pbVar10 = (byte *)strchr((char *)__s,0x2c);
      pbVar24 = (byte *)0x0;
      if (pbVar10 != (byte *)0x0) {
        *pbVar10 = 0;
        do {
          do {
            pbVar10 = pbVar10 + 1;
            bVar5 = *pbVar10;
            iVar9 = isspace((uint)bVar5);
          } while (bVar5 == 0x2c);
          pbVar24 = pbVar10;
        } while (iVar9 != 0);
      }
      pbVar10 = (byte *)strchr((char *)__s,0x3d);
      if ((pbVar10 != (byte *)0x0) && (pbVar23 = pbVar10, __s != pbVar10)) break;
      if (LogLevel != NoLog) {
        al_print("(EE)","SetSpeakerArrangement","Malformed speaker key: %s\n",__s);
      }
    }
    do {
      pbVar8 = pbVar23;
      pbVar23 = pbVar8 + -1;
      iVar9 = isspace((uint)*pbVar23);
      if (__s == pbVar23) break;
    } while (iVar9 != 0);
    *pbVar8 = 0;
    iVar9 = strcmp((char *)__s,"fl");
    if ((iVar9 == 0) || (iVar9 = strcmp((char *)__s,"front-left"), iVar9 == 0)) {
      CVar21 = FrontLeft;
LAB_00414054:
      *pbVar10 = 0;
      do {
        pbVar10 = pbVar10 + 1;
        iVar9 = isspace((uint)*pbVar10);
      } while (iVar9 != 0);
      if (0 < (int)uVar6) {
        lVar12 = 0;
        do {
          if (Device->Speaker2Chan[lVar12] == CVar21) {
                    /* Begin: lexical_block_0_2 - Disjoint
                       Unresolved local var: long angle@[???] */
            lVar11 = strtol((char *)pbVar10,(char **)0x0,10);
            if (lVar11 + 0xb4U < 0x169) {
              Device->SpeakerAngle[lVar12] = ((float)lVar11 * 3.1415927) / 180.0;
            }
            else if (LogLevel != NoLog) {
              al_print("(EE)","SetSpeakerArrangement","Invalid angle for speaker \"%s\": %ld\n",__s,
                       lVar11);
            }
            break;
          }
          lVar12 = lVar12 + 1;
        } while (lVar12 < (int)uVar6);
      }
      goto joined_r0x00413ddc;
    }
    iVar9 = strcmp((char *)__s,"fr");
    if ((iVar9 == 0) || (iVar9 = strcmp((char *)__s,"front-right"), iVar9 == 0)) {
      CVar21 = FrontRight;
      goto LAB_00414054;
    }
    iVar9 = strcmp((char *)__s,"fc");
    if ((iVar9 == 0) || (iVar9 = strcmp((char *)__s,"front-center"), iVar9 == 0)) {
      CVar21 = FrontCenter;
      goto LAB_00414054;
    }
    iVar9 = strcmp((char *)__s,"bl");
    if ((iVar9 == 0) || (iVar9 = strcmp((char *)__s,"back-left"), iVar9 == 0)) {
      CVar21 = BackLeft;
      goto LAB_00414054;
    }
    iVar9 = strcmp((char *)__s,"br");
    if ((iVar9 == 0) || (iVar9 = strcmp((char *)__s,"back-right"), iVar9 == 0)) {
      CVar21 = BackRight;
      goto LAB_00414054;
    }
    iVar9 = strcmp((char *)__s,"bc");
    if ((iVar9 == 0) || (iVar9 = strcmp((char *)__s,"back-center"), iVar9 == 0)) {
      CVar21 = BackCenter;
      goto LAB_00414054;
    }
    iVar9 = strcmp((char *)__s,"sl");
    if ((iVar9 == 0) || (iVar9 = strcmp((char *)__s,"side-left"), iVar9 == 0)) {
      CVar21 = SideLeft;
      goto LAB_00414054;
    }
    iVar9 = strcmp((char *)__s,"sr");
    if ((iVar9 == 0) || (iVar9 = strcmp((char *)__s,"side-right"), iVar9 == 0)) {
      CVar21 = SideRight;
      goto LAB_00414054;
    }
    if (LogLevel != NoLog) {
      al_print("(EE)","SetSpeakerArrangement","Unknown speaker for %s: \"%s\"\n",__s2,__s);
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x413b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x413b14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x413b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x413b3c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 4 | `0x413b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4)` | Store value to memory address |
| 5 | `0x413b48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x413b48` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x413b48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x413b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 9 | `0x413b4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x413b4c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x413b4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x413b50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 13 | `0x413b50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x413b50` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x413b50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x413b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x80000000, 4)` | Integer inequality comparison (!=) |
| 17 | `0x413b60` | **CBRANCH** | `` | `(ram, 0x4141bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x413b74` | **COPY** | `(register, 0x5040, 8)` | `(const, 0xbf060a92bfc90fdb, 8)` | Direct copy/assignment of a value |
| 19 | `0x413b78` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 20 | `0x413b88` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833ffb, 8)` | Direct copy/assignment of a value |
| 21 | `0x413b8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 22 | `0x413b8c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x413b8c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x413b8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x413b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000083d, 8), (const, 0x2, 4)` | Store value to memory address |
| 26 | `0x413b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x7, 4)` | Store value to memory address |
| 27 | `0x413b90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x413b90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x413b90` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x413b90` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x413b90` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x413b90` | **PTRADD** | `(unique, 0x1000083d, 8)` | `(unique, 0x10000835, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x413b90` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x413b90` | **PTRADD** | `(unique, 0x1000084d, 8)` | `(unique, 0x10000845, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x413b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x1, 4)` | Store value to memory address |
| 36 | `0x413b90` | **PTRADD** | `(unique, 0x10000855, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x413b90` | **PTRADD** | `(unique, 0x1000085d, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x413b90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000085d, 8), (const, 0x0, 4)` | Store value to memory address |
| 39 | `0x413b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 40 | `0x413b94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x413b94` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x413b94` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x413b94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000390, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x413b98` | **BRANCH** | `` | `(ram, 0x413c54, 1)` | Unconditional jump to target address |
| 45 | `0x413ba0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3fc90fdb, 4)` | Direct copy/assignment of a value |
| 46 | `0x413bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4)` | Store value to memory address |
| 47 | `0x413bbc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x413bbc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x413bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x413bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000086d, 8), (const, 0x0, 4)` | Store value to memory address |
| 51 | `0x413bc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x413bc0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x413bc0` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x413bc0` | **PTRADD** | `(unique, 0x1000086d, 8)` | `(unique, 0x10000865, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x413bc0` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x413bc0` | **PTRADD** | `(unique, 0x1000087d, 8)` | `(unique, 0x10000875, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x413bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000087d, 8), (const, 0x1, 4)` | Store value to memory address |
| 58 | `0x413bc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc90fdb, 4)` | Store value to memory address |
| 59 | `0x413bc4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x413bc4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x413bc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x413bc8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x833fcf, 8)` | Direct copy/assignment of a value |
| 63 | `0x413bcc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 64 | `0x413bd0` | **BRANCH** | `` | `(ram, 0x413d14, 1)` | Unconditional jump to target address |
| 65 | `0x413be8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x4016cbe4, 4)` | Direct copy/assignment of a value |
| 66 | `0x413c08` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x833fdd, 8)` | Direct copy/assignment of a value |
| 67 | `0x413c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4)` | Store value to memory address |
| 68 | `0x413c0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x413c0c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x538, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x413c0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x413c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8), (const, 0x1, 4)` | Store value to memory address |
| 72 | `0x413c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8), (const, 0x4, 4)` | Store value to memory address |
| 73 | `0x413c10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x413c10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x413c10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x413c10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x413c10` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x413c10` | **PTRADD** | `(unique, 0x1000088d, 8)` | `(unique, 0x10000885, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x413c10` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x413c10` | **PTRADD** | `(unique, 0x1000089d, 8)` | `(unique, 0x10000895, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x413c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000089d, 8), (const, 0x5, 4)` | Store value to memory address |
| 82 | `0x413c10` | **PTRADD** | `(unique, 0x100008a5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x413c10` | **PTRADD** | `(unique, 0x100008ad, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x413c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 85 | `0x413c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc016cbe4, 4)` | Store value to memory address |
| 86 | `0x413c14` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x413c14` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x53c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x413c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x413c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8), (const, 0xbf490fdb, 4)` | Store value to memory address |
| 90 | `0x413c18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x413c18` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x413c18` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x413c18` | **PTRADD** | `(unique, 0x100008bd, 8)` | `(unique, 0x100008b5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x413c18` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x413c18` | **PTRADD** | `(unique, 0x100008cd, 8)` | `(unique, 0x100008c5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x413c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008cd, 8), (const, 0x3f490fdb, 4)` | Store value to memory address |
| 97 | `0x413c1c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x3, 8)` | Direct copy/assignment of a value |
| 98 | `0x413c20` | **BRANCH** | `` | `(ram, 0x413d14, 1)` | Unconditional jump to target address |
| 99 | `0x413c34` | **COPY** | `(register, 0x5040, 8)` | `(const, 0xbf060a92bff5be0b, 8)` | Direct copy/assignment of a value |
| 100 | `0x413c38` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3ff5be0b, 4)` | Direct copy/assignment of a value |
| 101 | `0x413c44` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x833fe9, 8)` | Direct copy/assignment of a value |
| 102 | `0x413c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 103 | `0x413c48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x413c48` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x50b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x413c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x413c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008dd, 8), (const, 0x2, 4)` | Store value to memory address |
| 107 | `0x413c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f5, 8), (const, 0x4, 4)` | Store value to memory address |
| 108 | `0x413c4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x413c4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x413c4c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x413c4c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x413c4c` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x413c4c` | **PTRADD** | `(unique, 0x100008dd, 8)` | `(unique, 0x100008d5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x413c4c` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x413c4c` | **PTRADD** | `(unique, 0x100008ed, 8)` | `(unique, 0x100008e5, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x413c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ed, 8), (const, 0x1, 4)` | Store value to memory address |
| 117 | `0x413c4c` | **PTRADD** | `(unique, 0x100008f5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x413c4c` | **PTRADD** | `(unique, 0x100008fd, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x413c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8), (const, 0x0, 4)` | Store value to memory address |
| 120 | `0x413c50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 121 | `0x413c50` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x413c50` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x413c50` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x413c50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000400, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x413c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000090d, 8), (const, 0x0, 4)` | Store value to memory address |
| 126 | `0x413c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b25, 8), (register, 0x5040, 8)` | Store value to memory address |
| 127 | `0x413c54` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x413c54` | **MULTIEQUAL** | `(register, 0x5040, 8)` | `(register, 0x5040, 8), (register, 0x5040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x413c54` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x413c54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x413c54` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x413c54` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x413c54` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x413c54` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x413c54` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x413c54` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x413c54` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x413c54` | **PTRADD** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000905, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x413c54` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x413c54` | **PTRADD** | `(unique, 0x1000091d, 8)` | `(unique, 0x10000915, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x413c54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091d, 8), (const, 0x3f060a92, 4)` | Store value to memory address |
| 142 | `0x413c54` | **CAST** | `(unique, 0x10000b25, 8)` | `(unique, 0xc400, 8)` | Type cast without changing bit representation |
| 143 | `0x413c58` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x4, 8)` | Direct copy/assignment of a value |
| 144 | `0x413c5c` | **BRANCH** | `` | `(ram, 0x413d14, 1)` | Unconditional jump to target address |
| 145 | `0x413c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4)` | Store value to memory address |
| 146 | `0x413c6c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x413c6c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x413c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x413c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092d, 8), (const, 0x2, 4)` | Store value to memory address |
| 150 | `0x413c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000945, 8), (const, 0x7, 4)` | Store value to memory address |
| 151 | `0x413c74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x413c74` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x413c74` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x413c74` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x413c74` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x413c74` | **PTRADD** | `(unique, 0x1000092d, 8)` | `(unique, 0x10000925, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x413c74` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x413c74` | **PTRADD** | `(unique, 0x1000093d, 8)` | `(unique, 0x10000935, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x413c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000093d, 8), (const, 0x1, 4)` | Store value to memory address |
| 160 | `0x413c74` | **PTRADD** | `(unique, 0x10000945, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x413c74` | **PTRADD** | `(unique, 0x1000094d, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x413c74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094d, 8), (const, 0x0, 4)` | Store value to memory address |
| 163 | `0x413c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000095d, 8), (const, 0x8, 4)` | Store value to memory address |
| 164 | `0x413c88` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x413c88` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x413c88` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x413c88` | **PTRADD** | `(unique, 0x1000095d, 8)` | `(unique, 0x10000955, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x413c88` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x413c88` | **PTRADD** | `(unique, 0x1000096d, 8)` | `(unique, 0x10000965, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x413c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000096d, 8), (const, 0x6, 4)` | Store value to memory address |
| 171 | `0x413c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097d, 8), (const, 0x0, 4)` | Store value to memory address |
| 172 | `0x413c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099d, 8), (const, 0xbfc90fdb, 4)` | Store value to memory address |
| 173 | `0x413c90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x413c90` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x413c90` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x413c90` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x413c90` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x413c90` | **PTRADD** | `(unique, 0x1000097d, 8)` | `(unique, 0x10000975, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x413c90` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x413c90` | **PTRADD** | `(unique, 0x1000098d, 8)` | `(unique, 0x10000985, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x413c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000098d, 8), (const, 0x3f060a92, 4)` | Store value to memory address |
| 182 | `0x413c90` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x413c90` | **PTRADD** | `(unique, 0x1000099d, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x413c90` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x413c90` | **PTRADD** | `(unique, 0x100009ad, 8)` | `(unique, 0x100009a5, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x413c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ad, 8), (const, 0xbf060a92, 4)` | Store value to memory address |
| 187 | `0x413c94` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40490fdb, 4)` | Direct copy/assignment of a value |
| 188 | `0x413ca4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x834009, 8)` | Direct copy/assignment of a value |
| 189 | `0x413ca8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc90fdb, 4)` | Store value to memory address |
| 190 | `0x413ca8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x413ca8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x413ca8` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x413ca8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000468, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x413cac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x5, 8)` | Direct copy/assignment of a value |
| 195 | `0x413cb0` | **BRANCH** | `` | `(ram, 0x413d14, 1)` | Unconditional jump to target address |
| 196 | `0x413cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4)` | Store value to memory address |
| 197 | `0x413cc0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x413cc0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x485, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x413cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x413cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 201 | `0x413cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009d5, 8), (const, 0x4, 4)` | Store value to memory address |
| 202 | `0x413cc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x413cc8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x413cc8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x413cc8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x413cc8` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x413cc8` | **PTRADD** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009b5, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x413cc8` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x413cc8` | **PTRADD** | `(unique, 0x100009cd, 8)` | `(unique, 0x100009c5, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x413cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cd, 8), (const, 0x2, 4)` | Store value to memory address |
| 211 | `0x413cc8` | **PTRADD** | `(unique, 0x100009d5, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x413cc8` | **PTRADD** | `(unique, 0x100009dd, 8)` | `(unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x413cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009dd, 8), (const, 0x7, 4)` | Store value to memory address |
| 214 | `0x413cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009ed, 8), (const, 0x1, 4)` | Store value to memory address |
| 215 | `0x413cdc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x413cdc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x413cdc` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x413cdc` | **PTRADD** | `(unique, 0x100009ed, 8)` | `(unique, 0x100009e5, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 219 | `0x413cdc` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x413cdc` | **PTRADD** | `(unique, 0x100009fd, 8)` | `(unique, 0x100009f5, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x413cdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fd, 8), (const, 0x8, 4)` | Store value to memory address |
| 222 | `0x413ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a0d, 8), (const, 0xbf060a92, 4)` | Store value to memory address |
| 223 | `0x413ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a2d, 8), (const, 0xc0278d36, 4)` | Store value to memory address |
| 224 | `0x413ce4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x413ce4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x413ce4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x413ce4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x413ce4` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x413ce4` | **PTRADD** | `(unique, 0x10000a0d, 8)` | `(unique, 0x10000a05, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x413ce4` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x413ce4` | **PTRADD** | `(unique, 0x10000a1d, 8)` | `(unique, 0x10000a15, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x413ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1d, 8), (const, 0x0, 4)` | Store value to memory address |
| 233 | `0x413ce4` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x413ce4` | **PTRADD** | `(unique, 0x10000a2d, 8)` | `(unique, 0x10000a25, 8), (const, 0x0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x413ce4` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x413ce4` | **PTRADD** | `(unique, 0x10000a3d, 8)` | `(unique, 0x10000a35, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x413ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3d, 8), (const, 0xbfc90fdb, 4)` | Store value to memory address |
| 238 | `0x413ce8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x40278d36, 4)` | Direct copy/assignment of a value |
| 239 | `0x413d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4)` | Store value to memory address |
| 240 | `0x413d04` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x413d04` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x413d04` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x413d04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b8, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x413d08` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x83401b, 8)` | Direct copy/assignment of a value |
| 245 | `0x413d0c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x6, 8)` | Direct copy/assignment of a value |
| 246 | `0x413d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4d, 8), (const, 0x3f060a92, 4)` | Store value to memory address |
| 247 | `0x413d10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x413d10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x4b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x413d10` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x413d10` | **PTRADD** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000a45, 8), (const, 0x4, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x413d10` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x413d10` | **PTRADD** | `(unique, 0x10000a5d, 8)` | `(unique, 0x10000a55, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x413d10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5d, 8), (const, 0x3fc90fdb, 4)` | Store value to memory address |
| 254 | `0x413d14` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x413d14` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (r...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x413d14` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x413d14` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x413d14` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x413d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 260 | `0x413d18` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x413d18` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x413d18` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x413d18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e8, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x413d1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 265 | `0x413d1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x413d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 267 | `0x413d24` | **CBRANCH** | `` | `(ram, 0x4141bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x413d2c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 269 | `0x413d2c` | **INT_SEXT** | `(register, 0x40d8, 8)` | `(unique, 0x10000b2d, 4)` | Sign-extend integer to a larger bit-width |
| 270 | `0x413d2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x164, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x413d2c` | **CAST** | `(unique, 0x10000b2d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 272 | `0x413d38` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 273 | `0x413d40` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(const, 0x0, 8), (const, 0x924810, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x413d40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000348, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x413d40` | **COPY** | `(unique, 0x10000a85, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 276 | `0x413d44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077e, 8)` | Load value from memory address |
| 277 | `0x413d44` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000a85, 8), (unique, 0x10000a8d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x413d44` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x413d44` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x413d44` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x413d44` | **PTRADD** | `(unique, 0x10000b31, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x413d44` | **PTRSUB** | `(unique, 0x1000077e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x413d44` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b31, 8)` | Type cast without changing bit representation |
| 284 | `0x413d4c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000280, 8)` | Direct function call |
| 285 | `0x413d4c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x413d4c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x413d4c` | **COPY** | `(unique, 0x10000280, 8)` | `(const, 0x834247, 8)` | Direct copy/assignment of a value |
| 288 | `0x413d50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 289 | `0x413d50` | **CBRANCH** | `` | `(ram, 0x413d64, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 290 | `0x413d54` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 291 | `0x413d5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 292 | `0x413d5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x413d5c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x413d60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 295 | `0x413d60` | **CBRANCH** | `` | `(ram, 0x413da0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 296 | `0x413d64` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x413d64` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x413d68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 299 | `0x413d6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x413d70` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40b0, 8), (const, 0x1d, 8)` | Signed integer less-than (<) |
| 301 | `0x413d70` | **CBRANCH** | `` | `(ram, 0x413d44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 302 | `0x413d70` | **COPY** | `(unique, 0x10000a8d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 303 | `0x413d74` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x413d74` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x413d80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 306 | `0x413d80` | **CBRANCH** | `` | `(ram, 0x4141bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x413d84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000520, 8)` | Load value from memory address |
| 308 | `0x413d84` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x413d88` | **INT_NOTEQUAL** | `(unique, 0x100006dc, 1)` | `(unique, 0x100006d8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x413d88` | **CBRANCH** | `` | `(ram, 0x4141bc, 1), (unique, 0x100006dc, 1)` | Conditional branch based on boolean condition |
| 311 | `0x413d88` | **MULTIEQUAL** | `(unique, 0x100006d8, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x413d88` | **MULTIEQUAL** | `(unique, 0x100006dd, 8)` | `(unique, 0x10000ac5, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x413d88` | **COPY** | `(unique, 0x10000ac5, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 314 | `0x413d8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100006d8, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| 315 | `0x413d90` | **CBRANCH** | `` | `(ram, 0x413dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 316 | `0x413d94` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 317 | `0x413d94` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100006dd, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x413d94` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x413da0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000b39, 4)` | Signed integer less-than (<) |
| 320 | `0x413da0` | **CBRANCH** | `` | `(ram, 0x413d74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x413da0` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 322 | `0x413da0` | **CAST** | `(unique, 0x10000b39, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 323 | `0x413db0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 324 | `0x413db0` | **CBRANCH** | `` | `(ram, 0x4141bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 325 | `0x413db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 326 | `0x413db4` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x413db8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x413db8` | **CBRANCH** | `` | `(ram, 0x413d74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 329 | `0x413db8` | **COPY** | `(unique, 0x10000a6d, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 330 | `0x413dbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x40b0, 4)` | Integer equality comparison (==) |
| 331 | `0x413dbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000a6d, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x413dbc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x413dc0` | **CBRANCH** | `` | `(ram, 0x413dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 334 | `0x413dc4` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 335 | `0x413dc4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x413dc4` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x413dc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 338 | `0x413dc8` | **CBRANCH** | `` | `(ram, 0x413dbc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 339 | `0x413dd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b3d, 8)` | Load value from memory address |
| 340 | `0x413dd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100006dd, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x413dd0` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x413dd0` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x413dd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x413dd0` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x413dd4` | **CALL** | `(unique, 0x10000b45, 8)` | `(ram, 0x31a9a0, 8), (register, 0x4000, 8)` | Direct function call |
| 346 | `0x413dd4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x413dd4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x413dd4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b45, 8)` | Type cast without changing bit representation |
| 349 | `0x413ddc` | **INT_EQUAL** | `(unique, 0x10000814, 1)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 350 | `0x413ddc` | **CBRANCH** | `` | `(ram, 0x4140fc, 1), (unique, 0x10000814, 1)` | Conditional branch based on boolean condition |
| 351 | `0x413ddc` | **MULTIEQUAL** | `(unique, 0x10000b1d, 8)` | `(unique, 0x10000acd, 8), (unique, 0x10000ad5, 8), (unique, 0x10000add...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x413ddc` | **MULTIEQUAL** | `(unique, 0x1000081d, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x413ddc` | **MULTIEQUAL** | `(unique, 0x10000821, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x413ddc` | **COPY** | `(unique, 0x10000acd, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 355 | `0x413ddc` | **COPY** | `(unique, 0x10000815, 8)` | `(unique, 0x10000b1d, 8)` | Direct copy/assignment of a value |
| 356 | `0x413e00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000815, 8)` | Load value from memory address |
| 357 | `0x413e04` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 358 | `0x413e04` | **CBRANCH** | `` | `(ram, 0x4140fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 359 | `0x413e10` | **CALL** | `(unique, 0x10000ba5, 8)` | `(ram, 0x31c350, 8), (unique, 0x10000b9d, 8), (const, 0x2c, 4)` | Direct function call |
| 360 | `0x413e10` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000081d, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x413e10` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x10000821, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x413e10` | **CAST** | `(unique, 0x10000b9d, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 363 | `0x413e10` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000ba5, 8)` | Type cast without changing bit representation |
| 364 | `0x413e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 365 | `0x413e18` | **CBRANCH** | `` | `(ram, 0x413e38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 366 | `0x413e18` | **COPY** | `(unique, 0x10000260, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 367 | `0x413e18` | **COPY** | `(unique, 0x10000a95, 8)` | `(unique, 0x10000260, 8)` | Direct copy/assignment of a value |
| 368 | `0x413e1c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 369 | `0x413e1c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x413e1c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x413e20` | **PTRADD** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x413e20` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 373 | `0x413e20` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x413e20` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x413e20` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x413e28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 377 | `0x413e28` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 378 | `0x413e28` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x413e28` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x16b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x413e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0x2c, 1)` | Integer equality comparison (==) |
| 381 | `0x413e30` | **CBRANCH** | `` | `(ram, 0x413e20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x413e34` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 383 | `0x413e34` | **CBRANCH** | `` | `(ram, 0x413e20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 384 | `0x413e34` | **COPY** | `(unique, 0x10000a9d, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 385 | `0x413e38` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x10000a95, 8), (unique, 0x10000a9d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x413e38` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x413e38` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x413e40` | **CALL** | `(unique, 0x10000bb5, 8)` | `(ram, 0x31c350, 8), (unique, 0x10000bad, 8), (const, 0x3d, 4)` | Direct function call |
| 389 | `0x413e40` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x413e40` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x413e40` | **CAST** | `(unique, 0x10000bad, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 392 | `0x413e40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bb5, 8)` | Type cast without changing bit representation |
| 393 | `0x413e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 394 | `0x413e48` | **CBRANCH** | `` | `(ram, 0x413fe8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 395 | `0x413e4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000815, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 396 | `0x413e50` | **CBRANCH** | `` | `(ram, 0x413fe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 397 | `0x413e50` | **COPY** | `(unique, 0x10000aad, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 398 | `0x413e54` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000228, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x413e58` | **MULTIEQUAL** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000aa5, 8), (unique, 0x10000aad, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x413e58` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x413e58` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x413e58` | **COPY** | `(unique, 0x10000228, 8)` | `(unique, 0x10000ab5, 8)` | Direct copy/assignment of a value |
| 403 | `0x413e5c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 404 | `0x413e60` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 405 | `0x413e60` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 406 | `0x413e60` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x413e60` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x413e64` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000815, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 409 | `0x413e68` | **CBRANCH** | `` | `(ram, 0x413e70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 410 | `0x413e6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 411 | `0x413e6c` | **CBRANCH** | `` | `(ram, 0x413e58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 412 | `0x413e6c` | **COPY** | `(unique, 0x10000aa5, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 413 | `0x413e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1)` | Store value to memory address |
| 414 | `0x413e7c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x413e7c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x413e80` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000bbd, 8), (unique, 0x100002b8, 8)` | Direct function call |
| 417 | `0x413e80` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x413e80` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x413e80` | **COPY** | `(unique, 0x100002b8, 8)` | `(const, 0x83663f, 8)` | Direct copy/assignment of a value |
| 420 | `0x413e80` | **CAST** | `(unique, 0x10000bbd, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 421 | `0x413e84` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 422 | `0x413e84` | **CBRANCH** | `` | `(ram, 0x414018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 423 | `0x413e94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000bc5, 8), (unique, 0x100002c0, 8)` | Direct function call |
| 424 | `0x413e94` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x413e94` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x413e94` | **COPY** | `(unique, 0x100002c0, 8)` | `(const, 0x836642, 8)` | Direct copy/assignment of a value |
| 427 | `0x413e94` | **CAST** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 428 | `0x413e98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 429 | `0x413e98` | **CBRANCH** | `` | `(ram, 0x414018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 430 | `0x413ea8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000bcd, 8), (unique, 0x100002c8, 8)` | Direct function call |
| 431 | `0x413ea8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x413ea8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x413ea8` | **COPY** | `(unique, 0x100002c8, 8)` | `(const, 0x83664d, 8)` | Direct copy/assignment of a value |
| 434 | `0x413ea8` | **CAST** | `(unique, 0x10000bcd, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 435 | `0x413eac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 436 | `0x413eac` | **CBRANCH** | `` | `(ram, 0x414020, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 437 | `0x413ebc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000bd5, 8), (unique, 0x100002d0, 8)` | Direct function call |
| 438 | `0x413ebc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x413ebc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x413ebc` | **COPY** | `(unique, 0x100002d0, 8)` | `(const, 0x836650, 8)` | Direct copy/assignment of a value |
| 441 | `0x413ebc` | **CAST** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 442 | `0x413ec0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 443 | `0x413ec0` | **CBRANCH** | `` | `(ram, 0x414020, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 444 | `0x413ed0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000bdd, 8), (unique, 0x100002d8, 8)` | Direct function call |
| 445 | `0x413ed0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x413ed0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x413ed0` | **COPY** | `(unique, 0x100002d8, 8)` | `(const, 0x83665c, 8)` | Direct copy/assignment of a value |
| 448 | `0x413ed0` | **CAST** | `(unique, 0x10000bdd, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 449 | `0x413ed4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 450 | `0x413ed4` | **CBRANCH** | `` | `(ram, 0x414028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 451 | `0x413ee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000be5, 8), (unique, 0x100002e0, 8)` | Direct function call |
| 452 | `0x413ee4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x413ee4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x413ee4` | **COPY** | `(unique, 0x100002e0, 8)` | `(const, 0x83665f, 8)` | Direct copy/assignment of a value |
| 455 | `0x413ee4` | **CAST** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 456 | `0x413ee8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 457 | `0x413ee8` | **CBRANCH** | `` | `(ram, 0x414028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 458 | `0x413ef8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000bed, 8), (unique, 0x100002e8, 8)` | Direct function call |
| 459 | `0x413ef8` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x413ef8` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x413ef8` | **COPY** | `(unique, 0x100002e8, 8)` | `(const, 0x83666c, 8)` | Direct copy/assignment of a value |
| 462 | `0x413ef8` | **CAST** | `(unique, 0x10000bed, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 463 | `0x413efc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 464 | `0x413efc` | **CBRANCH** | `` | `(ram, 0x414030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 465 | `0x413f0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000bf5, 8), (unique, 0x100002f0, 8)` | Direct function call |
| 466 | `0x413f0c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x413f0c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x413f0c` | **COPY** | `(unique, 0x100002f0, 8)` | `(const, 0x83666f, 8)` | Direct copy/assignment of a value |
| 469 | `0x413f0c` | **CAST** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 470 | `0x413f10` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 471 | `0x413f10` | **CBRANCH** | `` | `(ram, 0x414030, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 472 | `0x413f20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000bfd, 8), (unique, 0x100002f8, 8)` | Direct function call |
| 473 | `0x413f20` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x413f20` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x214, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x413f20` | **COPY** | `(unique, 0x100002f8, 8)` | `(const, 0x836679, 8)` | Direct copy/assignment of a value |
| 476 | `0x413f20` | **CAST** | `(unique, 0x10000bfd, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 477 | `0x413f24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 478 | `0x413f24` | **CBRANCH** | `` | `(ram, 0x414038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 479 | `0x413f34` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000c05, 8), (unique, 0x10000300, 8)` | Direct function call |
| 480 | `0x413f34` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x413f34` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x413f34` | **COPY** | `(unique, 0x10000300, 8)` | `(const, 0x83667c, 8)` | Direct copy/assignment of a value |
| 483 | `0x413f34` | **CAST** | `(unique, 0x10000c05, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 484 | `0x413f38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 485 | `0x413f38` | **CBRANCH** | `` | `(ram, 0x414038, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 486 | `0x413f48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000c0d, 8), (unique, 0x10000308, 8)` | Direct function call |
| 487 | `0x413f48` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x413f48` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x22e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x413f48` | **COPY** | `(unique, 0x10000308, 8)` | `(const, 0x836687, 8)` | Direct copy/assignment of a value |
| 490 | `0x413f48` | **CAST** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 491 | `0x413f4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 492 | `0x413f4c` | **CBRANCH** | `` | `(ram, 0x414040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 493 | `0x413f5c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000c15, 8), (unique, 0x10000310, 8)` | Direct function call |
| 494 | `0x413f5c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x413f5c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x23b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x413f5c` | **COPY** | `(unique, 0x10000310, 8)` | `(const, 0x83668a, 8)` | Direct copy/assignment of a value |
| 497 | `0x413f5c` | **CAST** | `(unique, 0x10000c15, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 498 | `0x413f60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 499 | `0x413f60` | **CBRANCH** | `` | `(ram, 0x414040, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 500 | `0x413f70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000c1d, 8), (unique, 0x10000290, 8)` | Direct function call |
| 501 | `0x413f70` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x413f70` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x413f70` | **COPY** | `(unique, 0x10000290, 8)` | `(const, 0x8343c1, 8)` | Direct copy/assignment of a value |
| 504 | `0x413f70` | **CAST** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 505 | `0x413f74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 506 | `0x413f74` | **CBRANCH** | `` | `(ram, 0x414048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 507 | `0x413f84` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000c25, 8), (unique, 0x10000318, 8)` | Direct function call |
| 508 | `0x413f84` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x413f84` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x255, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x413f84` | **COPY** | `(unique, 0x10000318, 8)` | `(const, 0x836696, 8)` | Direct copy/assignment of a value |
| 511 | `0x413f84` | **CAST** | `(unique, 0x10000c25, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 512 | `0x413f88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 513 | `0x413f88` | **CBRANCH** | `` | `(ram, 0x414048, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 514 | `0x413f98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000c2d, 8), (unique, 0x10000340, 8)` | Direct function call |
| 515 | `0x413f98` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x413f98` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x413f98` | **COPY** | `(unique, 0x10000340, 8)` | `(const, 0x83b0f9, 8)` | Direct copy/assignment of a value |
| 518 | `0x413f98` | **CAST** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 519 | `0x413f9c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 520 | `0x413f9c` | **CBRANCH** | `` | `(ram, 0x414050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 521 | `0x413fac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10000c35, 8), (unique, 0x10000320, 8)` | Direct function call |
| 522 | `0x413fac` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x413fac` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x413fac` | **COPY** | `(unique, 0x10000320, 8)` | `(const, 0x8366a0, 8)` | Direct copy/assignment of a value |
| 525 | `0x413fac` | **CAST** | `(unique, 0x10000c35, 8)` | `(unique, 0x10000815, 8)` | Type cast without changing bit representation |
| 526 | `0x413fb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 527 | `0x413fb0` | **CBRANCH** | `` | `(ram, 0x414050, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 528 | `0x413fb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 529 | `0x413fb8` | **CBRANCH** | `` | `(ram, 0x4140f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 530 | `0x413fb8` | **COPY** | `(unique, 0x10000aed, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 531 | `0x413fdc` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000268, 8), (unique, 0x10000298, 8),...` | Direct function call |
| 532 | `0x413fdc` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x413fdc` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x413fdc` | **COPY** | `(unique, 0x10000268, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 535 | `0x413fdc` | **COPY** | `(unique, 0x10000298, 8)` | `(const, 0x83660e, 8)` | Direct copy/assignment of a value |
| 536 | `0x413fdc` | **COPY** | `(unique, 0x10000328, 8)` | `(const, 0x8366ab, 8)` | Direct copy/assignment of a value |
| 537 | `0x413fe0` | **COPY** | `(unique, 0x10000ae5, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 538 | `0x413fec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 539 | `0x413fec` | **CBRANCH** | `` | `(ram, 0x4140f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 540 | `0x413fec` | **COPY** | `(unique, 0x10000b0d, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 541 | `0x41400c` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000270, 8), (unique, 0x100002a0, 8),...` | Direct function call |
| 542 | `0x41400c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x41400c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x41400c` | **COPY** | `(unique, 0x10000270, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 545 | `0x41400c` | **COPY** | `(unique, 0x100002a0, 8)` | `(const, 0x83660e, 8)` | Direct copy/assignment of a value |
| 546 | `0x41400c` | **COPY** | `(unique, 0x100002b0, 8)` | `(const, 0x836624, 8)` | Direct copy/assignment of a value |
| 547 | `0x414010` | **COPY** | `(unique, 0x10000add, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 548 | `0x414018` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 549 | `0x414018` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x414018` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x41401c` | **BRANCH** | `` | `(ram, 0x414054, 1)` | Unconditional jump to target address |
| 552 | `0x414020` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 553 | `0x414020` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x414020` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x414024` | **BRANCH** | `` | `(ram, 0x414054, 1)` | Unconditional jump to target address |
| 556 | `0x414028` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 557 | `0x414028` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x414028` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x41402c` | **BRANCH** | `` | `(ram, 0x414054, 1)` | Unconditional jump to target address |
| 560 | `0x414030` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 561 | `0x414030` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x414030` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x414034` | **BRANCH** | `` | `(ram, 0x414054, 1)` | Unconditional jump to target address |
| 564 | `0x414038` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 565 | `0x414038` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x414038` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x41403c` | **BRANCH** | `` | `(ram, 0x414054, 1)` | Unconditional jump to target address |
| 568 | `0x414040` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| 569 | `0x414040` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x414040` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x414044` | **BRANCH** | `` | `(ram, 0x414054, 1)` | Unconditional jump to target address |
| 572 | `0x414048` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 573 | `0x414048` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x414048` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x41404c` | **BRANCH** | `` | `(ram, 0x414054, 1)` | Unconditional jump to target address |
| 576 | `0x414050` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 577 | `0x414050` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x414050` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x414054` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1)` | Store value to memory address |
| 580 | `0x414054` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (register, 0x40b8, 4), (register, 0x40b8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x414054` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x414054` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x414054` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x414054` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x414058` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x414058` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 587 | `0x414058` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x414058` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x414058` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x41405c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325b80, 8), (register, 0x4000, 4)` | Direct function call |
| 591 | `0x41405c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 592 | `0x41405c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x41405c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x414060` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 595 | `0x414060` | **CBRANCH** | `` | `(ram, 0x414058, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 596 | `0x414068` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000c3d, 4)` | Signed integer less-than (<) |
| 597 | `0x414068` | **CBRANCH** | `` | `(ram, 0x4140f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 598 | `0x414068` | **COPY** | `(unique, 0x10000af5, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 599 | `0x414068` | **CAST** | `(unique, 0x10000c3d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 600 | `0x41406c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 601 | `0x414070` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x414074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 603 | `0x414074` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x414074` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x414078` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x40b8, 4)` | Integer equality comparison (==) |
| 606 | `0x41407c` | **CBRANCH** | `` | `(ram, 0x414090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 607 | `0x414080` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 608 | `0x414088` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40d8, 8)` | Signed integer less-than (<) |
| 609 | `0x414088` | **CBRANCH** | `` | `(ram, 0x414070, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 610 | `0x414088` | **COPY** | `(unique, 0x10000b15, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 611 | `0x41409c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (unique, 0x10000c41, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 612 | `0x41409c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x41409c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x3d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x41409c` | **CAST** | `(unique, 0x10000c41, 8)` | `(register, 0x40c0, 8)` | Type cast without changing bit representation |
| 615 | `0x4140a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Integer addition |
| 616 | `0x4140ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (const, 0x169, 8)` | Unsigned integer less-than (<) |
| 617 | `0x4140ac` | **CBRANCH** | `` | `(ram, 0x4140cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 618 | `0x4140b0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 8)` | P-code operation |
| 619 | `0x4140b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 620 | `0x4140b8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 621 | `0x4140c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 622 | `0x4140c0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4140c0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x400, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4140c0` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4140c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000588, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x4140c4` | **COPY** | `(unique, 0x10000ad5, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 627 | `0x4140d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x95d958, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 628 | `0x4140d0` | **CBRANCH** | `` | `(ram, 0x4140f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 629 | `0x4140d0` | **COPY** | `(unique, 0x10000afd, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 630 | `0x4140f4` | **CALL** | `` | `(ram, 0x3f9044, 8), (unique, 0x10000278, 8), (unique, 0x100002a8, 8),...` | Direct function call |
| 631 | `0x4140f4` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4140f4` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x424, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4140f4` | **COPY** | `(unique, 0x10000278, 8)` | `(const, 0x833c76, 8)` | Direct copy/assignment of a value |
| 634 | `0x4140f4` | **COPY** | `(unique, 0x100002a8, 8)` | `(const, 0x83660e, 8)` | Direct copy/assignment of a value |
| 635 | `0x4140f4` | **COPY** | `(unique, 0x10000330, 8)` | `(const, 0x8366c9, 8)` | Direct copy/assignment of a value |
| 636 | `0x4140f4` | **COPY** | `(unique, 0x10000b05, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 637 | `0x414100` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 638 | `0x414100` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(unique, 0x1000081d, 4), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x414100` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(unique, 0x10000821, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x414108` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000b4d, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 641 | `0x414108` | **CBRANCH** | `` | `(ram, 0x4141bc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 642 | `0x414108` | **CAST** | `(unique, 0x10000b4d, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 643 | `0x41410c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Zero-extend integer to a larger bit-width |
| 644 | `0x414110` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 645 | `0x414114` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x414114` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100007cd, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 647 | `0x414118` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x10000230, 8), (const, 0x1, 8)` | Integer subtraction |
| 648 | `0x41411c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 649 | `0x414120` | **BRANCH** | `` | `(ram, 0x414134, 1)` | Unconditional jump to target address |
| 650 | `0x414120` | **COPY** | `(unique, 0x10000a75, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 651 | `0x414120` | **COPY** | `(unique, 0x10000abd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 652 | `0x414124` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4068, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 653 | `0x414128` | **INT_NOTEQUAL** | `(unique, 0x100006ed, 1)` | `(register, 0x4068, 8), (unique, 0x100006e5, 8)` | Integer inequality comparison (!=) |
| 654 | `0x41412c` | **CBRANCH** | `` | `(ram, 0x4141a4, 1), (unique, 0x100006ed, 1)` | Conditional branch based on boolean condition |
| 655 | `0x41412c` | **MULTIEQUAL** | `(unique, 0x100006e5, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x414134` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4068, 8), (const, 0x1, 8)` | Integer addition |
| 657 | `0x414134` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000a75, 8), (unique, 0x10000a7d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x414134` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x414134` | **MULTIEQUAL** | `(unique, 0x10000230, 8)` | `(unique, 0x10000abd, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x414134` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x414134` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x414134` | **MULTIEQUAL** | `(unique, 0x100007cd, 8)` | `(unique, 0x10000598, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x41413c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000b51, 8), (register, 0x40d8, 8)` | Signed integer less-than (<) |
| 664 | `0x41413c` | **CBRANCH** | `` | `(ram, 0x414124, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 665 | `0x41413c` | **CAST** | `(unique, 0x10000b51, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 666 | `0x414140` | **COPY** | `(register, 0x4078, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 667 | `0x414144` | **INT_AND** | `(register, 0x4070, 8)` | `(register, 0x4068, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 668 | `0x414148` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000b59, 4)` | Sign-extend integer to a larger bit-width |
| 669 | `0x414148` | **SUBPIECE** | `(register, 0x4070, 4)` | `(register, 0x4070, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 670 | `0x414148` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x414148` | **MULTIEQUAL** | `(register, 0x4078, 8)` | `(register, 0x4078, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x414148` | **CAST** | `(unique, 0x10000b59, 4)` | `(register, 0x4070, 4)` | Type cast without changing bit representation |
| 673 | `0x41414c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 674 | `0x41414c` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4048, 8), (register, 0x4078, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x414150` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 676 | `0x414150` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x414150` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100005c0, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x414154` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (register, 0x4078, 4)` | Integer addition |
| 679 | `0x414154` | **SUBPIECE** | `(register, 0x4078, 4)` | `(register, 0x4078, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 680 | `0x414158` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x1, 8)` | Integer addition |
| 681 | `0x41415c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 682 | `0x414160` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 683 | `0x414160` | **INT_ZEXT** | `(register, 0x4070, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 684 | `0x414160` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000a65, 4), (unique, 0x10000a69, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x414160` | **COPY** | `(unique, 0x10000a65, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 686 | `0x414160` | **COPY** | `(unique, 0x10000a69, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 687 | `0x414164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 688 | `0x414168` | **CBRANCH** | `` | `(ram, 0x414148, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 689 | `0x41417c` | **INT_LEFT** | `(unique, 0x67500, 8)` | `(unique, 0x100006e5, 8), (const, 0x2, 8)` | Left bit shift |
| 690 | `0x41417c` | **INT_RIGHT** | `(unique, 0x67600, 8)` | `(unique, 0x100006e5, 8), (const, 0x1f, 8)` | Unsigned (logical) right bit shift |
| 691 | `0x41417c` | **INT_2COMP** | `(unique, 0x67a00, 8)` | `(unique, 0x67600, 8)` | Two's complement negation (unary minus) |
| 692 | `0x41417c` | **INT_AND** | `(unique, 0x67c00, 8)` | `(unique, 0x67a00, 8), (const, 0xfffffffc00000000, 8)` | Bitwise AND |
| 693 | `0x41417c` | **INT_OR** | `(register, 0x4070, 8)` | `(unique, 0x67c00, 8), (unique, 0x67500, 8)` | Bitwise OR |
| 694 | `0x414180` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 695 | `0x414180` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x414180` | **INT_ADD** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000b5d, 8), (register, 0x4070, 8)` | Integer addition |
| 697 | `0x414180` | **CAST** | `(unique, 0x10000b5d, 8)` | `(unique, 0x100005f8, 8)` | Type cast without changing bit representation |
| 698 | `0x414180` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b65, 8)` | Type cast without changing bit representation |
| 699 | `0x414184` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 700 | `0x414184` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x414184` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000610, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x41418c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 703 | `0x41418c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x41418c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x41418c` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x41418c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000648, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x414190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 708 | `0x414190` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x414190` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x348, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x414190` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x414190` | **INT_ADD** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000b6d, 8), (register, 0x4070, 8)` | Integer addition |
| 712 | `0x414190` | **CAST** | `(unique, 0x10000b6d, 8)` | `(unique, 0x10000660, 8)` | Type cast without changing bit representation |
| 713 | `0x414190` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b75, 8)` | Type cast without changing bit representation |
| 714 | `0x414194` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 715 | `0x414194` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x414194` | **INT_ADD** | `(unique, 0x10000b85, 8)` | `(unique, 0x10000b7d, 8), (register, 0x4070, 8)` | Integer addition |
| 717 | `0x414194` | **CAST** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000678, 8)` | Type cast without changing bit representation |
| 718 | `0x414194` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b85, 8)` | Type cast without changing bit representation |
| 719 | `0x414198` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 720 | `0x414198` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x414198` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000690, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x41419c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 723 | `0x41419c` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x41419c` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x41419c` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x41419c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100006a8, 8), (register, 0x4068, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x4141a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 728 | `0x4141a0` | **INDIRECT** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4141a0` | **INDIRECT** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4141a0` | **PTRSUB** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x4141a0` | **INT_ADD** | `(unique, 0x10000b95, 8)` | `(unique, 0x10000b8d, 8), (register, 0x4070, 8)` | Integer addition |
| 732 | `0x4141a0` | **CAST** | `(unique, 0x10000b8d, 8)` | `(unique, 0x100006c0, 8)` | Type cast without changing bit representation |
| 733 | `0x4141a0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000b95, 8)` | Type cast without changing bit representation |
| 734 | `0x4141a4` | **INT_ADD** | `(unique, 0x23700, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 735 | `0x4141a4` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4141a4` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4141ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 738 | `0x4141b8` | **CBRANCH** | `` | `(ram, 0x414134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 739 | `0x4141b8` | **COPY** | `(unique, 0x10000a7d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 740 | `0x4141bc` | **MULTIEQUAL** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x4141bc` | **MULTIEQUAL** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x4141d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 743 | `0x4141d8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 744 | `0x4141d8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 745 | `0x4141d8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 746 | `0x4141d8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 747 | `0x4141d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 748 | `0x4141d8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 749 | `0x4141d8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 750 | `0x4141d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 751 | `0x4141d8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 752 | `0x4141d8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 753 | `0x4141d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 754 | `0x4141d8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 755 | `0x4141d8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 756 | `0x4141d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 757 | `0x4141d8` | **COPY** | `(ram, 0x95d958, 4)` | `(ram, 0x95d958, 4)` | Direct copy/assignment of a value |
| 758 | `0x4141d8` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 759 | `0x4141d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| INT_SUB | Integer subtraction |
| INT_AND | Bitwise AND |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_LEFT | Left bit shift |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar16 | (unique, 0x10000230, 8) | ? | — | 686 | 4728 | 4042 |
| uVar16 | (unique, 0x10000abd, 8) | ? | — | 4728 | 6007 | 1279 |
| uVar16 | (register, 0x4050, 8) | ? | — | 686 | 4728 | 4042 |
| pAVar15 | (unique, 0x10000598, 8) | ? | — | 5758 | 5844 | 86 |
| pAVar15 | (unique, 0x100007cd, 8) | ? | — | 5844 | 5852 | 8 |
| pAVar15 | (register, 0x4048, 8) | ? | — | 5761 | 5852 | 91 |
| MVar14 | (unique, 0x48f00, 4) | ? | — | 1128 | 4628 | 3500 |
| MVar14 | (unique, 0x48f00, 4) | ? | — | 246 | 5798 | 5552 |
| MVar14 | (unique, 0x49300, 4) | ? | — | 1143 | 4628 | 3485 |
| MVar14 | (unique, 0x49300, 4) | ? | — | 262 | 5798 | 5536 |
| MVar14 | (unique, 0x100006d8, 4) | ? | — | 248 | 5798 | 5550 |
| MVar14 | (register, 0x4048, 4) | ? | — | 1136 | 4628 | 3492 |
| MVar13 | (unique, 0x100006dd, 8) | ? | — | 2899 | 5800 | 2901 |
| MVar13 | (unique, 0x10000a6d, 8) | ? | — | 2897 | 5997 | 3100 |
| MVar13 | (unique, 0x10000ac5, 8) | ? | — | 5800 | 6008 | 208 |
| MVar13 | (register, 0x4040, 8) | ? | — | 2899 | 5749 | 2850 |
| MVar13 | (register, 0x4040, 8) | ? | — | 2897 | 5747 | 2850 |
| MVar13 | (register, 0x4040, 8) | ? | — | 2897 | 5748 | 2851 |
| MVar13 | (register, 0x4040, 8) | ? | — | 5744 | 5800 | 56 |
| lVar12 | (unique, 0x23700, 8) | ? | — | 958 | 3525 | 2567 |
| lVar12 | (unique, 0x10000a85, 8) | ? | — | 3499 | 6000 | 2501 |
| lVar12 | (unique, 0x10000a8d, 8) | ? | — | 3499 | 6001 | 2502 |
| lVar12 | (register, 0x4040, 8) | ? | — | 2904 | 5827 | 2923 |
| lVar12 | (register, 0x4040, 8) | ? | — | 150 | 2904 | 2754 |
| lVar12 | (register, 0x4040, 8) | ? | — | 1206 | 2904 | 1698 |
| lVar12 | (register, 0x4040, 8) | ? | — | 1262 | 2904 | 1642 |
| lVar12 | (register, 0x4040, 8) | ? | — | 1345 | 2904 | 1559 |
| lVar12 | (register, 0x4040, 8) | ? | — | 1382 | 2904 | 1522 |
| lVar12 | (register, 0x40b0, 8) | ? | — | 225 | 3499 | 3274 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 958 | 5830 | 4872 |
| lVar12 | (register, 0x40c8, 8) | ? | — | 933 | 3525 | 2592 |
| lVar11 | (register, 0x4000, 8) | ? | — | 978 | 1060 | 82 |
| pbVar10 | (register, 0x4000, 8) | ? | — | 352 | 6038 | 5686 |
| pbVar10 | (register, 0x4000, 8) | ? | — | 382 | 6040 | 5658 |
| pbVar10 | (register, 0x40c0, 8) | ? | — | 914 | 3518 | 2604 |
| pbVar10 | (register, 0x40c0, 8) | ? | — | 914 | 6058 | 5144 |
| pbVar10 | (register, 0x40d0, 8) | ? | — | 358 | 3531 | 3173 |
| pbVar10 | (register, 0x40d0, 8) | ? | — | 358 | 6003 | 5645 |
| __ptr | (register, 0x4000, 8) | ? | — | 664 | 6025 | 5361 |
| iVar9 | (unique, 0x23700, 4) | ? | — | 4707 | 4708 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 202 | 203 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 209 | 210 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 363 | 375 | 12 |
| iVar9 | (register, 0x4000, 4) | ? | — | 401 | 412 | 11 |
| iVar9 | (register, 0x4000, 4) | ? | — | 428 | 429 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 441 | 442 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 454 | 455 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 467 | 468 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 480 | 481 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 493 | 494 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 506 | 507 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 519 | 520 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 532 | 533 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 545 | 546 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 558 | 559 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 571 | 572 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 584 | 585 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 597 | 598 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 610 | 611 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 623 | 624 | 1 |
| iVar9 | (register, 0x4000, 4) | ? | — | 918 | 919 | 1 |
| iVar9 | (register, 0x4058, 4) | ? | — | 735 | 4708 | 3973 |
| iVar9 | (register, 0x4058, 4) | ? | — | 4707 | 4711 | 4 |
| __s | (unique, 0x10000815, 8) | ? | — | 321 | 6056 | 5735 |
| Device | (register, 0x4000, 8) | ? | — | 5685 | 5992 | 307 |
| pbVar8 | (unique, 0x10000228, 8) | ? | — | 394 | 6006 | 5612 |
| pAVar7 | (unique, 0x1a5b00, 8) | ? | — | 721 | 5761 | 5040 |
| uVar6 | (unique, 0x4cd00, 4) | ? | — | 178 | 6057 | 5879 |
| bVar5 | (unique, 0x49f00, 1) | ? | — | 359 | 2523 | 2164 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 762 | 1854 | 1092 |
| uVar4 | (unique, 0x10000a65, 4) | ? | — | 1854 | 5995 | 4141 |
| uVar4 | (unique, 0x10000a69, 4) | ? | — | 1854 | 5996 | 4142 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 692 | 6027 | 5335 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 5686 | 5973 | 287 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 236 | 237 | 1 |
| uVar26 | (register, 0x5040, 8) | ? | — | 1522 | 4121 | 2599 |
| uVar26 | (register, 0x5040, 8) | ? | — | 1516 | 4121 | 2605 |
| uVar26 | (register, 0x5040, 8) | ? | — | 1519 | 4121 | 2602 |
| AVar25 | (unique, 0x49a00, 4) | ? | — | 820 | 840 | 20 |
| AVar25 | (register, 0x5000, 4) | ? | — | 161 | 4599 | 4438 |
| AVar25 | (register, 0x5000, 4) | ? | — | 4599 | 4610 | 11 |
| AVar25 | (register, 0x5000, 4) | ? | — | 1181 | 4599 | 3418 |
| AVar25 | (register, 0x5000, 4) | ? | — | 1243 | 4599 | 3356 |
| AVar25 | (register, 0x5000, 4) | ? | — | 1306 | 4599 | 3293 |
| AVar25 | (register, 0x5000, 4) | ? | — | 1349 | 4599 | 3250 |
| AVar25 | (register, 0x5000, 4) | ? | — | 126 | 4610 | 4484 |
| AVar25 | (register, 0x5000, 4) | ? | — | 1276 | 4610 | 3334 |
| pbVar24 | (unique, 0x10000a95, 8) | ? | — | 3532 | 6002 | 2470 |
| pbVar24 | (unique, 0x10000a9d, 8) | ? | — | 3532 | 6003 | 2471 |
| pbVar24 | (unique, 0x10000acd, 8) | ? | — | 5865 | 6009 | 144 |
| pbVar24 | (unique, 0x10000ad5, 8) | ? | — | 5865 | 6010 | 145 |
| pbVar24 | (unique, 0x10000add, 8) | ? | — | 5865 | 6011 | 146 |
| pbVar24 | (unique, 0x10000ae5, 8) | ? | — | 5865 | 6012 | 147 |
| pbVar24 | (unique, 0x10000aed, 8) | ? | — | 5865 | 6013 | 148 |
| pbVar24 | (unique, 0x10000af5, 8) | ? | — | 5865 | 6014 | 149 |
| pbVar24 | (unique, 0x10000afd, 8) | ? | — | 5865 | 6015 | 150 |
| pbVar24 | (unique, 0x10000b05, 8) | ? | — | 5865 | 6016 | 151 |
| pbVar24 | (unique, 0x10000b0d, 8) | ? | — | 5865 | 6017 | 152 |
| pbVar24 | (unique, 0x10000b15, 8) | ? | — | 5865 | 6018 | 153 |
| pbVar24 | (unique, 0x10000b1d, 8) | ? | — | 5865 | 6019 | 154 |
| pbVar24 | (register, 0x40d0, 8) | ? | — | 3532 | 6018 | 2486 |
| pbVar23 | (unique, 0x10000aa5, 8) | ? | — | 4727 | 6004 | 1277 |
| pbVar23 | (unique, 0x10000aad, 8) | ? | — | 4727 | 6005 | 1278 |
| pbVar23 | (unique, 0x10000ab5, 8) | ? | — | 4727 | 6006 | 1279 |
| pbVar23 | (register, 0x40b8, 8) | ? | — | 394 | 6004 | 5610 |
| ppcVar22 | (unique, 0x23700, 8) | ? | — | 3511 | 5740 | 2229 |
| ppcVar22 | (unique, 0x23700, 8) | ? | — | 3511 | 5742 | 2231 |
| ppcVar22 | (register, 0x40b8, 8) | ? | — | 206 | 5742 | 5536 |
| CVar21 | (unique, 0x49a00, 4) | ? | — | 851 | 864 | 13 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 949 | 4676 | 3727 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 4676 | 4683 | 7 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 4676 | 4682 | 6 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 4676 | 4681 | 5 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 4676 | 4680 | 4 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 4676 | 4679 | 3 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 4676 | 4678 | 2 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 4676 | 4677 | 1 |
| CVar21 | (register, 0x40b8, 4) | ? | — | 4675 | 4676 | 1 |
| __s2 | (unique, 0x23700, 8) | ? | — | 1200 | 3489 | 2289 |
| __s2 | (unique, 0x23700, 8) | ? | — | 1256 | 3489 | 2233 |
| __s2 | (unique, 0x23700, 8) | ? | — | 137 | 3490 | 3353 |
| __s2 | (unique, 0x23700, 8) | ? | — | 1286 | 3490 | 2204 |
| __s2 | (register, 0x40a0, 8) | ? | — | 209 | 3489 | 3280 |
| __s2 | (register, 0x40a0, 8) | ? | — | 3489 | 3490 | 1 |
| __s2 | (register, 0x40a0, 8) | ? | — | 1334 | 3489 | 2155 |
| __s2 | (register, 0x40a0, 8) | ? | — | 1381 | 3489 | 2108 |
| uVar20 | (unique, 0x23700, 8) | ? | — | 742 | 3320 | 2578 |
| uVar20 | (register, 0x4078, 8) | ? | — | 742 | 5761 | 5019 |
| uVar20 | (register, 0x4078, 8) | ? | — | 707 | 3320 | 2613 |
| iVar19 | (register, 0x4078, 4) | ? | — | 735 | 3271 | 2536 |
| uVar18 | (unique, 0x100006e5, 8) | ? | — | 801 | 5801 | 5000 |
| uVar18 | (register, 0x4070, 8) | ? | — | 892 | 5801 | 4909 |
| uVar18 | (register, 0x4070, 8) | ? | — | 3213 | 3260 | 47 |
| uVar18 | (register, 0x4070, 8) | ? | — | 708 | 3260 | 2552 |
| uVar18 | (register, 0x4070, 8) | ? | — | 762 | 5801 | 5039 |
| uVar18 | (register, 0x4070, 8) | ? | — | 809 | 5796 | 4987 |
| uVar17 | (unique, 0x10000a75, 8) | ? | — | 3205 | 5998 | 2793 |
| uVar17 | (unique, 0x10000a7d, 8) | ? | — | 3205 | 5999 | 2794 |
| uVar17 | (register, 0x4068, 8) | ? | — | 692 | 5836 | 5144 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar16 | (unique, 0x10000230, 8) | 0x414134 | INT_SUB@0x414118 |
| pAVar15 | (unique, 0x100007cd, 8) | 0x414134 | PTRADD@0x414114 |
| MVar14 | (unique, 0x100006d8, 4) | 0x413d88 | INT_NOTEQUAL@0x413d88, INT_EQUAL@0x413d8c |
| MVar14 | (register, 0x4048, 4) | 0x413dbc | INT_EQUAL@0x413dbc |
| MVar13 | (unique, 0x100006dd, 8) | 0x413d88 | MULTIEQUAL@0x413dd0, PTRADD@0x413d94 |
| MVar13 | (register, 0x4040, 8) | 0x413dd0 | PTRSUB@0x413dd0 |
| MVar13 | (register, 0x4040, 8) | 0x413dbc | PTRADD@0x413dc4, MULTIEQUAL@0x413dd0 |
| lVar12 | (register, 0x4040, 8) | 0x413d14 | PTRADD@0x413d18 |
| lVar12 | (register, 0x40b0, 8) | 0x413d44 | SUBPIECE@0x413da0, INT_ADD@0x413d68, INT_SLESS@0x413d70 |
| lVar12 | (register, 0x40c8, 8) | 0x414070 | PTRADD@0x414074, PTRADD@0x4140c0, INT_ADD@0x414080 |
| pbVar10 | (register, 0x40c0, 8) | 0x414058 | PTRADD@0x414058 |
| pbVar10 | (register, 0x40d0, 8) | 0x413e20 | PTRADD@0x413e20 |
| iVar9 | (register, 0x4058, 4) | 0x414134 | INT_ADD@0x414154, INT_ADD@0x4141a4 |
| uVar4 | (unique, 0x3b200, 4) | 0x414160 | INT_ZEXT@0x414160 |
| uVar26 | (register, 0x5040, 8) | 0x413c54 | STORE@0x413c54 |
| AVar25 | (register, 0x5000, 4) | 0x413d14 | STORE@0x413d18 |
| AVar25 | (register, 0x5000, 4) | 0x413c54 | MULTIEQUAL@0x413d14 |
| pbVar24 | (unique, 0x10000b1d, 8) | 0x413ddc | COPY@0x413ddc |
| pbVar24 | (register, 0x40d0, 8) | 0x413e38 | COPY@0x413fb8, COPY@0x413fe0, COPY@0x414068, COPY@0x4140c4, COPY@0x4140d0, COPY@0x4140f... |
| pbVar23 | (unique, 0x10000ab5, 8) | 0x413e58 | COPY@0x413e58 |
| ppcVar22 | (register, 0x40b8, 8) | 0x413d44 | PTRADD@0x413d44, LOAD@0x413d54, PTRADD@0x413d6c |
| CVar21 | (register, 0x40b8, 4) | 0x414054 | INT_EQUAL@0x414078 |
| __s2 | (register, 0x40a0, 8) | 0x413d14 | CALL@0x413d5c, CALL@0x413fdc |
| __s2 | (register, 0x40a0, 8) | 0x413c54 | MULTIEQUAL@0x413d14 |
| uVar20 | (register, 0x4078, 8) | 0x414148 | PTRADD@0x41414c, SUBPIECE@0x414154, INT_ADD@0x414158 |
| uVar18 | (unique, 0x100006e5, 8) | 0x41412c | INT_NOTEQUAL@0x414128, INT_LEFT@0x41417c, INT_RIGHT@0x41417c |
| uVar18 | (register, 0x4070, 8) | 0x414148 | SUBPIECE@0x414148 |
| uVar17 | (register, 0x4068, 8) | 0x414134 | INT_ADD@0x414134, INT_AND@0x414124, INT_AND@0x414144, INT_NOTEQUAL@0x414128, PTRADD@0x4... |

### SSA Def-Use Graph

Nodes: 139 | Edges: 437

## Decompiler AST

Nodes: 1611 | Edges: 1610

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x413af0 | — |
| block_1 | BlockNode | B1 | 0x413b58 | — |
| block_2 | BlockNode | B2 | 0x4141bc | — |
| block_3 | BlockNode | B3 | 0x413b64 | — |
| block_4 | BlockNode | B4 | 0x413cb4 | — |
| block_5 | BlockNode | B5 | 0x413c60 | — |
| block_6 | BlockNode | B6 | 0x413c24 | — |
| block_7 | BlockNode | B7 | 0x413c54 | — |
| block_8 | BlockNode | B8 | 0x413bd4 | — |
| block_9 | BlockNode | B9 | 0x413b9c | — |
| block_10 | BlockNode | B10 | 0x413d14 | — |
| block_11 | BlockNode | B11 | 0x413d28 | — |
| block_12 | BlockNode | B12 | 0x413d44 | — |
| block_13 | BlockNode | B13 | 0x413d54 | — |
| block_14 | BlockNode | B14 | 0x413da0 | — |
| block_15 | BlockNode | B15 | 0x413da4 | — |
| block_16 | BlockNode | B16 | 0x4141bc | — |
| block_17 | BlockNode | B17 | 0x413db4 | — |
| block_18 | BlockNode | B18 | 0x413dbc | — |
| block_19 | BlockNode | B19 | 0x413dc4 | — |
| block_20 | BlockNode | B20 | 0x413d64 | — |
| block_21 | BlockNode | B21 | 0x413d74 | — |
| block_22 | BlockNode | B22 | 0x413d84 | — |
| block_23 | BlockNode | B23 | 0x413d88 | — |
| block_24 | BlockNode | B24 | 0x413d8c | — |
| block_25 | BlockNode | B25 | 0x413dd0 | — |
| block_26 | BlockNode | B26 | 0x413ddc | — |
| block_27 | BlockNode | B27 | 0x413dfc | — |
| block_28 | BlockNode | B28 | 0x4140fc | — |
| block_29 | BlockNode | B29 | 0x41410c | — |
| block_30 | BlockNode | B30 | 0x414134 | — |
| block_31 | BlockNode | B31 | 0x414124 | — |
| block_32 | BlockNode | B32 | 0x414140 | — |
| block_33 | BlockNode | B33 | 0x414148 | — |
| block_34 | BlockNode | B34 | 0x414160 | — |
| block_35 | BlockNode | B35 | 0x414160 | — |
| block_36 | BlockNode | B36 | 0x41412c | — |
| block_37 | BlockNode | B37 | 0x414174 | — |
| block_38 | BlockNode | B38 | 0x4141a4 | — |
| block_39 | BlockNode | B39 | 0x4141bc | — |
| block_40 | BlockNode | B40 | 0x4141bc | — |
| block_41 | BlockNode | B41 | 0x413e08 | — |
| block_42 | BlockNode | B42 | 0x413e1c | — |
| block_43 | BlockNode | B43 | 0x413e20 | — |
| block_44 | BlockNode | B44 | 0x413e34 | — |
| block_45 | BlockNode | B45 | 0x413e38 | — |
| block_46 | BlockNode | B46 | 0x413e4c | — |
| block_47 | BlockNode | B47 | 0x413e58 | — |
| block_48 | BlockNode | B48 | 0x413e6c | — |
| block_49 | BlockNode | B49 | 0x413e70 | — |
| block_50 | BlockNode | B50 | 0x413e88 | — |
| block_51 | BlockNode | B51 | 0x414018 | — |
| block_52 | BlockNode | B52 | 0x413e9c | — |
| block_53 | BlockNode | B53 | 0x413eb0 | — |
| block_54 | BlockNode | B54 | 0x414020 | — |
| block_55 | BlockNode | B55 | 0x413ec4 | — |
| block_56 | BlockNode | B56 | 0x413ed8 | — |
| block_57 | BlockNode | B57 | 0x414028 | — |
| block_58 | BlockNode | B58 | 0x413eec | — |
| block_59 | BlockNode | B59 | 0x413f00 | — |
| block_60 | BlockNode | B60 | 0x414030 | — |
| block_61 | BlockNode | B61 | 0x413f14 | — |
| block_62 | BlockNode | B62 | 0x413f28 | — |
| block_63 | BlockNode | B63 | 0x414038 | — |
| block_64 | BlockNode | B64 | 0x413f3c | — |
| block_65 | BlockNode | B65 | 0x413f50 | — |
| block_66 | BlockNode | B66 | 0x414040 | — |
| block_67 | BlockNode | B67 | 0x413f64 | — |
| block_68 | BlockNode | B68 | 0x413f78 | — |
| block_69 | BlockNode | B69 | 0x414048 | — |
| block_70 | BlockNode | B70 | 0x413f8c | — |
| block_71 | BlockNode | B71 | 0x413fa0 | — |
| block_72 | BlockNode | B72 | 0x413fb4 | — |
| block_73 | BlockNode | B73 | 0x413fbc | — |
| block_74 | BlockNode | B74 | 0x414050 | — |
| block_75 | BlockNode | B75 | 0x414054 | — |
| block_76 | BlockNode | B76 | 0x414058 | — |
| block_77 | BlockNode | B77 | 0x414064 | — |
| block_78 | BlockNode | B78 | 0x41406c | — |
| block_79 | BlockNode | B79 | 0x414070 | — |
| block_80 | BlockNode | B80 | 0x414090 | — |
| block_81 | BlockNode | B81 | 0x4140b0 | — |
| block_82 | BlockNode | B82 | 0x4140cc | — |
| block_83 | BlockNode | B83 | 0x4140d4 | — |
| block_84 | BlockNode | B84 | 0x414080 | — |
| block_85 | BlockNode | B85 | 0x413fe8 | — |
| block_86 | BlockNode | B86 | 0x413ff0 | — |
| block_87 | BlockNode | B87 | 0x413d94 | — |
| block_88 | BlockNode | B88 | 0x4141bc | — |
| block_89 | BlockNode | B89 | 0x413b40 | — |
| stmt_0 | StmtNode | load | 0x413b14 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x413b14 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x413b24 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x413b3c | 3 |
| expr_7 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | store | 0x413b48 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x413b48 | 5 |
| expr_11 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x56b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x413b48 | 6 |
| expr_13 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x56b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x413b48 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_16 | StmtNode | store | 0x413b4c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x413b4c | 9 |
| expr_19 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x56d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x413b4c | 10 |
| expr_21 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x56d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x413b4c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_24 | StmtNode | store | 0x413b50 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x413b50 | 13 |
| expr_27 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x570, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x413b50 | 14 |
| expr_29 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x570, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x413b50 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x413b5c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x80000000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x413b60 | 17 |
| expr_35 | ExprNode | None (ram, 0x4141bc, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x413b74 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 8) (const, 0xbf060a92bfc90fdb, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x413b78 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x413b88 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (const, 0x833ffb, 8) | — | — |
| stmt_42 | StmtNode | store | 0x413b8c | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x413b8c | 22 |
| expr_45 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x8e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x413b8c | 23 |
| expr_47 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x8e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x413b8c | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_50 | StmtNode | store | 0x413b90 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000083d, 8), (const, 0x2, 4) | — | — |
| stmt_52 | StmtNode | store | 0x413b90 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x7, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x413b90 | 27 |
| expr_55 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x413b90 | 28 |
| expr_57 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e3, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x413b90 | 29 |
| expr_59 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5e2, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x413b90 | 30 |
| expr_61 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5e3, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x413b90 | 31 |
| expr_63 | ExprNode | (unique, 0x10000835, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x413b90 | 32 |
| expr_65 | ExprNode | (unique, 0x1000083d, 8) (unique, 0x10000835, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_66 | StmtNode | assignment | 0x413b90 | 33 |
| expr_67 | ExprNode | (unique, 0x10000845, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x413b90 | 34 |
| expr_69 | ExprNode | (unique, 0x1000084d, 8) (unique, 0x10000845, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_70 | StmtNode | store | 0x413b90 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x413b90 | 36 |
| expr_73 | ExprNode | (unique, 0x10000855, 8) (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x413b90 | 37 |
| expr_75 | ExprNode | (unique, 0x1000085d, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_76 | StmtNode | store | 0x413b90 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000085d, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | store | 0x413b94 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x413b94 | 40 |
| expr_81 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x92, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x413b94 | 41 |
| expr_83 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x92, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x413b94 | 42 |
| expr_85 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x413b94 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000390, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x413b98 | 44 |
| expr_89 | ExprNode | None (ram, 0x413c54, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x413ba0 | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (const, 0x3fc90fdb, 4) | — | — |
| stmt_92 | StmtNode | store | 0x413bbc | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x413bbc | 47 |
| expr_95 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x55a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x413bbc | 48 |
| expr_97 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x55a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x413bbc | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_100 | StmtNode | store | 0x413bc0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000086d, 8), (const, 0x0, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x413bc0 | 51 |
| expr_103 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x55c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x413bc0 | 52 |
| expr_105 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x55c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x413bc0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000865, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x413bc0 | 54 |
| expr_109 | ExprNode | (unique, 0x1000086d, 8) (unique, 0x10000865, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_110 | StmtNode | assignment | 0x413bc0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000875, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x413bc0 | 56 |
| expr_113 | ExprNode | (unique, 0x1000087d, 8) (unique, 0x10000875, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_114 | StmtNode | store | 0x413bc0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000087d, 8), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | store | 0x413bc4 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc90fdb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x413bc4 | 59 |
| expr_119 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x55e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x413bc4 | 60 |
| expr_121 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x55e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x413bc4 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x413bc8 | 62 |
| expr_125 | ExprNode | (register, 0x40a0, 8) (const, 0x833fcf, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x413bcc | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x413bd0 | 64 |
| expr_129 | ExprNode | None (ram, 0x413d14, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x413be8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (const, 0x4016cbe4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x413c08 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 8) (const, 0x833fdd, 8) | — | — |
| stmt_134 | StmtNode | store | 0x413c0c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x413c0c | 68 |
| expr_137 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x538, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x413c0c | 69 |
| expr_139 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x538, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x413c0c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_142 | StmtNode | store | 0x413c10 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000088d, 8), (const, 0x1, 4) | — | — |
| stmt_144 | StmtNode | store | 0x413c10 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008a5, 8), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x413c10 | 73 |
| expr_147 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e8, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x413c10 | 74 |
| expr_149 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e9, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x413c10 | 75 |
| expr_151 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5e8, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x413c10 | 76 |
| expr_153 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5e9, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x413c10 | 77 |
| expr_155 | ExprNode | (unique, 0x10000885, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x413c10 | 78 |
| expr_157 | ExprNode | (unique, 0x1000088d, 8) (unique, 0x10000885, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_158 | StmtNode | assignment | 0x413c10 | 79 |
| expr_159 | ExprNode | (unique, 0x10000895, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x413c10 | 80 |
| expr_161 | ExprNode | (unique, 0x1000089d, 8) (unique, 0x10000895, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_162 | StmtNode | store | 0x413c10 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000089d, 8), (const, 0x5, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x413c10 | 82 |
| expr_165 | ExprNode | (unique, 0x100008a5, 8) (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x413c10 | 83 |
| expr_167 | ExprNode | (unique, 0x100008ad, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_168 | StmtNode | store | 0x413c10 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ad, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | store | 0x413c14 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc016cbe4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x413c14 | 86 |
| expr_173 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x53c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x413c14 | 87 |
| expr_175 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x53c, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x413c14 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_178 | StmtNode | store | 0x413c18 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008bd, 8), (const, 0xbf490fdb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x413c18 | 90 |
| expr_181 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x53e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x413c18 | 91 |
| expr_183 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x53e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x413c18 | 92 |
| expr_185 | ExprNode | (unique, 0x100008b5, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x413c18 | 93 |
| expr_187 | ExprNode | (unique, 0x100008bd, 8) (unique, 0x100008b5, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_188 | StmtNode | assignment | 0x413c18 | 94 |
| expr_189 | ExprNode | (unique, 0x100008c5, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x413c18 | 95 |
| expr_191 | ExprNode | (unique, 0x100008cd, 8) (unique, 0x100008c5, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_192 | StmtNode | store | 0x413c18 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008cd, 8), (const, 0x3f490fdb, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x413c1c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x3, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x413c20 | 98 |
| expr_197 | ExprNode | None (ram, 0x413d14, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x413c34 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 8) (const, 0xbf060a92bff5be0b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x413c38 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x3ff5be0b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x413c44 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (const, 0x833fe9, 8) | — | — |
| stmt_204 | StmtNode | store | 0x413c48 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x413c48 | 103 |
| expr_207 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x50b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x413c48 | 104 |
| expr_209 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x50b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x413c48 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_212 | StmtNode | store | 0x413c4c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008dd, 8), (const, 0x2, 4) | — | — |
| stmt_214 | StmtNode | store | 0x413c4c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008f5, 8), (const, 0x4, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x413c4c | 108 |
| expr_217 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x413c4c | 109 |
| expr_219 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5e6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x413c4c | 110 |
| expr_221 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5e5, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x413c4c | 111 |
| expr_223 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5e6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x413c4c | 112 |
| expr_225 | ExprNode | (unique, 0x100008d5, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x413c4c | 113 |
| expr_227 | ExprNode | (unique, 0x100008dd, 8) (unique, 0x100008d5, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_228 | StmtNode | assignment | 0x413c4c | 114 |
| expr_229 | ExprNode | (unique, 0x100008e5, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x413c4c | 115 |
| expr_231 | ExprNode | (unique, 0x100008ed, 8) (unique, 0x100008e5, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_232 | StmtNode | store | 0x413c4c | 116 |
| expr_233 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008ed, 8), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x413c4c | 117 |
| expr_235 | ExprNode | (unique, 0x100008f5, 8) (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x413c4c | 118 |
| expr_237 | ExprNode | (unique, 0x100008fd, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_238 | StmtNode | store | 0x413c4c | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008fd, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | store | 0x413c50 | 120 |
| expr_241 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x413c50 | 121 |
| expr_243 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x50f, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x413c50 | 122 |
| expr_245 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x50f, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x413c50 | 123 |
| expr_247 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x413c50 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000400, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | store | 0x413c54 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000090d, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | store | 0x413c54 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000b25, 8), (register, 0x5040, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x413c54 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x413c54 | 128 |
| expr_257 | ExprNode | (register, 0x5040, 8) (register, 0x5040, 8), (register, 0x5040, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x413c54 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x413c54 | 130 |
| expr_261 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5f1, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x413c54 | 131 |
| expr_263 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5f2, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x413c54 | 132 |
| expr_265 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (ram, 0x95d958, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x413c54 | 133 |
| expr_267 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5f1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x413c54 | 134 |
| expr_269 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5f2, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x413c54 | 135 |
| expr_271 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x413c54 | 136 |
| expr_273 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x413c54 | 137 |
| expr_275 | ExprNode | (unique, 0x10000905, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x413c54 | 138 |
| expr_277 | ExprNode | (unique, 0x1000090d, 8) (unique, 0x10000905, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_278 | StmtNode | assignment | 0x413c54 | 139 |
| expr_279 | ExprNode | (unique, 0x10000915, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x413c54 | 140 |
| expr_281 | ExprNode | (unique, 0x1000091d, 8) (unique, 0x10000915, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_282 | StmtNode | store | 0x413c54 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091d, 8), (const, 0x3f060a92, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x413c54 | 142 |
| expr_285 | ExprNode | (unique, 0x10000b25, 8) (unique, 0xc400, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x413c58 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x4, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x413c5c | 144 |
| expr_289 | ExprNode | None (ram, 0x413d14, 1) | — | — |
| stmt_290 | StmtNode | store | 0x413c6c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x413c6c | 146 |
| expr_293 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x4c2, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x413c6c | 147 |
| expr_295 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x4c2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x413c6c | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_298 | StmtNode | store | 0x413c74 | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000092d, 8), (const, 0x2, 4) | — | — |
| stmt_300 | StmtNode | store | 0x413c74 | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000945, 8), (const, 0x7, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x413c74 | 151 |
| expr_303 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5d3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x413c74 | 152 |
| expr_305 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5d4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x413c74 | 153 |
| expr_307 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5d3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x413c74 | 154 |
| expr_309 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5d4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x413c74 | 155 |
| expr_311 | ExprNode | (unique, 0x10000925, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x413c74 | 156 |
| expr_313 | ExprNode | (unique, 0x1000092d, 8) (unique, 0x10000925, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_314 | StmtNode | assignment | 0x413c74 | 157 |
| expr_315 | ExprNode | (unique, 0x10000935, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x413c74 | 158 |
| expr_317 | ExprNode | (unique, 0x1000093d, 8) (unique, 0x10000935, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_318 | StmtNode | store | 0x413c74 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000093d, 8), (const, 0x1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x413c74 | 160 |
| expr_321 | ExprNode | (unique, 0x10000945, 8) (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x413c74 | 161 |
| expr_323 | ExprNode | (unique, 0x1000094d, 8) (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | store | 0x413c74 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000094d, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | store | 0x413c88 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000095d, 8), (const, 0x8, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x413c88 | 164 |
| expr_329 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x4d6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x413c88 | 165 |
| expr_331 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x4d6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x413c88 | 166 |
| expr_333 | ExprNode | (unique, 0x10000955, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x413c88 | 167 |
| expr_335 | ExprNode | (unique, 0x1000095d, 8) (unique, 0x10000955, 8), (const, 0x4, 8), (const, 0x4... | — | — |
| stmt_336 | StmtNode | assignment | 0x413c88 | 168 |
| expr_337 | ExprNode | (unique, 0x10000965, 8) (register, 0x4000, 8), (const, 0x11c, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x413c88 | 169 |
| expr_339 | ExprNode | (unique, 0x1000096d, 8) (unique, 0x10000965, 8), (const, 0x5, 8), (const, 0x4... | — | — |
| stmt_340 | StmtNode | store | 0x413c88 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000096d, 8), (const, 0x6, 4) | — | — |
| stmt_342 | StmtNode | store | 0x413c90 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000097d, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | store | 0x413c90 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000099d, 8), (const, 0xbfc90fdb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x413c90 | 173 |
| expr_347 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5d6, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x413c90 | 174 |
| expr_349 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5d7, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x413c90 | 175 |
| expr_351 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5d6, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x413c90 | 176 |
| expr_353 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x5d7, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x413c90 | 177 |
| expr_355 | ExprNode | (unique, 0x10000975, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x413c90 | 178 |
| expr_357 | ExprNode | (unique, 0x1000097d, 8) (unique, 0x10000975, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_358 | StmtNode | assignment | 0x413c90 | 179 |
| expr_359 | ExprNode | (unique, 0x10000985, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x413c90 | 180 |
| expr_361 | ExprNode | (unique, 0x1000098d, 8) (unique, 0x10000985, 8), (const, 0x3, 8), (const, 0x4... | — | — |
| stmt_362 | StmtNode | store | 0x413c90 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000098d, 8), (const, 0x3f060a92, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x413c90 | 182 |
| expr_365 | ExprNode | (unique, 0x10000995, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x413c90 | 183 |
| expr_367 | ExprNode | (unique, 0x1000099d, 8) (unique, 0x10000995, 8), (const, 0x0, 8), (const, 0x4... | — | — |
| stmt_368 | StmtNode | assignment | 0x413c90 | 184 |
| expr_369 | ExprNode | (unique, 0x100009a5, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x413c90 | 185 |
| expr_371 | ExprNode | (unique, 0x100009ad, 8) (unique, 0x100009a5, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_372 | StmtNode | store | 0x413c90 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009ad, 8), (const, 0xbf060a92, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x413c94 | 187 |
| expr_375 | ExprNode | (register, 0x5000, 4) (const, 0x40490fdb, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x413ca4 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (const, 0x834009, 8) | — | — |
| stmt_378 | StmtNode | store | 0x413ca8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc90fdb, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x413ca8 | 190 |
| expr_381 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x4ed, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x413ca8 | 191 |
| expr_383 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x4ed, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x413ca8 | 192 |
| expr_385 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x413ca8 | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000468, 8), (const, 0x4, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x413cac | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x5, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x413cb0 | 195 |
| expr_391 | ExprNode | None (ram, 0x413d14, 1) | — | — |
| stmt_392 | StmtNode | store | 0x413cc0 | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x413cc0 | 197 |
| expr_395 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x485, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x413cc0 | 198 |
| expr_397 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8), (const, 0x485, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x413cc0 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x164, 8) | — | — |
| stmt_400 | StmtNode | store | 0x413cc8 | 200 |
| expr_401 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009bd, 8), (const, 0x0, 4) | — | — |
| stmt_402 | StmtNode | store | 0x413cc8 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100009d5, 8), (const, 0x4, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x413cc8 | 202 |
| expr_405 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5cd, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x413cc8 | 203 |
| expr_407 | ExprNode | (ram, 0x95d958, 4) (ram, 0x95d958, 4), (const, 0x5ce, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x413cc8 | 204 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x413b14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x413b14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 2 | 0x413b24 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 3 | 0x413b3c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 4 | 0x413b48 | *((unique, 0xc000, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1, 4) | exact |
| 5 | 0x413b48 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x56b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x56b, 4) | inferred |
| 6 | 0x413b48 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x56b, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x56b, 4) | inferred |
| 7 | 0x413b48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 8 | 0x413b4c | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 9 | 0x413b4c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x56d, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x56d, 4) | inferred |
| 10 | 0x413b4c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x56d, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x56d, 4) | inferred |
| 11 | 0x413b4c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 12 | 0x413b50 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 13 | 0x413b50 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x570, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x570, 4) | inferred |
| 14 | 0x413b50 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x570, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x570, 4) | inferred |
| 15 | 0x413b50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 16 | 0x413b5c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x80000000, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x80000000, 4) | inferred |
| 17 | 0x413b60 | if ((register, 0x108, 1)) goto (ram, 0x4141bc, 1) |  | (ram, 0x4141bc, 1), (register, 0x108, 1) | inferred |
| 18 | 0x413b74 | (register, 0x5040, 8) = copy((const, 0xbf060a92bfc90fdb, 8)) | (register, 0x5040, 8) | (const, 0xbf060a92bfc90fdb, 8) | inferred |
| 19 | 0x413b78 | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 20 | 0x413b88 | (unique, 0x23700, 8) = copy((const, 0x833ffb, 8)) | (unique, 0x23700, 8) | (const, 0x833ffb, 8) | inferred |
| 21 | 0x413b8c | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 22 | 0x413b8c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x8e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x8e, 4) | inferred |
| 23 | 0x413b8c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x8e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x8e, 4) | inferred |
| 24 | 0x413b8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 25 | 0x413b90 | *((unique, 0x1000083d, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000083d, 8), (const, 0x2, 4) | exact |
| 26 | 0x413b90 | *((unique, 0x10000855, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000855, 8), (const, 0x7, 4) | exact |
| 27 | 0x413b90 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e2, 4) | inferred |
| 28 | 0x413b90 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e3, 4) | inferred |
| 29 | 0x413b90 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5e2, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5e2, 4) | inferred |
| 30 | 0x413b90 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5e3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5e3, 4) | inferred |
| 31 | 0x413b90 | (unique, 0x10000835, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000835, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 32 | 0x413b90 | (unique, 0x1000083d, 8) = ptradd((unique, 0x10000835, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000083d, 8) | (unique, 0x10000835, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 33 | 0x413b90 | (unique, 0x10000845, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000845, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 34 | 0x413b90 | (unique, 0x1000084d, 8) = ptradd((unique, 0x10000845, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000084d, 8) | (unique, 0x10000845, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 35 | 0x413b90 | *((unique, 0x1000084d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000084d, 8), (const, 0x1, 4) | exact |
| 36 | 0x413b90 | (unique, 0x10000855, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000855, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 37 | 0x413b90 | (unique, 0x1000085d, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000085d, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 38 | 0x413b90 | *((unique, 0x1000085d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000085d, 8), (const, 0x0, 4) | exact |
| 39 | 0x413b94 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 40 | 0x413b94 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x92, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x92, 4) | inferred |
| 41 | 0x413b94 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x92, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x92, 4) | inferred |
| 42 | 0x413b94 | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 43 | 0x413b94 | (unique, 0xc000, 8) = ptradd((unique, 0x10000390, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000390, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 44 | 0x413b98 | branch((ram, 0x413c54, 1)) |  | (ram, 0x413c54, 1) | inferred |
| 45 | 0x413ba0 | (register, 0x5000, 4) = copy((const, 0x3fc90fdb, 4)) | (register, 0x5000, 4) | (const, 0x3fc90fdb, 4) | inferred |
| 46 | 0x413bbc | *((unique, 0xc000, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x2, 4) | exact |
| 47 | 0x413bbc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x55a, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x55a, 4) | inferred |
| 48 | 0x413bbc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x55a, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x55a, 4) | inferred |
| 49 | 0x413bbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 50 | 0x413bc0 | *((unique, 0x1000086d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000086d, 8), (const, 0x0, 4) | exact |
| 51 | 0x413bc0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x55c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x55c, 4) | inferred |
| 52 | 0x413bc0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x55c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x55c, 4) | inferred |
| 53 | 0x413bc0 | (unique, 0x10000865, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000865, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 54 | 0x413bc0 | (unique, 0x1000086d, 8) = ptradd((unique, 0x10000865, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000086d, 8) | (unique, 0x10000865, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 55 | 0x413bc0 | (unique, 0x10000875, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000875, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 56 | 0x413bc0 | (unique, 0x1000087d, 8) = ptradd((unique, 0x10000875, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000087d, 8) | (unique, 0x10000875, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 57 | 0x413bc0 | *((unique, 0x1000087d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000087d, 8), (const, 0x1, 4) | exact |
| 58 | 0x413bc4 | *((unique, 0xc000, 8)) = (const, 0xbfc90fdb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbfc90fdb, 4) | exact |
| 59 | 0x413bc4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x55e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x55e, 4) | inferred |
| 60 | 0x413bc4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x55e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x55e, 4) | inferred |
| 61 | 0x413bc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 62 | 0x413bc8 | (register, 0x40a0, 8) = copy((const, 0x833fcf, 8)) | (register, 0x40a0, 8) | (const, 0x833fcf, 8) | inferred |
| 63 | 0x413bcc | (register, 0x4040, 8) = copy((const, 0x1, 8)) | (register, 0x4040, 8) | (const, 0x1, 8) | inferred |
| 64 | 0x413bd0 | branch((ram, 0x413d14, 1)) |  | (ram, 0x413d14, 1) | inferred |
| 65 | 0x413be8 | (register, 0x5000, 4) = copy((const, 0x4016cbe4, 4)) | (register, 0x5000, 4) | (const, 0x4016cbe4, 4) | inferred |
| 66 | 0x413c08 | (register, 0x40a0, 8) = copy((const, 0x833fdd, 8)) | (register, 0x40a0, 8) | (const, 0x833fdd, 8) | inferred |
| 67 | 0x413c0c | *((unique, 0xc000, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x4, 4) | exact |
| 68 | 0x413c0c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x538, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x538, 4) | inferred |
| 69 | 0x413c0c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x538, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x538, 4) | inferred |
| 70 | 0x413c0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 71 | 0x413c10 | *((unique, 0x1000088d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000088d, 8), (const, 0x1, 4) | exact |
| 72 | 0x413c10 | *((unique, 0x100008a5, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a5, 8), (const, 0x4, 4) | exact |
| 73 | 0x413c10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e8, 4) | inferred |
| 74 | 0x413c10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e9, 4) | inferred |
| 75 | 0x413c10 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5e8, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5e8, 4) | inferred |
| 76 | 0x413c10 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5e9, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5e9, 4) | inferred |
| 77 | 0x413c10 | (unique, 0x10000885, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000885, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 78 | 0x413c10 | (unique, 0x1000088d, 8) = ptradd((unique, 0x10000885, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000088d, 8) | (unique, 0x10000885, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 79 | 0x413c10 | (unique, 0x10000895, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000895, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 80 | 0x413c10 | (unique, 0x1000089d, 8) = ptradd((unique, 0x10000895, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000089d, 8) | (unique, 0x10000895, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 81 | 0x413c10 | *((unique, 0x1000089d, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000089d, 8), (const, 0x5, 4) | exact |
| 82 | 0x413c10 | (unique, 0x100008a5, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100008a5, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 83 | 0x413c10 | (unique, 0x100008ad, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100008ad, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 84 | 0x413c10 | *((unique, 0x100008ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ad, 8), (const, 0x0, 4) | exact |
| 85 | 0x413c14 | *((unique, 0xc000, 8)) = (const, 0xc016cbe4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc016cbe4, 4) | exact |
| 86 | 0x413c14 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x53c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x53c, 4) | inferred |
| 87 | 0x413c14 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x53c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x53c, 4) | inferred |
| 88 | 0x413c14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 89 | 0x413c18 | *((unique, 0x100008bd, 8)) = (const, 0xbf490fdb, 4) |  | (const, 0x1b1, 4), (unique, 0x100008bd, 8), (const, 0xbf490fdb, 4) | exact |
| 90 | 0x413c18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x53e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x53e, 4) | inferred |
| 91 | 0x413c18 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x53e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x53e, 4) | inferred |
| 92 | 0x413c18 | (unique, 0x100008b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100008b5, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 93 | 0x413c18 | (unique, 0x100008bd, 8) = ptradd((unique, 0x100008b5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100008bd, 8) | (unique, 0x100008b5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 94 | 0x413c18 | (unique, 0x100008c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100008c5, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 95 | 0x413c18 | (unique, 0x100008cd, 8) = ptradd((unique, 0x100008c5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100008cd, 8) | (unique, 0x100008c5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 96 | 0x413c18 | *((unique, 0x100008cd, 8)) = (const, 0x3f490fdb, 4) |  | (const, 0x1b1, 4), (unique, 0x100008cd, 8), (const, 0x3f490fdb, 4) | exact |
| 97 | 0x413c1c | (register, 0x4040, 8) = copy((const, 0x3, 8)) | (register, 0x4040, 8) | (const, 0x3, 8) | inferred |
| 98 | 0x413c20 | branch((ram, 0x413d14, 1)) |  | (ram, 0x413d14, 1) | inferred |
| 99 | 0x413c34 | (register, 0x5040, 8) = copy((const, 0xbf060a92bff5be0b, 8)) | (register, 0x5040, 8) | (const, 0xbf060a92bff5be0b, 8) | inferred |
| 100 | 0x413c38 | (register, 0x5000, 4) = copy((const, 0x3ff5be0b, 4)) | (register, 0x5000, 4) | (const, 0x3ff5be0b, 4) | inferred |
| 101 | 0x413c44 | (unique, 0x23700, 8) = copy((const, 0x833fe9, 8)) | (unique, 0x23700, 8) | (const, 0x833fe9, 8) | inferred |
| 102 | 0x413c48 | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 103 | 0x413c48 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x50b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x50b, 4) | inferred |
| 104 | 0x413c48 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x50b, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x50b, 4) | inferred |
| 105 | 0x413c48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 106 | 0x413c4c | *((unique, 0x100008dd, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100008dd, 8), (const, 0x2, 4) | exact |
| 107 | 0x413c4c | *((unique, 0x100008f5, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100008f5, 8), (const, 0x4, 4) | exact |
| 108 | 0x413c4c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e5, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e5, 4) | inferred |
| 109 | 0x413c4c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5e6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5e6, 4) | inferred |
| 110 | 0x413c4c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5e5, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5e5, 4) | inferred |
| 111 | 0x413c4c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5e6, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5e6, 4) | inferred |
| 112 | 0x413c4c | (unique, 0x100008d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x100008d5, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 113 | 0x413c4c | (unique, 0x100008dd, 8) = ptradd((unique, 0x100008d5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100008dd, 8) | (unique, 0x100008d5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 114 | 0x413c4c | (unique, 0x100008e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x100008e5, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 115 | 0x413c4c | (unique, 0x100008ed, 8) = ptradd((unique, 0x100008e5, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100008ed, 8) | (unique, 0x100008e5, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 116 | 0x413c4c | *((unique, 0x100008ed, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100008ed, 8), (const, 0x1, 4) | exact |
| 117 | 0x413c4c | (unique, 0x100008f5, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100008f5, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 118 | 0x413c4c | (unique, 0x100008fd, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100008fd, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 119 | 0x413c4c | *((unique, 0x100008fd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008fd, 8), (const, 0x0, 4) | exact |
| 120 | 0x413c50 | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 121 | 0x413c50 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x50f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x50f, 4) | inferred |
| 122 | 0x413c50 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x50f, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x50f, 4) | inferred |
| 123 | 0x413c50 | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 124 | 0x413c50 | (unique, 0xc000, 8) = ptradd((unique, 0x10000400, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000400, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 125 | 0x413c54 | *((unique, 0x1000090d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000090d, 8), (const, 0x0, 4) | exact |
| 126 | 0x413c54 | *((unique, 0x10000b25, 8)) = (register, 0x5040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b25, 8), (register, 0x5040, 8) | exact |
| 127 | 0x413c54 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 128 | 0x413c54 | (register, 0x5040, 8) = phi((register, 0x5040, 8), (register, 0x5040, 8)) | (register, 0x5040, 8) | (register, 0x5040, 8), (register, 0x5040, 8) | inferred |
| 129 | 0x413c54 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 130 | 0x413c54 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5f1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5f1, 4) | inferred |
| 131 | 0x413c54 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5f2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5f2, 4) | inferred |
| 132 | 0x413c54 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 133 | 0x413c54 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5f1, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5f1, 4) | inferred |
| 134 | 0x413c54 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5f2, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5f2, 4) | inferred |
| 135 | 0x413c54 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 136 | 0x413c54 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 137 | 0x413c54 | (unique, 0x10000905, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000905, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 138 | 0x413c54 | (unique, 0x1000090d, 8) = ptradd((unique, 0x10000905, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000090d, 8) | (unique, 0x10000905, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 139 | 0x413c54 | (unique, 0x10000915, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000915, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 140 | 0x413c54 | (unique, 0x1000091d, 8) = ptradd((unique, 0x10000915, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000091d, 8) | (unique, 0x10000915, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 141 | 0x413c54 | *((unique, 0x1000091d, 8)) = (const, 0x3f060a92, 4) |  | (const, 0x1b1, 4), (unique, 0x1000091d, 8), (const, 0x3f060a92, 4) | exact |
| 142 | 0x413c54 | (unique, 0x10000b25, 8) = cast((unique, 0xc400, 8)) | (unique, 0x10000b25, 8) | (unique, 0xc400, 8) | inferred |
| 143 | 0x413c58 | (register, 0x4040, 8) = copy((const, 0x4, 8)) | (register, 0x4040, 8) | (const, 0x4, 8) | inferred |
| 144 | 0x413c5c | branch((ram, 0x413d14, 1)) |  | (ram, 0x413d14, 1) | inferred |
| 145 | 0x413c6c | *((unique, 0xc000, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x6, 4) | exact |
| 146 | 0x413c6c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4c2, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4c2, 4) | inferred |
| 147 | 0x413c6c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x4c2, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x4c2, 4) | inferred |
| 148 | 0x413c6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 149 | 0x413c74 | *((unique, 0x1000092d, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x1000092d, 8), (const, 0x2, 4) | exact |
| 150 | 0x413c74 | *((unique, 0x10000945, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x10000945, 8), (const, 0x7, 4) | exact |
| 151 | 0x413c74 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5d3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5d3, 4) | inferred |
| 152 | 0x413c74 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5d4, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5d4, 4) | inferred |
| 153 | 0x413c74 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5d3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5d3, 4) | inferred |
| 154 | 0x413c74 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5d4, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5d4, 4) | inferred |
| 155 | 0x413c74 | (unique, 0x10000925, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000925, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 156 | 0x413c74 | (unique, 0x1000092d, 8) = ptradd((unique, 0x10000925, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000092d, 8) | (unique, 0x10000925, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 157 | 0x413c74 | (unique, 0x10000935, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000935, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 158 | 0x413c74 | (unique, 0x1000093d, 8) = ptradd((unique, 0x10000935, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000093d, 8) | (unique, 0x10000935, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 159 | 0x413c74 | *((unique, 0x1000093d, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x1000093d, 8), (const, 0x1, 4) | exact |
| 160 | 0x413c74 | (unique, 0x10000945, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000945, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 161 | 0x413c74 | (unique, 0x1000094d, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1000094d, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 162 | 0x413c74 | *((unique, 0x1000094d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000094d, 8), (const, 0x0, 4) | exact |
| 163 | 0x413c88 | *((unique, 0x1000095d, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x1000095d, 8), (const, 0x8, 4) | exact |
| 164 | 0x413c88 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4d6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4d6, 4) | inferred |
| 165 | 0x413c88 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x4d6, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x4d6, 4) | inferred |
| 166 | 0x413c88 | (unique, 0x10000955, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000955, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 167 | 0x413c88 | (unique, 0x1000095d, 8) = ptradd((unique, 0x10000955, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x1000095d, 8) | (unique, 0x10000955, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 168 | 0x413c88 | (unique, 0x10000965, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x10000965, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 169 | 0x413c88 | (unique, 0x1000096d, 8) = ptradd((unique, 0x10000965, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x1000096d, 8) | (unique, 0x10000965, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 170 | 0x413c88 | *((unique, 0x1000096d, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000096d, 8), (const, 0x6, 4) | exact |
| 171 | 0x413c90 | *((unique, 0x1000097d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000097d, 8), (const, 0x0, 4) | exact |
| 172 | 0x413c90 | *((unique, 0x1000099d, 8)) = (const, 0xbfc90fdb, 4) |  | (const, 0x1b1, 4), (unique, 0x1000099d, 8), (const, 0xbfc90fdb, 4) | exact |
| 173 | 0x413c90 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5d6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5d6, 4) | inferred |
| 174 | 0x413c90 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5d7, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5d7, 4) | inferred |
| 175 | 0x413c90 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5d6, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5d6, 4) | inferred |
| 176 | 0x413c90 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5d7, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5d7, 4) | inferred |
| 177 | 0x413c90 | (unique, 0x10000975, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000975, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 178 | 0x413c90 | (unique, 0x1000097d, 8) = ptradd((unique, 0x10000975, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x1000097d, 8) | (unique, 0x10000975, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 179 | 0x413c90 | (unique, 0x10000985, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000985, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 180 | 0x413c90 | (unique, 0x1000098d, 8) = ptradd((unique, 0x10000985, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x1000098d, 8) | (unique, 0x10000985, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 181 | 0x413c90 | *((unique, 0x1000098d, 8)) = (const, 0x3f060a92, 4) |  | (const, 0x1b1, 4), (unique, 0x1000098d, 8), (const, 0x3f060a92, 4) | exact |
| 182 | 0x413c90 | (unique, 0x10000995, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000995, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 183 | 0x413c90 | (unique, 0x1000099d, 8) = ptradd((unique, 0x10000995, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x1000099d, 8) | (unique, 0x10000995, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 184 | 0x413c90 | (unique, 0x100009a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100009a5, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 185 | 0x413c90 | (unique, 0x100009ad, 8) = ptradd((unique, 0x100009a5, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100009ad, 8) | (unique, 0x100009a5, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 186 | 0x413c90 | *((unique, 0x100009ad, 8)) = (const, 0xbf060a92, 4) |  | (const, 0x1b1, 4), (unique, 0x100009ad, 8), (const, 0xbf060a92, 4) | exact |
| 187 | 0x413c94 | (register, 0x5000, 4) = copy((const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (const, 0x40490fdb, 4) | inferred |
| 188 | 0x413ca4 | (unique, 0x23700, 8) = copy((const, 0x834009, 8)) | (unique, 0x23700, 8) | (const, 0x834009, 8) | inferred |
| 189 | 0x413ca8 | *((unique, 0xc000, 8)) = (const, 0x3fc90fdb, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3fc90fdb, 4) | exact |
| 190 | 0x413ca8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4ed, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4ed, 4) | inferred |
| 191 | 0x413ca8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x4ed, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x4ed, 4) | inferred |
| 192 | 0x413ca8 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 193 | 0x413ca8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000468, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000468, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 194 | 0x413cac | (register, 0x4040, 8) = copy((const, 0x5, 8)) | (register, 0x4040, 8) | (const, 0x5, 8) | inferred |
| 195 | 0x413cb0 | branch((ram, 0x413d14, 1)) |  | (ram, 0x413d14, 1) | inferred |
| 196 | 0x413cc0 | *((unique, 0xc000, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x7, 4) | exact |
| 197 | 0x413cc0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x485, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x485, 4) | inferred |
| 198 | 0x413cc0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x485, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x485, 4) | inferred |
| 199 | 0x413cc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 200 | 0x413cc8 | *((unique, 0x100009bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009bd, 8), (const, 0x0, 4) | exact |
| 201 | 0x413cc8 | *((unique, 0x100009d5, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100009d5, 8), (const, 0x4, 4) | exact |
| 202 | 0x413cc8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5cd, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5cd, 4) | inferred |
| 203 | 0x413cc8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5ce, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5ce, 4) | inferred |
| 204 | 0x413cc8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5cd, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5cd, 4) | inferred |
| 205 | 0x413cc8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5ce, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5ce, 4) | inferred |
| 206 | 0x413cc8 | (unique, 0x100009b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x100009b5, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 207 | 0x413cc8 | (unique, 0x100009bd, 8) = ptradd((unique, 0x100009b5, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x100009bd, 8) | (unique, 0x100009b5, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 208 | 0x413cc8 | (unique, 0x100009c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x100009c5, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 209 | 0x413cc8 | (unique, 0x100009cd, 8) = ptradd((unique, 0x100009c5, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x100009cd, 8) | (unique, 0x100009c5, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 210 | 0x413cc8 | *((unique, 0x100009cd, 8)) = (const, 0x2, 4) |  | (const, 0x1b1, 4), (unique, 0x100009cd, 8), (const, 0x2, 4) | exact |
| 211 | 0x413cc8 | (unique, 0x100009d5, 8) = ptradd((unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x100009d5, 8) | (unique, 0x23700, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 212 | 0x413cc8 | (unique, 0x100009dd, 8) = ptradd((unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x100009dd, 8) | (unique, 0x23700, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 213 | 0x413cc8 | *((unique, 0x100009dd, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x100009dd, 8), (const, 0x7, 4) | exact |
| 214 | 0x413cdc | *((unique, 0x100009ed, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (unique, 0x100009ed, 8), (const, 0x1, 4) | exact |
| 215 | 0x413cdc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x498, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x498, 4) | inferred |
| 216 | 0x413cdc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x498, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x498, 4) | inferred |
| 217 | 0x413cdc | (unique, 0x100009e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x100009e5, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 218 | 0x413cdc | (unique, 0x100009ed, 8) = ptradd((unique, 0x100009e5, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x100009ed, 8) | (unique, 0x100009e5, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 219 | 0x413cdc | (unique, 0x100009f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x100009f5, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 220 | 0x413cdc | (unique, 0x100009fd, 8) = ptradd((unique, 0x100009f5, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x100009fd, 8) | (unique, 0x100009f5, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 221 | 0x413cdc | *((unique, 0x100009fd, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0x100009fd, 8), (const, 0x8, 4) | exact |
| 222 | 0x413ce4 | *((unique, 0x10000a0d, 8)) = (const, 0xbf060a92, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a0d, 8), (const, 0xbf060a92, 4) | exact |
| 223 | 0x413ce4 | *((unique, 0x10000a2d, 8)) = (const, 0xc0278d36, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a2d, 8), (const, 0xc0278d36, 4) | exact |
| 224 | 0x413ce4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5d0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5d0, 4) | inferred |
| 225 | 0x413ce4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x5d1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x5d1, 4) | inferred |
| 226 | 0x413ce4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5d0, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5d0, 4) | inferred |
| 227 | 0x413ce4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x5d1, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x5d1, 4) | inferred |
| 228 | 0x413ce4 | (unique, 0x10000a05, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000a05, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 229 | 0x413ce4 | (unique, 0x10000a0d, 8) = ptradd((unique, 0x10000a05, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0x10000a0d, 8) | (unique, 0x10000a05, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 230 | 0x413ce4 | (unique, 0x10000a15, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000a15, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 231 | 0x413ce4 | (unique, 0x10000a1d, 8) = ptradd((unique, 0x10000a15, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0x10000a1d, 8) | (unique, 0x10000a15, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 232 | 0x413ce4 | *((unique, 0x10000a1d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a1d, 8), (const, 0x0, 4) | exact |
| 233 | 0x413ce4 | (unique, 0x10000a25, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000a25, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 234 | 0x413ce4 | (unique, 0x10000a2d, 8) = ptradd((unique, 0x10000a25, 8), (const, 0x0, 8), (const, 0x4, 8)) | (unique, 0x10000a2d, 8) | (unique, 0x10000a25, 8), (const, 0x0, 8), (const, 0x4, 8) | inferred |
| 235 | 0x413ce4 | (unique, 0x10000a35, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000a35, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 236 | 0x413ce4 | (unique, 0x10000a3d, 8) = ptradd((unique, 0x10000a35, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x10000a3d, 8) | (unique, 0x10000a35, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 237 | 0x413ce4 | *((unique, 0x10000a3d, 8)) = (const, 0xbfc90fdb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a3d, 8), (const, 0xbfc90fdb, 4) | exact |
| 238 | 0x413ce8 | (register, 0x5000, 4) = copy((const, 0x40278d36, 4)) | (register, 0x5000, 4) | (const, 0x40278d36, 4) | inferred |
| 239 | 0x413d04 | *((unique, 0xc000, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x5, 4) | exact |
| 240 | 0x413d04 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4ac, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4ac, 4) | inferred |
| 241 | 0x413d04 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x4ac, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x4ac, 4) | inferred |
| 242 | 0x413d04 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x11c, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x11c, 8) | inferred |
| 243 | 0x413d04 | (unique, 0xc000, 8) = ptradd((unique, 0x100004b8, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b8, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 244 | 0x413d08 | (unique, 0x23700, 8) = copy((const, 0x83401b, 8)) | (unique, 0x23700, 8) | (const, 0x83401b, 8) | inferred |
| 245 | 0x413d0c | (register, 0x4040, 8) = copy((const, 0x6, 8)) | (register, 0x4040, 8) | (const, 0x6, 8) | inferred |
| 246 | 0x413d10 | *((unique, 0x10000a4d, 8)) = (const, 0x3f060a92, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a4d, 8), (const, 0x3f060a92, 4) | exact |
| 247 | 0x413d10 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x4b8, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x4b8, 4) | inferred |
| 248 | 0x413d10 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x4b8, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x4b8, 4) | inferred |
| 249 | 0x413d10 | (unique, 0x10000a45, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000a45, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 250 | 0x413d10 | (unique, 0x10000a4d, 8) = ptradd((unique, 0x10000a45, 8), (const, 0x4, 8), (const, 0x4, 8)) | (unique, 0x10000a4d, 8) | (unique, 0x10000a45, 8), (const, 0x4, 8), (const, 0x4, 8) | inferred |
| 251 | 0x413d10 | (unique, 0x10000a55, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x10000a55, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 252 | 0x413d10 | (unique, 0x10000a5d, 8) = ptradd((unique, 0x10000a55, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x10000a55, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 253 | 0x413d10 | *((unique, 0x10000a5d, 8)) = (const, 0x3fc90fdb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a5d, 8), (const, 0x3fc90fdb, 4) | exact |
| 254 | 0x413d14 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 255 | 0x413d14 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), ... | inferred |
| 256 | 0x413d14 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 257 | 0x413d14 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 258 | 0x413d14 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0... | inferred |
| 259 | 0x413d18 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 260 | 0x413d18 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xa1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xa1, 4) | inferred |
| 261 | 0x413d18 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xa1, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xa1, 4) | inferred |
| 262 | 0x413d18 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 263 | 0x413d18 | (unique, 0xc000, 8) = ptradd((unique, 0x100004e8, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e8, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 264 | 0x413d1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 265 | 0x413d1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 266 | 0x413d20 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 267 | 0x413d24 | if ((register, 0x108, 1)) goto (ram, 0x4141bc, 1) |  | (ram, 0x4141bc, 1), (register, 0x108, 1) | inferred |
| 268 | 0x413d2c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 269 | 0x413d2c | (register, 0x40d8, 8) = int_sext((unique, 0x10000b2d, 4)) | (register, 0x40d8, 8) | (unique, 0x10000b2d, 4) | inferred |
| 270 | 0x413d2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x164, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x164, 8) | inferred |
| 271 | 0x413d2c | (unique, 0x10000b2d, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000b2d, 4) | (unique, 0x4cd00, 4) | inferred |
| 272 | 0x413d38 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 273 | 0x413d40 | (unique, 0x10000348, 8) = ptrsub((const, 0x0, 8), (const, 0x924810, 8)) | (unique, 0x10000348, 8) | (const, 0x0, 8), (const, 0x924810, 8) | inferred |
| 274 | 0x413d40 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000348, 8), (const, 0x8, 8) | inferred |
| 275 | 0x413d40 | (unique, 0x10000a85, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000a85, 8) | (register, 0x40b0, 8) | inferred |
| 276 | 0x413d44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000077e, 8) | exact |
| 277 | 0x413d44 | (register, 0x40b0, 8) = phi((unique, 0x10000a85, 8), (unique, 0x10000a8d, 8)) | (register, 0x40b0, 8) | (unique, 0x10000a85, 8), (unique, 0x10000a8d, 8) | inferred |
| 278 | 0x413d44 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 279 | 0x413d44 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 280 | 0x413d44 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 281 | 0x413d44 | (unique, 0x10000b31, 8) = ptradd((register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000b31, 8) | (register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 282 | 0x413d44 | (unique, 0x1000077e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000077e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 283 | 0x413d44 | (unique, 0xcb00, 8) = cast((unique, 0x10000b31, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b31, 8) | inferred |
| 284 | 0x413d4c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x10000280, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x10000280, 8) | inferred |
| 285 | 0x413d4c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xca, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xca, 4) | inferred |
| 286 | 0x413d4c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xca, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xca, 4) | inferred |
| 287 | 0x413d4c | (unique, 0x10000280, 8) = copy((const, 0x834247, 8)) | (unique, 0x10000280, 8) | (const, 0x834247, 8) | inferred |
| 288 | 0x413d50 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 289 | 0x413d50 | if ((unique, 0x31300, 1)) goto (ram, 0x413d64, 1) |  | (ram, 0x413d64, 1), (unique, 0x31300, 1) | inferred |
| 290 | 0x413d54 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 291 | 0x413d5c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 292 | 0x413d5c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0xd1, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0xd1, 4) | inferred |
| 293 | 0x413d5c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0xd1, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0xd1, 4) | inferred |
| 294 | 0x413d60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 295 | 0x413d60 | if ((unique, 0x31500, 1)) goto (ram, 0x413da0, 1) |  | (ram, 0x413da0, 1), (unique, 0x31500, 1) | inferred |
| 296 | 0x413d64 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 297 | 0x413d64 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 298 | 0x413d68 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 299 | 0x413d6c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 300 | 0x413d70 | (unique, 0x2400, 1) = int_sless((register, 0x40b0, 8), (const, 0x1d, 8)) | (unique, 0x2400, 1) | (register, 0x40b0, 8), (const, 0x1d, 8) | inferred |
| 301 | 0x413d70 | if ((unique, 0x2400, 1)) goto (ram, 0x413d44, 1) |  | (ram, 0x413d44, 1), (unique, 0x2400, 1) | inferred |
| 302 | 0x413d70 | (unique, 0x10000a8d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x23700, 8) | inferred |
| 303 | 0x413d74 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 304 | 0x413d74 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0... | inferred |
| 305 | 0x413d80 | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 306 | 0x413d80 | if ((unique, 0x31600, 1)) goto (ram, 0x4141bc, 1) |  | (ram, 0x4141bc, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x413d84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000520, 8) | exact |
| 308 | 0x413d84 | (unique, 0x10000520, 8) = ptrsub((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 309 | 0x413d88 | (unique, 0x100006dc, 1) = int_notequal((unique, 0x100006d8, 4), (const, 0x0, 4)) | (unique, 0x100006dc, 1) | (unique, 0x100006d8, 4), (const, 0x0, 4) | inferred |
| 310 | 0x413d88 | if ((unique, 0x100006dc, 1)) goto (ram, 0x4141bc, 1) |  | (ram, 0x4141bc, 1), (unique, 0x100006dc, 1) | inferred |
| 311 | 0x413d88 | (unique, 0x100006d8, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x100006d8, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 312 | 0x413d88 | (unique, 0x100006dd, 8) = phi((unique, 0x10000ac5, 8), (register, 0x4040, 8)) | (unique, 0x100006dd, 8) | (unique, 0x10000ac5, 8), (register, 0x4040, 8) | inferred |
| 313 | 0x413d88 | (unique, 0x10000ac5, 8) = copy((ram, 0xe3de50, 8)) | (unique, 0x10000ac5, 8) | (ram, 0xe3de50, 8) | inferred |
| 314 | 0x413d8c | (register, 0x108, 1) = int_equal((unique, 0x100006d8, 4), (const, 0x14, 4)) | (register, 0x108, 1) | (unique, 0x100006d8, 4), (const, 0x14, 4) | inferred |
| 315 | 0x413d90 | if ((register, 0x108, 1)) goto (ram, 0x413dd0, 1) |  | (ram, 0x413dd0, 1), (register, 0x108, 1) | inferred |
| 316 | 0x413d94 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000530, 8) | exact |
| 317 | 0x413d94 | (register, 0x4040, 8) = ptradd((unique, 0x100006dd, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x100006dd, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 318 | 0x413d94 | (unique, 0x10000530, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 319 | 0x413da0 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000b39, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000b39, 4) | inferred |
| 320 | 0x413da0 | if ((unique, 0x30c00, 1)) goto (ram, 0x413d74, 1) |  | (ram, 0x413d74, 1), (unique, 0x30c00, 1) | inferred |
| 321 | 0x413da0 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 322 | 0x413da0 | (unique, 0x10000b39, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000b39, 4) | (register, 0x40b0, 4) | inferred |
| 323 | 0x413db0 | (unique, 0x31600, 1) = int_equal((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 324 | 0x413db0 | if ((unique, 0x31600, 1)) goto (ram, 0x4141bc, 1) |  | (ram, 0x4141bc, 1), (unique, 0x31600, 1) | inferred |
| 325 | 0x413db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 326 | 0x413db4 | (unique, 0x10000538, 8) = ptrsub((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 327 | 0x413db8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 328 | 0x413db8 | if ((unique, 0x31500, 1)) goto (ram, 0x413d74, 1) |  | (ram, 0x413d74, 1), (unique, 0x31500, 1) | inferred |
| 329 | 0x413db8 | (unique, 0x10000a6d, 8) = copy((ram, 0xe3de50, 8)) | (unique, 0x10000a6d, 8) | (ram, 0xe3de50, 8) | inferred |
| 330 | 0x413dbc | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (register, 0x40b0, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x40b0, 4) | inferred |
| 331 | 0x413dbc | (register, 0x4040, 8) = phi((unique, 0x10000a6d, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000a6d, 8), (register, 0x4040, 8) | inferred |
| 332 | 0x413dbc | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 333 | 0x413dc0 | if ((register, 0x108, 1)) goto (ram, 0x413dd0, 1) |  | (ram, 0x413dd0, 1), (register, 0x108, 1) | inferred |
| 334 | 0x413dc4 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 335 | 0x413dc4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 336 | 0x413dc4 | (unique, 0x10000548, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 337 | 0x413dc8 | (unique, 0x31300, 1) = int_equal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 338 | 0x413dc8 | if ((unique, 0x31300, 1)) goto (ram, 0x413dbc, 1) |  | (ram, 0x413dbc, 1), (unique, 0x31300, 1) | inferred |
| 339 | 0x413dd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000b3d, 8) | exact |
| 340 | 0x413dd0 | (register, 0x4040, 8) = phi((unique, 0x100006dd, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x100006dd, 8), (register, 0x4040, 8) | inferred |
| 341 | 0x413dd0 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 342 | 0x413dd0 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 343 | 0x413dd0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 344 | 0x413dd0 | (unique, 0x10000b3d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x10000b3d, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 345 | 0x413dd4 | (unique, 0x10000b45, 8) = (ram, 0x31a9a0, 8)((register, 0x4000, 8)) | (unique, 0x10000b45, 8) | (ram, 0x31a9a0, 8), (register, 0x4000, 8) | inferred |
| 346 | 0x413dd4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x13f, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x13f, 4) | inferred |
| 347 | 0x413dd4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x13f, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x13f, 4) | inferred |
| 348 | 0x413dd4 | (register, 0x4000, 8) = cast((unique, 0x10000b45, 8)) | (register, 0x4000, 8) | (unique, 0x10000b45, 8) | inferred |
| 349 | 0x413ddc | (unique, 0x10000814, 1) = int_equal((unique, 0x10000815, 8), (const, 0x0, 8)) | (unique, 0x10000814, 1) | (unique, 0x10000815, 8), (const, 0x0, 8) | inferred |
| 350 | 0x413ddc | if ((unique, 0x10000814, 1)) goto (ram, 0x4140fc, 1) |  | (ram, 0x4140fc, 1), (unique, 0x10000814, 1) | inferred |
| 351 | 0x413ddc | (unique, 0x10000b1d, 8) = phi((unique, 0x10000acd, 8), (unique, 0x10000ad5, 8), (unique, 0x10000add, 8), (unique, 0x10000ae5, 8), (unique, 0x10000aed, 8), (unique, 0x10000af5, 8), (unique, 0x10000afd, 8), (unique, 0x10000b05, 8), (unique, 0x10000b0d, 8), (unique, 0x10000b15, 8)) | (unique, 0x10000b1d, 8) | (unique, 0x10000acd, 8), (unique, 0x10000ad5, 8), (unique, 0x10000a... | inferred |
| 352 | 0x413ddc | (unique, 0x1000081d, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (unique, 0x1000081d, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0... | inferred |
| 353 | 0x413ddc | (unique, 0x10000821, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (unique, 0x10000821, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0... | inferred |
| 354 | 0x413ddc | (unique, 0x10000acd, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000acd, 8) | (register, 0x4000, 8) | inferred |
| 355 | 0x413ddc | (unique, 0x10000815, 8) = copy((unique, 0x10000b1d, 8)) | (unique, 0x10000815, 8) | (unique, 0x10000b1d, 8) | inferred |
| 356 | 0x413e00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000815, 8) | exact |
| 357 | 0x413e04 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 358 | 0x413e04 | if ((unique, 0x31500, 1)) goto (ram, 0x4140fc, 1) |  | (ram, 0x4140fc, 1), (unique, 0x31500, 1) | inferred |
| 359 | 0x413e10 | (unique, 0x10000ba5, 8) = (ram, 0x31c350, 8)((unique, 0x10000b9d, 8), (const, 0x2c, 4)) | (unique, 0x10000ba5, 8) | (ram, 0x31c350, 8), (unique, 0x10000b9d, 8), (const, 0x2c, 4) | inferred |
| 360 | 0x413e10 | (ram, 0x95d958, 4) = indirect((unique, 0x1000081d, 4), (const, 0x15e, 4)) | (ram, 0x95d958, 4) | (unique, 0x1000081d, 4), (const, 0x15e, 4) | inferred |
| 361 | 0x413e10 | (ram, 0xe3de50, 8) = indirect((unique, 0x10000821, 8), (const, 0x15e, 4)) | (ram, 0xe3de50, 8) | (unique, 0x10000821, 8), (const, 0x15e, 4) | inferred |
| 362 | 0x413e10 | (unique, 0x10000b9d, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000b9d, 8) | (unique, 0x10000815, 8) | inferred |
| 363 | 0x413e10 | (register, 0x4000, 8) = cast((unique, 0x10000ba5, 8)) | (register, 0x4000, 8) | (unique, 0x10000ba5, 8) | inferred |
| 364 | 0x413e18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 365 | 0x413e18 | if ((unique, 0x31600, 1)) goto (ram, 0x413e38, 1) |  | (ram, 0x413e38, 1), (unique, 0x31600, 1) | inferred |
| 366 | 0x413e18 | (unique, 0x10000260, 8) = copy((const, 0x0, 8)) | (unique, 0x10000260, 8) | (const, 0x0, 8) | inferred |
| 367 | 0x413e18 | (unique, 0x10000a95, 8) = copy((unique, 0x10000260, 8)) | (unique, 0x10000a95, 8) | (unique, 0x10000260, 8) | inferred |
| 368 | 0x413e1c | *((register, 0x4000, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x0, 1) | exact |
| 369 | 0x413e1c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x165, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x165, 4) | inferred |
| 370 | 0x413e1c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x165, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x165, 4) | inferred |
| 371 | 0x413e20 | (register, 0x40d0, 8) = ptradd((register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 372 | 0x413e20 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 373 | 0x413e20 | (register, 0x40d0, 8) = phi((register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x40d0, 8)) | (register, 0x40d0, 8) | (register, 0x4000, 8), (register, 0x40d0, 8), (register, 0x40d0, 8) | inferred |
| 374 | 0x413e20 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 375 | 0x413e20 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 376 | 0x413e28 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 377 | 0x413e28 | (register, 0x4000, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4000, 4) | (unique, 0x49f00, 1) | inferred |
| 378 | 0x413e28 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x16b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x16b, 4) | inferred |
| 379 | 0x413e28 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x16b, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x16b, 4) | inferred |
| 380 | 0x413e2c | (register, 0x108, 1) = int_equal((unique, 0x49f00, 1), (const, 0x2c, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0x2c, 1) | inferred |
| 381 | 0x413e30 | if ((register, 0x108, 1)) goto (ram, 0x413e20, 1) |  | (ram, 0x413e20, 1), (register, 0x108, 1) | inferred |
| 382 | 0x413e34 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 383 | 0x413e34 | if ((unique, 0x31300, 1)) goto (ram, 0x413e20, 1) |  | (ram, 0x413e20, 1), (unique, 0x31300, 1) | inferred |
| 384 | 0x413e34 | (unique, 0x10000a9d, 8) = copy((register, 0x40d0, 8)) | (unique, 0x10000a9d, 8) | (register, 0x40d0, 8) | inferred |
| 385 | 0x413e38 | (register, 0x40d0, 8) = phi((unique, 0x10000a95, 8), (unique, 0x10000a9d, 8)) | (register, 0x40d0, 8) | (unique, 0x10000a95, 8), (unique, 0x10000a9d, 8) | inferred |
| 386 | 0x413e38 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 387 | 0x413e38 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 388 | 0x413e40 | (unique, 0x10000bb5, 8) = (ram, 0x31c350, 8)((unique, 0x10000bad, 8), (const, 0x3d, 4)) | (unique, 0x10000bb5, 8) | (ram, 0x31c350, 8), (unique, 0x10000bad, 8), (const, 0x3d, 4) | inferred |
| 389 | 0x413e40 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x17c, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x17c, 4) | inferred |
| 390 | 0x413e40 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x17c, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x17c, 4) | inferred |
| 391 | 0x413e40 | (unique, 0x10000bad, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bad, 8) | (unique, 0x10000815, 8) | inferred |
| 392 | 0x413e40 | (register, 0x4000, 8) = cast((unique, 0x10000bb5, 8)) | (register, 0x4000, 8) | (unique, 0x10000bb5, 8) | inferred |
| 393 | 0x413e48 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x413e48 | if ((unique, 0x31600, 1)) goto (ram, 0x413fe8, 1) |  | (ram, 0x413fe8, 1), (unique, 0x31600, 1) | inferred |
| 395 | 0x413e4c | (register, 0x108, 1) = int_notequal((unique, 0x10000815, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x10000815, 8), (register, 0x4000, 8) | inferred |
| 396 | 0x413e50 | if ((register, 0x108, 1)) goto (ram, 0x413fe8, 1) |  | (ram, 0x413fe8, 1), (register, 0x108, 1) | inferred |
| 397 | 0x413e50 | (unique, 0x10000aad, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000aad, 8) | (register, 0x4000, 8) | inferred |
| 398 | 0x413e54 | (register, 0x40b8, 8) = ptradd((unique, 0x10000228, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x40b8, 8) | (unique, 0x10000228, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 399 | 0x413e58 | (unique, 0x10000ab5, 8) = phi((unique, 0x10000aa5, 8), (unique, 0x10000aad, 8)) | (unique, 0x10000ab5, 8) | (unique, 0x10000aa5, 8), (unique, 0x10000aad, 8) | inferred |
| 400 | 0x413e58 | (ram, 0x95d958, 4) = phi((ram, 0x95d958, 4), (ram, 0x95d958, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (ram, 0x95d958, 4) | inferred |
| 401 | 0x413e58 | (ram, 0xe3de50, 8) = phi((ram, 0xe3de50, 8), (ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (ram, 0xe3de50, 8) | inferred |
| 402 | 0x413e58 | (unique, 0x10000228, 8) = copy((unique, 0x10000ab5, 8)) | (unique, 0x10000228, 8) | (unique, 0x10000ab5, 8) | inferred |
| 403 | 0x413e5c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 404 | 0x413e60 | (register, 0x4000, 4) = (ram, 0x325b80, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x325b80, 8), (register, 0x4000, 4) | inferred |
| 405 | 0x413e60 | (register, 0x4000, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4000, 4) | (unique, 0x49f00, 1) | inferred |
| 406 | 0x413e60 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x191, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x191, 4) | inferred |
| 407 | 0x413e60 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x191, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x191, 4) | inferred |
| 408 | 0x413e64 | (register, 0x108, 1) = int_equal((unique, 0x10000815, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (unique, 0x10000815, 8), (register, 0x40b8, 8) | inferred |
| 409 | 0x413e68 | if ((register, 0x108, 1)) goto (ram, 0x413e70, 1) |  | (ram, 0x413e70, 1), (register, 0x108, 1) | inferred |
| 410 | 0x413e6c | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 411 | 0x413e6c | if ((unique, 0x31300, 1)) goto (ram, 0x413e58, 1) |  | (ram, 0x413e58, 1), (unique, 0x31300, 1) | inferred |
| 412 | 0x413e6c | (unique, 0x10000aa5, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000aa5, 8) | (register, 0x40b8, 8) | inferred |
| 413 | 0x413e7c | *((unique, 0x10000228, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (const, 0x0, 1) | exact |
| 414 | 0x413e7c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1aa, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1aa, 4) | inferred |
| 415 | 0x413e7c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x1aa, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x1aa, 4) | inferred |
| 416 | 0x413e80 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000bbd, 8), (unique, 0x100002b8, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000bbd, 8), (unique, 0x100002b8, 8) | inferred |
| 417 | 0x413e80 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1ac, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1ac, 4) | inferred |
| 418 | 0x413e80 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x1ac, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x1ac, 4) | inferred |
| 419 | 0x413e80 | (unique, 0x100002b8, 8) = copy((const, 0x83663f, 8)) | (unique, 0x100002b8, 8) | (const, 0x83663f, 8) | inferred |
| 420 | 0x413e80 | (unique, 0x10000bbd, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bbd, 8) | (unique, 0x10000815, 8) | inferred |
| 421 | 0x413e84 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 422 | 0x413e84 | if ((unique, 0x31500, 1)) goto (ram, 0x414018, 1) |  | (ram, 0x414018, 1), (unique, 0x31500, 1) | inferred |
| 423 | 0x413e94 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000bc5, 8), (unique, 0x100002c0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000bc5, 8), (unique, 0x100002c0, 8) | inferred |
| 424 | 0x413e94 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1b9, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1b9, 4) | inferred |
| 425 | 0x413e94 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x1b9, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x1b9, 4) | inferred |
| 426 | 0x413e94 | (unique, 0x100002c0, 8) = copy((const, 0x836642, 8)) | (unique, 0x100002c0, 8) | (const, 0x836642, 8) | inferred |
| 427 | 0x413e94 | (unique, 0x10000bc5, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bc5, 8) | (unique, 0x10000815, 8) | inferred |
| 428 | 0x413e98 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 429 | 0x413e98 | if ((unique, 0x31500, 1)) goto (ram, 0x414018, 1) |  | (ram, 0x414018, 1), (unique, 0x31500, 1) | inferred |
| 430 | 0x413ea8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000bcd, 8), (unique, 0x100002c8, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000bcd, 8), (unique, 0x100002c8, 8) | inferred |
| 431 | 0x413ea8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1c6, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1c6, 4) | inferred |
| 432 | 0x413ea8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x1c6, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x1c6, 4) | inferred |
| 433 | 0x413ea8 | (unique, 0x100002c8, 8) = copy((const, 0x83664d, 8)) | (unique, 0x100002c8, 8) | (const, 0x83664d, 8) | inferred |
| 434 | 0x413ea8 | (unique, 0x10000bcd, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bcd, 8) | (unique, 0x10000815, 8) | inferred |
| 435 | 0x413eac | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 436 | 0x413eac | if ((unique, 0x31500, 1)) goto (ram, 0x414020, 1) |  | (ram, 0x414020, 1), (unique, 0x31500, 1) | inferred |
| 437 | 0x413ebc | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000bd5, 8), (unique, 0x100002d0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000bd5, 8), (unique, 0x100002d0, 8) | inferred |
| 438 | 0x413ebc | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1d3, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1d3, 4) | inferred |
| 439 | 0x413ebc | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x1d3, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x1d3, 4) | inferred |
| 440 | 0x413ebc | (unique, 0x100002d0, 8) = copy((const, 0x836650, 8)) | (unique, 0x100002d0, 8) | (const, 0x836650, 8) | inferred |
| 441 | 0x413ebc | (unique, 0x10000bd5, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bd5, 8) | (unique, 0x10000815, 8) | inferred |
| 442 | 0x413ec0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 443 | 0x413ec0 | if ((unique, 0x31500, 1)) goto (ram, 0x414020, 1) |  | (ram, 0x414020, 1), (unique, 0x31500, 1) | inferred |
| 444 | 0x413ed0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000bdd, 8), (unique, 0x100002d8, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000bdd, 8), (unique, 0x100002d8, 8) | inferred |
| 445 | 0x413ed0 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1e0, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1e0, 4) | inferred |
| 446 | 0x413ed0 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x1e0, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x1e0, 4) | inferred |
| 447 | 0x413ed0 | (unique, 0x100002d8, 8) = copy((const, 0x83665c, 8)) | (unique, 0x100002d8, 8) | (const, 0x83665c, 8) | inferred |
| 448 | 0x413ed0 | (unique, 0x10000bdd, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bdd, 8) | (unique, 0x10000815, 8) | inferred |
| 449 | 0x413ed4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 450 | 0x413ed4 | if ((unique, 0x31500, 1)) goto (ram, 0x414028, 1) |  | (ram, 0x414028, 1), (unique, 0x31500, 1) | inferred |
| 451 | 0x413ee4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000be5, 8), (unique, 0x100002e0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000be5, 8), (unique, 0x100002e0, 8) | inferred |
| 452 | 0x413ee4 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1ed, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1ed, 4) | inferred |
| 453 | 0x413ee4 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x1ed, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x1ed, 4) | inferred |
| 454 | 0x413ee4 | (unique, 0x100002e0, 8) = copy((const, 0x83665f, 8)) | (unique, 0x100002e0, 8) | (const, 0x83665f, 8) | inferred |
| 455 | 0x413ee4 | (unique, 0x10000be5, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000be5, 8) | (unique, 0x10000815, 8) | inferred |
| 456 | 0x413ee8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 457 | 0x413ee8 | if ((unique, 0x31500, 1)) goto (ram, 0x414028, 1) |  | (ram, 0x414028, 1), (unique, 0x31500, 1) | inferred |
| 458 | 0x413ef8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000bed, 8), (unique, 0x100002e8, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000bed, 8), (unique, 0x100002e8, 8) | inferred |
| 459 | 0x413ef8 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x1fa, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x1fa, 4) | inferred |
| 460 | 0x413ef8 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x1fa, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x1fa, 4) | inferred |
| 461 | 0x413ef8 | (unique, 0x100002e8, 8) = copy((const, 0x83666c, 8)) | (unique, 0x100002e8, 8) | (const, 0x83666c, 8) | inferred |
| 462 | 0x413ef8 | (unique, 0x10000bed, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bed, 8) | (unique, 0x10000815, 8) | inferred |
| 463 | 0x413efc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 464 | 0x413efc | if ((unique, 0x31500, 1)) goto (ram, 0x414030, 1) |  | (ram, 0x414030, 1), (unique, 0x31500, 1) | inferred |
| 465 | 0x413f0c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000bf5, 8), (unique, 0x100002f0, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000bf5, 8), (unique, 0x100002f0, 8) | inferred |
| 466 | 0x413f0c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x207, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x207, 4) | inferred |
| 467 | 0x413f0c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x207, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x207, 4) | inferred |
| 468 | 0x413f0c | (unique, 0x100002f0, 8) = copy((const, 0x83666f, 8)) | (unique, 0x100002f0, 8) | (const, 0x83666f, 8) | inferred |
| 469 | 0x413f0c | (unique, 0x10000bf5, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bf5, 8) | (unique, 0x10000815, 8) | inferred |
| 470 | 0x413f10 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 471 | 0x413f10 | if ((unique, 0x31500, 1)) goto (ram, 0x414030, 1) |  | (ram, 0x414030, 1), (unique, 0x31500, 1) | inferred |
| 472 | 0x413f20 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000bfd, 8), (unique, 0x100002f8, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000bfd, 8), (unique, 0x100002f8, 8) | inferred |
| 473 | 0x413f20 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x214, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x214, 4) | inferred |
| 474 | 0x413f20 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x214, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x214, 4) | inferred |
| 475 | 0x413f20 | (unique, 0x100002f8, 8) = copy((const, 0x836679, 8)) | (unique, 0x100002f8, 8) | (const, 0x836679, 8) | inferred |
| 476 | 0x413f20 | (unique, 0x10000bfd, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000bfd, 8) | (unique, 0x10000815, 8) | inferred |
| 477 | 0x413f24 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 478 | 0x413f24 | if ((unique, 0x31500, 1)) goto (ram, 0x414038, 1) |  | (ram, 0x414038, 1), (unique, 0x31500, 1) | inferred |
| 479 | 0x413f34 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000c05, 8), (unique, 0x10000300, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000c05, 8), (unique, 0x10000300, 8) | inferred |
| 480 | 0x413f34 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x221, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x221, 4) | inferred |
| 481 | 0x413f34 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x221, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x221, 4) | inferred |
| 482 | 0x413f34 | (unique, 0x10000300, 8) = copy((const, 0x83667c, 8)) | (unique, 0x10000300, 8) | (const, 0x83667c, 8) | inferred |
| 483 | 0x413f34 | (unique, 0x10000c05, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000c05, 8) | (unique, 0x10000815, 8) | inferred |
| 484 | 0x413f38 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 485 | 0x413f38 | if ((unique, 0x31500, 1)) goto (ram, 0x414038, 1) |  | (ram, 0x414038, 1), (unique, 0x31500, 1) | inferred |
| 486 | 0x413f48 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000c0d, 8), (unique, 0x10000308, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000c0d, 8), (unique, 0x10000308, 8) | inferred |
| 487 | 0x413f48 | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x22e, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x22e, 4) | inferred |
| 488 | 0x413f48 | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x22e, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x22e, 4) | inferred |
| 489 | 0x413f48 | (unique, 0x10000308, 8) = copy((const, 0x836687, 8)) | (unique, 0x10000308, 8) | (const, 0x836687, 8) | inferred |
| 490 | 0x413f48 | (unique, 0x10000c0d, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000c0d, 8) | (unique, 0x10000815, 8) | inferred |
| 491 | 0x413f4c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 492 | 0x413f4c | if ((unique, 0x31500, 1)) goto (ram, 0x414040, 1) |  | (ram, 0x414040, 1), (unique, 0x31500, 1) | inferred |
| 493 | 0x413f5c | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x10000c15, 8), (unique, 0x10000310, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x10000c15, 8), (unique, 0x10000310, 8) | inferred |
| 494 | 0x413f5c | (ram, 0x95d958, 4) = indirect((ram, 0x95d958, 4), (const, 0x23b, 4)) | (ram, 0x95d958, 4) | (ram, 0x95d958, 4), (const, 0x23b, 4) | inferred |
| 495 | 0x413f5c | (ram, 0xe3de50, 8) = indirect((ram, 0xe3de50, 8), (const, 0x23b, 4)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8), (const, 0x23b, 4) | inferred |
| 496 | 0x413f5c | (unique, 0x10000310, 8) = copy((const, 0x83668a, 8)) | (unique, 0x10000310, 8) | (const, 0x83668a, 8) | inferred |
| 497 | 0x413f5c | (unique, 0x10000c15, 8) = cast((unique, 0x10000815, 8)) | (unique, 0x10000c15, 8) | (unique, 0x10000815, 8) | inferred |
| 498 | 0x413f60 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 499 | 0x413f60 | if ((unique, 0x31500, 1)) goto (ram, 0x414040, 1) |  | (ram, 0x414040, 1), (unique, 0x31500, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 90 | **Edges:** 143

```mermaid
flowchart TD
    BB0["Block 0\n0x413af0\n0x413b3c"]
    BB1["Block 1\n0x413b58\n0x413b60"]
    BB2["Block 2\n0x4141bc\n0x4141d8"]
    BB3["Block 3\n0x413b64\n0x413b98"]
    BB4["Block 4\n0x413cb4\n0x413d10"]
    BB5["Block 5\n0x413c60\n0x413cb0"]
    BB6["Block 6\n0x413c24\n0x413c50"]
    BB7["Block 7\n0x413c54\n0x413c5c"]
    BB8["Block 8\n0x413bd4\n0x413c20"]
    BB9["Block 9\n0x413b9c\n0x413bd0"]
    BB10["Block 10\n0x413d14\n0x413d24"]
    BB11["Block 11\n0x413d28\n0x413d40"]
    BB12["Block 12\n0x413d44\n0x413d50"]
    BB13["Block 13\n0x413d54\n0x413d60"]
    BB14["Block 14\n0x413da0\n0x413da0"]
    BB15["Block 15\n0x413da4\n0x413db0"]
    BB16["Block 16\n0x4141bc\n0x4141d8"]
    BB17["Block 17\n0x413db4\n0x413db8"]
    BB18["Block 18\n0x413dbc\n0x413dc0"]
    BB19["Block 19\n0x413dc4\n0x413dc8"]
    BB20["Block 20\n0x413d64\n0x413d70"]
    BB21["Block 21\n0x413d74\n0x413d80"]
    BB22["Block 22\n0x413d84\n0x413d88"]
    BB23["Block 23\n0x413d88\n0x413d88"]
    BB24["Block 24\n0x413d8c\n0x413d90"]
    BB25["Block 25\n0x413dd0\n0x413ddc"]
    BB26["Block 26\n0x413ddc\n0x413ddc"]
    BB27["Block 27\n0x413dfc\n0x413e04"]
    BB28["Block 28\n0x4140fc\n0x414108"]
    BB29["Block 29\n0x41410c\n0x414120"]
    BB30["Block 30\n0x414134\n0x41413c"]
    BB31["Block 31\n0x414124\n0x41412c"]
    BB32["Block 32\n0x414140\n0x414144"]
    BB33["Block 33\n0x414148\n0x414160"]
    BB34["Block 34\n0x414160\n0x414160"]
    BB35["Block 35\n0x414160\n0x414168"]
    BB36["Block 36\n0x41412c\n0x41412c"]
    BB37["Block 37\n0x414174\n0x4141a0"]
    BB38["Block 38\n0x4141a4\n0x4141b8"]
    BB39["Block 39\n0x4141bc\n0x4141d8"]
    BB40["Block 40\n0x4141bc\n0x4141d8"]
    BB41["Block 41\n0x413e08\n0x413e18"]
    BB42["Block 42\n0x413e1c\n0x413e1c"]
    BB43["Block 43\n0x413e20\n0x413e30"]
    BB44["Block 44\n0x413e34\n0x413e34"]
    BB45["Block 45\n0x413e38\n0x413e48"]
    BB46["Block 46\n0x413e4c\n0x413e50"]
    BB47["Block 47\n0x413e58\n0x413e68"]
    BB48["Block 48\n0x413e6c\n0x413e6c"]
    BB49["Block 49\n0x413e70\n0x413e84"]
    BB50["Block 50\n0x413e88\n0x413e98"]
    BB51["Block 51\n0x414018\n0x41401c"]
    BB52["Block 52\n0x413e9c\n0x413eac"]
    BB53["Block 53\n0x413eb0\n0x413ec0"]
    BB54["Block 54\n0x414020\n0x414024"]
    BB55["Block 55\n0x413ec4\n0x413ed4"]
    BB56["Block 56\n0x413ed8\n0x413ee8"]
    BB57["Block 57\n0x414028\n0x41402c"]
    BB58["Block 58\n0x413eec\n0x413efc"]
    BB59["Block 59\n0x413f00\n0x413f10"]
    BB60["Block 60\n0x414030\n0x414034"]
    BB61["Block 61\n0x413f14\n0x413f24"]
    BB62["Block 62\n0x413f28\n0x413f38"]
    BB63["Block 63\n0x414038\n0x41403c"]
    BB64["Block 64\n0x413f3c\n0x413f4c"]
    BB65["Block 65\n0x413f50\n0x413f60"]
    BB66["Block 66\n0x414040\n0x414044"]
    BB67["Block 67\n0x413f64\n0x413f74"]
    BB68["Block 68\n0x413f78\n0x413f88"]
    BB69["Block 69\n0x414048\n0x41404c"]
    BB70["Block 70\n0x413f8c\n0x413f9c"]
    BB71["Block 71\n0x413fa0\n0x413fb0"]
    BB72["Block 72\n0x413fb4\n0x413fb8"]
    BB73["Block 73\n0x413fbc\n0x413fe0"]
    BB74["Block 74\n0x414050\n0x414050"]
    BB75["Block 75\n0x414054\n0x414054"]
    BB76["Block 76\n0x414058\n0x414060"]
    BB77["Block 77\n0x414064\n0x414068"]
    BB78["Block 78\n0x41406c\n0x41406c"]
    BB79["Block 79\n0x414070\n0x41407c"]
    BB80["Block 80\n0x414090\n0x4140ac"]
    BB81["Block 81\n0x4140b0\n0x4140c4"]
    BB82["Block 82\n0x4140cc\n0x4140d0"]
    BB83["Block 83\n0x4140d4\n0x4140f4"]
    BB84["Block 84\n0x414080\n0x414088"]
    BB85["Block 85\n0x413fe8\n0x413fec"]
    BB86["Block 86\n0x413ff0\n0x414010"]
    BB87["Block 87\n0x413d94\n0x413d98"]
    BB88["Block 88\n0x4141bc\n0x4141d8"]
    BB89["Block 89\n0x413b40\n0x4141d8"]
    BB0 -->|"switch case"| BB89
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB88
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB88
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB10
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB88
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB88
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB25
    BB19 -->|"branch false"| BB18
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB12
    BB21 -->|"branch false"| BB88
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB88
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB87
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB41
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB88
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB36
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB33
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB88
    BB38 -->|"branch true"| BB30
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB43
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB43
    BB45 -->|"branch false"| BB85
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB85
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB47
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB51
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB75
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB75
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB75
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB75
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB75
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB75
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB75
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB74
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB74
    BB72 -->|"branch false"| BB26
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB26
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB76
    BB77 -->|"branch false"| BB26
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB84
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB26
    BB82 -->|"branch false"| BB26
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB26
    BB84 -->|"branch false"| BB26
    BB84 -->|"branch true"| BB79
    BB85 -->|"branch false"| BB26
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB26
    BB87 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x413af0 | 0x413b3c | 0 | 8 |
| 1 | 0x413b58 | 0x413b60 | 1 | 2 |
| 2 | 0x4141bc | 0x4141d8 | 1 | 0 |
| 3 | 0x413b64 | 0x413b98 | 1 | 1 |
| 4 | 0x413cb4 | 0x413d10 | 1 | 1 |
| 5 | 0x413c60 | 0x413cb0 | 1 | 1 |
| 6 | 0x413c24 | 0x413c50 | 1 | 1 |
| 7 | 0x413c54 | 0x413c5c | 2 | 1 |
| 8 | 0x413bd4 | 0x413c20 | 1 | 1 |
| 9 | 0x413b9c | 0x413bd0 | 1 | 1 |
| 10 | 0x413d14 | 0x413d24 | 5 | 2 |
| 11 | 0x413d28 | 0x413d40 | 1 | 1 |
| 12 | 0x413d44 | 0x413d50 | 2 | 2 |
| 13 | 0x413d54 | 0x413d60 | 1 | 2 |
| 14 | 0x413da0 | 0x413da0 | 1 | 2 |
| 15 | 0x413da4 | 0x413db0 | 1 | 2 |
| 16 | 0x4141bc | 0x4141d8 | 1 | 0 |
| 17 | 0x413db4 | 0x413db8 | 1 | 2 |
| 18 | 0x413dbc | 0x413dc0 | 2 | 2 |
| 19 | 0x413dc4 | 0x413dc8 | 1 | 2 |
| 20 | 0x413d64 | 0x413d70 | 2 | 2 |
| 21 | 0x413d74 | 0x413d80 | 4 | 2 |
| 22 | 0x413d84 | 0x413d88 | 1 | 1 |
| 23 | 0x413d88 | 0x413d88 | 2 | 2 |
| 24 | 0x413d8c | 0x413d90 | 1 | 2 |
| 25 | 0x413dd0 | 0x413ddc | 2 | 1 |
| 26 | 0x413ddc | 0x413ddc | 10 | 2 |
| 27 | 0x413dfc | 0x413e04 | 1 | 2 |
| 28 | 0x4140fc | 0x414108 | 2 | 2 |
| 29 | 0x41410c | 0x414120 | 1 | 1 |
| 30 | 0x414134 | 0x41413c | 2 | 2 |
| 31 | 0x414124 | 0x41412c | 1 | 1 |
| 32 | 0x414140 | 0x414144 | 1 | 1 |
| 33 | 0x414148 | 0x414160 | 2 | 2 |
| 34 | 0x414160 | 0x414160 | 1 | 1 |
| 35 | 0x414160 | 0x414168 | 2 | 2 |
| 36 | 0x41412c | 0x41412c | 2 | 2 |
| 37 | 0x414174 | 0x4141a0 | 1 | 1 |
| 38 | 0x4141a4 | 0x4141b8 | 2 | 2 |
| 39 | 0x4141bc | 0x4141d8 | 1 | 0 |
| 40 | 0x4141bc | 0x4141d8 | 1 | 0 |
| 41 | 0x413e08 | 0x413e18 | 1 | 2 |
| 42 | 0x413e1c | 0x413e1c | 1 | 1 |
| 43 | 0x413e20 | 0x413e30 | 3 | 2 |
| 44 | 0x413e34 | 0x413e34 | 1 | 2 |
| 45 | 0x413e38 | 0x413e48 | 2 | 2 |
| 46 | 0x413e4c | 0x413e50 | 1 | 2 |
| 47 | 0x413e58 | 0x413e68 | 2 | 2 |
| 48 | 0x413e6c | 0x413e6c | 1 | 2 |
| 49 | 0x413e70 | 0x413e84 | 2 | 2 |
| 50 | 0x413e88 | 0x413e98 | 1 | 2 |
| 51 | 0x414018 | 0x41401c | 2 | 1 |
| 52 | 0x413e9c | 0x413eac | 1 | 2 |
| 53 | 0x413eb0 | 0x413ec0 | 1 | 2 |
| 54 | 0x414020 | 0x414024 | 2 | 1 |
| 55 | 0x413ec4 | 0x413ed4 | 1 | 2 |
| 56 | 0x413ed8 | 0x413ee8 | 1 | 2 |
| 57 | 0x414028 | 0x41402c | 2 | 1 |
| 58 | 0x413eec | 0x413efc | 1 | 2 |
| 59 | 0x413f00 | 0x413f10 | 1 | 2 |
| 60 | 0x414030 | 0x414034 | 2 | 1 |
| 61 | 0x413f14 | 0x413f24 | 1 | 2 |
| 62 | 0x413f28 | 0x413f38 | 1 | 2 |
| 63 | 0x414038 | 0x41403c | 2 | 1 |
| 64 | 0x413f3c | 0x413f4c | 1 | 2 |
| 65 | 0x413f50 | 0x413f60 | 1 | 2 |
| 66 | 0x414040 | 0x414044 | 2 | 1 |
| 67 | 0x413f64 | 0x413f74 | 1 | 2 |
| 68 | 0x413f78 | 0x413f88 | 1 | 2 |
| 69 | 0x414048 | 0x41404c | 2 | 1 |
| 70 | 0x413f8c | 0x413f9c | 1 | 2 |
| 71 | 0x413fa0 | 0x413fb0 | 1 | 2 |
| 72 | 0x413fb4 | 0x413fb8 | 1 | 2 |
| 73 | 0x413fbc | 0x413fe0 | 1 | 1 |
| 74 | 0x414050 | 0x414050 | 2 | 1 |
| 75 | 0x414054 | 0x414054 | 8 | 1 |
| 76 | 0x414058 | 0x414060 | 2 | 2 |
| 77 | 0x414064 | 0x414068 | 1 | 2 |
| 78 | 0x41406c | 0x41406c | 1 | 1 |
| 79 | 0x414070 | 0x41407c | 2 | 2 |
| 80 | 0x414090 | 0x4140ac | 1 | 2 |
| 81 | 0x4140b0 | 0x4140c4 | 1 | 1 |
| 82 | 0x4140cc | 0x4140d0 | 1 | 2 |
| 83 | 0x4140d4 | 0x4140f4 | 1 | 1 |
| 84 | 0x414080 | 0x414088 | 1 | 2 |
| 85 | 0x413fe8 | 0x413fec | 2 | 2 |
| 86 | 0x413ff0 | 0x414010 | 1 | 1 |
| 87 | 0x413d94 | 0x413d98 | 1 | 1 |
| 88 | 0x4141bc | 0x4141d8 | 4 | 0 |
| 89 | 0x413b40 | 0x4141d8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 94 | **Edges:** 157

```mermaid
flowchart TD
    BB0["Block 0\n0x413af0\n0x413b2b"]
    BB1["Block 1\n0x413b2c\n0x413b3b"]
    BB2["Block 2\n0x413b3c\n0x413b3f"]
    BB3["Block 3\n0x413b40\n0x413b57"]
    BB4["Block 4\n0x413b58\n0x413b63"]
    BB5["Block 5\n0x413b64\n0x413b9b"]
    BB6["Block 6\n0x413b9c\n0x413bd3"]
    BB7["Block 7\n0x413bd4\n0x413c23"]
    BB8["Block 8\n0x413c24\n0x413c53"]
    BB9["Block 9\n0x413c54\n0x413c5f"]
    BB10["Block 10\n0x413c60\n0x413cb3"]
    BB11["Block 11\n0x413cb4\n0x413d13"]
    BB12["Block 12\n0x413d14\n0x413d27"]
    BB13["Block 13\n0x413d28\n0x413d43"]
    BB14["Block 14\n0x413d44\n0x413d53"]
    BB15["Block 15\n0x413d54\n0x413d63"]
    BB16["Block 16\n0x413d64\n0x413d73"]
    BB17["Block 17\n0x413d74\n0x413d83"]
    BB18["Block 18\n0x413d84\n0x413d8b"]
    BB19["Block 19\n0x413d8c\n0x413d93"]
    BB20["Block 20\n0x413d94\n0x413d9b"]
    BB21["Block 21\n0x413d9c\n0x413d9f"]
    BB22["Block 22\n0x413da0\n0x413da3"]
    BB23["Block 23\n0x413da4\n0x413db3"]
    BB24["Block 24\n0x413db4\n0x413dbb"]
    BB25["Block 25\n0x413dbc\n0x413dc3"]
    BB26["Block 26\n0x413dc4\n0x413dcb"]
    BB27["Block 27\n0x413dcc\n0x413dcf"]
    BB28["Block 28\n0x413dd0\n0x413ddf"]
    BB29["Block 29\n0x413de0\n0x413dfb"]
    BB30["Block 30\n0x413dfc\n0x413e07"]
    BB31["Block 31\n0x413e08\n0x413e1b"]
    BB32["Block 32\n0x413e1c\n0x413e1f"]
    BB33["Block 33\n0x413e20\n0x413e33"]
    BB34["Block 34\n0x413e34\n0x413e37"]
    BB35["Block 35\n0x413e38\n0x413e4b"]
    BB36["Block 36\n0x413e4c\n0x413e53"]
    BB37["Block 37\n0x413e54\n0x413e57"]
    BB38["Block 38\n0x413e58\n0x413e6b"]
    BB39["Block 39\n0x413e6c\n0x413e6f"]
    BB40["Block 40\n0x413e70\n0x413e87"]
    BB41["Block 41\n0x413e88\n0x413e9b"]
    BB42["Block 42\n0x413e9c\n0x413eaf"]
    BB43["Block 43\n0x413eb0\n0x413ec3"]
    BB44["Block 44\n0x413ec4\n0x413ed7"]
    BB45["Block 45\n0x413ed8\n0x413eeb"]
    BB46["Block 46\n0x413eec\n0x413eff"]
    BB47["Block 47\n0x413f00\n0x413f13"]
    BB48["Block 48\n0x413f14\n0x413f27"]
    BB49["Block 49\n0x413f28\n0x413f3b"]
    BB50["Block 50\n0x413f3c\n0x413f4f"]
    BB51["Block 51\n0x413f50\n0x413f63"]
    BB52["Block 52\n0x413f64\n0x413f77"]
    BB53["Block 53\n0x413f78\n0x413f8b"]
    BB54["Block 54\n0x413f8c\n0x413f9f"]
    BB55["Block 55\n0x413fa0\n0x413fb3"]
    BB56["Block 56\n0x413fb4\n0x413fbb"]
    BB57["Block 57\n0x413fbc\n0x413fe3"]
    BB58["Block 58\n0x413fe4\n0x413fe7"]
    BB59["Block 59\n0x413fe8\n0x413fef"]
    BB60["Block 60\n0x413ff0\n0x414013"]
    BB61["Block 61\n0x414014\n0x414017"]
    BB62["Block 62\n0x414018\n0x41401f"]
    BB63["Block 63\n0x414020\n0x414027"]
    BB64["Block 64\n0x414028\n0x41402f"]
    BB65["Block 65\n0x414030\n0x414037"]
    BB66["Block 66\n0x414038\n0x41403f"]
    BB67["Block 67\n0x414040\n0x414047"]
    BB68["Block 68\n0x414048\n0x41404f"]
    BB69["Block 69\n0x414050\n0x414053"]
    BB70["Block 70\n0x414054\n0x414057"]
    BB71["Block 71\n0x414058\n0x414063"]
    BB72["Block 72\n0x414064\n0x41406b"]
    BB73["Block 73\n0x41406c\n0x41406f"]
    BB74["Block 74\n0x414070\n0x41407f"]
    BB75["Block 75\n0x414080\n0x41408b"]
    BB76["Block 76\n0x41408c\n0x41408f"]
    BB77["Block 77\n0x414090\n0x4140af"]
    BB78["Block 78\n0x4140b0\n0x4140c7"]
    BB79["Block 79\n0x4140c8\n0x4140cb"]
    BB80["Block 80\n0x4140cc\n0x4140d3"]
    BB81["Block 81\n0x4140d4\n0x4140f7"]
    BB82["Block 82\n0x4140f8\n0x4140fb"]
    BB83["Block 83\n0x4140fc\n0x41410b"]
    BB84["Block 84\n0x41410c\n0x414123"]
    BB85["Block 85\n0x414124\n0x41412f"]
    BB86["Block 86\n0x414130\n0x414133"]
    BB87["Block 87\n0x414134\n0x41413f"]
    BB88["Block 88\n0x414140\n0x414147"]
    BB89["Block 89\n0x414148\n0x41416b"]
    BB90["Block 90\n0x41416c\n0x414173"]
    BB91["Block 91\n0x414174\n0x4141a3"]
    BB92["Block 92\n0x4141a4\n0x4141bb"]
    BB93["Block 93\n0x4141bc\n0x4141db"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB93
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB10
    BB2 -->|"COMPUTED JUMP"| BB11
    BB3 -->|"UNCONDITIONAL JUMP"| BB93
    BB4 -->|"CONDITIONAL JUMP"| BB93
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"UNCONDITIONAL JUMP"| BB12
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB93
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB14
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB93
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB93
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB28
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB19
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB93
    BB22 -->|"CONDITIONAL JUMP"| BB17
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB93
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB17
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB25
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB17
    BB28 -->|"CONDITIONAL JUMP"| BB83
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB83
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB33
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB59
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB59
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB38
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB62
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB62
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB63
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB63
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB64
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB64
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB65
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB65
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB66
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB66
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB67
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB67
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB68
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB68
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB69
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB69
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB82
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB30
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB83
    BB59 -->|"CONDITIONAL JUMP"| BB82
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB30
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB83
    BB62 -->|"UNCONDITIONAL JUMP"| BB70
    BB63 -->|"UNCONDITIONAL JUMP"| BB70
    BB64 -->|"UNCONDITIONAL JUMP"| BB70
    BB65 -->|"UNCONDITIONAL JUMP"| BB70
    BB66 -->|"UNCONDITIONAL JUMP"| BB70
    BB67 -->|"UNCONDITIONAL JUMP"| BB70
    BB68 -->|"UNCONDITIONAL JUMP"| BB70
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB82
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB77
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB74
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB82
    BB77 -->|"CONDITIONAL JUMP"| BB80
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB30
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB83
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB30
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB93
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB87
    BB85 -->|"CONDITIONAL JUMP"| BB92
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"UNCONDITIONAL JUMP"| BB91
    BB87 -->|"CONDITIONAL JUMP"| BB85
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB92
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB87
    BB92 -->|"FALL THROUGH"| BB93
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x413af0 | 0x413b2b | 15 |
| 1 | 0x413b2c | 0x413b3b | 4 |
| 2 | 0x413b3c | 0x413b3f | 1 |
| 3 | 0x413b40 | 0x413b57 | 6 |
| 4 | 0x413b58 | 0x413b63 | 3 |
| 5 | 0x413b64 | 0x413b9b | 14 |
| 6 | 0x413b9c | 0x413bd3 | 14 |
| 7 | 0x413bd4 | 0x413c23 | 20 |
| 8 | 0x413c24 | 0x413c53 | 12 |
| 9 | 0x413c54 | 0x413c5f | 3 |
| 10 | 0x413c60 | 0x413cb3 | 21 |
| 11 | 0x413cb4 | 0x413d13 | 24 |
| 12 | 0x413d14 | 0x413d27 | 5 |
| 13 | 0x413d28 | 0x413d43 | 7 |
| 14 | 0x413d44 | 0x413d53 | 4 |
| 15 | 0x413d54 | 0x413d63 | 4 |
| 16 | 0x413d64 | 0x413d73 | 4 |
| 17 | 0x413d74 | 0x413d83 | 4 |
| 18 | 0x413d84 | 0x413d8b | 2 |
| 19 | 0x413d8c | 0x413d93 | 2 |
| 20 | 0x413d94 | 0x413d9b | 2 |
| 21 | 0x413d9c | 0x413d9f | 1 |
| 22 | 0x413da0 | 0x413da3 | 1 |
| 23 | 0x413da4 | 0x413db3 | 4 |
| 24 | 0x413db4 | 0x413dbb | 2 |
| 25 | 0x413dbc | 0x413dc3 | 2 |
| 26 | 0x413dc4 | 0x413dcb | 2 |
| 27 | 0x413dcc | 0x413dcf | 1 |
| 28 | 0x413dd0 | 0x413ddf | 4 |
| 29 | 0x413de0 | 0x413dfb | 7 |
| 30 | 0x413dfc | 0x413e07 | 3 |
| 31 | 0x413e08 | 0x413e1b | 5 |
| 32 | 0x413e1c | 0x413e1f | 1 |
| 33 | 0x413e20 | 0x413e33 | 5 |
| 34 | 0x413e34 | 0x413e37 | 1 |
| 35 | 0x413e38 | 0x413e4b | 5 |
| 36 | 0x413e4c | 0x413e53 | 2 |
| 37 | 0x413e54 | 0x413e57 | 1 |
| 38 | 0x413e58 | 0x413e6b | 5 |
| 39 | 0x413e6c | 0x413e6f | 1 |
| 40 | 0x413e70 | 0x413e87 | 6 |
| 41 | 0x413e88 | 0x413e9b | 5 |
| 42 | 0x413e9c | 0x413eaf | 5 |
| 43 | 0x413eb0 | 0x413ec3 | 5 |
| 44 | 0x413ec4 | 0x413ed7 | 5 |
| 45 | 0x413ed8 | 0x413eeb | 5 |
| 46 | 0x413eec | 0x413eff | 5 |
| 47 | 0x413f00 | 0x413f13 | 5 |
| 48 | 0x413f14 | 0x413f27 | 5 |
| 49 | 0x413f28 | 0x413f3b | 5 |
| 50 | 0x413f3c | 0x413f4f | 5 |
| 51 | 0x413f50 | 0x413f63 | 5 |
| 52 | 0x413f64 | 0x413f77 | 5 |
| 53 | 0x413f78 | 0x413f8b | 5 |
| 54 | 0x413f8c | 0x413f9f | 5 |
| 55 | 0x413fa0 | 0x413fb3 | 5 |
| 56 | 0x413fb4 | 0x413fbb | 2 |
| 57 | 0x413fbc | 0x413fe3 | 10 |
| 58 | 0x413fe4 | 0x413fe7 | 1 |
| 59 | 0x413fe8 | 0x413fef | 2 |
| 60 | 0x413ff0 | 0x414013 | 9 |
| 61 | 0x414014 | 0x414017 | 1 |
| 62 | 0x414018 | 0x41401f | 2 |
| 63 | 0x414020 | 0x414027 | 2 |
| 64 | 0x414028 | 0x41402f | 2 |
| 65 | 0x414030 | 0x414037 | 2 |
| 66 | 0x414038 | 0x41403f | 2 |
| 67 | 0x414040 | 0x414047 | 2 |
| 68 | 0x414048 | 0x41404f | 2 |
| 69 | 0x414050 | 0x414053 | 1 |
| 70 | 0x414054 | 0x414057 | 1 |
| 71 | 0x414058 | 0x414063 | 3 |
| 72 | 0x414064 | 0x41406b | 2 |
| 73 | 0x41406c | 0x41406f | 1 |
| 74 | 0x414070 | 0x41407f | 4 |
| 75 | 0x414080 | 0x41408b | 3 |
| 76 | 0x41408c | 0x41408f | 1 |
| 77 | 0x414090 | 0x4140af | 8 |
| 78 | 0x4140b0 | 0x4140c7 | 6 |
| 79 | 0x4140c8 | 0x4140cb | 1 |
| 80 | 0x4140cc | 0x4140d3 | 2 |
| 81 | 0x4140d4 | 0x4140f7 | 9 |
| 82 | 0x4140f8 | 0x4140fb | 1 |
| 83 | 0x4140fc | 0x41410b | 4 |
| 84 | 0x41410c | 0x414123 | 6 |
| 85 | 0x414124 | 0x41412f | 3 |
| 86 | 0x414130 | 0x414133 | 1 |
| 87 | 0x414134 | 0x41413f | 3 |
| 88 | 0x414140 | 0x414147 | 2 |
| 89 | 0x414148 | 0x41416b | 9 |
| 90 | 0x41416c | 0x414173 | 2 |
| 91 | 0x414174 | 0x4141a3 | 12 |
| 92 | 0x4141a4 | 0x4141bb | 6 |
| 93 | 0x4141bc | 0x4141db | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |
| 0 | 8 |
| 0 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 12 | 20 |
| 12 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 12 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 30 | 31 |
| 30 | 32 |
| 36 | 37 |
| 36 | 38 |
| 27 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 41 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 49 | 51 |
| 50 | 52 |
| 52 | 53 |
| 52 | 54 |
| 53 | 55 |
| 55 | 56 |
| 55 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 69 |
| 68 | 70 |
| 70 | 71 |
| 71 | 72 |
| 72 | 73 |
| 70 | 74 |
| 49 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 80 | 82 |
| 82 | 83 |
| 79 | 84 |
| 45 | 85 |
| 85 | 86 |
| 24 | 87 |
| 0 | 89 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 8 | 0..7 | 89, 9, 88, 8, 6, 5, 4, 1 | out_edges=8 |
| jump_table_candidate | 0 | 0x413b3c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000083d, 8) |
| global_write | addr: (unique, 0x10000855, 8) |
| global_write | addr: (unique, 0x1000084d, 8) |
| global_write | addr: (unique, 0x1000085d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000086d, 8) |
| global_write | addr: (unique, 0x1000087d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000088d, 8) |
| global_write | addr: (unique, 0x100008a5, 8) |
| global_write | addr: (unique, 0x1000089d, 8) |
| global_write | addr: (unique, 0x100008ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008bd, 8) |
| global_write | addr: (unique, 0x100008cd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100008dd, 8) |
| global_write | addr: (unique, 0x100008f5, 8) |
| global_write | addr: (unique, 0x100008ed, 8) |
| global_write | addr: (unique, 0x100008fd, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000090d, 8) |
| global_write | addr: (unique, 0x10000b25, 8) |
| global_write | addr: (unique, 0x1000091d, 8) |

## Call Graph

```mermaid
flowchart LR
    aluInitPanning["aluInitPanning"]
    alcCreateContext_caller["alcCreateContext"]
    alcCreateContext_caller --> aluInitPanning
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strdup_callee["strdup"]
    aluInitPanning -->|"call"| strdup_callee
    strchr_callee["strchr"]
    aluInitPanning -->|"call"| strchr_callee
    isspace_callee["isspace"]
    aluInitPanning -->|"call"| isspace_callee
    strchr_callee["strchr"]
    aluInitPanning -->|"call"| strchr_callee
    isspace_callee["isspace"]
    aluInitPanning -->|"call"| isspace_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    aluInitPanning -->|"call"| strcmp_callee
    al_print_callee["al_print"]
    aluInitPanning -->|"call"| al_print_callee
    al_print_callee["al_print"]
    aluInitPanning -->|"call"| al_print_callee
    isspace_callee["isspace"]
    aluInitPanning -->|"call"| isspace_callee
    strtol_callee["strtol"]
    aluInitPanning -->|"call"| strtol_callee
    al_print_callee["al_print"]
    aluInitPanning -->|"call"| al_print_callee
    free_callee["free"]
    aluInitPanning -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcCreateContext` | `—` | `0x3fb588` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413d4c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413d5c` | No | Yes | strcmp |
| `strdup` | `—` | `0x31a9a0` | `0x413dd4` | No | Yes | strdup |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x413e10` | No | Yes | strchr |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x413e28` | No | Yes | isspace |
| `strchr` | `<EXTERNAL>` | `0x31c350` | `0x413e40` | No | Yes | strchr |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x413e60` | No | Yes | isspace |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413e80` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413e94` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413ea8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413ebc` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413ed0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413ee4` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413ef8` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413f0c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413f20` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413f34` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413f48` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413f5c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413f70` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413f84` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413f98` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x413fac` | No | Yes | strcmp |
| `al_print` | `—` | `0x3f9044` | `0x413fdc` | No | No |  |
| `al_print` | `—` | `0x3f9044` | `0x41400c` | No | No |  |
| `isspace` | `<EXTERNAL>` | `0x325b80` | `0x41405c` | No | Yes | isspace |
| `strtol` | `<EXTERNAL>` | `0x329f00` | `0x41409c` | No | Yes | strtol |
| `al_print` | `—` | `0x3f9044` | `0x4140f4` | No | No |  |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x414100` | No | Yes | free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ca10` | — | — | INDIRECTION | No | Yes |
| `0x89f858` | — | — | DATA | No | Yes |
| `0x3fbf00` | alcCreateContext | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff90` | — | aluInitPanning | — | WRITE | Yes | Yes |
